// PlayLogoAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
