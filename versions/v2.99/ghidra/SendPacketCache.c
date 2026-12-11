// SendPacketCache - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// Il2CppObject* SendPacketCache__SendPacket (SendPacketCache_o* __this, const MethodInfo* method);
// RVA 0x1b3a0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SendPacketCache::SendPacket(SendPacketCache *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool SendPacketCache__isEmpty (SendPacketCache_o* __this, const MethodInfo* method);
// RVA 0x1b3b40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SendPacketCache::isEmpty(SendPacketCache *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SendPacketCache___ctor (SendPacketCache_o* __this, const MethodInfo* method);
// RVA 0x1cd284

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendPacketCache::_ctor(SendPacketCache *__this,void *method)

{
  char *in_r2;
  
  *in_r2 = (char)in_r2 + (char)__ctor;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SendPacketCache__AddPacket (SendPacketCache_o* __this, Il2CppObject* p, const MethodInfo* method);
// RVA 0x1cd304

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendPacketCache::AddPacket(SendPacketCache *__this,void *p,void *method)

{
  undefined4 uVar1;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  SynQueue *pSVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  
  pSVar2 = __this->synQueue;
  if (pSVar2 == (SynQueue *)0x0) {
    func_0x00bbf674();
    in_r3 = extraout_r3;
  }
  pvVar5 = pSVar2->elements;
  iVar3 = pSVar2->tail;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674(pSVar2,p,0,in_r3,unaff_r4,unaff_r5);
  }
  func_0x00112ae4(iVar3 + 1,*(undefined4 *)((int)pvVar5 + 0xc));
  if (extraout_r1 == pSVar2->head) {
    return;
  }
  piVar6 = pSVar2->elements;
  uVar4 = pSVar2->tail;
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674(0);
  }
  if ((p != (void *)0x0) && (iVar3 = func_0x00bcd4d4(p,*(undefined4 *)(*piVar6 + 0x18)), iVar3 == 0)
     ) {
    uVar1 = func_0x00bc061c();
    func_0x00bbf534(uVar1,0);
  }
  if ((uint)piVar6[3] <= uVar4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  piVar6[uVar4 + 4] = (int)p;
  pvVar5 = pSVar2->elements;
  iVar3 = pSVar2->tail;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  func_0x00112ae4(iVar3 + 1,*(undefined4 *)((int)pvVar5 + 0xc));
  pSVar2->tail = extraout_r1_00;
  return;
}



// void SendPacketCache__Clear (SendPacketCache_o* __this, const MethodInfo* method);
// RVA 0x1cd334

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendPacketCache::Clear(SendPacketCache *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



