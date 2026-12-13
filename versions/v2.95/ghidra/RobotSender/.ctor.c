// RobotSender - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotSender___ctor (RobotSender_o* __this, System_Collections_Generic_List_Robot__o* list, const MethodInfo* method);
// RVA 0x1a21dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotSender::_ctor(RobotSender *__this,void *list,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  
  if (cRam0141dd98 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    cRam0141dd98 = '\x01';
  }
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e860a0(uVar2,0x200);
  __this->writebuffer = pvVar1;
  System.Object::_ctor(__this,(void *)0x0);
  __this->robotList = list;
  return;
}
