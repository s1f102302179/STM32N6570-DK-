import serial
import serial.tools.list_ports
import sys
import time

# List available ports
print("Available COM ports:")
for port in serial.tools.list_ports.comports():
    print(f"  {port.device}: {port.description}")

# Find ST-Link port
stlink_port = None
for port in serial.tools.list_ports.comports():
    if "STLink" in port.description or "STM" in port.description:
        stlink_port = port.device
        print(f"\nFound ST-Link on {stlink_port}")
        break

if not stlink_port:
    port_num = input("\nEnter COM port number (e.g., 3 for COM3): ")
    stlink_port = f"COM{port_num}"

print(f"\nConnecting to {stlink_port} at 115200 baud...")

try:
    ser = serial.Serial(stlink_port, 115200, timeout=1)
    print("Connected! Waiting for data...\n")
    print("Press Ctrl+C to exit\n")
    print("-" * 50)
    
    while True:
        if ser.in_waiting:
            data = ser.readline()
            try:
                print(data.decode('utf-8').strip())
            except:
                # If decode fails, show raw hex data
                print(f"[HEX] {data.hex()}")
                
except KeyboardInterrupt:
    print("\nExiting...")
    ser.close()
except serial.SerialException as e:
    print(f"Serial Error: {e}")
    print("\nPossible causes:")
    print("1. COM port is already in use (close TeraTerm or other terminal)")
    print("2. Wrong COM port number")
    print("3. Board is not connected")
except Exception as e:
    print(f"Error: {e}")
    print("\nMake sure:")
    print("1. The board is connected via USB")
    print("2. No other program is using the COM port")
    print("3. You have pyserial installed (pip install pyserial)")
