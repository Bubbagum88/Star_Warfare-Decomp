// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// MonsterConfig_o* GameConfig__GetMonsterConfig (GameConfig_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x152d58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MonsterConfig * GameConfig::GetMonsterConfig(GameConfig *__this,System_String *name,void *method)

{
  *(short *)((uint)(_GetWeaponConfig >> 0x20) >> 8) = (short)(_GetWeaponConfig >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
