// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool LocalPlayer__StartWaitRebirth (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f7d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LocalPlayer::StartWaitRebirth(LocalPlayer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  void *pvVar4;
  int iVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  ulonglong extraout_d0;
  ulonglong uVar10;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (__this->userState != (UserState *)0x0) {
    pvVar4 = UserState::GetBagPosition(__this->userState,(void *)0x0);
    if (pvVar4 == (void *)0x0) goto LAB_0007383a;
    uVar7 = 0;
    uVar10 = extraout_d0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar7) {
        return false;
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar7) {
        func_0x00e89b48();
        uVar8 = func_0x00e89944();
        uVar10 = (ulonglong)uVar8;
      }
      if (*(int *)((int)pvVar4 + uVar7 * 4 + 0x10) - 0x57U < 2) break;
      uVar7 = uVar7 + 1;
    }
    if (__this->rebirthTimer != (Timer *)0x0) {
      Timer::SetTimer(__this->rebirthTimer,(float)uVar10,false,(void *)0x0);
      return true;
    }
  }
  func_0x00e899f0();
LAB_0007383a:
  iVar5 = func_0x00e899f0();
  iVar5 = *(int *)(iVar5 + 0xd4);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  if (*(char *)(iVar5 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar5 = *(int *)(iVar5 + 8);
    if (iVar5 == 0) {
      iVar5 = func_0x00e899f0();
      if (*(int *)(iVar5 + 8) != 0) {
        return SUB41(*(undefined4 *)(*(int *)(iVar5 + 8) + 0xc),0);
      }
      iVar5 = func_0x00e899f0();
      if (*(char *)(iVar5 + 0xc) == '\0') {
        return false;
      }
      fVar9 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar9 = *(float *)(iVar5 + 8);
      }
      uVar11 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar9),2,0x20);
      if (iVar5 != 0) {
        fVar9 = *(float *)(iVar5 + 0xc);
        if ((float)uVar11 < *(float *)(iVar5 + 0xc)) {
          fVar9 = (float)uVar11;
        }
        return SUB41(fVar9,0);
      }
      iVar5 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar6 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar6;
        uVar6 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar5 + 0x10) = 1;
      *(undefined1 *)(iVar5 + 0x11) = 1;
      *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar5 + 0x18) = 1;
      *(undefined1 *)(iVar5 + 0x19) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*pcRam014249f4)(iVar5);
      return (bool)uVar3;
    }
    uVar11 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                            CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 8)),2,0x20);
    if (*(float *)(iVar5 + 0xc) < (float)uVar11) {
      return true;
    }
  }
  return false;
}
