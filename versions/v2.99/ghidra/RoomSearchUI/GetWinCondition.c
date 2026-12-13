// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t RoomSearchUI__GetWinCondition (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1be92c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte RoomSearchUI::GetWinCondition(RoomSearchUI *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  UIComboBox *__this_00;
  int iVar3;
  
  if (cRam00e72403 == '\0') {
    func_0x00b9583c(0x232e);
    cRam00e72403 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = __this->winConditionCmb;
  iVar3 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc0);
  if (__this_00 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UIComboBox::GetSelectIndex(__this_00,(void *)0x0);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) <= (uint)bVar1) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  return *(byte *)(iVar3 + (uint)bVar1 + 0x10);
}
