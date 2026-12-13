// Receiver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Receiver___ctor (Receiver_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x32d4c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::_ctor(Receiver *__this,NetworkManager *networkMgr,void *method)

{
  System_DateTime SStack_20;
  undefined4 uStack_14;
  
  if (cRam00e72a97 == '\0') {
    func_0x00b9583c(0x21aa);
    cRam00e72a97 = '\x01';
  }
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_20,(void *)0x0,(void *)0x0);
  *(undefined4 *)&(__this->lastTime).ticks._ticks = (undefined4)SStack_20.ticks._ticks;
  *(undefined4 *)((int)&(__this->lastTime).ticks._ticks + 4) = SStack_20.ticks._ticks._4_4_;
  (__this->lastTime).kind = SStack_20.kind;
  *(undefined4 *)&__this->field_0x2c = uStack_14;
  System.Object::_ctor(__this,(void *)0x0);
  __this->networkMgr = networkMgr;
  return;
}
