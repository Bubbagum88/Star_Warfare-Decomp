// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__OnHit (Mantis_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x291750

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnHit(Mantis *__this,DamageProperty *dp,void *method)

{
  int unaff_r5;
  
  *(int *)(unaff_r5 >> 4) = unaff_r5 >> 4;
  *(char *)((int)method + 4) = (char)unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
