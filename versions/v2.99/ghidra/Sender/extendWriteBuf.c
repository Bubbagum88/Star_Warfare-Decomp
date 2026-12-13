// Sender - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* Sender__extendWriteBuf (Sender_o* __this, System_Byte_array* _writeBuf, const MethodInfo* method);
// RVA 0x1ccde4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Sender::extendWriteBuf(Sender *__this,void *_writeBuf,void *method)

{
  int iVar1;
  undefined4 uVar2;
  System_Text_Encoding *extraout_r1;
  System_IO_Stream *extraout_r1_00;
  undefined4 in_r3;
  undefined4 extraout_r3;
  System_IO_BinaryWriter *pSVar3;
  System_IO_Stream *pSVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 in_r12;
  
  pSVar3 = __this->bw;
  if (pSVar3 == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
    in_r3 = extraout_r3;
  }
  pvVar5 = pSVar3->buffer;
  pSVar4 = pSVar3->OutStream;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674(pSVar3,_writeBuf,0,in_r3,0xe1a0e00f,in_r12);
  }
  func_0x00112ae4((undefined1 *)((int)&pSVar4->klass + 1),*(undefined4 *)((int)pvVar5 + 0xc));
  if (extraout_r1 == pSVar3->m_encoding) {
    return (void *)0x0;
  }
  piVar6 = pSVar3->buffer;
  pSVar4 = pSVar3->OutStream;
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((_writeBuf != (void *)0x0) &&
     (iVar1 = func_0x00bcd4d4(_writeBuf,*(undefined4 *)(*piVar6 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  if ((System_IO_Stream *)piVar6[3] <= pSVar4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar6[(int)&pSVar4->monitor] = (int)_writeBuf;
  pvVar5 = pSVar3->buffer;
  pSVar4 = pSVar3->OutStream;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  func_0x00112ae4((undefined1 *)((int)&pSVar4->klass + 1),*(undefined4 *)((int)pvVar5 + 0xc));
  pSVar3->OutStream = extraout_r1_00;
  return (void *)0x1;
}
