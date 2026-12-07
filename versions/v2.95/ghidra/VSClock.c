// VSClock - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void VSClock___ctor (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d778

void VSClock::_ctor(int param_1)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x10) = 0x5dc;
  return;
}



// void VSClock__Restart (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d78c

void VSClock::Restart(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



// void VSClock__Reset (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d798

void VSClock::Reset(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// void VSClock__SetTimeLeft (VSClock_o* __this, int32_t seconds, const MethodInfo* method);
// RVA 0x7d7a0

undefined4 VSClock::SetTimeLeft(int param_1,int param_2)

{
  undefined8 uVar1;
  
  param_2 = *(int *)(param_1 + 0x10) - param_2;
  uVar1 = FixedToFP(CONCAT44(param_2,param_2),0,0,0,0x20);
  *(int *)(param_1 + 8) = (int)uVar1;
  return (int)uVar1;
}



// float VSClock__GetTimeLeft (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d7b8

undefined4 VSClock::GetTimeLeft(int param_1)

{
  undefined8 in_d0;
  undefined4 in_s3;
  undefined8 uVar1;
  
  uVar1 = FixedToFP(CONCAT44(in_s3,*(undefined4 *)(param_1 + 0x10)),0,0,0,0x20);
  uVar1 = FloatVectorSub(uVar1,CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(param_1 + 8)
                                       ),2,0x20);
  return (int)uVar1;
}



// void VSClock__SetTotalGameSeconds (VSClock_o* __this, int32_t seconds, const MethodInfo* method);
// RVA 0x7d7d0

void VSClock::SetTotalGameSeconds(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// int32_t VSClock__GetCurrentTimeSeconds (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d7d4

int VSClock::GetCurrentTimeSeconds(int param_1)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  uVar1 = FPToFixed(CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(param_1 + 8)),0,0,3,
                    0x20);
  return (int)uVar1 + 1;
}



// void VSClock__SetCurrentTime (VSClock_o* __this, float currentTime, const MethodInfo* method);
// RVA 0x7d7f8

void VSClock::SetCurrentTime(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// float VSClock__GetCurrentTime (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d7fc

undefined4 VSClock::GetCurrentTime(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// void VSClock__StopTime (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d800

void VSClock::StopTime(int param_1)

{
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}



// void VSClock__StopAtEnd (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d808

undefined4 VSClock::StopAtEnd(int param_1)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  uVar1 = FixedToFP(CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(param_1 + 0x10)),0,0,0,
                    0x20);
  *(int *)(param_1 + 8) = (int)uVar1;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return (int)uVar1;
}



// void VSClock__ResumeTime (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d820

void VSClock::ResumeTime(int param_1)

{
  *(undefined1 *)(param_1 + 0xc) = 1;
  return;
}



// void VSClock__Update (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d828

void VSClock::Update(int param_1)

{
  undefined4 uVar1;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined8 uVar2;
  undefined8 unaff_d8;
  undefined8 uVar3;
  
  uVar1 = (undefined4)((ulonglong)in_d0 >> 0x20);
  uVar3 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 8));
  if (*(char *)(param_1 + 0xc) != '\0') {
    uVar1 = UnityEngine.Time::get_deltaTime(0,0);
    uVar3 = FloatVectorAdd(uVar3,CONCAT44(uVar1,uVar1),2);
    *(int *)(param_1 + 8) = (int)uVar3;
    uVar1 = extraout_s1;
  }
  uVar2 = FixedToFP(CONCAT44(uVar1,*(undefined4 *)(param_1 + 0x10)),0,0,0,0x20);
  if ((float)uVar2 < (float)uVar3) {
    *(float *)(param_1 + 8) = (float)uVar2;
  }
  return;
}



// bool VSClock__IsGameOver (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d870

bool VSClock::IsGameOver(int param_1)

{
  undefined8 in_d1;
  undefined8 uVar1;
  
  uVar1 = FixedToFP(CONCAT44((int)((ulonglong)in_d1 >> 0x20),*(undefined4 *)(param_1 + 0x10)),0,0,0,
                    0x20);
  return (float)uVar1 <= *(float *)(param_1 + 8);
}



