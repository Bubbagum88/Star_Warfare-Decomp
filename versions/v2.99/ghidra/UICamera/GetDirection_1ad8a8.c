// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UICamera__GetDirection (Il2CppObject* __this, int32_t up0, int32_t up1, int32_t down0, int32_t down1, const MethodInfo* method);
// RVA 0x1ad8a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::GetDirection(void *__this,int up0,int up1,int down0,int down1,void *method)

{
  bool bVar1;
  int iVar2;
  
  if (cRam00e723c3 == '\0') {
    func_0x00b9583c(0x2bf5);
    cRam00e723c3 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,up0,(void *)0x0);
  iVar2 = 1;
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,up1,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,down0,(void *)0x0);
      iVar2 = -1;
      if (!bVar1) {
        if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,down1,(void *)0x0);
        return (int)((uint)bVar1 << 0x1f) >> 0x1f;
      }
    }
  }
  return iVar2;
}
