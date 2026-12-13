// RobotReceiver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotReceiver___ctor (RobotReceiver_o* __this, System_Collections_Generic_List_Robot__o* list, const MethodInfo* method);
// RVA 0x39ebd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotReceiver::_ctor(RobotReceiver *__this,void *list,void *method)

{
  System_DateTime SStack_20;
  undefined4 uStack_14;
  
  if (cRam00e72be0 == '\0') {
    func_0x00b9583c(0x2305);
    cRam00e72be0 = '\x01';
  }
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_20,(void *)0x0,(void *)0x0);
  *(undefined4 *)&(__this->lastTime).ticks._ticks = (undefined4)SStack_20.ticks._ticks;
  *(undefined4 *)((int)&(__this->lastTime).ticks._ticks + 4) = SStack_20.ticks._ticks._4_4_;
  (__this->lastTime).kind = SStack_20.kind;
  *(undefined4 *)&__this->field_0x24 = uStack_14;
  System.Object::_ctor(__this,(void *)0x0);
  __this->robotList = list;
  return;
}
