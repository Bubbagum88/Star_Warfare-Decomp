// UserStateUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UserStateUI_KillInfoUI_o* UserStateUI__PopKillInfo (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserStateUI_KillInfoUI * UserStateUI::PopKillInfo(UserStateUI *__this,void *method)

{
  UserStateUI_KillInfoUI *pUVar1;
  undefined1 extraout_r1;
  undefined8 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  uVar2 = CONCAT44(method,__this);
  if (__this->mKillInfoList != (void *)0x0) {
    func_0x00e97d5c(&uStack_18,0x14);
    uVar2 = (*(code *)*puStack_14)(uStack_18);
    if ((int)uVar2 < 1) {
      return (UserStateUI_KillInfoUI *)0x0;
    }
    if (__this->mKillInfoList != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x1f);
      uVar2 = (*(code *)*puStack_14)(uStack_18,0);
      if (__this->mKillInfoList != (void *)0x0) {
        func_0x00e97d5c(&uStack_18,0x1e);
        (*(code *)*puStack_14)(uStack_18,0);
        return (UserStateUI_KillInfoUI *)uVar2;
      }
    }
  }
  pUVar1 = (UserStateUI_KillInfoUI *)func_0x00e899f0((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  *(undefined1 *)&pUVar1[4].<Action>k__BackingField = extraout_r1;
  return pUVar1;
}
