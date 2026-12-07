// ItemFactory - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// ItemFactory_o* ItemFactory__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x183618

int ItemFactory::GetInstance(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam0141dad4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e2bc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x2bf);
    *(int *)PTR_DAT_0127e2bc = iVar2;
    cRam0141dad4 = '\x01';
  }
  iVar2 = **(int **)(iVar2 + 0x50);
  if (iVar2 == 0) {
    uVar3 = func_0x00e919f4();
    System.Object::_ctor(uVar3,0);
    puVar1 = PTR_DAT_0127e2bc;
    **(undefined4 **)(*(int *)PTR_DAT_0127e2bc + 0x50) = uVar3;
    iVar2 = **(int **)(*(int *)puVar1 + 0x50);
  }
  return iVar2;
}



// Item_o* ItemFactory__CreateItem (ItemFactory_o* __this, uint8_t itemID, const MethodInfo* method);
// RVA 0x183684

int ItemFactory::CreateItem(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined **ppuVar3;
  int iVar4;
  uint uVar5;
  
  if (cRam0141dad8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2c0);
    *(undefined4 *)PTR_DAT_0127e220 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2c1);
    *(undefined4 *)PTR_DAT_0127e3b8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x106);
    *(undefined4 *)PTR_DAT_0127c994 = uVar1;
    cRam0141dad8 = '\x01';
  }
  uVar2 = param_2 - 0x51;
  if (10 < uVar2) {
    return 0;
  }
  uVar5 = 1 << (uVar2 & 0xff);
  if ((uVar5 & 0x41f) == 0) {
    if ((uVar5 & 0x380) != 0) {
      iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c994);
      AssistItem::_ctor(iVar4,param_2);
      return iVar4;
    }
    if ((1 << (uVar2 & 0xff) & 0x60U) == 0) {
      return 0;
    }
    ppuVar3 = &PTR_DAT_0127e3b8;
  }
  else {
    ppuVar3 = &PTR_DAT_0127e220;
  }
  iVar4 = func_0x00e919f4(*(undefined4 *)*ppuVar3);
  Item::_ctor();
  *(int *)(iVar4 + 0x20) = param_2;
  return iVar4;
}



// void ItemFactory___ctor (ItemFactory_o* __this, const MethodInfo* method);
// RVA 0x18a27c

void ItemFactory::_ctor(void)

{
  return;
}



