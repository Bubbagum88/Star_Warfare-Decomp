// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__AddUseMithril (UserState_o* __this, int32_t addmithril, const MethodInfo* method);
// RVA 0x2bda3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddUseMithril(UserState *__this,int addmithril,void *method)

{
  int iVar1;
  int max;
  
  if (cRam00e7288e == '\0') {
    func_0x00b9583c(0x3007);
    cRam00e7288e = '\x01';
  }
  iVar1 = __this->usemithrils + addmithril;
  __this->usemithrils = iVar1;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  max = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x80);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = UnityEngine.Mathf::Clamp((void *)0x0,iVar1,0,max,(void *)0x0);
  __this->usemithrils = iVar1;
  return;
}
