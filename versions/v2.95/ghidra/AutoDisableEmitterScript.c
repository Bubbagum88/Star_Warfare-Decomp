// AutoDisableEmitterScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AutoDisableEmitterScript___ctor (AutoDisableEmitterScript_o* __this, const MethodInfo* method);
// RVA 0x1bf270

void AutoDisableEmitterScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141e23c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e23c = '\x01';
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



// void AutoDisableEmitterScript__Start (AutoDisableEmitterScript_o* __this, const MethodInfo* method);
// RVA 0x1bf2c8

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */

float AutoDisableEmitterScript::Start(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  iVar6 = *(int *)(param_1 + 0x10);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  iVar7 = *(int *)(iVar6 + 8);
  uVar4 = UnityEngine.Time::get_time(0,0,0,0);
  iVar8 = 0;
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = uVar4;
    iVar8 = *(int *)(iVar6 + 8);
  }
  if (iVar7 != 0 && iVar8 != 0) {
    *(undefined4 *)(iVar8 + 0xc) = 0x40800000;
    *(undefined1 *)(iVar6 + 0xc) = 1;
    return 1.4013e-45;
  }
  iVar6 = func_0x00e899f0();
  iVar6 = *(int *)(iVar6 + 8);
  fVar3 = (float)UnityEngine.Time::get_time(0,0);
  if (iVar6 != 0) {
    *(float *)(iVar6 + 8) = fVar3;
    return fVar3;
  }
  iVar6 = func_0x00e899f0();
  if (*(char *)(iVar6 + 0xc) != '\0') {
    uVar4 = UnityEngine.Time::get_time(0,0);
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
      uVar4 = extraout_s0;
      if (iVar6 != 0) {
        in_d16 = CONCAT44(uVar5,uVar5);
        uVar4 = *(undefined4 *)(iVar6 + 8);
      }
      uVar9 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar4),2,0x20);
      if (iVar6 != 0) {
        fVar3 = *(float *)(iVar6 + 0xc);
        if ((float)uVar9 < *(float *)(iVar6 + 0xc)) {
          fVar3 = (float)uVar9;
        }
        return fVar3;
      }
      iVar6 = func_0x00e899f0(uVar5);
      if (cRam0141dc80 == '\0') {
        uVar4 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar4;
        uVar4 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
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
      fVar3 = (float)(*pcRam014249f4)(iVar6);
      return fVar3;
    }
    uVar9 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 8)),2,
                           0x20);
    if (*(float *)(iVar6 + 0xc) < (float)uVar9) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// void AutoDisableEmitterScript__Update (AutoDisableEmitterScript_o* __this, const MethodInfo* method);
// RVA 0x1bf2e8

float AutoDisableEmitterScript::Update(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  undefined4 extraout_r1;
  int iVar7;
  int unaff_r5;
  undefined4 ****ppppuVar8;
  int *piVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined8 uVar10;
  int iStack_30;
  int iStack_2c;
  undefined4 ****ppppuStack_28;
  undefined4 uStack_24;
  undefined4 ****ppppuStack_20;
  int iStack_1c;
  undefined4 ****ppppuStack_14;
  undefined4 uStack_10;
  
  piVar9 = (int *)((int)register0x00000054 + -0xc);
  if (*(int *)(param_1 + 0x10) != 0) {
    fVar5 = (float)Timer::Ready(*(int *)(param_1 + 0x10),0);
    if (fVar5 != 1.4013e-45) {
      return fVar5;
    }
    uVar10 = UnityEngine.Component::get_particleEmitter(param_1,0);
    param_2 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 != 0) {
      UnityEngine.ParticleEmitter::set_emit((int)uVar10,0,0);
      param_2 = extraout_r1;
      if (*(int *)(param_1 + 0x10) != 0) {
        iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 8);
        fVar5 = (float)UnityEngine.Time::get_time(0,0);
        if (iVar7 != 0) {
          *(float *)(iVar7 + 8) = fVar5;
          return fVar5;
        }
        iVar7 = func_0x00e899f0();
        uStack_10 = 0x19943d;
        if (*(char *)(iVar7 + 0xc) == '\0') {
          return 0.0;
        }
        ppppuStack_14 = (undefined4 ****)((int)register0x00000054 + -8);
        uVar3 = UnityEngine.Time::get_time(0,0);
        iVar6 = *(int *)(iVar7 + 8);
        if (iVar6 != 0) {
          uVar10 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                                  CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 8)),2,0x20);
          if ((float)uVar10 <= *(float *)(iVar6 + 0xc)) {
            return 0.0;
          }
          return 1.4013e-45;
        }
        iVar6 = func_0x00e899f0();
        iStack_1c = 0x199479;
        ppppuStack_28 = &ppppuStack_20;
        if (*(int *)(iVar6 + 8) != 0) {
          return *(float *)(*(int *)(iVar6 + 8) + 0xc);
        }
        ppppuStack_20 = &ppppuStack_14;
        iVar6 = func_0x00e899f0(0);
        uStack_24 = 0x19948b;
        piVar9 = &iStack_2c;
        if (*(char *)(iVar6 + 0xc) == '\0') {
          return 0.0;
        }
        iStack_2c = iVar7;
        uVar4 = UnityEngine.Time::get_time(0,0);
        iVar7 = *(int *)(iVar6 + 8);
        uVar3 = extraout_s0;
        if (iVar7 != 0) {
          in_d16 = CONCAT44(uVar4,uVar4);
          uVar3 = *(undefined4 *)(iVar7 + 8);
        }
        uVar10 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar3),2,0x20);
        if (iVar7 != 0) {
          fVar5 = *(float *)(iVar7 + 0xc);
          if ((float)uVar10 < *(float *)(iVar7 + 0xc)) {
            fVar5 = (float)uVar10;
          }
          return fVar5;
        }
        iVar7 = func_0x00e899f0(uVar4);
        iStack_30 = 0x1994d1;
        if (cRam0141dc80 == '\0') {
          uVar3 = func_0x00e8f1d0(0x3d9);
          *(undefined4 *)PTR_DAT_0127e770 = uVar3;
          uVar3 = func_0x00e8f1d0(0x130);
          *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
          cRam0141dc80 = '\x01';
        }
        puVar2 = PTR_DAT_0127e770;
        *(undefined1 *)(iVar7 + 0x10) = 1;
        *(undefined1 *)(iVar7 + 0x11) = 1;
        *(undefined4 *)(iVar7 + 0x14) = 0x3f800000;
        *(undefined1 *)(iVar7 + 0x18) = 1;
        *(undefined1 *)(iVar7 + 0x19) = 1;
        *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
        puVar1 = PTR_DAT_0127cf80;
        *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)puVar2;
        *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)puVar1;
        ppppuVar8 = &ppppuStack_28;
        goto UnityEngine_MonoBehaviour__ctor;
      }
    }
  }
  iVar7 = func_0x00e899f0(0,param_2);
  uStack_10 = 0x1c3325;
  iStack_1c = param_1;
  ppppuStack_14 = (undefined4 ****)((int)register0x00000054 + -8);
  if (cRam0141e240 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    cRam0141e240 = '\x01';
  }
  uVar3 = func_0x00e919f4(uVar3);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar7 + 0x18) = uVar3;
  iVar6 = iStack_1c;
  ppppuVar8 = ppppuStack_14;
  iStack_30 = uStack_10;
UnityEngine_MonoBehaviour__ctor:
  piVar9[-1] = iStack_30;
  piVar9[-2] = (int)ppppuVar8;
  piVar9[-3] = unaff_r5;
  piVar9[-4] = iVar6;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar5 = (float)(*pcRam014249f4)(iVar7);
  return fVar5;
}



