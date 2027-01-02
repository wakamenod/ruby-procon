#!/bin/bash
# 使い方: build.sh <main.rs> <出力先>
# 問題の main.rs をこのプロジェクトにコピーして cargo でビルドし、
# できた実行ファイルを出力先にコピーする（oso の [jejeje.run.rs] から呼ばれる）。
set -euo pipefail
export PATH="$HOME/.cargo/bin:/opt/homebrew/opt/rustup/bin:/opt/homebrew/bin:$PATH"
export CARGO_TERM_COLOR=never

here="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
src="$1"
out="$2"

cp "$src" "$here/src/main.rs"
cargo build --release --quiet --manifest-path "$here/Cargo.toml"
cp "$here/target/release/runner" "$out"
