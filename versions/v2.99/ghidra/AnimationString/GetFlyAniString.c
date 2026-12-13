// AnimationString - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* AnimationString__GetFlyAniString (Il2CppObject* __this, int32_t dir, const MethodInfo* method);
// RVA 0x3e7b38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AnimationString::GetFlyAniString(void *__this,int dir,void *method)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (cRam00e72ce7 == '\0') {
    func_0x00b9583c(0x104);
    cRam00e72ce7 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = *(int *)(_DAT_00e65040 + 0x50);
  if (3 < (uint)dir) {
    dir = -5;
  }
  switch(dir) {
  case 0:
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar2 = *(int *)(_DAT_00e65040 + 0x50);
    }
  default:
    puVar1 = (undefined4 *)(iVar2 + 0x24);
    break;
  case 1:
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar2 = *(int *)(_DAT_00e65040 + 0x50);
    }
    puVar1 = (undefined4 *)(iVar2 + 0x28);
    break;
  case 2:
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar2 = *(int *)(_DAT_00e65040 + 0x50);
    }
    puVar1 = (undefined4 *)(iVar2 + 0x2c);
    break;
  case 3:
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar2 = *(int *)(_DAT_00e65040 + 0x50);
    }
    puVar1 = (undefined4 *)(iVar2 + 0x30);
  }
  return (System_String *)*puVar1;
}
