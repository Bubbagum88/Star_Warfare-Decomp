// PlayLogoAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayLogoAnimationScript___ctor (PlayLogoAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x1974fc

void PlayLogoAnimationScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void PlayLogoAnimationScript__Start (PlayLogoAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x197504

void PlayLogoAnimationScript::Start(void)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141dcc8 == '\0') {
    uVar1 = func_0x00e8f1d0(999);
    *(undefined4 *)PTR_DAT_0127eae4 = uVar1;
    uVar1 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar1;
    cRam0141dcc8 = '\x01';
  }
  UnityEngine.Color::get_black(&uStack_24,0,0);
  UnityEngine.iPhoneUtils::PlayMovie
            (0,*(undefined4 *)PTR_DAT_0127eae4,uStack_24,uStack_20,uStack_1c,uStack_18,3,0);
  UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
  return;
}



// void PlayLogoAnimationScript__Update (PlayLogoAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x197590

void PlayLogoAnimationScript::Update(void)

{
  return;
}



