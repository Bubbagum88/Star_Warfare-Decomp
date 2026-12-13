// VIPState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VIPState__AddTotalKills (VIPState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x2c8f10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::AddTotalKills(VIPState *__this,int kills,void *method)

{
  int in_r3;
  
  *(undefined4 *)(in_r3 + 0xc) = 0xc;
  uRam00000018 = 0xc;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
