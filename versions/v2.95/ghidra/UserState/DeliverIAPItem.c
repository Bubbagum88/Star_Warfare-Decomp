// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__DeliverIAPItem (UserState_o* __this, int32_t iapName, const MethodInfo* method);
// RVA 0x161e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::DeliverIAPItem(UserState *__this,int iapName,void *method)

{
  undefined *puVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  void *pvVar6;
  System_String *pSVar7;
  Armor *__this_00;
  OperatingInfo *pOVar8;
  Weapon *__this_01;
  Weapon *w;
  UnityEngine_GameObject *x;
  ShopAndCustomize *__this_02;
  CustomizeUI *__this_03;
  GameApp *__this_04;
  uint uVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *extraout_r2;
  void *method_01;
  void *extraout_r2_00;
  void *method_02;
  void *method_03;
  void *extraout_r3;
  void *method_04;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *method_05;
  void *method_06;
  void *method_07;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  code *pcVar14;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d9d4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x285);
    *(undefined4 *)PTR_DAT_0127e22c = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e864(0x80000186);
    *(undefined4 *)PTR_DAT_0127e21c = uVar5;
    uVar5 = func_0x00e8f1d0(0x3a2);
    *(undefined4 *)PTR_DAT_0127e694 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3a3);
    cRam0141d9d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar5;
  }
  iStack_24 = iapName;
  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127e22c,&iStack_24);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar13 = 0;
  pSVar7 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e694,pvVar6,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
  pvVar6 = extraout_r3;
  switch(iapName) {
  case 0:
    while( true ) {
      puVar1 = PTR_DAT_0127cb44;
      iVar10 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
        pvVar6 = extraout_r3_01;
      }
      if (*(int *)(*(int *)(iVar10 + 0x50) + 8) + -1 <= iVar13) break;
      __this_00 = GetArmor(__this,iVar13,1,pvVar6);
      if (__this_00 == (Armor *)0x0) goto LAB_0016623e;
      Armor::set_Level(__this_00,1,(void *)0x0);
      SetAvatar(__this,iVar13,1,method_04);
      iVar13 = iVar13 + 1;
      pvVar6 = extraout_r3_00;
    }
    if (__this->weaponList != (void *)0x0) {
      func_0x00e97d5c(&uStack_20,0x1f);
      __this_01 = (Weapon *)(*(code *)*puStack_1c)(uStack_20,6);
      if (__this_01 != (Weapon *)0x0) {
        bVar2 = Weapon::get_Level(__this_01,(void *)0x0);
        pvVar6 = extraout_r1;
        if ((bVar2 == 0xf) ||
           (bVar2 = Weapon::get_Level(__this_01,(void *)0x0), pvVar6 = extraout_r1_00,
           method_02 = extraout_r2, bVar2 == 0)) {
          pvVar6 = GetBattleWeapons(__this,pvVar6);
          if (pvVar6 == (void *)0x0) goto LAB_0016623e;
          func_0x00e97d5c(&uStack_20,0x1f);
          w = (Weapon *)(*(code *)*puStack_1c)(uStack_20,0);
          iVar13 = GetWeaponBagIndex(__this,w,method_01);
          if (w == (Weapon *)0x0) goto LAB_0016623e;
          iVar10 = Weapon::get_GunID(w,(void *)0x0);
          InsertPropsToStorage(__this,iVar10 + 1,1,method_05);
          SetBagPosition(__this,iVar13,7,method_06);
          Weapon::set_Level(__this_01,1,(void *)0x0);
          method_02 = extraout_r2_00;
        }
        if (__this->bPurchaseRookie == false) {
          iVar13 = GetNumFromStorage(__this,0x58,method_02);
          iVar10 = GetPropsNumFromBag(__this,0x57,method_03);
          if (iVar10 + iVar13 < 99) {
            InsertPropsToStorage(__this,0x58,2,method_07);
          }
        }
        pSVar7 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        puVar1 = PTR_DAT_0127e698;
        if (pSVar7 != (System_String *)0x0) {
          bVar3 = System.String::Equals(pSVar7,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
          if (bVar3) {
            x = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)puVar1,(void *)0x0);
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar3) {
              if ((x == (UnityEngine_GameObject *)0x0) ||
                 (__this_02 = (ShopAndCustomize *)
                              UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                        (x,*(void **)PTR_DAT_0127e21c),
                 __this_02 == (ShopAndCustomize *)0x0)) goto LAB_0016623e;
              iVar13 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this_02,(void *)0x0);
              if ((iVar13 == 3) &&
                 (__this_03 = ShopAndCustomize::GetCustomizeUI(__this_02,(void *)0x0),
                 __this_03 != (CustomizeUI *)0x0)) {
                CustomizeUI::UpdateAvatar(__this_03,(void *)0x0);
              }
            }
          }
          __this->bPurchaseRookie = true;
          goto code_r0x001661f8;
        }
      }
    }
    goto LAB_0016623e;
  case 1:
    if (__this->exp < 2500000) {
      __this->exp = 2500000;
    }
    UnLockEquip(__this,(void *)0x26259f);
    pOVar8 = __this-><OperInfo>k__BackingField;
    if (pOVar8 != (OperatingInfo *)0x0) {
      iVar13 = pOVar8->payDollars + 3;
code_r0x00166202:
      pOVar8->payDollars = iVar13;
    }
    break;
  case 2:
    AddMithril(__this,10,method_00);
code_r0x001661f8:
    pOVar8 = __this-><OperInfo>k__BackingField;
    if (pOVar8 != (OperatingInfo *)0x0) {
      iVar13 = pOVar8->payDollars + 1;
      goto code_r0x00166202;
    }
    break;
  case 3:
    AddMithril(__this,0x18,method_00);
    pOVar8 = __this-><OperInfo>k__BackingField;
    if (pOVar8 != (OperatingInfo *)0x0) {
      iVar13 = pOVar8->payDollars + 2;
      goto code_r0x00166202;
    }
    break;
  case 4:
    AddMithril(__this,0x48,method_00);
    pOVar8 = __this-><OperInfo>k__BackingField;
    if (pOVar8 != (OperatingInfo *)0x0) {
      iVar13 = pOVar8->payDollars + 5;
      goto code_r0x00166202;
    }
    break;
  case 5:
    AddMithril(__this,0xa8,method_00);
    pOVar8 = __this-><OperInfo>k__BackingField;
    if (pOVar8 != (OperatingInfo *)0x0) {
      iVar13 = pOVar8->payDollars + 10;
      goto code_r0x00166202;
    }
    break;
  case 6:
    AddMithril(__this,0x29a,method_00);
    pOVar8 = __this-><OperInfo>k__BackingField;
    if (pOVar8 != (OperatingInfo *)0x0) {
      iVar13 = pOVar8->payDollars + 0x1e;
      goto code_r0x00166202;
    }
    break;
  case 7:
    AddMithril(__this,0x596,method_00);
    pOVar8 = __this-><OperInfo>k__BackingField;
    if (pOVar8 != (OperatingInfo *)0x0) {
      iVar13 = pOVar8->payDollars + 0x32;
      goto code_r0x00166202;
    }
    break;
  case 8:
    AddMithril(__this,4000,method_00);
    pOVar8 = __this-><OperInfo>k__BackingField;
    if (pOVar8 != (OperatingInfo *)0x0) {
      iVar13 = pOVar8->payDollars + 100;
      goto code_r0x00166202;
    }
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_04 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_04 != (GameApp *)0x0) {
    GameApp::Save(__this_04,(void *)0x0);
    return;
  }
LAB_0016623e:
  iVar13 = func_0x00e899f0();
  if (*(char *)(iVar13 + 0xc) != '\0') {
    if (puRam0141dc60 == (undefined *)0x0) {
      puRam0141dc60 = PTR_FUN_0127e34c;
    }
    uVar5 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR__objc_msgSend_012884dc)(uVar5,PTR_s_provideContent_01355930);
    return;
  }
  if (cRam0141d878 == '\0') {
    uVar5 = func_0x00e8e864(0x8000017d);
    *(undefined4 *)PTR_DAT_0127e3c8 = uVar5;
    cRam0141d878 = '\x01';
  }
  uVar4 = *(uint *)(iVar13 + 8);
  if (uVar4 == 0) {
    uVar4 = func_0x00e899f0();
  }
  iVar13 = *(int *)PTR_DAT_0127e3c8;
  iVar10 = *(int *)(uVar4 + 8);
  uVar12 = *(uint *)(uVar4 + 0xc);
  uVar9 = uVar4;
  if (iVar10 != 0) {
    uVar9 = *(uint *)(iVar10 + 0xc);
  }
  if (iVar10 == 0 || uVar12 == uVar9) {
    iVar10 = *(int *)(iVar13 + 0xc);
    func_0x00e87108(iVar10);
    iVar11 = *(int *)(iVar13 + 0xc);
    pcVar14 = (code *)**(undefined4 **)(*(int *)(iVar10 + 0x54) + 0xc);
    func_0x00e87108(iVar11);
    iVar13 = uVar12 << 1;
    if (uVar12 == 0) {
      iVar13 = 0x10;
    }
    (*pcVar14)(0,(int *)(uVar4 + 8),iVar13,*(undefined4 *)(*(int *)(iVar11 + 0x54) + 0xc));
    iVar10 = *(int *)(uVar4 + 8);
    uVar12 = *(uint *)(uVar4 + 0xc);
  }
  *(uint *)(uVar4 + 0xc) = uVar12 + 1;
  *(int *)(uVar4 + 0x10) = *(int *)(uVar4 + 0x10) + 1;
  if (iVar10 == 0) {
    func_0x00e899f0();
    return;
  }
  if (*(uint *)(iVar10 + 0xc) <= uVar12) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined4 *)(iVar10 + uVar12 * 4 + 0x10) = 5;
  return;
}
