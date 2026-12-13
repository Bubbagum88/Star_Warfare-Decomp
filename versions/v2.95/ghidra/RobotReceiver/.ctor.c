// RobotReceiver - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotReceiver___ctor (RobotReceiver_o* __this, System_Collections_Generic_List_Robot__o* list, const MethodInfo* method);
// RVA 0x1a188c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotReceiver::_ctor(RobotReceiver *__this,void *list,void *method)

{
  int iVar1;
  System_DateTime SStack_20;
  
  if (cRam0141dd88 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar1 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar1;
    cRam0141dd88 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_20,(void *)0x0,(void *)0x0);
  (__this->lastTime).kind = SStack_20.kind;
  (__this->lastTime).ticks._ticks = SStack_20.ticks._ticks;
  System.Object::_ctor(__this,(void *)0x0);
  __this->robotList = list;
  return;
}
