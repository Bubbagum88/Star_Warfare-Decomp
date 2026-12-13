// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI__ResetStartBtn (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x32a82c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::ResetStartBtn(ReadyGameMasterUI *__this,void *method)

{
  bool bVar1;
  Lobby *__this_00;
  UIClickButton *pUVar2;
  
  if (cRam00e72a87 == '\0') {
    func_0x00b9583c(0x2194);
    cRam00e72a87 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  pUVar2 = __this->startBtn;
  if (pUVar2 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  if (bVar1) {
    UIControl::set_Visible((UIControl *)pUVar2,true,(void *)0x0);
    pUVar2 = __this->startBtn;
    if (pUVar2 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = true;
  }
  else {
    UIControl::set_Visible((UIControl *)pUVar2,false,(void *)0x0);
    pUVar2 = __this->startBtn;
    if (pUVar2 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = false;
  }
  pUVar2->m_Enable = bVar1;
  return;
}
