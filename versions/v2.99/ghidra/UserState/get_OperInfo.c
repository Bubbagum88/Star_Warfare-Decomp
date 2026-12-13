// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// OperatingInfo_o* UserState__get_OperInfo (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b756c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OperatingInfo * UserState::get_OperInfo(UserState *__this,void *method)

{
  OperatingInfo *pOVar1;
  int unaff_r5;
  int iVar2;
  
  uRam00e72893 = 1;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x78);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = UnityEngine.Mathf::Min((void *)0x0,iVar2,unaff_r5,(void *)0x0);
  pOVar1 = (OperatingInfo *)
           AntiCracking::CryptBufferStr((void *)0x0,iVar2,_DAT_00e72180,(void *)0x0);
  *(OperatingInfo **)((int)method * 4 + 0x34) = pOVar1;
  return pOVar1;
}
