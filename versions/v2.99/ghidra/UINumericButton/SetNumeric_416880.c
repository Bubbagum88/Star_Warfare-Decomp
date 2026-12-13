// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumericButton__SetNumeric (UINumericButton_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* numeric, float spacingOffset, const MethodInfo* method);
// RVA 0x416880

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetNumeric
               (UINumericButton *__this,UnitUI *ui,int frame,System_String *numeric,
               float spacingOffset,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r11;
  undefined4 *unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined1 auStack_2c [28];
  
  coprocessor_function(0,2,0,in_cr3,in_cr9,in_cr0);
  uRam9600c160 = CONCAT22(uRam9600c160._2_2_,(short)ui);
  *(int *)(unaff_r6 * 2) = unaff_r6;
  iVar2 = iRam9600c16c;
  iVar3 = iRam9600c164;
  uVar1 = uRam9600c160;
  *unaff_lr = uRam9600c168;
  unaff_lr[1] = 0x9600c160;
  iVar4 = (int)*(short *)(((int)unaff_lr >> 0x20) * 2);
  if (iVar2 != 0) {
    coprocessor_load(0,in_cr0,auStack_2c);
    uVar5 = (uint)*(byte *)(iVar4 + iVar3 * 0x40000);
    *(short *)(uVar5 * 2) = (short)uVar1;
    iVar3 = (int)unaff_lr + (unaff_r8 >> 7);
    *(int *)(iVar3 >> 0x20) = iVar4;
    *(short *)(iVar4 + uVar5) = (short)(iVar3 >> 0x1f);
    return;
  }
  iVar3 = (int)numeric << 4;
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
