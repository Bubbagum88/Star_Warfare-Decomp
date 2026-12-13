// CoopState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopState__AddTotalKills (CoopState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x269b3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::AddTotalKills(CoopState *__this,int kills,void *method)

{
  int iVar1;
  
  if (cRam00e72739 == '\0') {
    func_0x00b9583c(0xa9f);
    cRam00e72739 = '\x01';
  }
  iVar1 = __this->maxTotalKills;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = UnityEngine.Mathf::Min((void *)0x0,0x7fffffff,iVar1 + kills,(void *)0x0);
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,__this->maxTotalKills,iVar1,(void *)0x0);
  __this->maxTotalKills = iVar1;
  return;
}
