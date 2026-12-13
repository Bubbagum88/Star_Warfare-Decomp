// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__FlyBoomerang (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28f574

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyBoomerang(Mantis *__this,void *method)

{
  UnityEngine_Object *pUVar1;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar2;
  WWWBehaviorScript *pWVar3;
  UnityEngine_GameObject *pUVar4;
  System_String *pSVar5;
  WWWManager *pWVar6;
  float fVar7;
  float fVar8;
  void *pvVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Transform **ppUVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Quaternion UVar13;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s3;
  undefined1 auVar25 [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar17 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar20 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar21 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar22 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar24 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 uVar26;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar27;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar28;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  undefined4 extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float extraout_s6_09;
  float fVar29;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 axis_00;
  UnityEngine_Vector3 axis_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvStack_124;
  void *pvStack_120;
  WWWManager *pWStack_11c;
  UnityEngine_Transform UStack_118;
  undefined1 auStack_10c [12];
  UnityEngine_Transform UStack_100;
  UnityEngine_Transform UStack_f4;
  UnityEngine_Transform UStack_e8;
  UnityEngine_Transform UStack_dc;
  undefined1 auStack_d0 [16];
  UnityEngine_Transform UStack_c0;
  void *pvStack_b4;
  void *pvStack_b0;
  WWWManager *pWStack_ac;
  UnityEngine_Transform UStack_a8;
  undefined1 auStack_9c [12];
  UnityEngine_Transform UStack_90;
  UnityEngine_Transform UStack_84;
  UnityEngine_Transform UStack_78;
  undefined1 auStack_6c [16];
  UnityEngine_Transform UStack_5c;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  
  if (cRam00e72797 == '\0') {
    func_0x00b9583c(0x1a2b);
    cRam00e72797 = '\x01';
  }
  pvStack_38 = (void *)0x0;
  pvStack_3c = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e716f8,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar1;
  }
  pUVar10 = __this->enemyTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x48);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.Transform::Find(pUVar10,pSVar5,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_5c,pUVar10);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar13 = UnityEngine.Quaternion::get_identity(auStack_6c,(void *)0x0);
  uVar26 = extraout_s4;
  uVar27 = extraout_s5;
  uVar28 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar13.x = (float)func_0x00ba83b8();
    UVar13.y = (float)extraout_var._0_4_;
    UVar13.z = (float)extraout_var._4_4_;
    UVar13.w = (float)extraout_var._8_4_;
    uVar26 = extraout_s4_00;
    uVar27 = extraout_s5_00;
    uVar28 = extraout_s6_00;
  }
  rotation.x = UVar13.w;
  rotation.y = (float)uVar26;
  rotation.w = (float)uVar28;
  rotation.z = (float)uVar27;
  __this_00 = UnityEngine.Object::Instantiate<GameObject>
                        ((void *)0x0,pUVar4,UVar13._0_12_,rotation,UStack_5c.klass);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_00._0_4_;
    UVar13.z = (float)extraout_var_00._4_4_;
    UVar13.w = (float)extraout_var_00._8_4_;
  }
  pUVar10 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  UVar12 = UVar13._0_12_;
  pvVar9 = (void *)(__this->targetToLookAt).x;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    auVar14._0_4_ = func_0x00bbf674();
    auVar14._4_12_ = extraout_var_01;
    UVar12 = auVar14._0_12_;
  }
  UnityEngine.Transform::LookAt(pUVar10,UVar12,pvVar9);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUVar10 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  }
  pUVar2 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_78,pUVar2);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar15._0_12_ = UnityEngine.Transform::get_right(&UStack_84,pUVar2);
  auVar15._12_4_ = extraout_s3;
  auVar25 = auVar15._4_12_;
  fVar29 = __this->boomerangVerticalAngleL;
  uVar26 = extraout_s4_01;
  fVar7 = extraout_s5_01;
  fVar8 = extraout_s6_01;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar26 = extraout_s4_02;
    fVar7 = extraout_s5_02;
    fVar8 = extraout_s6_02;
    auVar25 = extraout_var_02;
  }
  auVar16._0_4_ = -fVar29;
  auVar16._4_12_ = auVar25;
  UVar12.x = auVar25._8_4_;
  UVar12.y = (float)uVar26;
  UVar12.z = fVar7;
  UnityEngine.Transform::RotateAround(pUVar10,auVar16._0_12_,UVar12,fVar8,UStack_78.klass);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUVar10 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  }
  pUVar2 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_90,pUVar2);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  auVar17._0_12_ = UnityEngine.Vector3::get_up(auStack_9c,(void *)0x0);
  auVar17._12_4_ = extraout_s3_00;
  uVar26 = extraout_s4_03;
  fVar7 = extraout_s5_03;
  fVar8 = extraout_s6_03;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    auVar17._0_4_ = func_0x00bbf674();
    auVar17._4_12_ = extraout_var_03;
    uVar26 = extraout_s4_04;
    fVar7 = extraout_s5_04;
    fVar8 = extraout_s6_04;
  }
  axis.x = auVar17._12_4_;
  axis.y = (float)uVar26;
  axis.z = fVar7;
  UnityEngine.Transform::RotateAround(pUVar10,auVar17._0_12_,axis,fVar8,UStack_90.klass);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68fd4);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar3[1].klass = (void *)0xc57a0000;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                       ((UnityEngine_GameObject *)0x0,_DAT_00e68fd8);
    func_0x00bbf674();
  }
  else {
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68fd8);
  }
  pUVar10 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_a8,pUVar10);
  pvStack_40 = UStack_a8.klass;
  pvStack_3c = UStack_a8.monitor;
  pvStack_38 = UStack_a8.m_CachedPtr;
  func_0x00af89c0(&pvStack_40,0);
  auVar18._0_4_ = __this->boomerangRisingSpeedL;
  auVar18._4_12_ = extraout_var_04;
  UnityEngine.Vector3::op_Multiply(&pvStack_b4,auVar18._0_12_,extraout_var_04._8_4_,(void *)0x0);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar3[1].monitor = pvStack_b4;
  pWVar3[1].m_CachedPtr = pvStack_b0;
  pWVar3[1].mWWWManager = pWStack_ac;
  pWVar6 = (WWWManager *)__this->boomerangDamage;
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
    pUVar10 = __this->target;
    pWRam0000000c = pWVar6;
    func_0x00bbf674();
    fVar7 = __this->boomerangAttackSpeedL;
    pURam00000010 = pUVar10;
    func_0x00bbf674();
    fVar8 = __this->boomerangAngularVelocityL;
    fRam00000020 = fVar7;
    func_0x00bbf674();
    pvVar9 = (void *)__this->boomerangRisingTimeL;
    fRam00000024 = fVar8;
    func_0x00bbf674();
  }
  else {
    pWVar3->mWWWManager = pWVar6;
    pWVar3[1].klass = __this->target;
    pWVar3[2].klass = (void *)__this->boomerangAttackSpeedL;
    pWVar3[2].monitor = (void *)__this->boomerangAngularVelocityL;
    pvVar9 = (void *)__this->boomerangRisingTimeL;
  }
  ppUVar11 = &__this->target;
  pWVar3[2].m_CachedPtr = pvVar9;
  pUVar10 = __this->enemyTransform;
  pSVar5 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x4c);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.Transform::Find(pUVar10,pSVar5,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_c0,pUVar10);
  UVar13 = UnityEngine.Quaternion::get_identity(auStack_d0,(void *)0x0);
  rotation_00.x = UVar13.w;
  rotation_00.y = (float)extraout_s4_05;
  rotation_00.w = (float)extraout_s6_05;
  rotation_00.z = (float)extraout_s5_05;
  pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar4,UVar13._0_12_,rotation_00,UStack_c0.klass);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  pUVar2 = *ppUVar11;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar12 = UnityEngine.Transform::get_position(&UStack_dc,pUVar2);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    auVar19._0_4_ = func_0x00bbf674();
    auVar19._4_12_ = extraout_var_05;
    UVar12 = auVar19._0_12_;
  }
  UnityEngine.Transform::LookAt(pUVar10,UVar12,UStack_dc.klass);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_e8,pUVar2);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar20._0_12_ = UnityEngine.Transform::get_right(&UStack_f4,pUVar2);
  auVar20._12_4_ = extraout_s3_01;
  auVar25 = auVar20._4_12_;
  fVar29 = __this->boomerangVerticalAngleR;
  uVar26 = extraout_s4_06;
  fVar7 = extraout_s5_06;
  fVar8 = extraout_s6_06;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar26 = extraout_s4_07;
    fVar7 = extraout_s5_07;
    fVar8 = extraout_s6_07;
    auVar25 = extraout_var_06;
  }
  auVar21._0_4_ = -fVar29;
  auVar21._4_12_ = auVar25;
  axis_00.x = auVar25._8_4_;
  axis_00.y = (float)uVar26;
  axis_00.z = fVar7;
  UnityEngine.Transform::RotateAround(pUVar10,auVar21._0_12_,axis_00,fVar8,UStack_e8.klass);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  }
  pUVar2 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_100,pUVar2);
  auVar22._0_12_ = UnityEngine.Vector3::get_up(auStack_10c,(void *)0x0);
  auVar22._12_4_ = extraout_s3_02;
  auVar25 = auVar22._4_12_;
  fVar29 = __this->boomerangHorizontalAngleR;
  uVar26 = extraout_s4_08;
  fVar7 = extraout_s5_08;
  fVar8 = extraout_s6_08;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar26 = extraout_s4_09;
    fVar7 = extraout_s5_09;
    fVar8 = extraout_s6_09;
    auVar25 = extraout_var_07;
  }
  auVar23._0_4_ = -fVar29;
  auVar23._4_12_ = auVar25;
  axis_01.x = auVar25._8_4_;
  axis_01.y = (float)uVar26;
  axis_01.z = fVar7;
  UnityEngine.Transform::RotateAround(pUVar10,auVar23._0_12_,axis_01,fVar8,UStack_100.klass);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e68fd4);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar3[1].klass = (void *)0x457a0000;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                       ((UnityEngine_GameObject *)0x0,_DAT_00e68fd8);
    func_0x00bbf674();
  }
  else {
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e68fd8);
  }
  pUVar10 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_118,pUVar10);
  pvStack_50 = UStack_118.klass;
  pvStack_4c = UStack_118.monitor;
  pvStack_48 = UStack_118.m_CachedPtr;
  func_0x00af89c0(&pvStack_50,0);
  auVar24._0_4_ = __this->boomerangRisingSpeedR;
  auVar24._4_12_ = extraout_var_08;
  UnityEngine.Vector3::op_Multiply(&pvStack_124,auVar24._0_12_,extraout_var_08._8_4_,(void *)0x0);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar3[1].monitor = pvStack_124;
  pWVar3[1].m_CachedPtr = pvStack_120;
  pWVar3[1].mWWWManager = pWStack_11c;
  pWVar6 = (WWWManager *)__this->boomerangDamage;
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
    pUVar10 = *ppUVar11;
    pWRam0000000c = pWVar6;
    func_0x00bbf674();
    fVar7 = __this->boomerangAttackSpeedR;
    pURam00000010 = pUVar10;
    func_0x00bbf674();
    fVar8 = __this->boomerangAngularVelocityR;
    fRam00000020 = fVar7;
    func_0x00bbf674();
    pvVar9 = (void *)__this->boomerangRisingTimeR;
    fRam00000024 = fVar8;
    func_0x00bbf674();
  }
  else {
    pWVar3->mWWWManager = pWVar6;
    pWVar3[1].klass = *ppUVar11;
    pWVar3[2].klass = (void *)__this->boomerangAttackSpeedR;
    pWVar3[2].monitor = (void *)__this->boomerangAngularVelocityR;
    pvVar9 = (void *)__this->boomerangRisingTimeR;
  }
  pWVar3[2].m_CachedPtr = pvVar9;
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e716fc,(void *)0x0);
  return;
}
