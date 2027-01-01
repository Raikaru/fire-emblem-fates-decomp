namespace nn {
namespace math {
struct VEC2 {
    float x;
    float y;
};
}
}

namespace map {
namespace MiniMap {
enum Icon {
    ICON_0 = 0,
};
}
}

namespace castle {
namespace CIcon {
enum BalloonType {
    BALLOON_0 = 0,
};
}
}

namespace CastleLowerDrawer {

struct ActorInfo {
    struct Data {
        nn::math::VEC2 pos;
        unsigned char icon;
        unsigned char balloon;
        Data(const nn::math::VEC2& pos, map::MiniMap::Icon icon,
             castle::CIcon::BalloonType balloon);
    };
};

}

namespace CastleLowerDrawer {

__attribute__((used))
ActorInfo::Data::Data(const nn::math::VEC2& pos, map::MiniMap::Icon icon,
                      castle::CIcon::BalloonType balloon) {
    this->pos = pos;
    this->icon = icon;
    this->balloon = balloon;
}

}
