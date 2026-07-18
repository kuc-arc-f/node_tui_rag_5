#include <random>
#include <iomanip>
//#include "include/openrouter_client.hpp"
#include "include/GeminiEmbeddingClient.hpp"
#include "include/qdrant_client.hpp"

const std::string COLLECTION = "document-1";
const size_t      VECTOR_DIM = 3072;  // ベクトル次元数

int main() {
    QdrantClient client("localhost", 6333);
    std::cout << "=== Qdrant C++ クライアント デモ ===\n\n";

    std::cout << "--- コレクション一覧 ---\n";
    auto collections = client.listCollections();
    if (collections.empty()) {
        std::cout << "  (コレクションなし)\n";
    } else {
        for (auto& c : collections) std::cout << "  - " << c << "\n";
    }

    client.deleteCollection(COLLECTION);
    client.createCollection(COLLECTION, VECTOR_DIM, "Cosine");
    std::cout << "\n";

    return 0;
}
