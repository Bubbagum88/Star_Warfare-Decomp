// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__Shot (Earthworm_o* __this, float angleH, float angleV, float scale, const MethodInfo* method);
// RVA 0x368440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::Shot(Earthworm *__this,float angleH,float angleV,float scale,void *method)

{
  UnityEngine_Object *pUVar1;
  UnityEngine_GameObject *pUVar2;
  float fVar3;
  UnityEngine_Transform *pUVar4;
  WWWBehaviorScript *pWVar5;
  void *in_r3;
  float fVar6;
  void *pvVar7;
  int iVar8;
  Timer *pTVar9;
  UnityEngine_Transform *pUVar10;
  System_String *name;
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  UnityEngine_Vector3 UVar11;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar18 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_02;
  undefined1 extraout_var_02 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar20 [16];
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s3_04;
  undefined1 auVar21 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar22 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 uVar23;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar24;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 axis_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 a;
  void *pvVar25;
  undefined4 uVar26;
  WWWManager *pWStack_110;
  void *pvStack_10c;
  void *pvStack_108;
  UnityEngine_Transform UStack_104;
  UnityEngine_Transform UStack_f8;
  UnityEngine_Transform UStack_ec;
  void *apvStack_e0 [3];
  undefined1 auStack_d4 [12];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [12];
  undefined1 auStack_b0 [12];
  undefined1 auStack_a4 [12];
  undefined1 auStack_98 [4];
  float fStack_94;
  undefined1 auStack_8c [12];
  undefined4 auStack_80 [2];
  undefined4 uStack_78;
  undefined1 auStack_74 [16];
  UnityEngine_Transform UStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e72b53 == '\0') {
    func_0x00b9583c(0xf15);
    cRam00e72b53 = '\x01';
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7118c,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    pUVar2 = (UnityEngine_GameObject *)pUVar1;
  }
  pUVar10 = __this->enemyTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x7c);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.Transform::Find(pUVar10,name,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_64,pUVar10);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar12 = UnityEngine.Quaternion::get_identity(auStack_74,(void *)0x0);
  uVar23 = extraout_s4;
  uVar24 = extraout_s5;
  uVar26 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar12.x = (float)func_0x00ba83b8();
    UVar12.y = (float)extraout_var._0_4_;
    UVar12.z = (float)extraout_var._4_4_;
    UVar12.w = (float)extraout_var._8_4_;
    uVar23 = extraout_s4_00;
    uVar24 = extraout_s5_00;
    uVar26 = extraout_s6_00;
  }
  rotation.x = UVar12.w;
  rotation.y = (float)uVar23;
  rotation.w = (float)uVar26;
  rotation.z = (float)uVar24;
  uVar24 = _DAT_00e68900;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar2,UVar12._0_12_,rotation,UStack_64.klass);
  fVar6 = (__this->targetToLookAt).z;
  uVar23 = rotation.y;
  fVar3 = rotation.z;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar12.x = (float)func_0x00ba83b8();
    UVar12.y = (float)extraout_var_00._0_4_;
    UVar12.z = (float)extraout_var_00._4_4_;
    UVar12.w = (float)extraout_var_00._8_4_;
    uVar23 = extraout_s4_01;
    fVar3 = extraout_s5_01;
  }
  uVar26 = 0;
  UVar11.x = UVar12.w;
  UVar11.y = (float)uVar23;
  UVar11.z = fVar3;
  pvVar7 = UStack_64.klass;
  pvVar25 = UStack_64.monitor;
  UnityEngine.Vector3::op_Subtraction(auStack_80,UVar12._0_12_,UVar11,(void *)0x0);
  uStack_48 = auStack_80[0];
  uStack_40 = uStack_78;
  uStack_44 = 0;
  func_0x00ae8d14(auStack_8c,&uStack_48,0,uStack_78,fVar6,pvVar7,pvVar25,UStack_64.m_CachedPtr,
                  uVar26,uVar24);
  fVar3 = (float)func_0x00af8f10(&uStack_48,0);
  fVar6 = __this->spitSpeed;
  UnityEngine.Physics::get_gravity(auStack_98,(void *)0x0);
  auVar13._0_12_ = UnityEngine.Vector3::get_down(auStack_a4,(void *)0x0);
  auVar13._12_4_ = extraout_s3;
  auVar14._4_12_ = auVar13._4_12_;
  auVar14._0_4_ = fVar3;
  auVar15._0_8_ = auVar14._0_8_;
  auVar15._8_4_ = 0xbf000000;
  auVar15._12_4_ = extraout_s3;
  auVar16._4_12_ = auVar15._4_12_;
  auVar16._0_4_ = fVar3 / fVar6;
  auVar17._0_8_ = auVar16._0_8_;
  auVar17._8_4_ = ((float)UStack_64.monitor + -0.5) / auVar16._0_4_;
  auVar17._12_4_ = extraout_s3;
  UVar11 = UnityEngine.Vector3::op_Multiply
                     (auStack_b0,auVar17._8_4_ + auVar16._0_4_ * fStack_94 * 0.5,auVar17._4_12_,
                      (void *)0x0);
  a.z = extraout_s3_00;
  a.x = UVar11.y;
  a.y = UVar11.z;
  UVar11 = UnityEngine.Vector3::op_Multiply(auStack_bc,UVar11.x,a,(void *)0x0);
  b.y = (float)extraout_s4_02;
  b.x = (float)a.z;
  b.z = extraout_s5_02;
  auVar18._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_c8,UVar11,b,(void *)0x0);
  auVar18._12_4_ = extraout_s3_01;
  uStack_58 = uStack_c8;
  uStack_54 = uStack_c4;
  uStack_50 = uStack_c0;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    auVar18._0_4_ = func_0x00bbf674();
    auVar18._4_12_ = extraout_var_01;
  }
  pUVar10 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  UVar11 = UnityEngine.Vector3::op_Multiply(auStack_d4,auVar18._0_12_,auVar18._12_4_,(void *)0x0);
  b_00.y = (float)extraout_s4_03;
  b_00.x = (float)extraout_s3_02;
  b_00.z = extraout_s5_03;
  UVar11 = UnityEngine.Vector3::op_Addition(apvStack_e0,UVar11,b_00,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    auVar19._0_4_ = func_0x00bbf674();
    auVar19._4_12_ = extraout_var_02;
    UVar11 = auVar19._0_12_;
  }
  UnityEngine.Transform::LookAt(pUVar10,UVar11,apvStack_e0[0]);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  }
  pUVar4 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar20._0_12_ = UnityEngine.Transform::get_up(&UStack_ec,pUVar4);
  auVar20._12_4_ = extraout_s3_03;
  uVar23 = extraout_s4_04;
  fVar3 = extraout_s5_04;
  fVar6 = extraout_s6_01;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    auVar20._0_4_ = func_0x00bbf674();
    auVar20._4_12_ = extraout_var_03;
    uVar23 = extraout_s4_05;
    fVar3 = extraout_s5_05;
    fVar6 = extraout_s6_02;
  }
  axis.x = auVar20._12_4_;
  axis.y = (float)uVar23;
  axis.z = fVar3;
  UnityEngine.Transform::RotateAround(pUVar10,auVar20._0_12_,axis,fVar6,UStack_64.klass);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  }
  pUVar4 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar21._0_12_ = UnityEngine.Transform::get_right(&UStack_f8,pUVar4);
  auVar21._12_4_ = extraout_s3_04;
  uVar23 = extraout_s4_06;
  fVar3 = extraout_s5_06;
  fVar6 = extraout_s6_03;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    auVar21._0_4_ = func_0x00bbf674();
    auVar21._4_12_ = extraout_var_04;
    uVar23 = extraout_s4_07;
    fVar3 = extraout_s5_07;
    fVar6 = extraout_s6_04;
  }
  axis_00.x = auVar21._12_4_;
  axis_00.y = (float)uVar23;
  axis_00.z = fVar3;
  UnityEngine.Transform::RotateAround(pUVar10,auVar21._0_12_,axis_00,fVar6,UStack_64.klass);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pWVar5 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                       ((UnityEngine_GameObject *)0x0,_DAT_00e68b7c);
    func_0x00bbf674();
  }
  else {
    pWVar5 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e68b7c);
  }
  pUVar10 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_104,pUVar10);
  auVar22._0_4_ = func_0x00af8f10(&uStack_58,0);
  auVar22._4_12_ = extraout_var_05;
  UnityEngine.Vector3::op_Multiply(&pWStack_110,auVar22._0_12_,extraout_var_05._8_4_,(void *)0x0);
  if (pWVar5 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar5->mWWWManager = pWStack_110;
  pWVar5[1].klass = pvStack_10c;
  pWVar5[1].monitor = pvStack_108;
  pvVar7 = (void *)__this->shotDamage;
  if (pWVar5 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
    iVar8 = __this->slimeDamage;
    pvRam00000018 = pvVar7;
    func_0x00bbf674();
    fVar3 = __this->poisonZoneTime;
    iRam0000001c = iVar8;
    func_0x00bbf674();
    fRam00000020 = fVar3;
    func_0x00bbf674();
    pTVar9 = __this->slimeTimer;
    pvRam00000024 = in_r3;
    func_0x00bbf674();
    pvVar7 = (void *)__this->slowEffect;
    pTRam0000002c = pTVar9;
    func_0x00bbf674();
  }
  else {
    pWVar5[1].m_CachedPtr = pvVar7;
    pWVar5[1].mWWWManager = (WWWManager *)__this->slimeDamage;
    pWVar5[2].klass = (void *)__this->poisonZoneTime;
    pWVar5[2].monitor = in_r3;
    pWVar5[2].mWWWManager = (WWWManager *)__this->slimeTimer;
    pvVar7 = (void *)__this->slowEffect;
  }
  pWVar5[2].m_CachedPtr = pvVar7;
  return;
}
