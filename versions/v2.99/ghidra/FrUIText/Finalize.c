// FrUIText - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrUIText__Finalize (FrUIText_o* __this, const MethodInfo* method);
// RVA 0x14ba9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::Finalize(FrUIText *__this,void *method)

{
  int unaff_r4;
  
  *(undefined4 **)(unaff_r4 + 8) = (undefined4 *)((int)__this >> 0x20);
  *(undefined4 *)((int)__this >> 0x20) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
