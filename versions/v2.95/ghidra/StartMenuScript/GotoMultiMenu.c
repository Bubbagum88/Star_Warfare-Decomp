// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartMenuScript__GotoMultiMenu (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x26b784

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::GotoMultiMenu(StartMenuScript *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141ed88 == '\0') {
    uVar1 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar1;
    cRam0141ed88 = '\x01';
  }
  func_0x00e97d5c(&uStack_18,7,__this);
  (*(code *)*puStack_14)(uStack_18);
  UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
  return;
}
