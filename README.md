# fujilib_mujoco_simulator

krb2027a_mujocoのcpp移行版

## 依存関係

必要なパッケージを次のコマンドでインストールします。

```bash
sudo apt update
sudo apt install build-essential cmake libglfw3-dev libgl1-mesa-dev
```

## MuJoCo のインストール

1. `.local/mujoco` に[MuJoCo 4.2.0 のビルド済みライブラリ](https://github.com/google-deepmind/mujoco/releases/tag/4.2.0)を展開します

2. `.bashrc` でパスの設定を行う

```bashrc
export CMAKE_PREFIX_PATH="$HOME/.local/mujoco:${CMAKE_PREFIX_PATH}"
export LD_LIBRARY_PATH="$HOME/.local/mujoco/lib:${LD_LIBRARY_PATH}"
```
