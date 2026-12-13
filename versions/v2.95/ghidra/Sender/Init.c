// Sender - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sender__Init (Sender_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x19a850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::Init(Sender *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  System_Threading_ThreadStart *__this_00;
  System_Threading_Thread *__this_01;
  int iVar4;
  undefined1 extraout_r1;
  void *method_00;
  System_DateTime SStack_20;
  
  if (cRam0141ddc8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x261);
    *(undefined4 *)PTR_DAT_0127df6c = uVar3;
    uVar3 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar3;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8e864(0x1bd);
    *(undefined4 *)PTR_DAT_0127e860 = uVar3;
    cRam0141ddc8 = '\x01';
  }
  __this->isRunning = true;
  puVar2 = PTR_DAT_0127e860;
  puVar1 = PTR_DAT_0127df6c;
  __this->isExit = false;
  __this->bw = bw;
  method_00 = *(void **)puVar2;
  __this_00 = (System_Threading_ThreadStart *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Threading.ThreadStart::_ctor(__this_00,__this,method_00,(void *)0x0);
  __this_01 = (System_Threading_Thread *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
  System.Threading.Thread::_ctor(__this_01,__this_00,(void *)0x0);
  __this->t = __this_01;
  if (__this_01 == (System_Threading_Thread *)0x0) {
    iVar4 = func_0x00e899f0();
    *(undefined1 *)(iVar4 + 8) = extraout_r1;
    return;
  }
  System.Threading.Thread::Start(__this_01,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_20,(void *)0x0,(void *)0x0);
  (__this->lastTime).kind = SStack_20.kind;
  (__this->lastTime).ticks._ticks = SStack_20.ticks._ticks;
  return;
}
