// Connection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Connection__CloseReceiver (Connection_o* __this, const MethodInfo* method);
// RVA 0x19af30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::CloseReceiver(Connection *__this,void *method)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_b0 [8];
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  Receiver *pRStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd50;
  pRStack_98 = __this->receiver;
  if (pRStack_98 == (Receiver *)0x0) {
    return;
  }
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a784;
  puStack_70 = &UNK_0019f047;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2e8);
    *(undefined4 *)PTR_DAT_0127d290 = uVar2;
    cRam0141dd50 = '\x01';
  }
  if (pRStack_98->br != (System_IO_BinaryReader *)0x0) {
    uStack_90 = 1;
    func_0x00e97d5c(&uStack_a8,6);
    uStack_90 = 2;
    (*(code *)*puStack_a4)(uStack_a8);
    pRStack_98->br = (System_IO_BinaryReader *)0x0;
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
