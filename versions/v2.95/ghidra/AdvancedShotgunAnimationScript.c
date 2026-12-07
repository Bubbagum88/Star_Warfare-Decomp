// AdvancedShotgunAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AdvancedShotgunAnimationScript___ctor (AdvancedShotgunAnimationScript_o* __this, const MethodInfo* method);
// RVA 0xa8a00

void AdvancedShotgunAnimationScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141c8e8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141c8e8 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void AdvancedShotgunAnimationScript__Start (AdvancedShotgunAnimationScript_o* __this, const MethodInfo* method);
// RVA 0xa8a58

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */

float AdvancedShotgunAnimationScript::Start(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  iVar7 = *(int *)(iVar3 + 8);
  uVar5 = UnityEngine.Time::get_time(0,0,0,0);
  iVar8 = 0;
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = uVar5;
    iVar8 = *(int *)(iVar3 + 8);
  }
  if (iVar7 != 0 && iVar8 != 0) {
    *(undefined4 *)(iVar8 + 0xc) = 0x3f000000;
    *(undefined1 *)(iVar3 + 0xc) = 1;
    return 1.4013e-45;
  }
  iVar3 = func_0x00e899f0();
  iVar3 = *(int *)(iVar3 + 8);
  fVar4 = (float)UnityEngine.Time::get_time(0,0);
  if (iVar3 != 0) {
    *(float *)(iVar3 + 8) = fVar4;
    return fVar4;
  }
  iVar3 = func_0x00e899f0();
  if (*(char *)(iVar3 + 0xc) != '\0') {
    uVar5 = UnityEngine.Time::get_time(0,0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return *(float *)(*(int *)(iVar3 + 8) + 0xc);
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return 0.0;
      }
      uVar6 = UnityEngine.Time::get_time(0,0);
      iVar3 = *(int *)(iVar3 + 8);
      uVar5 = extraout_s0;
      if (iVar3 != 0) {
        in_d16 = CONCAT44(uVar6,uVar6);
        uVar5 = *(undefined4 *)(iVar3 + 8);
      }
      uVar9 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar5),2,0x20);
      if (iVar3 != 0) {
        fVar4 = *(float *)(iVar3 + 0xc);
        if ((float)uVar9 < *(float *)(iVar3 + 0xc)) {
          fVar4 = (float)uVar9;
        }
        return fVar4;
      }
      iVar3 = func_0x00e899f0(uVar6);
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar3 + 0x10) = 1;
      *(undefined1 *)(iVar3 + 0x11) = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 0x19) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar4 = (float)(*pcRam014249f4)(iVar3);
      return fVar4;
    }
    uVar9 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,
                           0x20);
    if (*(float *)(iVar3 + 0xc) < (float)uVar9) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// void AdvancedShotgunAnimationScript__Update (AdvancedShotgunAnimationScript_o* __this, const MethodInfo* method);
// RVA 0xa8a78

float AdvancedShotgunAnimationScript::Update(int param_1,undefined *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  undefined *extraout_r1;
  int iVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined8 uVar7;
  
  if (cRam0141c8ec == '\0') {
    uVar3 = func_0x00e8f1d0(0x199);
    param_2 = PTR_DAT_0127d528;
    *(undefined4 *)PTR_DAT_0127d528 = uVar3;
    cRam0141c8ec = '\x01';
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    fVar4 = (float)Timer::Ready(*(int *)(param_1 + 0x10),0);
    if (fVar4 != 1.4013e-45) {
      return fVar4;
    }
    uVar7 = UnityEngine.Component::get_animation(param_1,0);
    puVar1 = PTR_DAT_0127d528;
    param_2 = (undefined *)((ulonglong)uVar7 >> 0x20);
    if (((int)uVar7 != 0) &&
       (uVar7 = UnityEngine.Animation::get_Item((int)uVar7,*(undefined4 *)PTR_DAT_0127d528,0),
       param_2 = (undefined *)((ulonglong)uVar7 >> 0x20), (int)uVar7 != 0)) {
      UnityEngine.AnimationState::set_wrapMode((int)uVar7,1,0);
      uVar7 = UnityEngine.Component::get_animation(param_1,0);
      param_2 = (undefined *)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 != 0) {
        UnityEngine.Animation::Play((int)uVar7,*(undefined4 *)puVar1,0);
        param_2 = extraout_r1;
        if (*(int *)(param_1 + 0x10) != 0) {
          iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 8);
          fVar4 = (float)UnityEngine.Time::get_time(0,0);
          if (iVar6 != 0) {
            *(float *)(iVar6 + 8) = fVar4;
            return fVar4;
          }
          iVar6 = func_0x00e899f0();
          if (*(char *)(iVar6 + 0xc) != '\0') {
            uVar3 = UnityEngine.Time::get_time(0,0);
            iVar6 = *(int *)(iVar6 + 8);
            if (iVar6 == 0) {
              iVar6 = func_0x00e899f0();
              if (*(int *)(iVar6 + 8) != 0) {
                return *(float *)(*(int *)(iVar6 + 8) + 0xc);
              }
              iVar6 = func_0x00e899f0(0);
              if (*(char *)(iVar6 + 0xc) == '\0') {
                return 0.0;
              }
              uVar5 = UnityEngine.Time::get_time(0,0);
              iVar6 = *(int *)(iVar6 + 8);
              uVar3 = extraout_s0;
              if (iVar6 != 0) {
                in_d16 = CONCAT44(uVar5,uVar5);
                uVar3 = *(undefined4 *)(iVar6 + 8);
              }
              uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar3),2,0x20);
              if (iVar6 != 0) {
                fVar4 = *(float *)(iVar6 + 0xc);
                if ((float)uVar7 < *(float *)(iVar6 + 0xc)) {
                  fVar4 = (float)uVar7;
                }
                return fVar4;
              }
              iVar6 = func_0x00e899f0(uVar5);
              if (cRam0141dc80 == '\0') {
                uVar3 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar3;
                uVar3 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar6 + 0x10) = 1;
              *(undefined1 *)(iVar6 + 0x11) = 1;
              *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar6 + 0x18) = 1;
              *(undefined1 *)(iVar6 + 0x19) = 1;
              *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              fVar4 = (float)(*pcRam014249f4)(iVar6);
              return fVar4;
            }
            uVar7 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                                   CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 8)),2,0x20);
            if (*(float *)(iVar6 + 0xc) < (float)uVar7) {
              return 1.4013e-45;
            }
          }
          return 0.0;
        }
      }
    }
  }
  fVar4 = (float)func_0x00e899f0(0,param_2);
  if (cRam0141cc3c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xda,0);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)((int)fVar4 + 0x50) = 1;
  *(undefined4 *)((int)fVar4 + 0xa4) = 5;
  uVar3 = func_0x00e919f4(uVar3);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)((int)fVar4 + 0xd0) = uVar3;
  *(undefined1 *)((int)fVar4 + 0xd4) = 1;
  return fVar4;
}



