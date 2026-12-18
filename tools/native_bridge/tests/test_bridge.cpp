#include "tk_bridge.h"
#include <limits>
int main() {
    TkSnapshotV1 s{};
    if(tk_bridge_version()!=1 || tk_bridge_snapshot_size()!=64) return 1;
    if(tk_bridge_test_fixture(&s,sizeof s)!=TK_BRIDGE_OK) return 2;
    if(s.sequence!=42 || s.position[2]!=3 || s.velocity[1]!=5) return 3;
    if(tk_bridge_validate(&s,sizeof s)!=TK_BRIDGE_OK) return 4;
    if(tk_bridge_validate(nullptr,sizeof s)!=TK_BRIDGE_BAD_ARGUMENT) return 5;
    if(tk_bridge_validate(&s,1)!=TK_BRIDGE_BAD_ARGUMENT) return 6;
    s.version=2;
    if(tk_bridge_validate(&s,sizeof s)!=TK_BRIDGE_BAD_VERSION) return 7;
    s.version=1; s.health=std::numeric_limits<float>::quiet_NaN();
    if(tk_bridge_validate(&s,sizeof s)!=TK_BRIDGE_BAD_VALUE) return 8;
    s.health=100; s.rotation_xyzw[3]=0;
    if(tk_bridge_validate(&s,sizeof s)!=TK_BRIDGE_BAD_VALUE) return 9;
    return 0;
}
