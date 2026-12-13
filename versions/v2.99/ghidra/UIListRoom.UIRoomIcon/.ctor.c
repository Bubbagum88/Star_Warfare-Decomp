// UIListRoom.UIRoomIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListRoom_UIRoomIcon___ctor (UIListRoom_UIRoomIcon_o* __this, UIListRoom_o* listRoom, const MethodInfo* method);
// RVA 0x41013c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom.UIRoomIcon::_ctor(UIListRoom_UIRoomIcon *__this,UIListRoom *listRoom,void *method)

{
  void *__this_00;
  void *method_00;
  
  if (cRam00e72d99 == '\0') {
    func_0x00b9583c(0x2df2);
    cRam00e72d99 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->m_userName = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65130);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68a40);
  __this->m_rankIcon = __this_00;
  __this->m_TouchFingerId = -1;
  UIPanelX::_ctor((UIPanelX *)__this,method_00);
  __this->listRoom = listRoom;
  return;
}
