```c
#include "include/config.h"
#include "include/parser.h"
#include "include/analyzer.h"
#include "include/reporter.h"

int main(int argc, char *argv[]) {
    config_t *config = config_load();
    if (!config) {
        return 1;
    }

    parser_t *parser = parser_new(config);
    analyzer_t *analyzer = analyzer_new(config);
    reporter_t *reporter = reporter_new(config);

    parser_feed(parser, "example input");
    analyzer_analyze(analyzer);
    reporter_report(reporter);

    config_free(config);
    parser_free(parser);
    analyzer_free(analyzer);
    reporter_free(reporter);

    return 0;
}
```
