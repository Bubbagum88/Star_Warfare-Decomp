// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mutalisk__OnDead (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x42f8a4

/* WARNING: Removing unreachable block (ram,0x0043ffea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::OnDead(Mutalisk *__this,void *method)

{
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)method + 0x30))();
  return;
}
