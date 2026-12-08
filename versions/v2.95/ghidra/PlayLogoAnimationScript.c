// PlayLogoAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayLogoAnimationScript___ctor (PlayLogoAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x1974fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayLogoAnimationScript::_ctor(PlayLogoAnimationScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void PlayLogoAnimationScript__Start (PlayLogoAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x197504

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayLogoAnimationScript::Start(PlayLogoAnimationScript *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Color bgColor;
  int iStack_24;
  void *pvStack_20;
  
  if (cRam0141dcc8 == '\0') {
    uVar1 = func_0x00e8f1d0(999);
    *(undefined4 *)PTR_DAT_0127eae4 = uVar1;
    uVar1 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar1;
    cRam0141dcc8 = '\x01';
  }
  bgColor = UnityEngine.Color::get_black(&iStack_24,(void *)0x0);
  UnityEngine.iPhoneUtils::PlayMovie
            ((void *)0x0,*(System_String **)PTR_DAT_0127eae4,bgColor,iStack_24,pvStack_20);
  UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
  return;
}



// void PlayLogoAnimationScript__Update (PlayLogoAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x197590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayLogoAnimationScript::Update(PlayLogoAnimationScript *__this,void *method)

{
  return;
}



