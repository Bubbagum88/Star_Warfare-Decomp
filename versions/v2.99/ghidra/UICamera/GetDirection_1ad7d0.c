// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UICamera__GetDirection (Il2CppObject* __this, int32_t up, int32_t down, const MethodInfo* method);
// RVA 0x1ad7d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::GetDirection(void *__this,int up,int down,void *method)

{
  bool bVar1;
  
  if (cRam00e723c2 == '\0') {
    func_0x00b9583c(0x2bf4);
    cRam00e723c2 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,up,(void *)0x0);
  if (bVar1) {
    return 1;
  }
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Input::GetKeyDown((void *)0x0,down,(void *)0x0);
  return (int)((uint)bVar1 << 0x1f) >> 0x1f;
}
