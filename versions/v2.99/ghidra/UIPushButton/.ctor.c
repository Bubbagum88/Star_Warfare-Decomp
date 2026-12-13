// UIPushButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPushButton___ctor (UIPushButton_o* __this, const MethodInfo* method);
// RVA 0x4221b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00432f22) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPushButton::_ctor(UIPushButton *__this,void *method)

{
  undefined1 *puVar1;
  int in_r2;
  int unaff_r8;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr8;
  undefined8 in_d19;
  undefined8 in_d30;
  undefined1 auStack_10 [8];
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  puVar1 = auStack_10 + *(ushort *)(in_r2 + 0x10);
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
