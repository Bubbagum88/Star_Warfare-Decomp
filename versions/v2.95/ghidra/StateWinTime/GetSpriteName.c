// StateWinTime - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* StateWinTime__GetSpriteName (StateWinTime_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x236a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * StateWinTime::GetSpriteName(StateWinTime *__this,int type,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (cRam0141e9c0 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x530);
    *(undefined4 *)PTR_DAT_0127f5f8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x531);
    *(undefined4 *)PTR_DAT_0127f5fc = uVar2;
    uVar2 = func_0x00e8f1d0(0x532);
    cRam0141e9c0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f600 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  if (type - 1U < 3) {
    puVar3 = *(undefined4 **)(&UNK_01289394 + (type - 1U) * 4);
  }
  else {
    iVar4 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    puVar3 = *(undefined4 **)(iVar4 + 0x50);
  }
  return (System_String *)*puVar3;
}
