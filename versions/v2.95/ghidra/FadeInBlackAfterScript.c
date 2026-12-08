// FadeInBlackAfterScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FadeInBlackAfterScript___ctor (FadeInBlackAfterScript_o* __this, const MethodInfo* method);
// RVA 0x18d07c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeInBlackAfterScript::_ctor(FadeInBlackAfterScript *__this,void *method)

{
  __this->afterSeconds = 3.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void FadeInBlackAfterScript__Start (FadeInBlackAfterScript_o* __this, const MethodInfo* method);
// RVA 0x18d08c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeInBlackAfterScript::Start(FadeInBlackAfterScript *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  return;
}



// void FadeInBlackAfterScript__Update (FadeInBlackAfterScript_o* __this, const MethodInfo* method);
// RVA 0x18d0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeInBlackAfterScript::Update(FadeInBlackAfterScript *__this,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r0;
  FadeAnimationScript *__this_00;
  int iVar2;
  void *method_00;
  void *method_01;
  undefined4 extraout_s3;
  undefined8 uVar3;
  
  if (cRam0141db54 == '\0') {
    uVar1 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar1;
    cRam0141db54 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar3 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s3,__this->startTime),2
                         ,0x20);
  if ((float)uVar3 <= __this->afterSeconds) {
    return;
  }
  if (__this->startFade != false) {
    return;
  }
  __this_00 = FadeAnimationScript::GetInstance((void *)0x0,method_00);
  if (__this_00 != (FadeAnimationScript *)0x0) {
    FadeAnimationScript::FadeInBlack(__this_00,method_01);
    uVar1 = *(undefined4 *)PTR_DAT_0127e700;
    if (pcRam01424900 == (code *)0x0) {
      pcRam01424900 =
           (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                   ,uVar1,0);
    }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424900)(uVar1,0xffffffff,0,1);
    return;
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141db58 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c8a4;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar1;
    cRam0141db58 = '\x01';
  }
  *(undefined4 *)(iVar2 + 0x20) = 0x3dcccccd;
  *(undefined4 *)(iVar2 + 0x14) = 0x40a00000;
  *(undefined4 *)(iVar2 + 0x18) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



