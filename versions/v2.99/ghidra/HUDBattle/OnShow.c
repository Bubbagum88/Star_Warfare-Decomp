// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__OnShow (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x1720a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::OnShow(HUDBattle *__this,void *method)

{
  int unaff_r8;
  undefined4 in_cr0;
  
  coprocessor_store(0,in_cr0,unaff_r8 + -0x328);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
