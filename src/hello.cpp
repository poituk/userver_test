#include <hello.hpp>

#include <greeting.hpp>

namespace userver_test {

std::string Hello::HandleRequestThrow(const userver::server::http::HttpRequest& request, userver::server::request::RequestContext&) const {
    request.GetHttpResponse().SetContentType(
        userver::http::content_type::kApplicationJson
    );
    return SayHelloTo(request.GetArg("name"), UserType::kFirstTime);
}

}  // namespace userver_test