// UIPushButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPushButton__Set (UIPushButton_o* __this, bool down, const MethodInfo* method);
// RVA 0x4221e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00432f22) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPushButton::Set(UIPushButton *__this,bool down,void *method)

{
  undefined1 *puVar1;
  int in_r3;
  int unaff_r8;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr7;
  undefined8 in_d19;
  undefined8 in_d30;
  undefined1 uStack00000000;
  
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr7);
  puVar1 = &uStack00000000 + in_r3;
  *(undefined1 **)puVar1 = puVar1;
  if (puVar1 == (undefined1 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar1 = (undefined1 *)(unaff_lr + unaff_r8 * 0x1000);
  *puVar1 = (char)puVar1;
  coprocessor_movefromRt(0xb,1,5,in_cr3,in_cr1);
  VectorHalvingAdd(in_d30,in_d19,2,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
