// SynQueue - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SynQueue___ctor (SynQueue_o* __this, int32_t capability, const MethodInfo* method);
// RVA 0x180ba8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SynQueue::_ctor(SynQueue *__this,int capability,void *method)

{
  return;
}



// bool SynQueue__offer (SynQueue_o* __this, Il2CppObject* e, const MethodInfo* method);
// RVA 0x180c34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SynQueue::offer(SynQueue *__this,void *e,void *method)

{
  undefined4 uVar1;
  int extraout_r1;
  int extraout_r1_00;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  
  pvVar4 = __this->elements;
  iVar2 = __this->tail;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  func_0x00112ae4(iVar2 + 1,*(undefined4 *)((int)pvVar4 + 0xc));
  if (extraout_r1 == __this->head) {
    return false;
  }
  piVar5 = __this->elements;
  uVar3 = __this->tail;
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((e != (void *)0x0) && (iVar2 = func_0x00bcd4d4(e,*(undefined4 *)(*piVar5 + 0x18)), iVar2 == 0)
     ) {
    uVar1 = func_0x00bc061c();
    func_0x00bbf534(uVar1,0);
  }
  if ((uint)piVar5[3] <= uVar3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  piVar5[uVar3 + 4] = (int)e;
  pvVar4 = __this->elements;
  iVar2 = __this->tail;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  func_0x00112ae4(iVar2 + 1,*(undefined4 *)((int)pvVar4 + 0xc));
  __this->tail = extraout_r1_00;
  return true;
}



// Il2CppObject* SynQueue__poll (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180d00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SynQueue::poll(SynQueue *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t SynQueue__getTail (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180e08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SynQueue::getTail(SynQueue *__this,void *method)

{
  return 0;
}



// int32_t SynQueue__getHead (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180e10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SynQueue::getHead(SynQueue *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  *(SynQueue **)((int)__this * 2) = __this;
  puVar1 = (undefined4 *)(uint)*(ushort *)&__this->elements;
  *puVar1 = in_r3;
  puVar1[1] = method;
  puVar1[2] = unaff_r5;
  puVar1[3] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t SynQueue__getSize (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180e18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SynQueue::getSize(SynQueue *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr13;
  
  coprocessor_function2(0,2,6,in_cr0,in_cr5,in_cr13);
  *(short *)(((uint)__this->tail >> 5) + 0x1e) = (short)(((int)__this >> 0x20) << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Il2CppObject* SynQueue__peek (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180e38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SynQueue::peek(SynQueue *__this,void *method)

{
  return (void *)0x0;
}



// bool SynQueue__isEmpty (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180e78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SynQueue::isEmpty(SynQueue *__this,void *method)

{
  int in_r3;
  
  if (in_r3 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SynQueue__clear (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180eb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SynQueue::clear(SynQueue *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SynQueue__clearHead (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180f38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SynQueue::clearHead(SynQueue *__this,void *method)

{
  undefined2 unaff_r4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uRam00000035 = unaff_r4;
  return;
}



// int32_t SynQueue__getDelta (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180f7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SynQueue::getDelta(SynQueue *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined2 *)((int)&__this[2].head + 2) = 0xf4e5;
  return ((int)method - 4U & 0x1fffffff) >> 0x13;
}



// void SynQueue__Print (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180fc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SynQueue::Print(SynQueue *__this,void *method)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  
  uVar3 = *(undefined4 *)(((int)method + 0xc) * 8 + 4);
  uVar2 = unaff_r6 * 0x400000 + 0xc >> 0x20;
  *(uint *)(uVar2 * 2) = uVar2;
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(((int)method + 0xc) * 8 + (uVar2 >> 0xb)) = uVar3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



