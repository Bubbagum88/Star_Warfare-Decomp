// MantisDefentScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MantisDefentScript__Update (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x129348

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisDefentScript::Update(MantisDefentScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 extraout_r0;
  FadeInAlphaAnimationScript *__this_00;
  float extraout_r0_00;
  int iVar4;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  TimerInfo *pTVar8;
  uint uVar9;
  float fVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar11;
  
  if (__this->display == false) {
    return;
  }
  if (__this->showDefentTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->showDefentTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    iVar4 = 4;
    do {
      pvVar7 = __this->defentOnebyOneScript;
      if (pvVar7 == (void *)0x0) goto LAB_0012d408;
      uVar9 = iVar4 - 4;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar6 = *(int *)((int)pvVar7 + iVar4 * 4);
      if (iVar6 != 0) {
        in_d16 = CONCAT44(extraout_r0,extraout_r0);
        in_d18 = CONCAT44(uVar9,uVar9);
      }
      uVar11 = FixedToFP(in_d18,0,0,0,0x20);
      in_d18 = FloatVectorMult(uVar11,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3d4ccccd),2,0x20
                              );
      uVar11 = FloatVectorAdd(in_d18,in_d16,2);
      *(int *)(iVar6 + 0x14) = (int)uVar11;
      pvVar7 = __this->defentScript;
      if (pvVar7 == (void *)0x0) goto LAB_0012d408;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(FadeInAlphaAnimationScript **)((int)pvVar7 + iVar4 * 4);
      if (__this_00 == (FadeInAlphaAnimationScript *)0x0) goto LAB_0012d408;
      FadeInAlphaAnimationScript::FadeIn(__this_00,(void *)0x0);
      iVar6 = iVar4 + -3;
      iVar4 = iVar4 + 1;
    } while (iVar6 < 3);
    if (__this->showDefentTimer != (Timer *)0x0) {
      pTVar8 = __this->showDefentTimer->info;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (pTVar8 != (TimerInfo *)0x0) {
        pTVar8->lastDoTime = extraout_r0_00;
        return;
      }
      iVar4 = func_0x00e899f0();
      if (*(char *)(iVar4 + 0xc) != '\0') {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 == 0) {
          iVar4 = func_0x00e899f0();
          if (*(int *)(iVar4 + 8) != 0) {
            return;
          }
          iVar4 = func_0x00e899f0(0);
          if (*(char *)(iVar4 + 0xc) == '\0') {
            return;
          }
          fVar10 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 != 0) {
            in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
            fVar10 = *(float *)(iVar4 + 8);
          }
          FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar10),2,0x20);
          if (iVar4 != 0) {
            return;
          }
          iVar4 = func_0x00e899f0();
          if (cRam0141dc80 == '\0') {
            uVar5 = func_0x00e8f1d0(0x3d9);
            *(undefined4 *)PTR_DAT_0127e770 = uVar5;
            uVar5 = func_0x00e8f1d0(0x130);
            *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
            cRam0141dc80 = '\x01';
          }
          puVar2 = PTR_DAT_0127e770;
          *(undefined1 *)(iVar4 + 0x10) = 1;
          *(undefined1 *)(iVar4 + 0x11) = 1;
          *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
          *(undefined1 *)(iVar4 + 0x18) = 1;
          *(undefined1 *)(iVar4 + 0x19) = 1;
          *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
          puVar1 = PTR_DAT_0127cf80;
          *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
          *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar4);
          return;
        }
        uVar11 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20);
        if (*(float *)(iVar4 + 0xc) < (float)uVar11) {
          return;
        }
      }
      return;
    }
  }
LAB_0012d408:
  func_0x00e899f0();
  return;
}
