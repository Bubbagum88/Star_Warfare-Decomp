// Timer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Timer___ctor (Timer_o* __this, const MethodInfo* method);
// RVA 0x19535c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timer::_ctor(Timer *__this,void *method)

{
  undefined4 uVar1;
  TimerInfo *__this_00;
  
  if (cRam0141dc7c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e89c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2da);
    *(undefined4 *)PTR_DAT_0127e89c = uVar1;
    method = (void *)0x1;
    cRam0141dc7c = '\x01';
  }
  __this_00 = (TimerInfo *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this->info = __this_00;
  return;
}



// System_String_o* Timer__get_Name (Timer_o* __this, const MethodInfo* method);
// RVA 0x1953b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Timer::get_Name(Timer *__this,void *method)

{
  return __this-><Name>k__BackingField;
}



// void Timer__set_Name (Timer_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x1953bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timer::set_Name(Timer *__this,System_String *value,void *method)

{
  __this-><Name>k__BackingField = value;
  return;
}



// void Timer__SetTimer (Timer_o* __this, float interval, bool doAtStart, const MethodInfo* method);
// RVA 0x1953c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timer::SetTimer(Timer *__this,float interval,bool doAtStart,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  float extraout_r0;
  int iVar3;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 uVar4;
  TimerInfo *pTVar5;
  bool bVar6;
  float fVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  pTVar5 = __this->info;
  if (method == (void *)0x1) {
    if (pTVar5 == (TimerInfo *)0x0) {
LAB_00199412:
      iVar3 = func_0x00e899f0(interval);
      iVar3 = *(int *)(iVar3 + 8);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 8) = extraout_r0_00;
        return;
      }
      iVar3 = func_0x00e899f0();
      if (*(char *)(iVar3 + 0xc) != '\0') {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        iVar3 = *(int *)(iVar3 + 8);
        if (iVar3 == 0) {
          iVar3 = func_0x00e899f0();
          if (*(int *)(iVar3 + 8) != 0) {
            return;
          }
          iVar3 = func_0x00e899f0(0);
          if (*(char *)(iVar3 + 0xc) == '\0') {
            return;
          }
          fVar7 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar3 = *(int *)(iVar3 + 8);
          if (iVar3 != 0) {
            in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
            fVar7 = *(float *)(iVar3 + 8);
          }
          FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar7),2,0x20);
          if (iVar3 != 0) {
            return;
          }
          iVar3 = func_0x00e899f0();
          if (cRam0141dc80 == '\0') {
            uVar4 = func_0x00e8f1d0(0x3d9);
            *(undefined4 *)PTR_DAT_0127e770 = uVar4;
            uVar4 = func_0x00e8f1d0(0x130);
            *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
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
          (*pcRam014249f4)(iVar3);
          return;
        }
        uVar8 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                               CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,0x20);
        if (*(float *)(iVar3 + 0xc) < (float)uVar8) {
          return;
        }
      }
      return;
    }
    pTVar5->lastDoTime = -9999.0;
  }
  else {
    interval = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    bVar6 = pTVar5 == (TimerInfo *)0x0;
    if (!bVar6) {
      pTVar5->lastDoTime = extraout_r0;
      pTVar5 = __this->info;
      interval = extraout_r0;
    }
    if (bVar6 || pTVar5 == (TimerInfo *)0x0) goto LAB_00199412;
  }
  pTVar5->interval = (float)(uint)doAtStart;
  __this->start = true;
  return;
}



// void Timer__Do (Timer_o* __this, const MethodInfo* method);
// RVA 0x195418

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timer::Do(Timer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  float extraout_r0;
  int iVar3;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 uVar4;
  TimerInfo *pTVar5;
  float fVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  pTVar5 = __this->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar5 != (TimerInfo *)0x0) {
    pTVar5->lastDoTime = extraout_r0;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (*(char *)(iVar3 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return;
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return;
      }
      fVar6 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
        fVar6 = *(float *)(iVar3 + 8);
      }
      FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar6),2,0x20);
      if (iVar3 != 0) {
        return;
      }
      iVar3 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar4 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar4;
        uVar4 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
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
      (*pcRam014249f4)(iVar3);
      return;
    }
    uVar7 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,0x20);
    if (*(float *)(iVar3 + 0xc) < (float)uVar7) {
      return;
    }
  }
  return;
}



// bool Timer__Ready (Timer_o* __this, const MethodInfo* method);
// RVA 0x19543c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Timer::Ready(Timer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined4 extraout_r0;
  int iVar4;
  undefined4 extraout_r0_00;
  undefined4 uVar5;
  TimerInfo *pTVar6;
  float fVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (__this->start != false) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pTVar6 = __this->info;
    if (pTVar6 == (TimerInfo *)0x0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return SUB41(*(undefined4 *)(*(int *)(iVar4 + 8) + 0xc),0);
      }
      iVar4 = func_0x00e899f0();
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return false;
      }
      fVar7 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar7 = *(float *)(iVar4 + 8);
      }
      uVar8 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar7),2,0x20);
      if (iVar4 != 0) {
        fVar7 = *(float *)(iVar4 + 0xc);
        if ((float)uVar8 < *(float *)(iVar4 + 0xc)) {
          fVar7 = (float)uVar8;
        }
        return SUB41(fVar7,0);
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
      uVar3 = (*pcRam014249f4)(iVar4);
      return (bool)uVar3;
    }
    uVar8 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,pTVar6->lastDoTime),2,0x20);
    if (pTVar6->interval < (float)uVar8) {
      return true;
    }
  }
  return false;
}



// float Timer__GetInterval (Timer_o* __this, const MethodInfo* method);
// RVA 0x195478

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Timer::GetInterval(Timer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 extraout_r0;
  undefined4 uVar4;
  float in_s0;
  float extraout_s0;
  float fVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined8 in_d16;
  
  if (__this->info != (TimerInfo *)0x0) {
    return in_s0;
  }
  iVar3 = func_0x00e899f0(0);
  if (*(char *)(iVar3 + 0xc) == '\0') {
    return extraout_s0;
  }
  fVar5 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  iVar3 = *(int *)(iVar3 + 8);
  if (iVar3 != 0) {
    in_d16 = CONCAT44(extraout_r0,extraout_r0);
    fVar5 = *(float *)(iVar3 + 8);
  }
  uVar6 = FloatVectorSub(in_d16,CONCAT44(extraout_s1,fVar5),2,0x20);
  if (iVar3 != 0) {
    return (float)uVar6;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141dc80 == '\0') {
    uVar4 = func_0x00e8f1d0(0x3d9);
    *(undefined4 *)PTR_DAT_0127e770 = uVar4;
    uVar4 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Timer::GetTimeSpan(Timer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 extraout_r0;
  int iVar3;
  undefined4 uVar4;
  TimerInfo *pTVar5;
  float in_s0;
  float fVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined8 in_d16;
  
  if (__this->start == false) {
    return in_s0;
  }
  fVar6 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pTVar5 = __this->info;
  if (pTVar5 != (TimerInfo *)0x0) {
    in_d16 = CONCAT44(extraout_r0,extraout_r0);
    fVar6 = pTVar5->lastDoTime;
  }
  uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1,fVar6),2,0x20);
  if (pTVar5 != (TimerInfo *)0x0) {
    return (float)uVar7;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141dc80 == '\0') {
    uVar4 = func_0x00e8f1d0(0x3d9);
    *(undefined4 *)PTR_DAT_0127e770 = uVar4;
    uVar4 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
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
  fVar6 = (float)(*pcRam014249f4)(iVar3);
  return fVar6;
}



