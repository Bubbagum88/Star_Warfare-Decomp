// VSClock - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void VSClock___ctor (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d778

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::_ctor(VSClock *__this,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->totalGameSeconds = 0x5dc;
  return;
}



// void VSClock__Restart (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d78c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::Restart(VSClock *__this,void *method)

{
  __this->currentTime = 0.0;
  __this->clockRunning = true;
  __this->sentTimeUpRequest = false;
  return;
}



// void VSClock__Reset (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d798

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::Reset(VSClock *__this,void *method)

{
  __this->currentTime = 0.0;
  return;
}



// void VSClock__SetTimeLeft (VSClock_o* __this, int32_t seconds, const MethodInfo* method);
// RVA 0x7d7a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::SetTimeLeft(VSClock *__this,int seconds,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = __this->totalGameSeconds - seconds;
  uVar2 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  __this->currentTime = (float)uVar2;
  return;
}



// float VSClock__GetTimeLeft (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d7b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSClock::GetTimeLeft(VSClock *__this,void *method)

{
  undefined8 in_d0;
  undefined4 in_s3;
  undefined8 uVar1;
  
  uVar1 = FixedToFP(CONCAT44(in_s3,__this->totalGameSeconds),0,0,0,0x20);
  uVar1 = FloatVectorSub(uVar1,CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->currentTime),2,0x20)
  ;
  return (float)uVar1;
}



// void VSClock__SetTotalGameSeconds (VSClock_o* __this, int32_t seconds, const MethodInfo* method);
// RVA 0x7d7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::SetTotalGameSeconds(VSClock *__this,int seconds,void *method)

{
  __this->totalGameSeconds = seconds;
  return;
}



// int32_t VSClock__GetCurrentTimeSeconds (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d7d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int VSClock::GetCurrentTimeSeconds(VSClock *__this,void *method)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  uVar1 = FPToFixed(CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->currentTime),0,0,3,0x20);
  return (int)uVar1 + 1;
}



// void VSClock__SetCurrentTime (VSClock_o* __this, float currentTime, const MethodInfo* method);
// RVA 0x7d7f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::SetCurrentTime(VSClock *__this,float currentTime,void *method)

{
  __this->currentTime = (float)method;
  return;
}



// float VSClock__GetCurrentTime (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d7fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSClock::GetCurrentTime(VSClock *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void VSClock__StopTime (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::StopTime(VSClock *__this,void *method)

{
  __this->clockRunning = false;
  return;
}



// void VSClock__StopAtEnd (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d808

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::StopAtEnd(VSClock *__this,void *method)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  uVar1 = FixedToFP(CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->totalGameSeconds),0,0,0,0x20);
  __this->currentTime = (float)uVar1;
  __this->clockRunning = false;
  return;
}



// void VSClock__ResumeTime (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::ResumeTime(VSClock *__this,void *method)

{
  __this->clockRunning = true;
  return;
}



// void VSClock__Update (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d828

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::Update(VSClock *__this,void *method)

{
  undefined4 extraout_r0;
  undefined8 in_d0;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined8 uVar1;
  undefined8 unaff_d8;
  undefined8 uVar3;
  
  uVar2 = (undefined4)((ulonglong)in_d0 >> 0x20);
  uVar3 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->currentTime);
  if (__this->clockRunning != false) {
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar3 = FloatVectorAdd(uVar3,CONCAT44(extraout_r0,extraout_r0),2);
    __this->currentTime = (float)uVar3;
    uVar2 = extraout_s1;
  }
  uVar1 = FixedToFP(CONCAT44(uVar2,__this->totalGameSeconds),0,0,0,0x20);
  if ((float)uVar1 < (float)uVar3) {
    __this->currentTime = (float)uVar1;
  }
  return;
}



// bool VSClock__IsGameOver (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool VSClock::IsGameOver(VSClock *__this,void *method)

{
  undefined8 in_d1;
  undefined8 uVar1;
  
  uVar1 = FixedToFP(CONCAT44((int)((ulonglong)in_d1 >> 0x20),__this->totalGameSeconds),0,0,0,0x20);
  return (float)uVar1 <= __this->currentTime;
}



