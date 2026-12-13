// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Mutalisk__MoveFromGrave (Mutalisk_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x42ffec

/* WARNING: Removing unreachable block (ram,0x0043ffea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mutalisk::MoveFromGrave(Mutalisk *__this,float deltaTime,void *method)

{
  undefined1 uVar1;
  
  uRamffffac75 = 0x75;
  uRamffff58ea = 0xffffac75;
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)((int)method + 0x30))();
  return (bool)uVar1;
}
