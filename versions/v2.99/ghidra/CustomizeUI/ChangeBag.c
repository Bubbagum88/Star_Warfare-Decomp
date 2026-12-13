// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__ChangeBag (CustomizeUI_o* __this, Armor_o* src, Armor_o* dst, const MethodInfo* method);
// RVA 0x351260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ChangeBag(CustomizeUI *__this,Armor *src,Armor *dst,void *method)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  void *pvVar5;
  void *__this_00;
  Weapon *__this_01;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  UserState *pUVar9;
  uint propID;
  uint uVar10;
  uint uVar11;
  
  if (cRam00e72acf == '\0') {
    func_0x00b9583c(0xb1c);
    cRam00e72acf = '\x01';
  }
  if (src == (Armor *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Armor::get_BagNum(src,(void *)0x0);
  if (dst == (Armor *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = Armor::get_BagNum(dst,(void *)0x0);
  pUVar9 = __this->userState;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = UserState::GetBagNum(pUVar9,(void *)0x0);
  pUVar9 = __this->userState;
  if (dst == (Armor *)0x0) {
    func_0x00bbf674(bVar3);
  }
  bVar3 = Armor::get_BagNum(dst,(void *)0x0);
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetBagNum(pUVar9,bVar3,(void *)0x0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar7 = _DAT_00e635d8;
  uVar8 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 4);
  func_0x00b89484(_DAT_00e635d8);
  iVar4 = func_0x00bd28a4(uVar7,uVar8);
  if (bVar1 <= bVar2) {
    return;
  }
  pUVar9 = __this->userState;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = UserState::GetPropsInBag(pUVar9,(void *)0x0);
  pUVar9 = __this->userState;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UserState::GetBattleWeapons(pUVar9,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (__this_00,0,_DAT_00e689ec);
  if (__this_01 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = Weapon::get_GunID(__this_01,(void *)0x0);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(int *)(iVar4 + 0xc) == 0) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  *(char *)(iVar4 + 0x10) = (char)iVar6 + '\x01';
  uVar10 = 1;
  uVar11 = 0;
  while( true ) {
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar11) break;
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar11) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    iVar6 = *(int *)((int)pvVar5 + uVar11 * 4 + 0x10);
    if (dst == (Armor *)0x0) {
      func_0x00bbf674();
    }
    propID = iVar6 + 1;
    bVar1 = Armor::get_BagNum(dst,(void *)0x0);
    if ((int)uVar10 < (int)(uint)bVar1) {
      if (iVar4 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar4 + 0xc) == 0) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      if (propID != *(byte *)(iVar4 + 0x10)) {
        if (*(uint *)(iVar4 + 0xc) <= uVar10) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        iVar6 = iVar4 + uVar10;
        uVar10 = uVar10 + 1;
        *(char *)(iVar6 + 0x10) = (char)propID;
      }
    }
    else {
      pUVar9 = __this->userState;
      if (pUVar9 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::InsertPropsToStorage(pUVar9,propID,1,(void *)0x0);
    }
    uVar11 = uVar11 + 1;
  }
  pUVar9 = __this->userState;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  uVar10 = 0;
  while( true ) {
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar10) break;
    pvVar5 = pUVar9->bagPosition;
    if (*(uint *)(iVar4 + 0xc) <= uVar10) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    bVar1 = *(byte *)(iVar4 + 0x10 + uVar10);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar10) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    iVar6 = uVar10 * 4;
    uVar10 = uVar10 + 1;
    *(uint *)((int)pvVar5 + iVar6 + 0x10) = (uint)bVar1;
  }
  return;
}
