// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__DeliverIAPItem (UserState_o* __this, int32_t iapName, const MethodInfo* method);
// RVA 0x2bb3d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::DeliverIAPItem(UserState *__this,int iapName,void *method)

{
  bool bVar1;
  void *pvVar2;
  System_String *pSVar3;
  Armor *__this_00;
  dword *pdVar4;
  OperatingInfo *pOVar5;
  void *pvVar6;
  Weapon *w;
  int iVar7;
  UnityEngine_GameObject *x;
  ShopAndCustomize *__this_01;
  CustomizeUI *__this_02;
  GameApp *__this_03;
  undefined *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_03;
  void *method_04;
  void *extraout_r3;
  void *method_05;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *method_06;
  void *method_07;
  int iVar8;
  int iStack_24;
  
  if (cRam00e7287c == '\0') {
    func_0x00b9583c(0x3011);
    cRam00e7287c = '\x01';
  }
  iStack_24 = iapName;
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e65524,&iStack_24);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar8 = 0;
  pSVar3 = System.String::Concat((void *)0x0,_DAT_00e72178,pvVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
  if ((uint)iapName < 9) {
    iVar8 = iapName + 7;
  }
  switch(iVar8) {
  case 0:
    break;
  default:
    goto LAB_002cbb20;
  case 7:
    if (__this->bPurchaseRookie == false) {
      iVar8 = 0;
      pvVar2 = extraout_r3;
      while( true ) {
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
          pvVar2 = extraout_r3_01;
        }
        if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) + -1 <= iVar8) break;
        __this_00 = GetArmor(__this,iVar8,1,pvVar2);
        if (__this_00 == (Armor *)0x0) {
          func_0x00bbf674();
        }
        Armor::set_Level(__this_00,1,(void *)0x0);
        SetAvatar(__this,iVar8,1,method_05);
        iVar8 = iVar8 + 1;
        pvVar2 = extraout_r3_00;
      }
      pvVar2 = __this->weaponList;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar2,6,_DAT_00e689ec);
      pvVar2 = extraout_r1;
      method_03 = extraout_r2;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
        pvVar2 = extraout_r1_00;
        method_03 = extraout_r2_00;
      }
      if (*(char *)((int)pvVar6 + 0xd5) == '\x0f' || *(char *)((int)pvVar6 + 0xd5) == '\0') {
        pvVar2 = GetBattleWeapons(__this,pvVar2);
        if (pvVar2 == (void *)0x0) {
          func_0x00bbf674();
        }
        w = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar2,0,_DAT_00e689ec);
        iVar8 = GetWeaponBagIndex(__this,w,method_02);
        pvVar2 = extraout_r3_02;
        if (w == (Weapon *)0x0) {
          func_0x00bbf674();
          pvVar2 = extraout_r3_03;
        }
        InsertPropsToStorage(__this,w->gunID + 1,1,pvVar2);
        SetBagPosition(__this,iVar8,7,method_06);
        method_03 = extraout_r2_01;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
          method_03 = extraout_r2_02;
        }
        *(undefined1 *)((int)pvVar6 + 0xd5) = 1;
      }
      iVar8 = GetNumFromStorage(__this,0x58,method_03);
      iVar7 = GetPropsNumFromBag(__this,0x57,method_04);
      if (iVar7 + iVar8 < 99) {
        InsertPropsToStorage(__this,0x58,2,method_07);
      }
      pSVar3 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
      if (pSVar3 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.String::Equals(pSVar3,_DAT_00e7126c,(void *)0x0);
      if (bVar1) {
        x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e7126c,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar1) {
          if (x == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          __this_01 = (ShopAndCustomize *)
                      UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e699a4);
          if (__this_01 == (ShopAndCustomize *)0x0) {
            func_0x00bbf674();
          }
          iVar8 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this_01,(void *)0x0);
          if (iVar8 == 3) {
            if (__this_01 == (ShopAndCustomize *)0x0) {
              func_0x00bbf674();
            }
            __this_02 = ShopAndCustomize::GetCustomizeUI(__this_01,(void *)0x0);
            if (__this_02 != (CustomizeUI *)0x0) {
              CustomizeUI::UpdateAvatar(__this_02,(void *)0x0);
            }
          }
        }
      }
      __this->bPurchaseRookie = true;
      goto code_r0x002cbab8;
    }
    break;
  case 8:
    if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar8 = *(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34);
    if (iVar8 == 0) {
      if (__this->bPurchaseSergeant == false) {
        if (__this->exp < 2500000) {
          __this->exp = 2500000;
        }
        UnLockEquip(__this,(void *)0x26259f);
        pOVar5 = __this-><OperInfo>k__BackingField;
        if (pOVar5 != (OperatingInfo *)0x0) {
          pOVar5->payDollars = pOVar5->payDollars + 3;
        }
        __this->bPurchaseSergeant = true;
      }
    }
    else {
      if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar8 = *(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34);
      }
      if (iVar8 == 1) {
        iVar8 = __this->exp;
        if (iVar8 < 300) {
          pdVar4 = (dword *)0x12c;
          method_00 = (undefined *)0x1;
        }
        else {
          method_00 = (undefined *)0xdab;
          if (iVar8 < 0xdac) {
            pdVar4 = (dword *)0xdac;
          }
          else {
            method_00 = (undefined *)0x3c8b;
            if (iVar8 < 0x3c8c) {
              pdVar4 = (dword *)0x3c8c;
            }
            else {
              method_00 = (undefined *)0xea5f;
              if (iVar8 < 60000) {
                pdVar4 = (dword *)0xea60;
              }
              else {
                method_00 = (undefined *)((int)&__DT_REL[0x252e].r_offset + 3);
                if (iVar8 < 180000) {
                  pdVar4 = &__DT_REL[0x252e].r_info;
                }
                else {
                  method_00 = (undefined *)((int)&__DT_REL[0xd9d8].r_offset + 3);
                  if (iVar8 < 550000) {
                    pdVar4 = &__DT_REL[0xd9d8].r_info;
                  }
                  else {
                    method_00 = (undefined *)0x13d61f;
                    if (iVar8 < 1300000) {
                      pdVar4 = (dword *)0x13d620;
                    }
                    else {
                      method_00 = (undefined *)0x26259f;
                      if (iVar8 < 2500000) {
                        pdVar4 = (dword *)0x2625a0;
                      }
                      else {
                        method_00 = &UNK_005b8d7f;
                        if (iVar8 < 6000000) {
                          pdVar4 = (dword *)&UNK_005b8d80;
                        }
                        else {
                          method_00 = (undefined *)0xa7d8bf;
                          if (iVar8 < 11000000) {
                            pdVar4 = (dword *)0xa7d8c0;
                          }
                          else {
                            method_00 = &UNK_0089543f;
                            if (&UNK_0089543f < (undefined *)(iVar8 + -11000000)) break;
                            pdVar4 = (dword *)0x1312d00;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        __this->exp = (int)pdVar4;
        UnLockEquip(__this,method_00);
        goto code_r0x002cbab8;
      }
    }
    break;
  case 9:
    AddMithril(__this,10,method_01);
code_r0x002cbab8:
    pOVar5 = __this-><OperInfo>k__BackingField;
    if (pOVar5 != (OperatingInfo *)0x0) {
      iVar8 = pOVar5->payDollars + 1;
code_r0x002cbacc:
      pOVar5->payDollars = iVar8;
    }
    break;
  case 10:
    AddMithril(__this,0x18,method_01);
    pOVar5 = __this-><OperInfo>k__BackingField;
    if (pOVar5 != (OperatingInfo *)0x0) {
      iVar8 = pOVar5->payDollars + 2;
      goto code_r0x002cbacc;
    }
    break;
  case 0xb:
    AddMithril(__this,0x48,method_01);
    pOVar5 = __this-><OperInfo>k__BackingField;
    if (pOVar5 != (OperatingInfo *)0x0) {
      iVar8 = pOVar5->payDollars + 5;
      goto code_r0x002cbacc;
    }
    break;
  case 0xc:
    AddMithril(__this,0xa8,method_01);
    pOVar5 = __this-><OperInfo>k__BackingField;
    if (pOVar5 != (OperatingInfo *)0x0) {
      iVar8 = pOVar5->payDollars + 10;
      goto code_r0x002cbacc;
    }
    break;
  case 0xd:
    AddMithril(__this,0x29a,method_01);
    pOVar5 = __this-><OperInfo>k__BackingField;
    if (pOVar5 != (OperatingInfo *)0x0) {
      iVar8 = pOVar5->payDollars + 0x1e;
      goto code_r0x002cbacc;
    }
    break;
  case 0xe:
    AddMithril(__this,0x596,method_01);
    pOVar5 = __this-><OperInfo>k__BackingField;
    if (pOVar5 != (OperatingInfo *)0x0) {
      iVar8 = pOVar5->payDollars + 0x32;
      goto code_r0x002cbacc;
    }
    break;
  case 0xf:
    AddMithril(__this,4000,method_01);
    pOVar5 = __this-><OperInfo>k__BackingField;
    if (pOVar5 != (OperatingInfo *)0x0) {
      iVar8 = pOVar5->payDollars + 100;
      goto code_r0x002cbacc;
    }
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::Save(__this_03,(void *)0x0);
LAB_002cbb20:
  return;
}
