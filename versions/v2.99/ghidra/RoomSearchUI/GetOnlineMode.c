// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t RoomSearchUI__GetOnlineMode (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1be5b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte RoomSearchUI::GetOnlineMode(RoomSearchUI *__this,void *method)

{
  UISliderTab *pUVar1;
  
  pUVar1 = __this->vsModeTab;
  if (pUVar1 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  return pUVar1->m_selectIndex;
}
