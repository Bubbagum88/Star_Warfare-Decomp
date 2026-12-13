// AnimationString - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* AnimationString__GetFlyAniString (Il2CppObject* __this, int32_t dir, const MethodInfo* method);
// RVA 0x160a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AnimationString::GetFlyAniString(void *__this,int dir,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (cRam0141d864 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141d864 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  iVar3 = *(int *)(iVar1 + 0x50);
  switch(dir) {
  case 0:
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)(*(int *)PTR_DAT_0127c980 + 0x50);
    }
  default:
    puVar2 = (undefined4 *)(iVar3 + 0x24);
    break;
  case 1:
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)(*(int *)PTR_DAT_0127c980 + 0x50);
    }
    puVar2 = (undefined4 *)(iVar3 + 0x28);
    break;
  case 2:
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)(*(int *)PTR_DAT_0127c980 + 0x50);
    }
    puVar2 = (undefined4 *)(iVar3 + 0x2c);
    break;
  case 3:
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)(*(int *)PTR_DAT_0127c980 + 0x50);
    }
    puVar2 = (undefined4 *)(iVar3 + 0x30);
  }
  return (System_String *)*puVar2;
}
