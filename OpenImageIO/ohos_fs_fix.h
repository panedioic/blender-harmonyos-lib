#if defined(__MUSL__) || defined(__OHOS__)
#include <filesystem>
namespace std { namespace filesystem = __fs::filesystem; }
#endif
