// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ThirdPersonCameraScript__LateUpdate (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64f50

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::LateUpdate(ThirdPersonCameraScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  float extraout_r0;
  int iVar4;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  UnityEngine_Transform *pUVar5;
  undefined1 auVar6 [12];
  UnityEngine_Vector3 UVar7;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  UnityEngine_Quaternion UVar20;
  undefined1 extraout_var_02 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float t;
  undefined8 uVar23;
  undefined8 uVar24;
  void *apvStack_84 [3];
  undefined1 auStack_78 [20];
  float fStack_64;
  void *apvStack_60 [4];
  void *apvStack_50 [4];
  
  if (cRam0141c47c == '\0') {
    uVar3 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar3;
    uVar3 = func_0x00e8f1d0(0x12d);
    *(undefined4 *)PTR_DAT_0127cf74 = uVar3;
    uVar3 = func_0x00e8f1d0(0x12e);
    *(undefined4 *)PTR_DAT_0127cf78 = uVar3;
    cRam0141c47c = '\x01';
  }
  if ((__this->started == false) ||
     (bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                         (void *)0x0), bVar2)) {
    return;
  }
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  __this->deltaTime = extraout_r0;
  iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar4 == 8) ||
     (iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar4 == 0xb)) {
    uVar23 = 0;
    uVar24 = 0;
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cf74,(void *)0x0);
    puVar1 = PTR_DAT_0127cf78;
    uVar23 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x41f0000041f00000,2,0x20);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar24 = FloatVectorMult(uVar23,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)puVar1,(void *)0x0);
    uVar23 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x41f0000041f00000,2,0x20);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar8._4_12_ = extraout_var;
    auVar8._0_4_ = 0x3cf5c28f;
    uVar23 = FloatVectorMult(uVar23,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
    uVar24 = FloatVectorMult(uVar24,auVar8._0_8_,2,0x20);
    uVar23 = FloatVectorMult(uVar23,auVar8._0_8_,2,0x20);
  }
  UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0);
  auVar9._8_8_ = extraout_var_00._4_8_;
  auVar9._0_8_ = CONCAT44(extraout_r0_04,extraout_r0_04);
  auVar6 = auVar9._4_12_;
  if (extraout_r0_04 != 0.0) {
    auVar10._12_4_ = extraout_var_00._8_4_;
    auVar10._8_4_ = __this->cameraSwingSpeed;
    auVar10._0_8_ = auVar9._0_8_;
    auVar11._4_12_ = auVar10._4_12_;
    auVar11._0_4_ = __this->angelH;
    auVar12._8_8_ = auVar10._8_8_;
    uVar24 = FloatVectorMult(uVar24,auVar12._8_8_,2,0x20);
    auVar12._0_8_ = FloatVectorAdd(auVar11._0_8_,uVar24,2);
    uVar23 = FloatVectorMult(uVar23,auVar12._8_8_,2,0x20);
    __this->angelH = (float)auVar12._0_8_;
    auVar13._4_12_ = auVar12._4_12_;
    auVar13._0_4_ = __this->angelV;
    auVar14._0_8_ = FloatVectorAdd(auVar13._0_8_,uVar23,2);
    __this->angelV = (float)auVar14._0_8_;
    auVar14._8_8_ = auVar12._8_8_;
    auVar6 = auVar14._4_12_;
  }
  if (__this->isAngelVFixed == false) {
    auVar17._0_4_ = __this->angelV;
    auVar17._4_12_ = auVar6;
    auVar6 = auVar17._0_12_;
  }
  else {
    auVar15._0_4_ = __this->fixedAngelV;
    auVar15._4_12_ = auVar6;
    __this->angelV = auVar15._0_4_;
    auVar16._0_8_ = auVar15._0_8_;
    auVar16._8_8_ = auVar6._4_8_;
    auVar6 = auVar16._0_12_;
  }
  UnityEngine.Mathf::Clamp((void *)0x0,auVar6._0_4_,auVar6._4_4_,auVar6._8_4_,(void *)auVar6._0_4_);
  auVar18._0_8_ = extraout_var_01._0_8_ << 0x20;
  __this->angelV = extraout_r0_05;
  auVar18._12_4_ = extraout_var_01._8_4_;
  auVar18._8_4_ = __this->drx;
  auVar19._4_12_ = auVar18._4_12_;
  auVar19._0_4_ = __this->angelH;
  uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),auVar18._8_8_,2);
  pUVar5 = __this->cameraTransform;
  uVar23 = FloatVectorAdd(auVar19._0_8_,CONCAT44(extraout_s5,__this->dry),2);
  UVar20 = UnityEngine.Quaternion::Euler
                     (apvStack_50,(float)uVar23,(float)((ulonglong)uVar23 >> 0x20),(float)uVar24,
                      (void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_rotation(pUVar5,UVar20,apvStack_50[0]);
    pUVar5 = __this->target;
    UVar20 = UnityEngine.Quaternion::Euler(apvStack_60,UVar20.x,UVar20.y,UVar20.z,(void *)0x0);
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_rotation(pUVar5,UVar20,apvStack_60[0]);
      if (__this->target != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::TransformPoint
                  ((UnityEngine_Transform *)(auStack_78 + 0xc),UVar20._0_12_,__this->target);
        (__this->moveTo).z = fStack_64;
        (__this->moveTo).x = (float)auStack_78._12_4_;
        (__this->moveTo).y = (float)auStack_78._16_4_;
        pUVar5 = __this->cameraTransform;
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_78,pUVar5);
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          auVar21._4_12_ = extraout_var_02;
          auVar21._0_4_ = 0x42c80000;
          auVar22._8_8_ = extraout_var_02._4_8_;
          auVar22._0_8_ =
               FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),auVar21._0_8_,2,0x20);
          UVar7.x = extraout_var_02._8_4_;
          UVar7.y = (float)extraout_s4;
          UVar7.z = extraout_s5_00;
          UVar7 = UnityEngine.Vector3::Lerp(apvStack_84,auVar22._0_12_,UVar7,t,(void *)0x0);
          UnityEngine.Transform::set_position(pUVar5,UVar7,apvStack_84[0]);
          iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar4 == 8) {
            __this->deltaTime = 0.0;
            return;
          }
          iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar4 == 0xb) {
            __this->deltaTime = 0.0;
            return;
          }
          return;
        }
      }
    }
  }
  uVar23 = func_0x00e899f0();
  *extraout_r2 = uVar23;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(void ***)(extraout_r2 + 2) = apvStack_50 + 0x12;
  return;
}
