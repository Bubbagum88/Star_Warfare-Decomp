// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Item_o* UserState__GetItem (UserState_o* __this, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x184bc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Item * UserState::GetItem(UserState *__this,byte bagIndex,void *method)

{
  int iVar1;
  Item *pIVar2;
  uint bagIndex_00;
  void *method_00;
  void *pvVar3;
  undefined8 uVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  iVar1 = GetPropertyID(__this,(uint)bagIndex,method);
  if (iVar1 < 0x51) {
    pIVar2 = (Item *)0x0;
  }
  else {
    if (__this->itemList == (void *)0x0) {
      uVar4 = func_0x00e899f0();
      bagIndex_00 = (uint)((ulonglong)uVar4 >> 0x20);
      pIVar2 = (Item *)GetPropertyID((UserState *)uVar4,bagIndex_00,method_00);
      if ((int)pIVar2 < 0x51) {
        return pIVar2;
      }
      pvVar3 = ((UserState *)uVar4)->bagPosition;
      if (pvVar3 == (void *)0x0) {
        iVar1 = func_0x00e899f0();
        return *(Item **)(iVar1 + 0x5c);
      }
      if (*(uint *)((int)pvVar3 + 0xc) <= bagIndex_00) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pIVar2 = (Item *)((int)pvVar3 + bagIndex_00 * 4);
      pIVar2->mithril = 0;
      return pIVar2;
    }
    func_0x00e97d5c(&uStack_18,0x1f);
    pIVar2 = (Item *)(*(code *)*puStack_14)(uStack_18,iVar1 + -0x51);
  }
  return pIVar2;
}
