// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__AddCash (UserState_o* __this, int32_t _cash, const MethodInfo* method);
// RVA 0x2bdd08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddCash(UserState *__this,int _cash,void *method)

{
  System_String *pSVar1;
  int iVar2;
  void *method_00;
  void *extraout_r1;
  int iVar3;
  
  if (cRam00e72894 == '\0') {
    func_0x00b9583c(0x3005);
    cRam00e72894 = '\x01';
  }
  method_00 = (void *)(uint)*(byte *)(_DAT_00e6504c + 0xb2);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
     (method_00 = *(void **)(_DAT_00e6504c + 0x60), method_00 == (void *)0x0)) {
    func_0x00ba83b8();
    method_00 = extraout_r1;
  }
  iVar3 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x78);
  iVar2 = GetCash(__this,method_00);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = UnityEngine.Mathf::Min((void *)0x0,iVar3,iVar2 + _cash,(void *)0x0);
  if (cRam00e72893 == '\0') {
    func_0x00b9583c(0x302f);
    cRam00e72893 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar3 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x78);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = UnityEngine.Mathf::Min((void *)0x0,iVar3,iVar2,(void *)0x0);
  pSVar1 = AntiCracking::CryptBufferStr((void *)0x0,iVar2,_DAT_00e72180,(void *)0x0);
  __this->cash = pSVar1;
  return;
}
