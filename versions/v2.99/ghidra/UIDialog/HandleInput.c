// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIDialog__HandleInput (UIDialog_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x4a9058

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDialog::HandleInput(UIDialog *__this,UITouchInner touch,void *method)

{
  uint uVar1;
  int iVar2;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r11;
  uint in_r12;
  bool bVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  bVar4 = CARRY4(in_r12,in_r12);
  uVar1 = in_r12 * 2;
  bVar3 = uVar1 == 0;
  if (bVar4 && !bVar3) {
    bVar4 = CARRY4(unaff_r8,uVar1);
    uVar1 = unaff_r8 + uVar1;
    bVar3 = uVar1 == 0;
  }
  if (bVar4 && !bVar3) {
    *(uint *)uVar1 = uVar1;
    if (SCARRY4(unaff_r11,(int)((int)&__this[-0x2dfa58].m_BGFrame + 3) * 2)) {
      uRame1a0a001 = 0xe3500001;
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
    coprocessor_function(0,0xb,0,in_cr8,in_cr8,in_cr0);
    iRame7930187 = (int)touch.position.y << 2;
    *(char *)(*(int *)(unaff_r11 + (*(int *)(unaff_r6 + 0x44) >> 1)) + 0x15) =
         (char)((int)*(undefined4 *)(unaff_r6 + 0x68) >> 0x1f);
    uRam4800004a = 0x48;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = in_r12 + unaff_r8 * 0x1000;
  *(int *)(unaff_r6 + (int)touch.position.y) = iVar2;
  if (iVar2 == 0) {
    coprocessor_movefromRt(8,0,5,in_cr0,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
