// Sender - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Sender___ctor (Sender_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x1cc738

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::_ctor(Sender *__this,NetworkManager *networkMgr,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sender__Init (Sender_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x1cc7c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::Init(Sender *__this,System_IO_BinaryWriter *bw,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sender__Run (Sender_o* __this, const MethodInfo* method);
// RVA 0x1cc8ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::Run(Sender *__this,void *method)

{
  int in_r2;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_movefromRt(0,0,5,in_cr2,in_cr8);
  *(short *)(in_r2 + 0x18) = (short)in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void Sender__StopThread (Sender_o* __this, const MethodInfo* method);
// RVA 0x1cce8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::StopThread(Sender *__this,void *method)

{
  int unaff_r4;
  int unaff_r5;
  
  *(char *)((unaff_r4 >> 1) * 9) = (char)unaff_r5;
  *(ushort *)(unaff_r5 + 0x32) = (ushort)*(byte *)(unaff_r5 + 0x12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sender__Close (Sender_o* __this, const MethodInfo* method);
// RVA 0x1cce98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001de232) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::Close(Sender *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 *puVar1;
  undefined4 *unaff_r7;
  
  if ((int)__this << 3 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  software_bkpt(0xcc);
  puVar1 = (undefined4 *)((int)__this * 8);
  *unaff_r7 = in_r2;
  unaff_r7[1] = in_r3;
  unaff_r7[2] = ((uint)__this & 0x1fffffff) >> 0x18;
  *puVar1 = in_r2;
  puVar1[1] = 0;
  puVar1[2] = puVar1;
  puVar1[3] = unaff_r7 + 3;
  software_hlt(0x30);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



