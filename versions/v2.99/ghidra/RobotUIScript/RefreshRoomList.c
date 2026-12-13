// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotUIScript__RefreshRoomList (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x1b4554

/* WARNING: Removing unreachable block (ram,0x001c4698) */
/* WARNING: Removing unreachable block (ram,0x001c46a0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::RefreshRoomList(RobotUIScript *__this,void *method)

{
  int iVar1;
  GetRoomListRequest *__this_00;
  void *method_00;
  NetworkManager *__this_01;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e723e2 == '\0') {
    func_0x00b9583c(0x2319);
    method = (void *)0x1;
    cRam00e723e2 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  method_00 = __this->robots;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_00);
  while (iVar1 = func_0x0097fc68(&uStack_30,_DAT_00e6927c), iVar1 != 0) {
    iVar1 = func_0x0097fd2c(&uStack_30,_DAT_00e69278);
    __this_00 = (GetRoomListRequest *)func_0x00bcd2dc(_DAT_00e65758);
    GetRoomListRequest::_ctor(__this_00,0,0,(void *)0x0);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    __this_01 = *(NetworkManager **)(iVar1 + 8);
    if (__this_01 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
  }
  func_0x0097fc48(&uStack_30,_DAT_00e69280);
  return;
}
