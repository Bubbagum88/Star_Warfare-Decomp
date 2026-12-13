// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__Shot (Spider_o* __this, float angleH, float angleV, float scale, const MethodInfo* method);
// RVA 0x1e1e68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::Shot(Spider *__this,float angleH,float angleV,float scale,void *method)

{
  bool bVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *pUVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Transform *pUVar6;
  WWWBehaviorScript *pWVar7;
  void *in_r3;
  System_String *pSVar8;
  void *pvVar9;
  Timer *pTVar10;
  int iVar11;
  AlphaAnimationScript *__this_00;
  UnityEngine_Transform *pUVar12;
  undefined4 extraout_s3;
  undefined1 auVar14 [16];
  UnityEngine_Vector3 UVar13;
  undefined1 extraout_var [12];
  float d;
  UnityEngine_Quaternion UVar15;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar21 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_03;
  undefined1 extraout_var_02 [12];
  undefined1 auVar22 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar23 [16];
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s3_05;
  undefined1 auVar24 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar25 [16];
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
  undefined4 uVar26;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar27;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 axis_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 a;
  undefined4 uVar28;
  WWWManager *pWStack_138;
  void *pvStack_134;
  void *pvStack_130;
  UnityEngine_Transform UStack_12c;
  UnityEngine_Transform UStack_120;
  UnityEngine_Transform UStack_114;
  void *apvStack_108 [3];
  undefined1 auStack_fc [12];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [4];
  float fStack_bc;
  undefined1 auStack_b4 [12];
  undefined4 auStack_a8 [2];
  undefined4 uStack_a0;
  undefined1 auStack_98 [16];
  void *pvStack_88;
  float fStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [12];
  UnityEngine_Transform UStack_70;
  UnityEngine_Transform UStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e724cb == '\0') {
    func_0x00b9583c(0x2699);
    cRam00e724cb = '\x01';
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71b8c,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar12 = __this->enemyTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x5c);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = UnityEngine.Transform::Find(pUVar12,pSVar8,(void *)0x0);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_64,pUVar12);
  pUVar12 = __this->enemyTransform;
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x60);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = UnityEngine.Transform::Find(pUVar12,pSVar8,(void *)0x0);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar14._0_12_ = UnityEngine.Transform::get_position(&UStack_70,pUVar12);
  auVar14._12_4_ = extraout_s3;
  uVar26 = extraout_s4;
  fVar5 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar14._0_4_ = func_0x00ba83b8();
    auVar14._4_12_ = extraout_var;
    uVar26 = extraout_s4_00;
    fVar5 = extraout_s5_00;
  }
  UVar13.x = auVar14._12_4_;
  UVar13.y = (float)uVar26;
  UVar13.z = fVar5;
  UVar13 = UnityEngine.Vector3::op_Addition(auStack_7c,auVar14._0_12_,UVar13,(void *)0x0);
  UnityEngine.Vector3::op_Division(&pvStack_88,UVar13,d,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar15 = UnityEngine.Quaternion::get_identity(auStack_98,(void *)0x0);
  uVar26 = extraout_s4_01;
  uVar28 = extraout_s5_01;
  uVar27 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar15.x = (float)func_0x00ba83b8();
    UVar15.y = (float)extraout_var_00._0_4_;
    UVar15.z = (float)extraout_var_00._4_4_;
    UVar15.w = (float)extraout_var_00._8_4_;
    uVar26 = extraout_s4_02;
    uVar28 = extraout_s5_02;
    uVar27 = extraout_s6_00;
  }
  rotation.x = UVar15.w;
  rotation.y = (float)uVar26;
  rotation.w = (float)uVar27;
  rotation.z = (float)uVar28;
  uVar26 = _DAT_00e68900;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar15._0_12_,rotation,pvStack_88);
  fVar4 = (__this->targetToLookAt).z;
  uVar28 = 0;
  b.x = UVar15.w;
  b.y = (float)rotation.y;
  b.z = rotation.z;
  pvVar9 = pvStack_88;
  fVar5 = fStack_84;
  UnityEngine.Vector3::op_Subtraction(auStack_a8,UVar15._0_12_,b,(void *)0x0);
  uStack_48 = auStack_a8[0];
  uStack_40 = uStack_a0;
  uStack_44 = 0;
  func_0x00ae8d14(auStack_b4,&uStack_48,0,uStack_a0,fVar4,pvVar9,fVar5,uStack_80,uVar28,uVar26);
  fVar5 = (float)func_0x00af8f10(&uStack_48,0);
  fVar4 = __this->spitSpeed;
  UnityEngine.Physics::get_gravity(auStack_c0,(void *)0x0);
  auVar16._0_12_ = UnityEngine.Vector3::get_down(auStack_cc,(void *)0x0);
  auVar16._12_4_ = extraout_s3_00;
  auVar17._4_12_ = auVar16._4_12_;
  auVar17._0_4_ = fVar5;
  auVar18._0_8_ = auVar17._0_8_;
  auVar18._8_4_ = 0xbf000000;
  auVar18._12_4_ = extraout_s3_00;
  auVar19._4_12_ = auVar18._4_12_;
  auVar19._0_4_ = fVar5 / fVar4;
  auVar20._0_8_ = auVar19._0_8_;
  auVar20._8_4_ = (fStack_84 + -0.5) / auVar19._0_4_;
  auVar20._12_4_ = extraout_s3_00;
  UVar13 = UnityEngine.Vector3::op_Multiply
                     (auStack_d8,auVar20._8_4_ + auVar19._0_4_ * fStack_bc * 0.5,auVar20._4_12_,
                      (void *)0x0);
  a.z = extraout_s3_01;
  a.x = UVar13.y;
  a.y = UVar13.z;
  UVar13 = UnityEngine.Vector3::op_Multiply(auStack_e4,UVar13.x,a,(void *)0x0);
  b_00.y = (float)extraout_s4_03;
  b_00.x = (float)a.z;
  b_00.z = extraout_s5_03;
  auVar21._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_f0,UVar13,b_00,(void *)0x0);
  auVar21._12_4_ = extraout_s3_02;
  uStack_58 = uStack_f0;
  uStack_54 = uStack_ec;
  uStack_50 = uStack_e8;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    auVar21._0_4_ = func_0x00bbf674();
    auVar21._4_12_ = extraout_var_01;
  }
  pUVar12 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  UVar13 = UnityEngine.Vector3::op_Multiply(auStack_fc,auVar21._0_12_,auVar21._12_4_,(void *)0x0);
  b_01.y = (float)extraout_s4_04;
  b_01.x = (float)extraout_s3_03;
  b_01.z = extraout_s5_04;
  UVar13 = UnityEngine.Vector3::op_Addition(apvStack_108,UVar13,b_01,(void *)0x0);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    auVar22._0_4_ = func_0x00bbf674();
    auVar22._4_12_ = extraout_var_02;
    UVar13 = auVar22._0_12_;
  }
  UnityEngine.Transform::LookAt(pUVar12,UVar13,apvStack_108[0]);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pUVar12 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUVar12 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar23._0_12_ = UnityEngine.Transform::get_up(&UStack_114,pUVar6);
  auVar23._12_4_ = extraout_s3_04;
  uVar26 = extraout_s4_05;
  fVar5 = extraout_s5_05;
  fVar4 = extraout_s6_01;
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    auVar23._0_4_ = func_0x00bbf674();
    auVar23._4_12_ = extraout_var_03;
    uVar26 = extraout_s4_06;
    fVar5 = extraout_s5_06;
    fVar4 = extraout_s6_02;
  }
  axis.x = auVar23._12_4_;
  axis.y = (float)uVar26;
  axis.z = fVar5;
  UnityEngine.Transform::RotateAround(pUVar12,auVar23._0_12_,axis,fVar4,pvStack_88);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pUVar12 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUVar12 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar24._0_12_ = UnityEngine.Transform::get_right(&UStack_120,pUVar6);
  auVar24._12_4_ = extraout_s3_05;
  uVar26 = extraout_s4_07;
  fVar5 = extraout_s5_07;
  fVar4 = extraout_s6_03;
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    auVar24._0_4_ = func_0x00bbf674();
    auVar24._4_12_ = extraout_var_04;
    uVar26 = extraout_s4_08;
    fVar5 = extraout_s5_08;
    fVar4 = extraout_s6_04;
  }
  axis_00.x = auVar24._12_4_;
  axis_00.y = (float)uVar26;
  axis_00.z = fVar5;
  UnityEngine.Transform::RotateAround(pUVar12,auVar24._0_12_,axis_00,fVar4,pvStack_88);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                       ((UnityEngine_GameObject *)0x0,_DAT_00e692fc);
    func_0x00bbf674();
  }
  else {
    pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e692fc);
  }
  pUVar12 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_12c,pUVar12);
  auVar25._0_4_ = func_0x00af8f10(&uStack_58,0);
  auVar25._4_12_ = extraout_var_05;
  UnityEngine.Vector3::op_Multiply(&pWStack_138,auVar25._0_12_,extraout_var_05._8_4_,(void *)0x0);
  if (pWVar7 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar7->mWWWManager = pWStack_138;
  pWVar7[1].klass = pvStack_134;
  pWVar7[1].monitor = pvStack_130;
  pvVar9 = (void *)__this->shotDamage;
  if (pWVar7 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
    iVar11 = __this->slimeDamage;
    pvRam00000018 = pvVar9;
    func_0x00bbf674();
    fVar5 = __this->poisonZoneTime;
    iRam0000001c = iVar11;
    func_0x00bbf674();
    fRam00000020 = fVar5;
    func_0x00bbf674();
    pTVar10 = __this->slimeTimer;
    pvRam00000024 = in_r3;
    func_0x00bbf674();
  }
  else {
    pWVar7[1].m_CachedPtr = pvVar9;
    pWVar7[1].mWWWManager = (WWWManager *)__this->slimeDamage;
    pWVar7[2].klass = (void *)__this->poisonZoneTime;
    pWVar7[2].monitor = in_r3;
    pTVar10 = __this->slimeTimer;
  }
  pWVar7[2].m_CachedPtr = pTVar10;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)0x0,
                     (UnityEngine_Object *)__this->eyeAnimationScript,(void *)0x0);
  if (bVar1) {
    __this_00 = __this->eyeAnimationScript;
    if (__this_00 == (AlphaAnimationScript *)0x0) {
      func_0x00bbf674();
    }
    AlphaAnimationScript::StartAnimation(__this_00,(void *)0x0);
  }
  return;
}
