/**
 * @return {Function}
 */
var createHelloWorld = function() {
    const welcome = "Hello World";
    return function(...args) {
        return welcome;
    }
};

/**
 * const f = createHelloWorld();
 * f(); // "Hello World"
 */