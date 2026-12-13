// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__OnCoopDive (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10ae10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnCoopDive(CoopMantis *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 uVar8;
  void *pvVar9;
  uint uVar10;
  undefined4 in_s0;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float fVar11;
  undefined4 in_s1;
  undefined4 extraout_s1;
  float fVar12;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float in_s2;
  float extraout_s2;
  float fVar13;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float x;
  undefined4 extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float z;
  undefined8 in_d16;
  UnityEngine_Vector3 b;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  UnityEngine_Transform UStack_ac;
  undefined4 *puStack_9c;
  undefined8 uStack_5c;
  float fStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_44;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  UnityEngine_Transform *pUStack_20;
  undefined4 *puStack_1c;
  
  uStack_2c = 0;
  uStack_24 = 0;
  pvVar9 = __this->mTargetPoints;
  if (pvVar9 != (void *)0x0) {
    uVar10 = __this->mTargetPoint;
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
      in_s0 = extraout_s0;
      in_s1 = extraout_s1;
      in_s2 = extraout_s2;
    }
    UVar2.y = (float)in_s1;
    UVar2.x = (float)in_s0;
    UVar2.z = in_s2;
    Mantis::set_DiveTargetPos((Mantis *)__this,UVar2,*(void **)((int)pvVar9 + uVar10 * 0xc + 0x10));
    Mantis::get_DiveTargetPos((Mantis *)&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,__this);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position(&UStack_44,__this->enemyTransform);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_50,UVar2,b,(void *)0x0);
      uStack_24 = uStack_48;
      uStack_2c = uStack_50;
      UVar2 = UnityEngine.Vector3::get_normalized(UVar2,&uStack_5c);
      (__this->dir).z = fStack_54;
      (__this->dir).x = (float)(undefined4)uStack_5c;
      (__this->dir).y = (float)uStack_5c._4_4_;
      func_0x00e97d5c(UVar2.x,UVar2.y,UVar2.z,&pUStack_20,0x31,__this);
      (*(code *)*puStack_1c)(pUStack_20,1);
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  if (*(int *)(iVar7 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar7 + 0x37c) + 0xc) <= *(uint *)(iVar7 + 0x35c)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar7 + 0xc) != (void *)0x0) {
      UVar2 = UnityEngine.Transform::get_position(&UStack_ac,*(void **)(iVar7 + 0xc));
      fVar11 = UVar2.x;
      fVar12 = UVar2.y;
      fVar13 = UVar2.z;
      if (*(int *)(iVar7 + 0x37c) != 0) {
        x = extraout_s3_00;
        y = extraout_s4_00;
        z = extraout_s5_00;
        if (*(uint *)(*(int *)(iVar7 + 0x37c) + 0xc) <= *(uint *)(iVar7 + 0x35c)) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar11 = extraout_s0_00;
          fVar12 = extraout_s1_00;
          fVar13 = extraout_s2_00;
          x = extraout_s3_01;
          y = extraout_s4_01;
          z = extraout_s5_01;
        }
        uStack_b4 = 0;
        uStack_b8 = 0;
        uStack_b0 = 0;
        __this_00.y = fVar12;
        __this_00.x = fVar11;
        __this_00.z = fVar13;
        UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_b8);
        uVar6 = uStack_b0;
        uVar5 = uStack_b4;
        uVar8 = uStack_b8;
        func_0x00e97d5c(&UStack_ac.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar7);
        (*(code *)*puStack_9c)(UStack_ac.m_UnityRuntimeReferenceData.cachedPtr,uVar8,uVar5,uVar6);
        return;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  iVar7 = *(int *)(iVar7 + 0x248);
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0();
  }
  iVar7 = *(int *)(iVar7 + 8);
  fVar11 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = extraout_r0;
    return;
  }
  iVar7 = func_0x00e899f0(fVar11,extraout_s1_01);
  if (*(char *)(iVar7 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar7 = *(int *)(iVar7 + 8);
    if (iVar7 == 0) {
      iVar7 = func_0x00e899f0();
      if (*(int *)(iVar7 + 8) != 0) {
        return;
      }
      iVar7 = func_0x00e899f0(0);
      if (*(char *)(iVar7 + 0xc) == '\0') {
        return;
      }
      fVar11 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar7 = *(int *)(iVar7 + 8);
      if (iVar7 != 0) {
        in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
        fVar11 = *(float *)(iVar7 + 8);
      }
      uVar1 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_03,fVar11),2,0x20);
      if (iVar7 != 0) {
        return;
      }
      iVar7 = func_0x00e899f0((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
      if (cRam0141dc80 == '\0') {
        uVar8 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar8;
        uVar8 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar8;
        cRam0141dc80 = '\x01';
      }
      puVar4 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar7 + 0x10) = 1;
      *(undefined1 *)(iVar7 + 0x11) = 1;
      *(undefined4 *)(iVar7 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar7 + 0x18) = 1;
      *(undefined1 *)(iVar7 + 0x19) = 1;
      *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
      puVar3 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)puVar4;
      *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)puVar3;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar7);
      return;
    }
    uVar1 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44(extraout_s1_02,*(undefined4 *)(iVar7 + 8)),2,0x20);
    if (*(float *)(iVar7 + 0xc) < (float)uVar1) {
      return;
    }
  }
  return;
}
