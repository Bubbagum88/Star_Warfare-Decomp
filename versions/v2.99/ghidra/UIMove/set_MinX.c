// UIMove - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMove__set_MinX (UIMove_o* __this, float value, const MethodInfo* method);
// RVA 0x414f3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00426e14) */
/* WARNING: Removing unreachable block (ram,0x00427290) */
/* WARNING: Removing unreachable block (ram,0x0042733e) */
/* WARNING: Removing unreachable block (ram,0x00427866) */
/* WARNING: Removing unreachable block (ram,0x00427848) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMove::set_MinX(UIMove *__this,float value,void *method)

{
  int *piVar1;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r11;
  int unaff_lr;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr6;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined1 uStack000000b0;
  
  coprocessor_movefromRt(10,0,0,in_cr12,in_cr1);
  coprocessor_load(0,in_cr3,unaff_r6);
  coprocessor_store(0,in_cr6,unaff_r7 * 4 + 0x30);
  piVar1 = (int *)(unaff_r11 + unaff_lr);
  if (piVar1 == (int *)0x0) {
    coprocessor_store(0xf,in_cr15,&uStack000000b0);
    pvRam00000000 = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar1 = unaff_r5 + -0x8b;
  piVar1[1] = (int)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
