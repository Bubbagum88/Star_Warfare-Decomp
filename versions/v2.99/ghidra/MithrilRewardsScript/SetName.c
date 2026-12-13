// MithrilRewardsScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MithrilRewardsScript__SetName (MithrilRewardsScript_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x2a1d64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::SetName(MithrilRewardsScript *__this,System_String *name,void *method)

{
  GameApp *pGVar1;
  UserState *__this_00;
  
  if (cRam00e72802 == '\0') {
    func_0x00b9583c(0x1b87);
    cRam00e72802 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetUserState(pGVar1,(void *)0x0);
  if (__this_00 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetRoleName(__this_00,name,(void *)0x0);
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar1->isChangeName = true;
  return;
}
