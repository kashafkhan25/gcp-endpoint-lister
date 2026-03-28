#include "google/cloud/aiplatform/v1/endpoint_client.h"
#include "google/cloud/location.h"
#include <iostream>

int main(int argc, char* argv[]) try {
  if (argc != 3) {
    std::cerr << "Usage: " << argv[0] << " project-id location-id\n";
    return 1;
  }

  auto const location = google::cloud::Location(argv[1], argv[2]);

  namespace aiplatform = ::google::cloud::aiplatform_v1;
  auto client = aiplatform::EndpointServiceClient(
      aiplatform::MakeEndpointServiceConnection(location.location_id()));

  for (auto ep : client.ListEndpoints(location.FullName())) {
    if (!ep) throw ep.status();
    std::cout << ep->DebugString() << "\n";
  }

  return 0;
} catch (google::cloud::Status const& status) {
  std::cerr << "google::cloud::Status thrown: " << status << "\n";
  return 1;
}