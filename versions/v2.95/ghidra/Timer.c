// Timer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Timer___ctor (Timer_o* __this, const MethodInfo* method);
// RVA 0x19535c

int Timer::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141dc7c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e89c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2da);
    *(undefined4 *)PTR_DAT_0127e89c = uVar1;
    cRam0141dc7c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Object::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return param_1;
}



// System_String_o* Timer__get_Name (Timer_o* __this, const MethodInfo* method);
// RVA 0x1953b8

undefined4 Timer::get_Name(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// void Timer__set_Name (Timer_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x1953bc

void Timer::set_Name(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// void Timer__SetTimer (Timer_o* __this, float interval, bool doAtStart, const MethodInfo* method);
// RVA 0x1953c0

float Timer::SetTimer(int param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  iVar6 = *(int *)(param_1 + 8);
  if (param_3 == 1) {
    if (iVar6 == 0) {
LAB_00199412:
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
          uVar8 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar4),2,0x20);
          if (iVar6 != 0) {
            fVar3 = *(float *)(iVar6 + 0xc);
            if ((float)uVar8 < *(float *)(iVar6 + 0xc)) {
              fVar3 = (float)uVar8;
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
        uVar8 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                               CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 8)),2,0x20);
        if (*(float *)(iVar6 + 0xc) < (float)uVar8) {
          return 1.4013e-45;
        }
      }
      return 0.0;
    }
    *(undefined4 *)(iVar6 + 8) = 0xc61c3c00;
  }
  else {
    uVar4 = UnityEngine.Time::get_time(0,0);
    bVar7 = iVar6 == 0;
    if (!bVar7) {
      *(undefined4 *)(iVar6 + 8) = uVar4;
      iVar6 = *(int *)(param_1 + 8);
    }
    if (bVar7 || iVar6 == 0) goto LAB_00199412;
  }
  *(undefined4 *)(iVar6 + 0xc) = param_2;
  *(undefined1 *)(param_1 + 0xc) = 1;
  return 1.4013e-45;
}



// void Timer__Do (Timer_o* __this, const MethodInfo* method);
// RVA 0x195418

float Timer::Do(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  iVar6 = *(int *)(param_1 + 8);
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
      uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar4),2,0x20);
      if (iVar6 != 0) {
        fVar3 = *(float *)(iVar6 + 0xc);
        if ((float)uVar7 < *(float *)(iVar6 + 0xc)) {
          fVar3 = (float)uVar7;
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
    uVar7 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 8)),2,
                           0x20);
    if (*(float *)(iVar6 + 0xc) < (float)uVar7) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// bool Timer__Ready (Timer_o* __this, const MethodInfo* method);
// RVA 0x19543c

float Timer::Ready(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    uVar3 = UnityEngine.Time::get_time(0,0);
    iVar6 = *(int *)(param_1 + 8);
    if (iVar6 == 0) {
      iVar6 = func_0x00e899f0();
      if (*(int *)(iVar6 + 8) != 0) {
        return *(float *)(*(int *)(iVar6 + 8) + 0xc);
      }
      iVar6 = func_0x00e899f0(0);
      if (*(char *)(iVar6 + 0xc) == '\0') {
        return 0.0;
      }
      uVar4 = UnityEngine.Time::get_time(0,0);
      iVar6 = *(int *)(iVar6 + 8);
      uVar3 = extraout_s0;
      if (iVar6 != 0) {
        in_d16 = CONCAT44(uVar4,uVar4);
        uVar3 = *(undefined4 *)(iVar6 + 8);
      }
      uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar3),2,0x20);
      if (iVar6 != 0) {
        fVar5 = *(float *)(iVar6 + 0xc);
        if ((float)uVar7 < *(float *)(iVar6 + 0xc)) {
          fVar5 = (float)uVar7;
        }
        return fVar5;
      }
      iVar6 = func_0x00e899f0(uVar4);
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
      fVar5 = (float)(*pcRam014249f4)(iVar6);
      return fVar5;
    }
    uVar7 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 8)),2,
                           0x20);
    if (*(float *)(iVar6 + 0xc) < (float)uVar7) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// float Timer__GetInterval (Timer_o* __this, const MethodInfo* method);
// RVA 0x195478

float Timer::GetInterval(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 extraout_s0;
  undefined4 uVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined8 in_d16;
  
  if (*(int *)(param_1 + 8) != 0) {
    return *(float *)(*(int *)(param_1 + 8) + 0xc);
  }
  iVar3 = func_0x00e899f0(0);
  if (*(char *)(iVar3 + 0xc) == '\0') {
    return 0.0;
  }
  uVar4 = UnityEngine.Time::get_time(0,0);
  iVar3 = *(int *)(iVar3 + 8);
  uVar6 = extraout_s0;
  if (iVar3 != 0) {
    in_d16 = CONCAT44(uVar4,uVar4);
    uVar6 = *(undefined4 *)(iVar3 + 8);
  }
  uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1,uVar6),2,0x20);
  if (iVar3 != 0) {
    fVar5 = *(float *)(iVar3 + 0xc);
    if ((float)uVar7 < *(float *)(iVar3 + 0xc)) {
      fVar5 = (float)uVar7;
    }
    return fVar5;
  }
  iVar3 = func_0x00e899f0(uVar4);
  if (cRam0141dc80 == '\0') {
    uVar6 = func_0x00e8f1d0(0x3d9);
    *(undefined4 *)PTR_DAT_0127e770 = uVar6;
    uVar6 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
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
  fVar5 = (float)(*pcRam014249f4)(iVar3);
  return fVar5;
}



// float Timer__GetTimeSpan (Timer_o* __this, const MethodInfo* method);
// RVA 0x19548c

float Timer::GetTimeSpan(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  undefined4 extraout_s0;
  undefined4 uVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined8 in_d16;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    return 0.0;
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  iVar5 = *(int *)(param_1 + 8);
  uVar6 = extraout_s0;
  if (iVar5 != 0) {
    in_d16 = CONCAT44(uVar3,uVar3);
    uVar6 = *(undefined4 *)(iVar5 + 8);
  }
  uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1,uVar6),2,0x20);
  if (iVar5 != 0) {
    fVar4 = *(float *)(iVar5 + 0xc);
    if ((float)uVar7 < *(float *)(iVar5 + 0xc)) {
      fVar4 = (float)uVar7;
    }
    return fVar4;
  }
  iVar5 = func_0x00e899f0(uVar3);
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
  fVar4 = (float)(*pcRam014249f4)(iVar5);
  return fVar4;
}



