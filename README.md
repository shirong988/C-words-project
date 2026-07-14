[README.md](https://github.com/user-attachments/files/30015192/README.md)
# Word Quiz (單字複習程式)

一個用 C++ 撰寫的終端機英文單字複習小程式。可以新增單字、查看依字母排序的單字列表，並隨機抽題進行測驗，資料儲存在本機的 `words.txt` 文字檔中。

## 功能

- **新增單字（Enter content）**：輸入單字拼寫、中文意思、詞性，附加寫入 `words.txt`
- **列表（List word table）**：讀取所有單字，依字母排序後印出
- **測驗（Take a word quiz）**：隨機抽選指定數量的單字，將單字中間字母以底線遮蔽，讓使用者猜測拼寫，並統計正確率
- **離開（Exit）**

## 編譯與執行

需要支援 C++11（含）以上的編譯器。

```bash
g++ -o wordquiz main.cpp
./wordquiz
```

## 使用方式

執行後會看到選單：

```
What feature do you need?(a. Enter content/b. List word table/c. Take a word quiz/c. Exit)
```

輸入對應字母執行功能：

| 輸入 | 功能 |
|---|---|
| `a` | 新增一筆單字資料 |
| `b` | 列出目前所有單字（依字母排序） |
| `c` | 開始單字測驗 |
| 其他任意字元 | 結束程式 |

## 資料格式

單字資料儲存在與執行檔同目錄下的 `words.txt`，每行一筆，欄位以 `|` 分隔：

```
apple|蘋果|n.
run|跑步|v.
```

若 `words.txt` 不存在，程式會顯示 `file read error`；請先手動建立空檔或新增第一筆資料。

## 已知限制

- 選單顯示的離開選項標示為 `c. Exit`，但實際離開需輸入 `a`、`b`、`c` 以外的任意字元
- 單字或中文意思若包含 `|` 字元，會與欄位分隔符衝突，導致資料解析錯誤
- `cin >> word` 無法輸入含空白的片語（例如 `make up`）
- 尚未對非數字輸入（例如測驗題數輸入英文字母）做防呆處理
- 每次執行功能都會重新讀取整個 `words.txt`，單字量大時效能較差

## 授權

歡迎自由使用、修改。
