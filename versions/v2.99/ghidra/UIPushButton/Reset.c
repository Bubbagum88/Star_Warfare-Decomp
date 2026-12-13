// UIPushButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPushButton__Reset (UIPushButton_o* __this, const MethodInfo* method);
// RVA 0x4221d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPushButton::Reset(UIPushButton *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  *(int *)(((int)__this >> 0x20) * 2) = (int)__this >> 0x20;
  uRamcb3e0318 = 0xe59f018c;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
