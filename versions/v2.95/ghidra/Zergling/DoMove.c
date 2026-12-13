// Zergling - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Zergling__DoMove (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1496ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::DoMove(Zergling *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Collider *pUVar4;
  Enemy *__this_00;
  int iVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r1;
  float unaff_r4;
  UnityEngine_Object *pUVar6;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  UnityEngine_Transform *__this_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  undefined1 in_register_00000304 [12];
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion lhs;
  UnityEngine_Quaternion UVar13;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar15 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 extraout_d3;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 toDirection;
  void *apvStack_e8 [3];
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  float fStack_d0;
  void *pvStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  void *pvStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  void *pvStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  void *apvStack_a4 [3];
  undefined4 uStack_98;
  undefined1 auStack_94 [8];
  float fStack_8c;
  void *pvStack_88;
  undefined1 auStack_84 [8];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  void *apvStack_6c [3];
  undefined1 auStack_60 [8];
  float fStack_58;
  undefined4 uStack_54;
  void *pvStack_50;
  float fStack_4c;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141d694 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    cRam0141d694 = '\x01';
    in_register_00000304 = extraout_var;
  }
  fVar7 = 3.5602454e-38;
  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar4 = UnityEngine.GameObject::get_collider(__this->enemyObject,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar4 != (UnityEngine_Collider *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127ca48)) {
      pUVar6 = (UnityEngine_Object *)pUVar4;
    }
    unaff_r8 = 0;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      auVar9._0_4_ = __this->runSpeed;
      auVar9._4_12_ = in_register_00000304;
      fStack_c0 = (__this->dir).z;
      pvStack_b8 = (void *)0x0;
      auVar10._0_8_ = auVar9._0_8_;
      auVar10._8_8_ = in_register_00000304._4_8_;
      pvStack_bc = (void *)auVar9._0_4_;
      UnityEngine.Vector3::op_Multiply
                (auStack_3c,auVar10._0_12_,in_register_00000304._8_4_,(void *)0x0);
      UVar8 = UnityEngine.Vector3::get_down(auStack_48,(void *)0x0);
      fStack_c0 = (float)uStack_40;
      pvStack_bc = (void *)0x41200000;
      pvStack_b8 = (void *)0x0;
      UVar8 = UnityEngine.Vector3::op_Multiply(&uStack_54,UVar8,d,(void *)0x0);
      fStack_c0 = (float)uStack_34;
      pvStack_bc = (void *)uStack_54;
      pvStack_b8 = pvStack_50;
      fStack_b4 = fStack_4c;
      pvStack_b0 = (void *)0x0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      auVar11._0_12_ = UnityEngine.Vector3::op_Addition(auStack_60,UVar8,b,(void *)0x0);
      auVar11._12_4_ = d_00;
      pvStack_b8 = (void *)0x0;
      fStack_c0 = fStack_58;
      auVar12._0_8_ = auVar11._0_8_;
      auVar12._8_8_ = auVar11._8_8_;
      pvStack_bc = method;
      UVar8 = UnityEngine.Vector3::op_Multiply(apvStack_6c,auVar12._0_12_,d_00,(void *)0x0);
      unaff_r10 = 0;
      fVar7 = fStack_4c;
      method = pvStack_50;
      if (pUVar6 == (UnityEngine_Object *)0x0) goto LAB_0014d894;
      fStack_c0 = 0.0;
      UnityEngine.CharacterController::Move
                ((UnityEngine_CharacterController *)pUVar6,UVar8,apvStack_6c[0]);
    }
    func_0x00e97d5c(&uStack_30,0x26,__this);
    (*(code *)*uStack_2c)(&uStack_78,uStack_30);
    UVar8 = UnityEngine.Vector3::get_up(auStack_84,(void *)0x0);
    fStack_c0 = (float)uStack_7c;
    pvStack_bc = (void *)uStack_78;
    pvStack_b8 = (void *)uStack_74;
    fStack_b4 = (float)uStack_70;
    pvStack_b0 = (void *)0x0;
    toDirection.y = (float)extraout_s4_00;
    toDirection.x = (float)extraout_s3_00;
    toDirection.z = extraout_s5_00;
    lhs = UnityEngine.Quaternion::FromToRotation(auStack_94,UVar8,toDirection,(void *)0x0);
    __this_01 = __this->enemyTransform;
    pvStack_b8 = (void *)(__this->enemyRotation).x;
    fStack_b4 = (__this->enemyRotation).y;
    method = (void *)(__this->enemyRotation).z;
    unaff_r4 = (__this->enemyRotation).w;
    fStack_c0 = fStack_8c;
    pvStack_bc = pvStack_88;
    uStack_a8 = 0;
    UVar13.y = (float)toDirection.z;
    UVar13.x = (float)toDirection.y;
    UVar13.z = (float)(int)extraout_d3;
    UVar13.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
    pvStack_b0 = method;
    fStack_ac = unaff_r4;
    UVar13 = UnityEngine.Quaternion::op_Multiply(apvStack_a4,lhs,UVar13,(void *)0x0);
    unaff_r10 = 0;
    fVar7 = fStack_8c;
    if (__this_01 != (UnityEngine_Transform *)0x0) {
      fStack_c0 = (float)uStack_98;
      pvStack_bc = (void *)0x0;
      UnityEngine.Transform::set_rotation(__this_01,UVar13,apvStack_a4[0]);
      return;
    }
  }
LAB_0014d894:
  __this_00 = (Enemy *)func_0x00e899f0();
  auVar15._4_12_ = extraout_var_00;
  auVar15._0_4_ = extraout_s0;
  uStack_c4 = 0x14d899;
  uStack_dc = unaff_r8;
  uStack_d8 = unaff_r10;
  fStack_d4 = unaff_r4;
  fStack_d0 = fVar7;
  pvStack_cc = method;
  puStack_c8 = auStack_3c + 0x34;
  if (cRam0141d69c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    auVar15._4_12_ = extraout_var_01;
    auVar15._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d69c = '\x01';
  }
  if (__this_00->enemyObject == (UnityEngine_GameObject *)0x0) {
LAB_0014d9ec:
    iVar5 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar16._0_4_ = *(undefined4 *)(iVar5 + 0x208);
    auVar16._4_12_ = extraout_var_04;
    FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar16._0_8_,2,0x20);
    return;
  }
  pUVar4 = UnityEngine.GameObject::get_collider(__this_00->enemyObject,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  pUVar6 = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Collider *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127ca48)) {
    pUVar6 = (UnityEngine_Object *)pUVar4;
  }
  iVar5 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    auVar15._0_4_ = func_0x00e97f1c();
    auVar15._4_12_ = extraout_var_02;
    iVar5 = *(int *)puVar1;
  }
  bVar2 = Enemy::AnimationPlayed
                    (__this_00,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x84),auVar15._0_4_,
                     (void *)0x3e4ccccd);
  if (bVar2) {
    iVar5 = *(int *)puVar1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      auVar15._0_4_ = func_0x00e97f1c();
      auVar15._4_12_ = extraout_var_03;
      iVar5 = *(int *)puVar1;
    }
    bVar2 = Enemy::AnimationPlayed
                      (__this_00,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x84),auVar15._0_4_,
                       (void *)0x3f28f5c3);
    if ((!bVar2) &&
       (bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0), bVar2)) {
      auVar14._8_8_ = auVar15._8_8_;
      auVar14._4_4_ = extraout_r1;
      auVar14._0_4_ = extraout_r1;
      auVar15._0_12_ =
           UnityEngine.Vector3::op_Multiply(apvStack_e8,auVar14._0_12_,auVar15._12_4_,(void *)0x0);
      auVar15._12_4_ = extraout_s3_01;
      if (pUVar6 == (UnityEngine_Object *)0x0) goto LAB_0014d9ec;
      UnityEngine.CharacterController::Move
                ((UnityEngine_CharacterController *)pUVar6,auVar15._0_12_,apvStack_e8[0]);
    }
  }
  fVar7 = auVar15._0_4_;
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    fVar7 = (float)func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  Enemy::AnimationPlayed
            (__this_00,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x84),fVar7,(void *)0x3f800000);
  return;
}
