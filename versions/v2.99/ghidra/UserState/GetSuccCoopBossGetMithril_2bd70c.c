// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetSuccCoopBossGetMithril (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2bd70c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetSuccCoopBossGetMithril(UserState *__this,int level,void *method)

{
  undefined4 *puVar1;
  
  puVar1 = _GetPropsInBag;
  *_GetPropsInBag = 0;
  puVar1[1] = level;
  puVar1[2] = puVar1;
  puVar1[3] = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
