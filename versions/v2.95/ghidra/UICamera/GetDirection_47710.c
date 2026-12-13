// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UICamera__GetDirection (Il2CppObject* __this, int32_t up0, int32_t up1, int32_t down0, int32_t down1, const MethodInfo* method);
// RVA 0x47710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::GetDirection(void *__this,int up0,int up1,int down0,int down1,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  
  if (cRam0141c1cc == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c758;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x3b);
    *(int *)PTR_DAT_0127c758 = iVar3;
    cRam0141c1cc = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = UnityEngine.Input::GetKeyDown((void *)0x0,up0,(void *)0x0);
  puVar1 = PTR_DAT_0127c758;
  if (!bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = UnityEngine.Input::GetKeyDown((void *)0x0,up1,(void *)0x0);
    if (!bVar2) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = UnityEngine.Input::GetKeyDown((void *)0x0,down0,(void *)0x0);
      if (bVar2) {
        return -1;
      }
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = UnityEngine.Input::GetKeyDown((void *)0x0,down1,(void *)0x0);
      return (int)((uint)bVar2 << 0x1f) >> 0x1f;
    }
  }
  return 1;
}
