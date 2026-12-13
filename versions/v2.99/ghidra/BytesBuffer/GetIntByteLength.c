// BytesBuffer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t BytesBuffer__GetIntByteLength (Il2CppObject* __this, int32_t s, const MethodInfo* method);
// RVA 0x253dd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte BytesBuffer::GetIntByteLength(void *__this,int s,void *method)

{
  void *pvVar1;
  
  if (cRam00e726ca == '\0') {
    func_0x00b9583c(0x74e);
    cRam00e726ca = '\x01';
  }
  if (((*(byte *)(_DAT_00e6367c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6367c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar1 = System.BitConverter::GetBytes((void *)0x0,s,(void *)0x0);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  return (char)*(undefined4 *)((int)pvVar1 + 0xc) + 1;
}
