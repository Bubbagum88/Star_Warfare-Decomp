// BallTrembleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void BallTrembleScript___ctor (BallTrembleScript_o* __this, const MethodInfo* method);
// RVA 0x24a7b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallTrembleScript::_ctor(BallTrembleScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BallTrembleScript__Start (BallTrembleScript_o* __this, const MethodInfo* method);
// RVA 0x24a7dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallTrembleScript::Start(BallTrembleScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void BallTrembleScript__Update (BallTrembleScript_o* __this, const MethodInfo* method);
// RVA 0x24a7e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallTrembleScript::Update(BallTrembleScript *__this,void *method)

{
  ushort uVar1;
  undefined4 *puVar2;
  UnityEngine_GameObject *__this_00;
  WWWBehaviorScript *__this_01;
  DeviceLogUI *pDVar3;
  DeviceLogUI *pDVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *pUVar6;
  void *method_00;
  void *extraout_r3;
  int in_r3;
  undefined4 *unaff_r4;
  int unaff_r7;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_02;
  float d;
  UserState UStack00000050;
  void *apvStack_64 [3];
  undefined1 auStack_58 [12];
  UnityEngine_Transform UStack_4c;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  *(undefined4 **)(unaff_r7 + 0x4c) = unaff_r4;
  puVar2 = (undefined4 *)(uint)*(byte *)(in_r3 + 0xc);
  *puVar2 = (Player *)((int)register0x00000054 + 0x60);
  puVar2[1] = in_r3;
  puVar2[2] = unaff_r4;
  puVar2[3] = 0x25a564;
  *unaff_r4 = (Player *)((int)register0x00000054 + 0x60);
  unaff_r4[1] = in_r3;
  unaff_r4[2] = unaff_r4;
  unaff_r4[3] = 0x8d540000;
  unaff_r4[4] = 0xe3550000;
  uVar1 = *(ushort *)(in_r3 + 0x2e);
  puVar2[4] = (Player *)((int)register0x00000054 + 0x60);
  puVar2[5] = in_r3;
  puVar2[6] = (uint)uVar1;
  puVar2[7] = 0x8d540000;
  puVar2[0x969de] = (AvatarBuilder *)(puVar2 + 8);
  method_00 = (void *)0x1a000000;
  uStack_30 = (uint)(ushort)UStack00000050.weaponList;
  software_bkpt(0xc);
  uStack_24 = 0xe3550000;
  uStack_28 = 0x8d540000;
  uStack_2c = 0x8d540000;
  if (cRam00e72690 == '\0') {
    func_0x00b9583c(0x61a);
    cRam00e72690 = '\x01';
    method_00 = extraout_r3;
  }
  __this_00 = AvatarBuilder::ReBuildAvatar
                        ((AvatarBuilder *)(puVar2 + 8),&UStack00000050,
                         (Player *)((int)register0x00000054 + 0x60),method_00);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(__this_00,_DAT_00e689c8);
  uStack_38 = 0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  UVar7.x = (float)func_0x00ae7d38(&pvStack_40,0,0x3f800000,0,0);
  UVar7.y = (float)(int)extraout_var;
  UVar7.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (__this_01 == (WWWBehaviorScript *)0x0) {
    UVar7.x = (float)func_0x00bbf674();
    UVar7.y = (float)(int)extraout_var_00;
    UVar7.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.CharacterController::set_center
            ((UnityEngine_CharacterController *)__this_01,UVar7,pvStack_40);
  pDVar3 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e68,(void *)0x0);
  pDVar4 = (DeviceLogUI *)0x0;
  if (pDVar3 != (DeviceLogUI *)0x0) {
    if (pDVar3->klass != _DAT_00e64608) {
      pDVar3 = (DeviceLogUI *)0x0;
    }
    pDVar4 = pDVar3;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pDVar4 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar4,_DAT_00e683b0);
  if (pDVar4 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar4,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  value = UnityEngine.Transform::get_position(&UStack_4c,pUVar6);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_01;
    value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::set_position(pUVar5,value,UStack_4c.klass);
  if (pDVar4 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar7 = UnityEngine.Vector3::get_one(auStack_58,(void *)0x0);
  value_00 = UnityEngine.Vector3::op_Multiply(apvStack_64,UVar7,d,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)(int)extraout_var_02;
    value_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  UnityEngine.Transform::set_localScale(pUVar5,value_00,apvStack_64[0]);
  if (pDVar4 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar4,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
  return;
}



