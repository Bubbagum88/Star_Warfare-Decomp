// GetSceneStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GetSceneStateResponse__ProcessRobotLogic (GetSceneStateResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1b4e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetSceneStateResponse::ProcessRobotLogic
               (GetSceneStateResponse *__this,Robot *robot,void *method)

{
  UnityEngine_Transform *__this_00;
  UnityEngine_Vector3 in_q0;
  float x;
  float y;
  float z;
  void *pvStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (robot != (Robot *)0x0) {
    __this = (GetSceneStateResponse *)robot->o;
  }
  if (robot != (Robot *)0x0 && __this != (GetSceneStateResponse *)0x0) {
    __this_00 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)__this,(void *)0x0);
    uStack_18 = 0;
    pvStack_1c = (void *)0x0;
    uStack_14 = 0;
    UnityEngine.Vector3::_ctor(in_q0,x,y,z,&pvStack_1c);
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_position(__this_00,in_q0,pvStack_1c);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
