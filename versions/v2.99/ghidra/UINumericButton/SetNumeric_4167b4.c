// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumericButton__SetNumeric (UINumericButton_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* numeric, const MethodInfo* method);
// RVA 0x4167b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetNumeric
               (UINumericButton *__this,UnitUI *ui,int frame,System_String *numeric,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *puVar4;
  uint uVar5;
  int unaff_r6;
  int iVar6;
  uint unaff_r8;
  int unaff_r11;
  undefined4 *unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined1 auStack_18 [8];
  
  *(short *)&__this->klass = (short)ui;
  *(int *)(unaff_r6 * 2) = unaff_r6;
  puVar4 = (undefined4 *)(unaff_r4 * 4);
  uVar1 = *puVar4;
  iVar2 = puVar4[1];
  iVar6 = puVar4[3];
  *unaff_lr = puVar4[2];
  unaff_lr[1] = puVar4;
  iVar3 = (int)*(short *)(((int)unaff_lr >> 0x20) * 2);
  if (iVar6 != 0) {
    coprocessor_load(0,in_cr0,auStack_18);
    uVar5 = (uint)*(byte *)(iVar3 + iVar2 * 0x40000);
    *(short *)(uVar5 * 2) = (short)uVar1;
    iVar2 = (int)unaff_lr + (unaff_r8 >> 7);
    *(int *)(iVar2 >> 0x20) = iVar3;
    *(short *)(iVar3 + uVar5) = (short)(iVar2 >> 0x1f);
    return;
  }
  iVar2 = (int)numeric << 4;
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
