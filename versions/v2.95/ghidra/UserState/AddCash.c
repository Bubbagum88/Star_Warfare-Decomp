// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__AddCash (UserState_o* __this, int32_t _cash, const MethodInfo* method);
// RVA 0x185408

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddCash(UserState *__this,int _cash,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_String *pSVar3;
  int iVar4;
  void *method_00;
  void *extraout_r1;
  int iVar5;
  
  if (cRam0141da10 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb44;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xd6);
    *(int *)PTR_DAT_0127cb44 = iVar4;
    cRam0141da10 = '\x01';
  }
  method_00 = (void *)(uint)*(byte *)(iVar4 + 0xad);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
     (method_00 = *(void **)(iVar4 + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127cb44;
    method_00 = extraout_r1;
  }
  iVar5 = *(int *)(*(int *)(iVar4 + 0x50) + 0x78);
  iVar4 = GetCash(__this,method_00);
  iVar4 = UnityEngine.Mathf::Min((void *)0x0,iVar5,iVar4 + _cash,(void *)0x0);
  if (cRam0141da0c == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a5);
    *(undefined4 *)PTR_DAT_0127e6a0 = uVar2;
    cRam0141da0c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar5 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  iVar4 = UnityEngine.Mathf::Min
                    ((void *)0x0,*(int *)(*(int *)(iVar5 + 0x50) + 0x78),iVar4,(void *)0x0);
  pSVar3 = AntiCracking::CryptBufferStr
                     ((void *)0x0,iVar4,*(System_String **)PTR_DAT_0127e6a0,(void *)0x0);
  __this->cash = pSVar3;
  return;
}
