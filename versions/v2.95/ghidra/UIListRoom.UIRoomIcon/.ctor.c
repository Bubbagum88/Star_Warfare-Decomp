// UIListRoom.UIRoomIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIListRoom_UIRoomIcon___ctor (UIListRoom_UIRoomIcon_o* __this, UIListRoom_o* listRoom, const MethodInfo* method);
// RVA 0x81320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom.UIRoomIcon::_ctor(UIListRoom_UIRoomIcon *__this,UIListRoom *listRoom,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *__this_00;
  void *method_00;
  
  if (cRam0141c638 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar2;
    uVar2 = func_0x00e8e864(0x800001d8);
    cRam0141c638 = '\x01';
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127d324;
  __this->m_userName = (void *)**(undefined4 **)(iVar3 + 0x50);
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127d2e4);
  __this->m_rankIcon = __this_00;
  __this->m_TouchFingerId = -1;
  UIPanelX::_ctor((UIPanelX *)__this,method_00);
  __this->listRoom = listRoom;
  return;
}
