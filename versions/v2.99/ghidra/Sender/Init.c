// Sender - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sender__Init (Sender_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x1cc7c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::Init(Sender *__this,System_IO_BinaryWriter *bw,void *method)

{
  void *method_00;
  System_Threading_ThreadStart *__this_00;
  System_Threading_Thread *__this_01;
  System_DateTime SStack_28;
  undefined4 uStack_1c;
  
  if (cRam00e7245d == '\0') {
    func_0x00b9583c(0x2467);
    cRam00e7245d = '\x01';
  }
  __this->isRunning = true;
  __this->isExit = false;
  __this->bw = bw;
  method_00 = _DAT_00e692d0;
  __this_00 = (System_Threading_ThreadStart *)func_0x00bcd2dc(_DAT_00e63e94);
  System.Threading.ThreadStart::_ctor(__this_00,__this,method_00,(void *)0x0);
  __this_01 = (System_Threading_Thread *)func_0x00bcd2dc(_DAT_00e63900);
  System.Threading.Thread::_ctor(__this_01,__this_00,(void *)0x0);
  __this->t = __this_01;
  if (__this_01 == (System_Threading_Thread *)0x0) {
    func_0x00bbf674();
  }
  System.Threading.Thread::Start(__this_01,(void *)0x0);
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_28,(void *)0x0,(void *)0x0);
  *(undefined4 *)&(__this->lastTime).ticks._ticks = (undefined4)SStack_28.ticks._ticks;
  *(undefined4 *)((int)&(__this->lastTime).ticks._ticks + 4) = SStack_28.ticks._ticks._4_4_;
  (__this->lastTime).kind = SStack_28.kind;
  *(undefined4 *)&__this->field_0x2c = uStack_1c;
  return;
}
