// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumericButton__Destory (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x416af8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::Destory(UINumericButton *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  int iVar4;
  uint uVar5;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r11;
  undefined4 *unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined1 auStack_14 [12];
  
  uRame1a08001 = SUB41(__this,0);
  *(short *)&__this->klass = (short)method;
  *(int *)(unaff_r6 * 2) = unaff_r6;
  iVar2 = iRam86820010;
  iVar3 = iRam86820008;
  uVar1 = uRam86820004;
  *unaff_lr = uRam8682000c;
  unaff_lr[1] = 0x86820004;
  iVar4 = (int)*(short *)(((int)unaff_lr >> 0x20) * 2);
  if (iVar2 != 0) {
    coprocessor_load(0,in_cr0,auStack_14);
    uVar5 = (uint)*(byte *)(iVar4 + iVar3 * 0x40000);
    *(short *)(uVar5 * 2) = (short)uVar1;
    iVar3 = (int)unaff_lr + (unaff_r8 >> 7);
    *(int *)(iVar3 >> 0x20) = iVar4;
    *(short *)(iVar4 + uVar5) = (short)(iVar3 >> 0x1f);
    return;
  }
  iVar3 = in_r3 << 4;
  if (iVar3 < 0) {
    *(int *)iVar3 = iVar3;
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
