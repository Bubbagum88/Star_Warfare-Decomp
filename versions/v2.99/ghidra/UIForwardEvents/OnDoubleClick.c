// UIForwardEvents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIForwardEvents__OnDoubleClick (UIForwardEvents_o* __this, const MethodInfo* method);
// RVA 0x4c112c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnDoubleClick(UIForwardEvents *__this,void *method)

{
  int *piVar1;
  undefined4 in_r2;
  char *pcVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r11;
  uint in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  *(undefined4 *)((unaff_r4 >> 1) * 2) = in_r2;
  piVar1 = (int *)(unaff_r11 + (in_r12 >> 2 | in_r12 << 0x1e));
  iVar3 = unaff_r4 + 5;
  pcVar2 = (char *)(iVar3 * 4);
  if ((int)pcVar2 < 0 != SCARRY4(unaff_r4,5)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar1 = iVar3;
  piVar1[1] = unaff_r5;
  if (unaff_r4 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *pcVar2 = (char)unaff_r11 + (char)in_r12;
  *(int *)(pcVar2 + 0xc) = unaff_r4;
  *(short *)(iVar3 * 0x400 + 8) = (short)(iVar3 * 0x400);
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  *(void **)method = method;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
