// VIPState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VIPState__SetMaxKills (VIPState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x2c8e78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::SetMaxKills(VIPState *__this,int kills,void *method)

{
  int iVar1;
  
  if (cRam00e728da == '\0') {
    func_0x00b9583c(0x312e);
    cRam00e728da = '\x01';
  }
  iVar1 = __this->maxKills;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,iVar1,kills,(void *)0x0);
  __this->maxKills = iVar1;
  return;
}
