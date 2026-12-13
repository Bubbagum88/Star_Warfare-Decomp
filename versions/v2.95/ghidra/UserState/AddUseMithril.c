// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__AddUseMithril (UserState_o* __this, int32_t addmithril, const MethodInfo* method);
// RVA 0x185358

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddUseMithril(UserState *__this,int addmithril,void *method)

{
  int iVar1;
  int value;
  
  if (cRam0141d9f8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb44;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xd6);
    *(int *)PTR_DAT_0127cb44 = iVar1;
    cRam0141d9f8 = '\x01';
  }
  value = addmithril + __this->usemithrils;
  __this->usemithrils = value;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cb44;
  }
  iVar1 = UnityEngine.Mathf::Clamp
                    ((void *)0x0,value,0,*(int *)(*(int *)(iVar1 + 0x50) + 0x80),(void *)0x0);
  __this->usemithrils = iVar1;
  return;
}
