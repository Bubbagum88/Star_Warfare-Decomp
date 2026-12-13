// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__LookAtTargetPoint (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10aed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::LookAtTargetPoint(CoopMantis *__this,void *method)

{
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
  float extraout_s0;
  float fVar9;
  float fVar10;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar11;
  float extraout_s2;
  float extraout_s3;
  float extraout_s3_00;
  float x;
  float extraout_s4;
  float extraout_s4_00;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  undefined8 in_d16;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  if (__this->mTargetPoints != (void *)0x0) {
    if (*(uint *)((int)__this->mTargetPoints + 0xc) <= (uint)__this->mTargetPoint) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position(&UStack_3c,__this->enemyTransform);
      fVar9 = UVar2.x;
      fVar10 = UVar2.y;
      fVar11 = UVar2.z;
      if (__this->mTargetPoints != (void *)0x0) {
        x = extraout_s3;
        y = extraout_s4;
        z = extraout_s5;
        if (*(uint *)((int)__this->mTargetPoints + 0xc) <= (uint)__this->mTargetPoint) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar9 = extraout_s0;
          fVar10 = extraout_s1;
          fVar11 = extraout_s2;
          x = extraout_s3_00;
          y = extraout_s4_00;
          z = extraout_s5_00;
        }
        uStack_44 = 0;
        uStack_48 = 0;
        uStack_40 = 0;
        UVar2.y = fVar10;
        UVar2.x = fVar9;
        UVar2.z = fVar11;
        UnityEngine.Vector3::_ctor(UVar2,x,y,z,&uStack_48);
        uVar6 = uStack_40;
        uVar5 = uStack_44;
        uVar8 = uStack_48;
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x16,__this);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar8,uVar5,uVar6);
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
  fVar9 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = extraout_r0;
    return;
  }
  iVar7 = func_0x00e899f0(fVar9,extraout_s1_00);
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
      fVar9 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar7 = *(int *)(iVar7 + 8);
      if (iVar7 != 0) {
        in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
        fVar9 = *(float *)(iVar7 + 8);
      }
      uVar1 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_02,fVar9),2,0x20);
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
                           CONCAT44(extraout_s1_01,*(undefined4 *)(iVar7 + 8)),2,0x20);
    if (*(float *)(iVar7 + 0xc) < (float)uVar1) {
      return;
    }
  }
  return;
}
