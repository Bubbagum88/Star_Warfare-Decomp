// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// RobotRoom_o* RobotUIScript__FindIdleRoom (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x1b4060

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RobotRoom * RobotUIScript::FindIdleRoom(RobotUIScript *__this,void *method)

{
  int iVar1;
  RobotRoom *pRVar2;
  void *method_00;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e723db == '\0') {
    func_0x00b9583c(0x2312);
    method = (void *)0x1;
    cRam00e723db = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  method_00 = __this->rooms;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_28,method_00);
  do {
    iVar1 = func_0x0097fc68(&uStack_28,_DAT_00e69264);
    if (iVar1 == 0) {
      func_0x0097fc48(&uStack_28,_DAT_00e69268);
      return (RobotRoom *)0x0;
    }
    pRVar2 = (RobotRoom *)func_0x0097fd2c(&uStack_28,_DAT_00e69260);
    if (pRVar2 == (RobotRoom *)0x0) {
      func_0x00bbf674();
    }
  } while (pRVar2->rrState != 0);
  func_0x0097fc48(&uStack_28,_DAT_00e69268);
  return pRVar2;
}
