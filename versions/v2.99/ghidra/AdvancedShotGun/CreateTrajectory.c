// AdvancedShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedShotGun__CreateTrajectory (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0x3de488

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::CreateTrajectory(AdvancedShotGun *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  void *__this_00;
  AudioManager *__this_01;
  UnityEngine_Transform *pUVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *pUVar3;
  uint extraout_r0;
  void *method_00;
  void *method_01;
  Player *pPVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Vector3 pos;
  undefined1 extraout_var [12];
  undefined1 auVar6 [16];
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar8 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar9;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar10;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar11;
  undefined4 extraout_s6_01;
  float extraout_s7;
  UnityEngine_Quaternion rotation;
  void *apvStack_98 [4];
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  UnityEngine_Transform UStack_6c;
  UnityEngine_Transform UStack_5c;
  undefined1 auStack_4c [16];
  UnityEngine_Transform UStack_3c;
  UnityEngine_Transform UStack_30;
  
  if (cRam00e72cb2 == '\0') {
    func_0x00b9583c(0x7d);
    cRam00e72cb2 = '\x01';
  }
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  PlayGunAnimation(__this,method_00);
  __this_01 = AudioManager::GetInstance(__this_00,method_01);
  pPVar4 = __this->player;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = Player::GetTransform(pPVar4,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position(&UStack_30,pUVar1);
  if (__this_01 == (AudioManager *)0x0) {
    auVar6._0_4_ = func_0x00bbf674();
    auVar6._4_12_ = extraout_var;
    pos = auVar6._0_12_;
  }
  AudioManager::PlaySoundAt(__this_01,_DAT_00e70a6c,pos,UStack_30.klass);
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a70,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar1 = __this->gunfire;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_3c,pUVar1);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar7 = UnityEngine.Quaternion::get_identity(auStack_4c,(void *)0x0);
  uVar9 = extraout_s4;
  uVar10 = extraout_s5;
  uVar11 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar7.x = (float)func_0x00ba83b8();
    UVar7.y = (float)extraout_var_00._0_4_;
    UVar7.z = (float)extraout_var_00._4_4_;
    UVar7.w = (float)extraout_var_00._8_4_;
    uVar9 = extraout_s4_00;
    uVar10 = extraout_s5_00;
    uVar11 = extraout_s6_00;
  }
  rotation.x = UVar7.w;
  rotation.y = (float)uVar9;
  rotation.w = (float)uVar11;
  rotation.z = (float)uVar10;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar7._0_12_,rotation,UStack_3c.klass);
  __this->gunfireObj = pUVar3;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  pUVar5 = __this->gunfire;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar1,pUVar5,(void *)0x0);
  pUVar3 = __this->gunfireObj;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  pPVar4 = __this->player;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = Player::GetTransform(pPVar4,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  value = UnityEngine.Transform::get_rotation(&UStack_5c,pUVar5);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_01._0_4_;
    value.z = (float)extraout_var_01._4_4_;
    value.w = (float)extraout_var_01._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar1,value,UStack_5c.klass);
  pUVar3 = __this->gunfireObj;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localRotation(&UStack_6c,pUVar1);
  pPVar4 = __this->player;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::get_AngleV(pPVar4,(void *)0x0);
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_78 = 0;
  auVar8._0_4_ = func_0x00ae7d38(&uStack_78,extraout_r0 ^ 0x80000000,0,0,0);
  auVar8._4_12_ = extraout_var_02;
  UVar7 = UnityEngine.Quaternion::Euler(auStack_88,auVar8._0_12_,(void *)0x0);
  rhs.y = (float)extraout_s5_01;
  rhs.x = (float)extraout_s4_01;
  rhs.z = (float)extraout_s6_01;
  rhs.w = extraout_s7;
  value_00 = UnityEngine.Quaternion::op_Multiply(apvStack_98,UVar7,rhs,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)extraout_var_03._0_4_;
    value_00.z = (float)extraout_var_03._4_4_;
    value_00.w = (float)extraout_var_03._8_4_;
  }
  UnityEngine.Transform::set_localRotation(pUVar1,value_00,apvStack_98[0]);
  return;
}
