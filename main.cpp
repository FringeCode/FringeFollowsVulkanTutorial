#include "HelloModel.hpp"

int main() {
	try {
		HiTriHppApp app{};
		app.run();
	} catch (const std::exception& e) {
		std::cerr << e.what() << std::endl;
		return EXIT_FAILURE;
	}

	// return EXIT_SUCCESS; return at end of main is unnecessary for modern c++ hehe
}