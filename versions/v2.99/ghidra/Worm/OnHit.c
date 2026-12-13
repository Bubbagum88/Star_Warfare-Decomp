// Worm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Worm__OnHit (Worm_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0xb3166c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::OnHit(Worm *__this,DamageProperty *dp,void *method)

{
  int unaff_r7;
  undefined4 in_cr7;
  
  func_0x009f8198(0);
  coprocessor_store(2,in_cr7,unaff_r7 + 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
