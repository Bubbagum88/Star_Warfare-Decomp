// GetSceneStateResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetSceneStateResponse__ProcessRobotLogic (GetSceneStateResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x165d1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetSceneStateResponse::ProcessRobotLogic
               (GetSceneStateResponse *__this,Robot *robot,void *method)

{
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *__this_01;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  void *pvStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (robot == (Robot *)0x0) {
    __this = (GetSceneStateResponse *)func_0x00bbf674();
  }
  __this_01 = robot->o;
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(__this);
  }
  __this_00 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
  uStack_18 = 0;
  uStack_1c = 0;
  pvStack_20 = (void *)0x0;
  value.x = (float)func_0x00ae7d38(&pvStack_20,0xc1200000,0x3dcccccd,0xc1200000,0);
  value.y = (float)(int)extraout_var;
  value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::set_position(__this_00,value,pvStack_20);
  return;
}
