// Worm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Worm__OnDead (Worm_o* __this, const MethodInfo* method);
// RVA 0xb30d60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::OnDead(Worm *__this,void *method)

{
  *(Worm **)((int)__this * 2) = __this;
  func_0x00eadec4(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
