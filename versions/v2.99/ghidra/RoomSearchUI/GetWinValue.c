// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int16_t RoomSearchUI__GetWinValue (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1bea08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short RoomSearchUI::GetWinValue(RoomSearchUI *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  UIComboBox *pUVar4;
  int iVar5;
  
  puVar2 = (undefined *)(uint)bRam00e72404;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0x232f);
    puVar2 = &UNK_00ca39bc;
    method = (void *)0x1;
    bRam00e72404 = 1;
  }
  pUVar4 = __this->winConditionCmb;
  if (pUVar4 == (UIComboBox *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  bVar1 = UIComboBox::GetSelectIndex(pUVar4,(void *)0x0);
  if (bVar1 == 1) {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pUVar4 = __this->winValueCmb;
    iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc4);
  }
  else {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pUVar4 = __this->winValueCmb;
    iVar5 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 200);
  }
  if (pUVar4 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UIComboBox::GetSelectIndex(pUVar4,(void *)0x0);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar5 + 0xc) <= (uint)bVar1) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  return *(short *)(iVar5 + (uint)bVar1 * 2 + 0x10);
}
