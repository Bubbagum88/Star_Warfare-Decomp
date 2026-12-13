// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// RobotRoom_o* RobotUIScript__GetRobotRoom (RobotUIScript_o* __this, int16_t id, const MethodInfo* method);
// RVA 0x1b3d60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RobotRoom * RobotUIScript::GetRobotRoom(RobotUIScript *__this,short id,void *method)

{
  int iVar1;
  RobotRoom *pRVar2;
  void *method_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e723d9 == '\0') {
    func_0x00b9583c(0x2313);
    cRam00e723d9 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  method_00 = __this->rooms;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_00);
  do {
    iVar1 = func_0x0097fc68(&uStack_30,_DAT_00e69264);
    if (iVar1 == 0) {
      func_0x0097fc48(&uStack_30,_DAT_00e69268);
      return (RobotRoom *)0x0;
    }
    pRVar2 = (RobotRoom *)func_0x0097fd2c(&uStack_30,_DAT_00e69260);
    if (pRVar2 == (RobotRoom *)0x0) {
      func_0x00bbf674();
    }
  } while (pRVar2->roomID != id);
  func_0x0097fc48(&uStack_30,_DAT_00e69268);
  return pRVar2;
}
