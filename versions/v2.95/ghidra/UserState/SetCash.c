// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetCash (UserState_o* __this, int32_t _cash, const MethodInfo* method);
// RVA 0x163e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetCash(UserState *__this,int _cash,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  System_String *pSVar4;
  
  if (cRam0141da0c == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a5);
    *(undefined4 *)PTR_DAT_0127e6a0 = uVar2;
    cRam0141da0c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar3 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar3 = UnityEngine.Mathf::Min
                    ((void *)0x0,*(int *)(*(int *)(iVar3 + 0x50) + 0x78),_cash,(void *)0x0);
  pSVar4 = AntiCracking::CryptBufferStr
                     ((void *)0x0,iVar3,*(System_String **)PTR_DAT_0127e6a0,(void *)0x0);
  __this->cash = pSVar4;
  return;
}
