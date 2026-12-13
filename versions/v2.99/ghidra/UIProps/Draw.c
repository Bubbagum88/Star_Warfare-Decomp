// UIProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIProps__Draw (UIProps_o* __this, const MethodInfo* method);
// RVA 0x420688

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Draw(UIProps *__this,void *method)

{
  undefined1 *puVar1;
  undefined4 *in_r3;
  uint unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr14;
  
  *in_r3 = 0xe50b013c;
  in_r3[1] = unaff_r7;
  puVar1 = (undefined1 *)(unaff_lr + (unaff_r4 >> 3));
  pURame50b013c = __this;
  uRame50b0140 = unaff_r6;
  uRame50b0144 = unaff_r7;
  *puVar1 = (char)puVar1;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr5);
  coprocessor_store(4,in_cr14,unaff_r4 + 0x160);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
