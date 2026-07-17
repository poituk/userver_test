#include <greeting.hpp>

#include <fmt/format.h>

#include <userver/utils/assert.hpp>
#include <userver/formats/json.hpp>

namespace userver_test {

std::string SayHelloTo(std::string_view name, UserType type) {
    if (name.empty()) {
        name = "unknown user";
    }

    std::string message;
    switch (type) {
        case UserType::kFirstTime:
            message = fmt::format("Hello, {}!", name);
            break;
        case UserType::kKnown:
            message = fmt::format("Hi again, {}!", name);
            break;
        default:
            message = "Hello!";
    }

    auto json = userver::formats::json::MakeObject(
        "message", message,
        "user_type", type == UserType::kFirstTime ? "new" : "known"
    );
    
    return userver::formats::json::ToString(json);
}

}  // namespace userver_test