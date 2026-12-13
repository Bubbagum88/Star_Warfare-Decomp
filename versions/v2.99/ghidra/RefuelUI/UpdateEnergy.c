// RefuelUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RefuelUI__UpdateEnergy (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x394644

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::UpdateEnergy(RefuelUI *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  RefuelUI *__this_00;
  System_String *pSVar3;
  GameApp *pGVar4;
  UserState *pUVar5;
  int iVar6;
  void *__this_01;
  Weapon *__this_02;
  int iVar7;
  int *args;
  undefined4 uVar8;
  void *method_00;
  void *method_01;
  UISliderCustomize *pUVar9;
  FrUIText *__this_03;
  int iVar10;
  UITextImage *__this_04;
  float fVar11;
  int iStack_24;
  
  uVar2 = (uint)bRam00e72baa;
  if (uVar2 == 0) {
    func_0x00b9583c(0x2239);
    uVar2 = 0xace522;
    method = (void *)0x1;
    bRam00e72baa = 1;
  }
  pUVar9 = __this->energySlider;
  if (pUVar9 == (UISliderCustomize *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  bVar1 = UISliderCustomize::GetScrollerMoving(pUVar9,(void *)0x0);
  if (bVar1) {
    pUVar9 = __this->energySlider;
    if (pUVar9 == (UISliderCustomize *)0x0) {
      func_0x00bbf674();
    }
    UISliderCustomize::GetScrollerPos(pUVar9,(void *)0x0);
    fVar11 = (float)__this_00 * __this->energyFactor;
    __this->energy = (int)fVar11;
    __this->cash = (int)fVar11;
    pSVar3 = FormatNum(__this_00,(int)fVar11,method_00);
    __this->strEnergy = pSVar3;
  }
  __this_03 = __this->cashTxt;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetCash(pUVar5,(void *)0x0);
  iVar10 = __this->cash;
  if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.Convert::ToString((void *)0x0,iVar6 - iVar10,(void *)0x0);
  if (__this_03 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::SetText(__this_03,pSVar3,(void *)0x0);
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UserState::GetBattleWeapons(pUVar5,(void *)0x0);
  if (__this_01 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (__this_01,0,_DAT_00e689ec);
  iVar6 = __this->gunId;
  if (__this_02 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar10 = Weapon::get_GunID(__this_02,(void *)0x0);
  if (iVar6 != iVar10) {
    if (__this_02 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = Weapon::get_GunID(__this_02,(void *)0x0);
    __this->gunId = iVar6;
    ChangeWeapon(__this,iVar6,method_01);
  }
  pSVar3 = _DAT_00e719e0;
  if (__this_02 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = Weapon::get_EnegyConsume(__this_02,(void *)0x0);
  if (iVar6 != 0) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
    if (pUVar5 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = UserState::get_Enegy(pUVar5,(void *)0x0);
    iVar10 = __this->energy;
    if (__this_02 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = Weapon::get_EnegyConsume(__this_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar6 = func_0x00112e1c(iVar10 + iVar6,iVar7);
    pSVar3 = System.Convert::ToString((void *)0x0,iVar6,(void *)0x0);
  }
  uVar8 = _DAT_00e63614;
  __this_04 = __this->costTxtImg;
  func_0x00b89484(_DAT_00e63614);
  args = (int *)func_0x00bd28a4(uVar8,5);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x7c);
  if (args == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((iVar6 != 0) && (iVar10 = func_0x00bcd4d4(iVar6,*(undefined4 *)(*args + 0x18)), iVar10 == 0))
  {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if (args[3] == 0) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  args[4] = iVar6;
  if (__this_02 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iStack_24 = Weapon::get_EnegyConsume(__this_02,(void *)0x0);
  iVar6 = func_0x00bcd24c(_DAT_00e635dc,&iStack_24);
  if ((iVar6 != 0) && (iVar10 = func_0x00bcd4d4(iVar6,*(undefined4 *)(*args + 0x18)), iVar10 == 0))
  {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if ((uint)args[3] < 2) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  args[5] = iVar6;
  if ((_DAT_00e6ea58 != 0) &&
     (iVar6 = func_0x00bcd4d4(_DAT_00e6ea58,*(undefined4 *)(*args + 0x18)), iVar6 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  iVar6 = _DAT_00e6ea58;
  if ((uint)args[3] < 3) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  args[6] = iVar6;
  iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x80);
  if ((iVar6 != 0) && (iVar10 = func_0x00bcd4d4(iVar6,*(undefined4 *)(*args + 0x18)), iVar10 == 0))
  {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if ((uint)args[3] < 4) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  args[7] = iVar6;
  if ((pSVar3 != (System_String *)0x0) &&
     (iVar6 = func_0x00bcd4d4(pSVar3,*(undefined4 *)(*args + 0x18)), iVar6 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if ((uint)args[3] < 5) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  args[8] = (int)pSVar3;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Concat((void *)0x0,args,(void *)0x0);
  if (__this_04 == (UITextImage *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::SetText(__this_04,pSVar3,(void *)0x0);
  return;
}
