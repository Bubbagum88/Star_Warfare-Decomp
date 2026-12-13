// VIPState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VIPState__SetMaxKills (VIPState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x2c8e78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::SetMaxKills(VIPState *__this,int kills,void *method)

{
  *(undefined1 *)((int)method + 4) = 5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
