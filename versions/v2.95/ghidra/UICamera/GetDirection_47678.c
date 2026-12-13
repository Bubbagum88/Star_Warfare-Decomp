// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UICamera__GetDirection (Il2CppObject* __this, int32_t up, int32_t down, const MethodInfo* method);
// RVA 0x47678

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::GetDirection(void *__this,int up,int down,void *method)

{
  bool bVar1;
  int iVar2;
  
  if (cRam0141c1c8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c758;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x3b);
    *(int *)PTR_DAT_0127c758 = iVar2;
    cRam0141c1c8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,up,(void *)0x0);
  if (bVar1) {
    return 1;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,down,(void *)0x0);
  return (int)((uint)bVar1 << 0x1f) >> 0x1f;
}
