// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__OnUIUpdate (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x170548

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::OnUIUpdate(HUDBattle *__this,void *method)

{
  int unaff_r7;
  
  *(int *)(unaff_r7 + 0x5c) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
