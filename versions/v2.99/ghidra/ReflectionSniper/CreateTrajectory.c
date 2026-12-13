// ReflectionSniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionSniper__CreateTrajectory (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0x391018

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::CreateTrajectory(ReflectionSniper *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  UnityEngine_Transform *pUVar1;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_GameObject *pUVar4;
  WWWBehaviorScript *pWVar5;
  UnityEngine_Object *__this_01;
  undefined4 uVar6;
  Player *pPVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_Vector3 UVar9;
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar12 [16];
  undefined4 extraout_s3;
  undefined1 auVar13 [16];
  undefined1 extraout_var_02 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_03 [12];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar14;
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 uVar15;
  undefined4 extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 uVar16;
  undefined4 extraout_s6_02;
  float extraout_s7;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined1 auStack_164 [16];
  UnityEngine_Transform UStack_154;
  UnityEngine_Transform UStack_148;
  undefined1 auStack_13c [16];
  undefined1 auStack_12c [12];
  UnityEngine_Transform UStack_120;
  UnityEngine_Transform UStack_114;
  void *pvStack_108;
  WWWManager *pWStack_104;
  void *pvStack_100;
  undefined1 auStack_fc [12];
  UnityEngine_Transform UStack_f0;
  undefined1 auStack_e4 [12];
  UnityEngine_Transform UStack_d8;
  void *apvStack_c8 [4];
  UnityEngine_Transform UStack_b8;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [12];
  UnityEngine_Transform UStack_8c;
  UnityEngine_Transform UStack_80;
  UnityEngine_Transform UStack_70;
  undefined1 auStack_64 [12];
  UnityEngine_Transform UStack_58;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  undefined4 auStack_2c [2];
  
  if (cRam00e72ba5 == '\0') {
    func_0x00b9583c(0x222c);
    cRam00e72ba5 = '\x01';
  }
  pvStack_30 = (void *)0x0;
  pvStack_34 = (void *)0x0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  Sniper::CreateTrajectory((Sniper *)__this,(void *)0x0);
  pPVar7 = __this->player;
  if (pPVar7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = Player::GetTransform(pPVar7,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_58,pUVar1);
  pvStack_38 = UStack_58.klass;
  pvStack_34 = UStack_58.monitor;
  pvStack_30 = UStack_58.m_CachedPtr;
  func_0x00ae8d14(auStack_64,&pvStack_38,0);
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pPVar7 = __this->player;
  if (pPVar7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = Player::GetTransform(pPVar7,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar9 = UnityEngine.Transform::get_position(&UStack_70,pUVar1);
  if (__this_00 == (AudioManager *)0x0) {
    auVar10._0_4_ = func_0x00bbf674();
    auVar10._4_12_ = extraout_var;
    UVar9 = auVar10._0_12_;
  }
  AudioManager::PlaySoundAt(__this_00,_DAT_00e719d4,UVar9,UStack_70.klass);
  pUVar8 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar8 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  pPVar7 = __this->player;
  if (pPVar7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = Player::GetTransform(pPVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar11 = UnityEngine.Transform::get_rotation(&UStack_80,pUVar2);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_00._0_4_;
    UVar11.z = (float)extraout_var_00._4_4_;
    UVar11.w = (float)extraout_var_00._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar1,UVar11,UStack_80.klass);
  pUVar8 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar8 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  pPVar7 = __this->player;
  if (pPVar7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::get_AngleV(pPVar7,(void *)0x0);
  pUVar8 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar8 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar9 = UnityEngine.Transform::get_right(&UStack_8c,pUVar2);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar12._0_4_ = func_0x00ba83b8();
    auVar12._4_12_ = extraout_var_01;
    UVar9 = auVar12._0_12_;
  }
  auVar13._0_12_ = UnityEngine.Vector3::op_UnaryNegation(auStack_98,UVar9,(void *)0x0);
  auVar13._12_4_ = extraout_s3;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar13._0_4_ = func_0x00ba83b8();
    auVar13._4_12_ = extraout_var_02;
  }
  UnityEngine.Quaternion::AngleAxis(auStack_a8,auVar13._0_4_,auVar13._4_12_,(void *)0x0);
  pUVar8 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar8 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar11 = UnityEngine.Transform::get_rotation(&UStack_b8,pUVar2);
  rhs.y = (float)extraout_s5;
  rhs.x = (float)extraout_s4;
  rhs.z = (float)extraout_s6;
  rhs.w = extraout_s7;
  value = UnityEngine.Quaternion::op_Multiply(apvStack_c8,UVar11,rhs,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_03._0_4_;
    value.z = (float)extraout_var_03._4_4_;
    value.w = (float)extraout_var_03._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar1,value,apvStack_c8[0]);
  pUVar8 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar8 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_d8,pUVar1);
  pvStack_48 = UStack_d8.klass;
  pvStack_44 = UStack_d8.monitor;
  pvStack_40 = UStack_d8.m_CachedPtr;
  func_0x00ae8d14(auStack_e4,&pvStack_48,0);
  pUVar1 = __this->gunfire;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar9 = UnityEngine.Transform::get_position(&UStack_f0,pUVar1);
  UVar9 = UnityEngine.Vector3::op_Multiply(auStack_fc,UVar9,d,(void *)0x0);
  b.y = (float)extraout_s4_00;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(&pvStack_108,UVar9,b,(void *)0x0);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e719d8,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar3;
  }
  pUVar1 = __this->gunfire;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_114,pUVar1);
  pUVar1 = __this->gunfire;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar9 = UnityEngine.Transform::get_position(&UStack_120,pUVar1);
  b_00.y = (float)extraout_s4_01;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_01;
  UVar9 = UnityEngine.Vector3::op_Subtraction(auStack_12c,UVar9,b_00,(void *)0x0);
  UVar14 = UnityEngine.Quaternion::LookRotation(auStack_13c,UVar9,(void *)0x0);
  uVar6 = extraout_s4_02;
  uVar15 = extraout_s5_02;
  uVar16 = extraout_s6_00;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar14.x = (float)func_0x00ba83b8();
    UVar14.y = (float)extraout_var_04._0_4_;
    UVar14.z = (float)extraout_var_04._4_4_;
    UVar14.w = (float)extraout_var_04._8_4_;
    uVar6 = extraout_s4_03;
    uVar15 = extraout_s5_03;
    uVar16 = extraout_s6_01;
  }
  rotation.x = UVar14.w;
  rotation.y = (float)uVar6;
  rotation.w = (float)uVar16;
  rotation.z = (float)uVar15;
  pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar4,UVar14._0_12_,rotation,UStack_114.klass);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar5 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e69230);
  pUVar1 = __this->gunfire;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_148,pUVar1);
  if (pWVar5 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar5->mWWWManager = UStack_148.klass;
  pWVar5[1].klass = UStack_148.monitor;
  pWVar5[1].monitor = UStack_148.m_CachedPtr;
  if (pWVar5 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
    pvRam00000018 = pvStack_108;
    pWRam0000001c = pWStack_104;
    pvRam00000020 = pvStack_100;
    func_0x00bbf674();
  }
  else {
    pWVar5[1].m_CachedPtr = pvStack_108;
    pWVar5[1].mWWWManager = pWStack_104;
    pWVar5[2].klass = pvStack_100;
  }
  *(undefined1 *)&pWVar5[5].m_CachedPtr = 0;
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e719dc,(void *)0x0);
  pUVar1 = __this->gunfire;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_154,pUVar1);
  UVar11 = UnityEngine.Quaternion::get_identity(auStack_164,(void *)0x0);
  rotation_00.x = UVar11.w;
  rotation_00.y = (float)extraout_s4_04;
  rotation_00.w = (float)extraout_s6_02;
  rotation_00.z = (float)extraout_s5_04;
  __this_01 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar3,UVar11._0_12_,rotation_00,UStack_154.klass);
  pUVar3 = (UnityEngine_Object *)0x0;
  if (__this_01 != (UnityEngine_Object *)0x0) {
    if (__this_01->klass == _DAT_00e64608) {
      pUVar3 = __this_01;
      if (__this_01 != (UnityEngine_Object *)0x0) goto LAB_003a1740;
    }
    else {
      func_0x00bec858(auStack_2c,*(undefined4 *)((int)__this_01->klass + 0x18));
      uVar6 = func_0x00bc0478(auStack_2c[0]);
      func_0x00bbf534(uVar6,0);
      func_0x00bf260c(auStack_2c);
      pUVar3 = (UnityEngine_Object *)0x0;
    }
  }
  func_0x00bbf674();
  __this_01 = pUVar3;
LAB_003a1740:
  pUVar1 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)__this_01,(void *)0x0);
  pUVar2 = __this->gunfire;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar1,pUVar2,(void *)0x0);
  return;
}
