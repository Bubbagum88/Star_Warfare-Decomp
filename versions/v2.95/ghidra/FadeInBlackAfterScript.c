// FadeInBlackAfterScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FadeInBlackAfterScript___ctor (FadeInBlackAfterScript_o* __this, const MethodInfo* method);
// RVA 0x18d07c

void FadeInBlackAfterScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0x40400000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void FadeInBlackAfterScript__Start (FadeInBlackAfterScript_o* __this, const MethodInfo* method);
// RVA 0x18d08c

void FadeInBlackAfterScript::Start(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}



// void FadeInBlackAfterScript__Update (FadeInBlackAfterScript_o* __this, const MethodInfo* method);
// RVA 0x18d0a0

void FadeInBlackAfterScript::Update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_s3;
  undefined8 uVar3;
  
  if (cRam0141db54 == '\0') {
    uVar1 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar1;
    cRam0141db54 = '\x01';
  }
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar3 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x14))
                         ,2,0x20);
  if ((float)uVar3 <= *(float *)(param_1 + 0x10)) {
    return;
  }
  if (*(char *)(param_1 + 0x18) != '\0') {
    return;
  }
  iVar2 = FadeAnimationScript::GetInstance();
  if (iVar2 != 0) {
    FadeAnimationScript::FadeInBlack();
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



