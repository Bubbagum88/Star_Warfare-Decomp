// UITweener.OnFinished - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
