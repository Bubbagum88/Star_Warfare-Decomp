// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_WeaponConfig__o* GameConfig__GetPossibleLootWeapons (GameConfig_o* __this, int32_t wave, const MethodInfo* method);
// RVA 0x153254

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameConfig::GetPossibleLootWeapons(GameConfig *__this,int wave,void *method)

{
  int in_r3;
  
  *(uint *)(in_r3 + ((uint)__this >> 8)) = (uint)__this >> 8;
  *(undefined1 *)(in_r3 >> 1) = (char)(undefined1 *)(in_r3 >> 1);
  iRam00000000 = wave;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
