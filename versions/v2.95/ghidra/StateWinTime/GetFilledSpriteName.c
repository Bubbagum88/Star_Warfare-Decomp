// StateWinTime - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* StateWinTime__GetFilledSpriteName (StateWinTime_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x236c38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * StateWinTime::GetFilledSpriteName(StateWinTime *__this,int type,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (cRam0141e9c4 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x51d);
    cRam0141e9c4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f24c = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  if (type == 3) {
    puVar4 = (undefined4 *)PTR_DAT_0127f24c;
  }
  else {
    iVar3 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    puVar4 = *(undefined4 **)(iVar3 + 0x50);
  }
  return (System_String *)*puVar4;
}
