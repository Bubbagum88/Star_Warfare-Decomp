// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedAssaultRifle__CreateTrajectory (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3d2474

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::CreateTrajectory(AdvancedAssaultRifle *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_GameObject *pUVar4;
  WWWBehaviorScript *pWVar5;
  Player *pPVar6;
  UnityEngine_Component *pUVar7;
  ObjectPool *__this_00;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Quaternion UVar10;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  undefined4 extraout_s3;
  undefined1 auVar12 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_02 [12];
  float d;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar13;
  undefined1 auVar9 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar15 [16];
  undefined1 extraout_var_10 [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar16;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar17;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 uVar18;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 uVar19;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar20;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar21;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_108 [16];
  void *apvStack_f8 [3];
  undefined1 auStack_ec [12];
  UnityEngine_Transform UStack_e0;
  undefined1 auStack_d4 [12];
  UnityEngine_Transform UStack_c8;
  void *pvStack_bc;
  WWWManager *pWStack_b8;
  void *pvStack_b4;
  UnityEngine_Transform UStack_ac;
  UnityEngine_Transform UStack_9c;
  undefined1 auStack_8c [12];
  UnityEngine_Transform UStack_80;
  UnityEngine_Transform UStack_74;
  undefined1 auStack_64 [12];
  UnityEngine_Transform UStack_58;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  
  if (cRam00e72c94 == '\0') {
    func_0x00b9583c(0x5e);
    cRam00e72c94 = '\x01';
  }
  pvStack_30 = (void *)0x0;
  pvStack_34 = (void *)0x0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  pPVar6 = __this->player;
  if (pPVar6 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = Player::GetTransform(pPVar6,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_58,pUVar2);
  pvStack_38 = UStack_58.klass;
  pvStack_34 = UStack_58.monitor;
  pvStack_30 = UStack_58.m_CachedPtr;
  func_0x00ae8d14(auStack_64,&pvStack_38,0);
  pUVar7 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar7 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  pPVar6 = __this->player;
  if (pPVar6 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = Player::GetTransform(pPVar6,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_rotation(&UStack_74,pUVar3);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    UVar10.x = (float)func_0x00bbf674();
    UVar10.y = (float)extraout_var._0_4_;
    UVar10.z = (float)extraout_var._4_4_;
    UVar10.w = (float)extraout_var._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar2,UVar10,UStack_74.klass);
  pUVar7 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar7 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  pPVar6 = __this->player;
  if (pPVar6 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::get_AngleV(pPVar6,(void *)0x0);
  pUVar7 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar7 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_right(&UStack_80,pUVar3);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar11._0_4_ = func_0x00ba83b8();
    auVar11._4_12_ = extraout_var_00;
    UVar8 = auVar11._0_12_;
  }
  auVar12._0_12_ = UnityEngine.Vector3::op_UnaryNegation(auStack_8c,UVar8,(void *)0x0);
  auVar12._12_4_ = extraout_s3;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar12._0_4_ = func_0x00ba83b8();
    auVar12._4_12_ = extraout_var_01;
  }
  UnityEngine.Quaternion::AngleAxis(&UStack_9c,auVar12._0_4_,auVar12._4_12_,(void *)0x0);
  pUVar7 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar7 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_rotation(&UStack_ac,pUVar3);
  rhs.y = (float)extraout_s5;
  rhs.x = (float)extraout_s4;
  rhs.z = (float)extraout_s6;
  rhs.w = extraout_s7;
  value = UnityEngine.Quaternion::op_Multiply(&pvStack_bc,UVar10,rhs,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_02._0_4_;
    value.z = (float)extraout_var_02._4_4_;
    value.w = (float)extraout_var_02._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar2,value,pvStack_bc);
  pUVar7 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar7 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_c8,pUVar2);
  pvStack_48 = UStack_c8.klass;
  pvStack_44 = UStack_c8.monitor;
  pvStack_40 = UStack_c8.m_CachedPtr;
  func_0x00ae8d14(auStack_d4,&pvStack_48,0);
  pUVar7 = (UnityEngine_Component *)__this->gunfire;
  __this_00 = __this->firelineObjectPool;
  if (pUVar7 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack_e0,pUVar2);
  UVar8 = UnityEngine.Vector3::op_Multiply(auStack_ec,UVar8,d,(void *)0x0);
  b.y = (float)extraout_s4_00;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(apvStack_f8,UVar8,b,(void *)0x0);
  UVar13 = UnityEngine.Quaternion::get_identity(auStack_108,(void *)0x0);
  uVar16 = extraout_s4_01;
  fVar17 = extraout_s5_01;
  uVar18 = extraout_s6_00;
  uVar19 = extraout_s7_00;
  uVar20 = extraout_s8;
  uVar21 = extraout_s9;
  if (__this_00 == (ObjectPool *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_03._0_4_;
    UVar13.z = (float)extraout_var_03._4_4_;
    UVar13.w = (float)extraout_var_03._8_4_;
    uVar16 = extraout_s4_02;
    fVar17 = extraout_s5_02;
    uVar18 = extraout_s6_01;
    uVar19 = extraout_s7_01;
    uVar20 = extraout_s8_00;
    uVar21 = extraout_s9_00;
  }
  UVar8.x = UVar13.w;
  UVar8.y = (float)uVar16;
  UVar8.z = fVar17;
  rotation.y = (float)uVar19;
  rotation.x = (float)uVar18;
  rotation.w = (float)uVar21;
  rotation.z = (float)uVar20;
  pUVar4 = ObjectPool::CreateObject(__this_00,UVar13._0_12_,UVar8,rotation,apvStack_f8[0]);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_04._0_4_;
    UVar13.z = (float)extraout_var_04._4_4_;
    UVar13.w = (float)extraout_var_04._8_4_;
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_05._0_4_;
    UVar13.z = (float)extraout_var_05._4_4_;
    UVar13.w = (float)extraout_var_05._8_4_;
  }
  UnityEngine.Transform::Rotate(pUVar2,UVar13.x,UVar13.y,UVar13.z,(void *)0x43340000);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar13.x = (float)func_0x00ba83b8();
    UVar13.y = (float)extraout_var_06._0_4_;
    UVar13.z = (float)extraout_var_06._4_4_;
    UVar13.w = (float)extraout_var_06._8_4_;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      UVar13.x = (float)func_0x00bbf674();
      UVar13.y = (float)extraout_var_07._0_4_;
      UVar13.z = (float)extraout_var_07._4_4_;
      UVar13.w = (float)extraout_var_07._8_4_;
    }
    pWVar5 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e688f8);
    if (pWVar5 == (WWWBehaviorScript *)0x0) {
      UVar13.x = (float)func_0x00bbf674();
      UVar13.y = (float)extraout_var_08._0_4_;
      UVar13.z = (float)extraout_var_08._4_4_;
      UVar13.w = (float)extraout_var_08._8_4_;
    }
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)pWVar5,(void *)0x0);
    auVar9 = UVar13._0_12_;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      auVar14._0_4_ = func_0x00bbf674();
      auVar14._4_12_ = extraout_var_09;
      auVar9 = auVar14._0_12_;
    }
    UnityEngine.Transform::Rotate(pUVar2,auVar9._0_4_,auVar9._4_4_,auVar9._8_4_,(void *)0x42b40000);
    pUVar2 = __this->gunfire;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_74,pUVar2);
    if (pWVar5 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar5->mWWWManager = UStack_74.klass;
    pWVar5[1].klass = UStack_74.monitor;
    pWVar5[1].monitor = UStack_74.m_CachedPtr;
    pUVar2 = __this->gunfire;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar15._0_12_ = UnityEngine.Transform::get_position(&UStack_9c,pUVar2);
    auVar15._12_4_ = extraout_s3_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar15._0_4_ = func_0x00ba83b8();
      auVar15._4_12_ = extraout_var_10;
    }
    UVar8 = UnityEngine.Vector3::op_Multiply(&UStack_ac,auVar15._0_12_,auVar15._12_4_,(void *)0x0);
    b_00.y = (float)extraout_s4_03;
    b_00.x = (float)extraout_s3_02;
    b_00.z = extraout_s5_03;
    UnityEngine.Vector3::op_Addition(&pvStack_bc,UVar8,b_00,(void *)0x0);
    if (pWVar5 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar5[1].m_CachedPtr = pvStack_bc;
    pWVar5[1].mWWWManager = pWStack_b8;
    pWVar5[2].klass = pvStack_b4;
  }
  pUVar4 = __this->gunfireObj;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar5 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e688f4);
  if (pWVar5 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pWVar5,true,(void *)0x0);
  return;
}
