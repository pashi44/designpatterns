#pragma once

namespace creational::abstract_factory { // Nest the new pattern inside creational.

class Checkbox {
public:
    virtual ~Checkbox() = default;
    virtual void render() = 0; // Every concrete checkbox decides how to render.
};

} // namespace creational::abstract_factory
