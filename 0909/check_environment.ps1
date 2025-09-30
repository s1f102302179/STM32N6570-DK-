Write-Host "Python Environment Diagnostics" -ForegroundColor Cyan

Write-Host "=== Python Version ===" -ForegroundColor Green
python --version

Write-Host "=== TensorFlow Version ===" -ForegroundColor Green
python -c "import tensorflow as tf; print('TensorFlow:', tf.__version__)"

Write-Host "=== Keras Version ===" -ForegroundColor Green
try {
    python -c "import keras; print('Keras:', keras.__version__)"
} catch {
    Write-Host "Keras standalone not found" -ForegroundColor Yellow
}

Write-Host "=== TensorFlow Keras ===" -ForegroundColor Green
python -c "import tensorflow.keras as keras; print('TF.Keras:', keras.__version__)"

Write-Host "=== Check Problematic Import ===" -ForegroundColor Green
Write-Host "Testing: keras.utils.layer_utils" -ForegroundColor Yellow
python -c "
try:
    from keras.utils.layer_utils import count_params
    print('SUCCESS: keras.utils.layer_utils import works')
except ImportError as e:
    print('FAILED:', e)
    try:
        from tensorflow.keras.utils.layer_utils import count_params
        print('SUCCESS: tensorflow.keras.utils.layer_utils works')
    except ImportError as e2:
        print('ALSO FAILED:', e2)
        try:
            from tensorflow.keras.utils import count_params
            print('SUCCESS: tensorflow.keras.utils works')
        except ImportError as e3:
            print('ALL FAILED:', e3)
"

Write-Host "=== Installed Packages ===" -ForegroundColor Green
pip list | findstr -i "tensorflow keras"

Write-Host "Environment Check Complete" -ForegroundColor Cyan