// RobotSender - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotSender___ctor (RobotSender_o* __this, System_Collections_Generic_List_Robot__o* list, const MethodInfo* method);
// RVA 0x1b33c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotSender::_ctor(RobotSender *__this,void *list,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam00e723d4 == '\0') {
    func_0x00b9583c(0x2309);
    cRam00e723d4 = '\x01';
  }
  uVar1 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,0x200);
  __this->writebuffer = pvVar2;
  System.Object::_ctor(__this,(void *)0x0);
  __this->robotList = list;
  return;
}
