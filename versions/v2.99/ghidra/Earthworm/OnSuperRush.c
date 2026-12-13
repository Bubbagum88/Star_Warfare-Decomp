// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__OnSuperRush (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x367888

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::OnSuperRush(Earthworm *__this,void *method)

{
  int unaff_r5;
  
  *(int *)(unaff_r5 * 4 + 0x10) = unaff_r5 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
