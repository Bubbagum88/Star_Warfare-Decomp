// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetSuccSoloBoss (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2bd3b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetSuccSoloBoss(UserState *__this,int level,void *method)

{
  *(undefined2 *)(level + 0x34) = 0xe194;
                    /* WARNING: Read-only address (ram,0x002ce1cc) is written */
  _UNK_002ce1cc = level;
  return 0x2ce194;
}
