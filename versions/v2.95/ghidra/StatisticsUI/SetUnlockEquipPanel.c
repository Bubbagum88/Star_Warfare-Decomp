// StatisticsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsUI__SetUnlockEquipPanel (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x266564

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::SetUnlockEquipPanel(StatisticsUI *__this,bool visible,void *method)

{
  void *__this_00;
  int iVar1;
  undefined8 uVar2;
  
  if (__this->newsTxt != (UIDialog *)0x0) {
    UIControl::set_Visible((UIControl *)__this->newsTxt,visible,(void *)0x0);
    if (__this->unlockEquipImg != (UIImage *)0x0) {
      __this->unlockEquipImg->m_Visible = visible;
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  __this_00 = (void *)uVar2;
  if (cRam0141ed2c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar1;
    cRam0141ed2c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(__this_00,(void *)0x0);
  *(int *)((int)__this_00 + 8) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined1 *)((int)__this_00 + 0x2c) = 0;
  return;
}
