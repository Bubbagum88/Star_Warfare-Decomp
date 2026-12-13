// BytesBuffer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t BytesBuffer__GetIntByteLength (Il2CppObject* __this, int32_t s, const MethodInfo* method);
// RVA 0x18c480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte BytesBuffer::GetIntByteLength(void *__this,int s,void *method)

{
  int iVar1;
  void *pvVar2;
  
  if (cRam0141db30 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e1dc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2c8);
    *(int *)PTR_DAT_0127e1dc = iVar1;
    cRam0141db30 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar2 = System.BitConverter::GetBytes((void *)0x0,s,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    return (byte)*(undefined4 *)(iVar1 + 8);
  }
  return (char)*(undefined4 *)((int)pvVar2 + 0xc) + 1;
}
