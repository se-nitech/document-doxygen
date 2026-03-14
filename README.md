# Dockerでdoxygenを利用


起動

```bash
docker compose build
docker compose up -d
```

ビルド

```bash
docker compose exec mydoxygen make
```

加算（2 + 3 = 5）

```bash
docker compose exec mydoxygen ./main 2 3 add
```


乗算（2 * 3 = 6）

```bash
docker compose exec mydoxygen ./main 2 3 mult
```


doxygenの実行

```bash
docker compose exec mydoxygen doxygen Doxyfile
```

停止

```bash
docker compose down
```
