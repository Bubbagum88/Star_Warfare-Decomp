// AvatarBuilder - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_GameObject_o* AvatarBuilder__ReBuildPlayerAvatar (AvatarBuilder_o* __this, UserState_o* userState, Player_o* p, const MethodInfo* method);
// RVA 0x24a454

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
AvatarBuilder::ReBuildPlayerAvatar
          (AvatarBuilder *__this,UserState *userState,Player *p,void *method)

{
  UnityEngine_GameObject *__this_00;
  WWWBehaviorScript *__this_01;
  DeviceLogUI *pDVar1;
  DeviceLogUI *pDVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *pUVar4;
  void *extraout_r3;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_02;
  float d;
  void *apvStack_54 [3];
  undefined1 auStack_48 [12];
  UnityEngine_Transform UStack_3c;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72690 == '\0') {
    func_0x00b9583c(0x61a);
    cRam00e72690 = '\x01';
    method = extraout_r3;
  }
  __this_00 = ReBuildAvatar(__this,userState,p,method);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(__this_00,_DAT_00e689c8);
  uStack_28 = 0;
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  UVar5.x = (float)func_0x00ae7d38(&pvStack_30,0,0x3f800000,0,0);
  UVar5.y = (float)(int)extraout_var;
  UVar5.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (__this_01 == (WWWBehaviorScript *)0x0) {
    UVar5.x = (float)func_0x00bbf674();
    UVar5.y = (float)(int)extraout_var_00;
    UVar5.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.CharacterController::set_center
            ((UnityEngine_CharacterController *)__this_01,UVar5,pvStack_30);
  pDVar1 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e68,(void *)0x0);
  pDVar2 = (DeviceLogUI *)0x0;
  if (pDVar1 != (DeviceLogUI *)0x0) {
    if (pDVar1->klass != _DAT_00e64608) {
      pDVar1 = (DeviceLogUI *)0x0;
    }
    pDVar2 = pDVar1;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pDVar2 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar2,_DAT_00e683b0);
  if (pDVar2 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar2,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  value = UnityEngine.Transform::get_position(&UStack_3c,pUVar4);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_01;
    value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::set_position(pUVar3,value,UStack_3c.klass);
  if (pDVar2 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar5 = UnityEngine.Vector3::get_one(auStack_48,(void *)0x0);
  value_00 = UnityEngine.Vector3::op_Multiply(apvStack_54,UVar5,d,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)(int)extraout_var_02;
    value_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  UnityEngine.Transform::set_localScale(pUVar3,value_00,apvStack_54[0]);
  if (pDVar2 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar2,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar3,pUVar4,(void *)0x0);
  return __this_00;
}
