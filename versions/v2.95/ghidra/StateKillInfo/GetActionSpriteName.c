// StateKillInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* StateKillInfo__GetActionSpriteName (StateKillInfo_o* __this, int32_t actionId, const MethodInfo* method);
// RVA 0x230880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * StateKillInfo::GetActionSpriteName(StateKillInfo *__this,int actionId,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (cRam0141e944 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x520);
    *(undefined4 *)PTR_DAT_0127f258 = uVar2;
    uVar2 = func_0x00e8f1d0(0x521);
    *(undefined4 *)PTR_DAT_0127f25c = uVar2;
    uVar2 = func_0x00e8f1d0(0x522);
    *(undefined4 *)PTR_DAT_0127f260 = uVar2;
    uVar2 = func_0x00e8f1d0(0x523);
    *(undefined4 *)PTR_DAT_0127f264 = uVar2;
    uVar2 = func_0x00e8f1d0(0x524);
    cRam0141e944 = '\x01';
    *(undefined4 *)PTR_DAT_0127f268 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  if ((uint)actionId < 9) {
    puVar3 = *(undefined4 **)(&UNK_01289370 + actionId * 4);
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
