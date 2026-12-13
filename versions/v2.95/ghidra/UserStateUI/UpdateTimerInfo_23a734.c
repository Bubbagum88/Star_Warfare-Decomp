// UserStateUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserStateUI__UpdateTimerInfo (UserStateUI_o* __this, int32_t team, int32_t value, const MethodInfo* method);
// RVA 0x23a734

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::UpdateTimerInfo(UserStateUI *__this,int team,int value,void *method)

{
  UserStateUI_TimeInfoUI *pUVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  
  pUVar1 = __this->mTimeInfoUI;
  if (pUVar1 != (UserStateUI_TimeInfoUI *)0x0) {
    pUVar1-><Team>k__BackingField = team;
    pUVar1-><Time1>k__BackingField = value;
    pUVar1-><IconFillAmount>k__BackingField = 0.0;
    return;
  }
  iVar2 = func_0x00e899f0();
  iVar2 = *(int *)(iVar2 + 0x74);
  if (iVar2 == 0) {
    func_0x00e899f0(extraout_s0);
    return;
  }
  *(undefined4 *)(iVar2 + 0x14) = extraout_r1;
  *(undefined4 *)(iVar2 + 0xc) = extraout_r2;
  *(undefined4 *)(iVar2 + 0x18) = extraout_r3;
  return;
}
