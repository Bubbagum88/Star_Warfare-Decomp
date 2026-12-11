// UITweener.OnFinished - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITweener_OnFinished__Invoke (UITweener_OnFinished_o* __this, UITweener_o* tween, const MethodInfo* method);
// RVA 0x526e4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener.OnFinished::Invoke(UITweener_OnFinished *__this,UITweener *tween,void *method)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int unaff_pc;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined8 in_d3;
  undefined8 in_d31;
  undefined1 uStack0000015c;
  
  software_bkpt(0xb0);
  piVar2 = (int *)((int)method * 4);
  if (piVar2 == (int *)0x0) {
    return;
  }
  uVar3 = (int)method << 0x1a | (((uint)method & 0x3fffffff) >> 6 & 0xff) << 0x10 |
          (((uint)method & 0x3fffffff) >> 0xe & 0xff) << 8 | ((uint)method & 0x3fffffff) >> 0x16;
  bVar1 = (&uStack0000015c)[*(byte *)&tween->monitor];
  iVar4 = uVar3 - 0xe4;
  bVar5 = iVar4 == 0;
  *(char *)((int)&tween->mTimeStart + 1) = (char)iVar4;
  if (iVar4 < 0) {
    iVar4 = uVar3 - 0x154;
  }
  if (bVar5) {
    tween = (UITweener *)((int)&tween->method + 3);
  }
  else {
    iVar4 = iVar4 + -0x40;
  }
  VectorRoundHalvingAdd(in_d3,in_d31,2,1);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr1,in_cr1,in_cr1);
  *(short *)(unaff_pc + -0x1e5fc000) = (short)unaff_pc;
  *piVar2 = (int)tween << 0xb;
  piVar2[1] = (int)tween;
  piVar2[2] = -0x1e5fc000;
  piVar2[3] = (uint)bVar1;
  piVar2[4] = iVar4;
  coprocessor_movefromRt(10,5,0,in_cr0,in_cr6);
  coprocessor_store(0,in_cr0,0xe1a04010);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITweener_OnFinished___ctor (UITweener_OnFinished_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x527498

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener.OnFinished::_ctor
               (UITweener_OnFinished *__this,void *object,void *method,void *method_3)

{
  ushort uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r7;
  uint unaff_r8;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr13;
  undefined4 in_cr14;
  
  coprocessor_moveto(10,1,0,object,in_cr0,in_cr13);
  coprocessor_load(0,in_cr0,unaff_pc + 0x40);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  uVar1 = *(ushort *)((int)((int)&__this->klass + 1) * 2);
  uVar4 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(10,1,0,uVar4,in_cr0,in_cr0);
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  iVar5 = *(int *)((int)method + (0x40 - (uint)uVar1));
  uVar2 = iVar5 + ((int)method + (unaff_r7 - (uint)uVar1) & unaff_r8 >> 3) * 0x100000;
  pbVar3 = (byte *)(uVar2 >> 8);
  *pbVar3 = (byte)uVar2 & (byte)(((iVar5 << 1) >> 0x20) << 6);
  *(byte **)((int)pbVar3 * 2) = pbVar3;
  return;
}



// System_IAsyncResult_o* UITweener_OnFinished__BeginInvoke (UITweener_OnFinished_o* __this, UITweener_o* tween, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x5274ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UITweener.OnFinished::BeginInvoke
                 (UITweener_OnFinished *__this,UITweener *tween,System_AsyncCallback *callback,
                 void *object,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITweener_OnFinished__EndInvoke (UITweener_OnFinished_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x5274d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener.OnFinished::EndInvoke(UITweener_OnFinished *__this,void *result,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



