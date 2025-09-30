# Wildlife Tracking Demo - STM32N6570-DK

## 🎯 プロジェクト概要
STM32N6570-DKボードを使用した野生動物追跡システムのデモ実装

### 機能
- **AIによる物体検出** (シミュレーション)
- **パンチルトサーボによる追跡**
- **LED通知システム**
- **リアルタイムステータス表示**

## 📁 ファイル構成
```
0909/Appli/Core/
├── Src/
│   ├── main.c           # メインプログラム
│   └── demo_tracker.c   # デモ機能実装
├── Inc/
│   └── main.h          # ヘッダーファイル
```

## 🚀 ビルド方法

### 方法1: バッチファイル使用
```bash
cd C:\Users\iniad\STM32CubeIDE\workspace_3\0909
demo_build.bat
```

### 方法2: STM32CubeIDE使用
1. STM32CubeIDEでプロジェクトを開く
2. Project → Build All
3. Run → Debug

## 🔌 ハードウェア接続

### サーボモーター
- **Pan Servo**: TIM1_CH1 (PE9)
- **Tilt Servo**: TIM1_CH3 (PE13)
- **電源**: 5V
- **GND**: 共通GND

### UART (デバッグ出力)
- **TX**: PE5
- **RX**: PE6
- **Baud**: 115200

### LED
- **Green LED**: GPIOO PIN1 (検出通知)
- **Red LED**: GPIOG PIN10 (エラー表示)

## 📊 動作フロー

1. **初期化** (3秒)
   - LED点滅テスト
   - サーボ中央配置
   - サーボ動作テスト

2. **メインループ** (20 FPS)
   - フレーム処理
   - AI検出シミュレーション (30%確率)
   - 検出時：
     - LED点灯
     - サーボ追跡開始
     - シリアル出力
   - ステータス表示 (1秒ごと)

## 🎮 デモ動作

### 期待される出力
```
====================================
  Wildlife Tracking Demo System
  STM32N6570-DK
====================================
Testing LEDs...
Starting PWM for servos...
Centering servos...
Testing servo movement...

Demo system ready!
Starting main loop...

[DETECT #1] Wildlife at (0.45, 0.67) conf:0.85
[TRACK] Target Pan:84° Tilt:50°
[STATUS] Frame:20 | Detections:1 | FPS:19.8 | Servo:[P:84° T:50°]
```

### サーボ動作パラメータ
- **動作範囲**: 30°〜150°
- **中心位置**: 90°
- **スムーズ移動**: 5°/ステップ
- **PWM周波数**: 50Hz

## 🔧 カスタマイズ

### 検出確率の変更
`demo_tracker.c` 内：
```c
if (rand() % 100 < 30) {  // 30%を変更
```

### サーボ速度の変更
```c
const int16_t STEP = 5;  // 値を増やすと高速化
```

### FPSの変更
`main.c` 内：
```c
HAL_Delay(50);  // 50ms = 20FPS、値を変更
```

## 📈 拡張案

1. **実カメラ統合**
   - MT9V034カメラドライバ追加
   - 実画像キャプチャ

2. **実AI推論**
   - X-CUBE-AI統合
   - TensorFlow Liteモデル使用

3. **複数物体追跡**
   - 配列で複数検出管理
   - 優先度付き追跡

## ⚠️ トラブルシューティング

### ビルドエラー
- `demo_tracker.c`がビルドに含まれているか確認
- HALライブラリのパスを確認

### サーボが動かない
- PWM信号をオシロスコープで確認
- 電源電圧（5V）を確認
- GND共通化を確認

### シリアル出力がない
- ボーレート: 115200
- COMポート番号を確認
- TX/RXピン接続を確認

## 📝 メモ
- 現在はシミュレーションモードで動作
- 実際のAI推論は未実装
- カメラ入力は未実装

## 🎯 次のステップ
1. 実カメラドライバ統合
2. X-CUBE-AIでモデル実装
3. NPU最適化
4. 電力管理実装

---
**Version**: 1.0 (Demo)
**Date**: 2025/01/20
**Author**: Wildlife Tracking Team
