// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// BetterList_UIWidget__o* UIPanel__get_widgets (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x418478

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIPanel::get_widgets(UIPanel *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  int in_r3;
  undefined4 *unaff_r4;
  uint uVar4;
  int iVar5;
  uint unaff_r8;
  int unaff_r11;
  undefined4 *unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined1 auStack_4 [4];
  
  coprocessor_store(0,in_cr0,unaff_r11);
  uVar1 = *unaff_r4;
  iVar2 = unaff_r4[1];
  iVar5 = unaff_r4[3];
  *unaff_lr = unaff_r4[2];
  unaff_lr[1] = unaff_r4;
  pvVar3 = (void *)(int)*(short *)(((int)unaff_lr >> 0x20) * 2);
  if (iVar5 != 0) {
    coprocessor_load(0,in_cr0,auStack_4);
    uVar4 = (uint)*(byte *)((int)pvVar3 + iVar2 * 0x40000);
    *(short *)(uVar4 * 2) = (short)uVar1;
    iVar2 = (int)unaff_lr + (unaff_r8 >> 7);
    *(void **)(iVar2 >> 0x20) = pvVar3;
    *(short *)((int)pvVar3 + uVar4) = (short)(iVar2 >> 0x1f);
    return pvVar3;
  }
  iVar2 = in_r3 << 4;
  if (iVar2 < 0) {
    *(int *)iVar2 = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
  coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
  coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
