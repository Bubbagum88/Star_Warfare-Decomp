// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spider__StartJump (Spider_o* __this, const MethodInfo* method);
// RVA 0x134618

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::StartJump(Spider *__this,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  float extraout_r0;
  undefined4 uVar4;
  UnityEngine_Collider *pUVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_r0_00;
  UnityEngine_Object *x;
  undefined4 unaff_r8;
  float fVar9;
  undefined4 extraout_s0;
  float fVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar11;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float d;
  float extraout_s3_00;
  float d_00;
  float d_01;
  float d_02;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined8 unaff_d9;
  float fVar13;
  undefined8 uVar14;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 a_02;
  undefined1 auStack_194 [4];
  float fStack_190;
  undefined1 auStack_188 [12];
  undefined8 uStack_17c;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined1 auStack_124 [12];
  undefined1 auStack_118 [12];
  undefined1 auStack_10c [12];
  void *apvStack_100 [3];
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  undefined8 uStack_b8;
  float fStack_b0;
  undefined1 auStack_ac [12];
  undefined1 auStack_a0 [12];
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [12];
  ulonglong uStack_7c;
  undefined4 uStack_74;
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [4];
  float fStack_54;
  ulonglong uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  
  uStack_4c = 0;
  uStack_44 = 0;
  uVar12 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->jumpVerticalSpeed);
  UVar1 = UnityEngine.Physics::get_gravity(auStack_58,(void *)0x0);
  fVar9 = UVar1.x;
  fVar10 = UVar1.y;
  fVar11 = UVar1.z;
  if (__this->target != (UnityEngine_Transform *)0x0) {
    unaff_r8 = 0;
    fVar13 = __this->jumpGravity;
    UVar1 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_70 + 0xc),__this->target);
    fVar9 = UVar1.x;
    fVar10 = UVar1.y;
    fVar11 = UVar1.z;
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      uVar12 = FloatVectorNeg(uVar12,2,2);
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_70,__this->enemyTransform);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_7c,UVar1,b,(void *)0x0);
      uStack_44 = uStack_74;
      uStack_4c = uStack_7c & 0xffffffff;
      fVar9 = UnityEngine.Vector3::get_magnitude(UVar1,&uStack_4c);
      UVar1.y = (float)extraout_s1;
      UVar1.x = fVar9;
      UVar1.z = extraout_s2;
      UVar1 = UnityEngine.Vector3::get_normalized(UVar1,auStack_88);
      a_01.y = extraout_r0;
      a_01.x = extraout_r0 / (((float)uVar12 / fStack_54) / fVar13);
      a_01.z = UVar1.z;
      UnityEngine.Vector3::op_Multiply(auStack_94,a_01,d,(void *)0x0);
      UVar1 = UnityEngine.Vector3::get_up(auStack_a0,(void *)0x0);
      a_02.z = extraout_s3_00;
      a_02.x = UVar1.y;
      a_02.y = UVar1.z;
      UVar1 = UnityEngine.Vector3::op_Multiply(auStack_ac,UVar1.x,a_02,(void *)0x0);
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)a_02.z;
      b_00.z = extraout_s5_00;
      UVar1 = UnityEngine.Vector3::op_Addition(&uStack_b8,UVar1,b_00,(void *)0x0);
      (__this->jumpSpeed).z = fStack_b0;
      (__this->jumpSpeed).x = (float)(undefined4)uStack_b8;
      (__this->jumpSpeed).y = (float)uStack_b8._4_4_;
      func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&uStack_40,0x33,__this);
      (*(code *)*puStack_3c)(uStack_40,0);
      return;
    }
  }
  uVar14 = func_0x00e899f0(fVar9,fVar10,fVar11);
  uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar6 = (int)uVar14;
  uStack_f4 = uVar12;
  uStack_ec = unaff_r8;
  if (cRam0141d414 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar4;
    cRam0141d414 = '\x01';
  }
  if (*(UnityEngine_GameObject **)(iVar6 + 8) == (UnityEngine_GameObject *)0x0) {
LAB_0013889e:
    iVar6 = func_0x00e899f0();
    uStack_170 = uVar12;
    if (cRam0141d418 == '\0') {
      uVar7 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
      cRam0141d418 = '\x01';
    }
    UVar1 = UnityEngine.Vector3::get_zero(&uStack_17c,(void *)0x0);
    *(undefined4 *)(iVar6 + 0x2a8) = uStack_174;
    *(undefined8 *)(iVar6 + 0x2a0) = uStack_17c;
    if (*(void **)(iVar6 + 0xc) == (void *)0x0) {
      func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
      return;
    }
    UVar1 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_188,*(void **)(iVar6 + 0xc));
    puVar2 = PTR_DAT_0127cb44;
    uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar8 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c(UVar1.x,UVar1.y,UVar1.z);
      iVar8 = *(int *)puVar2;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x4c);
    UVar1 = UnityEngine.Physics::get_gravity(auStack_194,(void *)0x0);
    uVar12 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar4),0,0,0,0x20);
    fVar9 = *(float *)(iVar6 + 0x344);
    uVar12 = FloatVectorSub(CONCAT44(uVar7,auStack_188._4_4_),uVar12,2,0x20);
    uVar12 = FloatVectorAdd(uVar12,CONCAT44(UVar1.y,0xbdcccccd),2);
    uVar12 = FloatVectorAdd(uVar12,uVar12,2);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar12 = FloatVectorAdd(CONCAT44(uVar7,SQRT(((float)uVar12 / fStack_190) / fVar9)),
                            CONCAT44(extraout_r0_00,extraout_r0_00),2);
    uVar12 = FloatVectorAdd(uVar12,CONCAT44(extraout_s1_01,0xbe851eb8),2);
    *(int *)(iVar6 + 0x374) = (int)uVar12;
    return;
  }
  uVar12 = CONCAT44(uVar7,uVar7);
  pUVar5 = UnityEngine.GameObject::get_collider(*(UnityEngine_GameObject **)(iVar6 + 8),(void *)0x0)
  ;
  x = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Collider *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127ca48)) {
    x = (UnityEngine_Object *)pUVar5;
  }
  bVar3 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    a.y = (float)extraout_s1_00;
    a.x = (float)extraout_s0;
    a.z = extraout_s2_00;
    UVar1 = UnityEngine.Vector3::op_Multiply(apvStack_100,a,d_00,(void *)0x0);
    if (x == (UnityEngine_Object *)0x0) goto LAB_0013889e;
    UnityEngine.CharacterController::Move
              ((UnityEngine_CharacterController *)x,UVar1,apvStack_100[0]);
  }
  UVar1 = UnityEngine.Physics::get_gravity(auStack_10c,(void *)0x0);
  a_00.y = UVar1.y;
  a_00.x = (float)*(undefined4 *)(iVar6 + 0x33c);
  a_00.z = UVar1.z;
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_118,a_00,d_01,(void *)0x0);
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_124,UVar1,d_02,(void *)0x0);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_01;
  b_01.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_130,UVar1,b_01,(void *)0x0);
  *(undefined4 *)(iVar6 + 0x2a8) = uStack_128;
  *(undefined8 *)(iVar6 + 0x2a0) = uStack_130;
  return;
}
