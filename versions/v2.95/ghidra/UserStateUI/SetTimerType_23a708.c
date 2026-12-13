// UserStateUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserStateUI__SetTimerType (UserStateUI_o* __this, int32_t timeType, const MethodInfo* method);
// RVA 0x23a708

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetTimerType(UserStateUI *__this,int timeType,void *method)

{
  UserStateUI_TimeInfoUI *pUVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined1 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  undefined8 uVar3;
  
  pUVar1 = __this->mTimeInfoUI;
  if (pUVar1 != (UserStateUI_TimeInfoUI *)0x0) {
    pUVar1-><Type>k__BackingField = timeType;
    pUVar1-><IsIconFillAmountOn>k__BackingField = false;
    return;
  }
  uVar3 = func_0x00e899f0();
  iVar2 = *(int *)((int)uVar3 + 0x74);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = (int)((ulonglong)uVar3 >> 0x20);
    *(undefined1 *)(iVar2 + 0x1c) = extraout_r2;
    return;
  }
  uVar3 = func_0x00e899f0();
  iVar2 = *(int *)((int)uVar3 + 0x74);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x14) = (int)((ulonglong)uVar3 >> 0x20);
    *(undefined4 *)(iVar2 + 0xc) = extraout_r2_00;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    return;
  }
  iVar2 = func_0x00e899f0();
  iVar2 = *(int *)(iVar2 + 0x74);
  if (iVar2 == 0) {
    func_0x00e899f0(extraout_s0);
    return;
  }
  *(undefined4 *)(iVar2 + 0x14) = extraout_r1;
  *(undefined4 *)(iVar2 + 0xc) = extraout_r2_01;
  *(undefined4 *)(iVar2 + 0x18) = extraout_r3;
  return;
}
