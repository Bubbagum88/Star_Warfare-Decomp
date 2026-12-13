// Scorpion - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Scorpion__OnAttack (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x1cb574

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::OnAttack(Scorpion *__this,void *method)

{
  *(Scorpion **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
