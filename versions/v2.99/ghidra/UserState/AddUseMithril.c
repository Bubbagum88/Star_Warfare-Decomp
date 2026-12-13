// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__AddUseMithril (UserState_o* __this, int32_t addmithril, const MethodInfo* method);
// RVA 0x2bda3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddUseMithril(UserState *__this,int addmithril,void *method)

{
  undefined2 unaff_r5;
  
  uRame59f00b4 = unaff_r5;
  *(undefined2 *)(addmithril + 0x34) = 0xe194;
                    /* WARNING: Read-only address (ram,0x002ce1cc) is written */
  _UNK_002ce1cc = addmithril;
  return;
}
