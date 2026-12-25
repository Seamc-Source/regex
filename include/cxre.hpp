#ifndef CXRE_INCLUDED
#define CXRE_INCLUDED

#include <cstddef>
#include <cstdint>

#define CXRE_NOSUB (1 << 0)

namespace cxre {
	using Offset = int64_t;
	
	struct Regex {
		size_t nsub;
	}; // struct Regex

	struct Match {
		Offset start_offset;
		Offset end_offset;
	}; // struct Match

	int compile(Regex& preg, const char* pattern, int cflags) {
		...
	}
	
	int execute(const Regex& preg,
		const char* string,
		size_t nmatch,
		match pmatch[],
		int eflags);
	
	size_t error(int errcode,
		const Regex& preg,
		char* errbuf,
		size_t errbuf_size);
	
	void free(Regex& preg);
} // namespace cxre

#endif // ifndef CXRE_INCLUDED
