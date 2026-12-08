// PlayerInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerInfo___ctor (PlayerInfo_o* __this, const MethodInfo* method);
// RVA 0x1b3e08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerInfo::_ctor(PlayerInfo *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  
  if (cRam0141e0d0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    cRam0141e0d0 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb44;
  iVar4 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
  uVar6 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar6);
  pvVar5 = (void *)func_0x00e860a0(uVar6,uVar3);
  __this->bags = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar6);
  __this->armors = pvVar5;
  return;
}



