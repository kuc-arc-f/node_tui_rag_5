# node_tui_rag_5

 Version: 0.9.4

 Author  :

 date    : 2026/06/25

 update :

***

node.js C++ , Ink TUI RAG Qdrant OpenRouter

* OpenRouter
* embedding : Gemini-embedding-001
* node 22
* LLVM CLang
* make
* Linux

***
## Image

* RAG APP

![img1](./images/ink_rag_5.png)

***
### related

https://openrouter.ai/

https://openrouter.ai/models


***
* LIB add
```
sudo apt install uuid-dev
sudo apt install nlohmann-json3-dev
sudo apt install libcurl4-openssl-dev
```

***
* .env

```
OPENROUTER_API_KEY=
OPENROUTER_MODEL=deepseek/deepseek-v4-flash
GEMINI_API_KEY=
```

***
* C++ build
```
clang++ -std=c++17 -o init init.cpp -lcurl -luuid
clang++ -std=c++17 -o embed embed.cpp -lcurl -luuid

make all
```

***
* init: init-DB
```
./init
```

* embed
```
./embed ./data
```
***
* node start
```
npm i
npm run start
```

***
* End
* Ctrl + C

***
### blog

https://zenn.dev/knaka0209/scraps/f851ac8131039e

