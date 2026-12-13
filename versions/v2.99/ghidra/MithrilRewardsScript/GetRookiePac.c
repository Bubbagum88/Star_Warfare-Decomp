// MithrilRewardsScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MithrilRewardsScript__GetRookiePac (MithrilRewardsScript_o* __this, System_String_o* str, const MethodInfo* method);
// RVA 0x2a1e48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::GetRookiePac
               (MithrilRewardsScript *__this,System_String *str,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  UserState *__this_00;
  void *pvVar3;
  System_String *pSVar4;
  Armor *__this_01;
  void *pvVar5;
  Weapon *w;
  int iVar6;
  UnityEngine_GameObject *x;
  ShopAndCustomize *__this_02;
  CustomizeUI *__this_03;
  OperatingInfo *pOVar7;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_01;
  void *method_02;
  void *extraout_r3;
  void *method_03;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *method_04;
  void *method_05;
  int iVar8;
  undefined4 auStack_24 [2];
  
  if (cRam00e72803 == '\0') {
    func_0x00b9583c(0x1b81);
    cRam00e72803 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (__this_00 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  if (__this_00->bPurchaseRookie != false) {
    return;
  }
  if (cRam00e7287c == '\0') {
    func_0x00b9583c(0x3011,0,0);
    cRam00e7287c = '\x01';
  }
  auStack_24[0] = 0;
  pvVar3 = (void *)func_0x00bcd24c(_DAT_00e65524,auStack_24);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = System.String::Concat((void *)0x0,_DAT_00e72178,pvVar3,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(0x2cb51c) {
  case 7:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (__this_00->bPurchaseRookie == false) {
      iVar8 = 0;
      pvVar3 = extraout_r3;
      while( true ) {
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
          pvVar3 = extraout_r3_01;
        }
        if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) + -1 <= iVar8) break;
        __this_01 = UserState::GetArmor(__this_00,iVar8,1,pvVar3);
        if (__this_01 == (Armor *)0x0) {
          func_0x00bbf674();
        }
        Armor::set_Level(__this_01,1,(void *)0x0);
        UserState::SetAvatar(__this_00,iVar8,1,method_03);
        iVar8 = iVar8 + 1;
        pvVar3 = extraout_r3_00;
      }
      pvVar3 = __this_00->weaponList;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar3,6,_DAT_00e689ec);
      pvVar3 = extraout_r1;
      method_01 = extraout_r2;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
        pvVar3 = extraout_r1_00;
        method_01 = extraout_r2_00;
      }
      if (*(char *)((int)pvVar5 + 0xd5) == '\x0f' || *(char *)((int)pvVar5 + 0xd5) == '\0') {
        pvVar3 = UserState::GetBattleWeapons(__this_00,pvVar3);
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        w = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec);
        iVar8 = UserState::GetWeaponBagIndex(__this_00,w,method_00);
        pvVar3 = extraout_r3_02;
        if (w == (Weapon *)0x0) {
          func_0x00bbf674();
          pvVar3 = extraout_r3_03;
        }
        UserState::InsertPropsToStorage(__this_00,w->gunID + 1,1,pvVar3);
        UserState::SetBagPosition(__this_00,iVar8,7,method_04);
        method_01 = extraout_r2_01;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
          method_01 = extraout_r2_02;
        }
        *(undefined1 *)((int)pvVar5 + 0xd5) = 1;
      }
      iVar8 = UserState::GetNumFromStorage(__this_00,0x58,method_01);
      iVar6 = UserState::GetPropsNumFromBag(__this_00,0x57,method_02);
      if (iVar6 + iVar8 < 99) {
        UserState::InsertPropsToStorage(__this_00,0x58,2,method_05);
      }
      pSVar4 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
      if (pSVar4 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.String::Equals(pSVar4,_DAT_00e7126c,(void *)0x0);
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
          __this_02 = (ShopAndCustomize *)
                      UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e699a4);
          if (__this_02 == (ShopAndCustomize *)0x0) {
            func_0x00bbf674();
          }
          iVar8 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this_02,(void *)0x0);
          if (iVar8 == 3) {
            if (__this_02 == (ShopAndCustomize *)0x0) {
              func_0x00bbf674();
            }
            __this_03 = ShopAndCustomize::GetCustomizeUI(__this_02,(void *)0x0);
            if (__this_03 != (CustomizeUI *)0x0) {
              CustomizeUI::UpdateAvatar(__this_03,(void *)0x0);
            }
          }
        }
      }
      __this_00->bPurchaseRookie = true;
      pOVar7 = __this_00-><OperInfo>k__BackingField;
      if (pOVar7 != (OperatingInfo *)0x0) {
        pOVar7->payDollars = pOVar7->payDollars + 1;
      }
    }
  case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    GameApp::Save(pGVar2,(void *)0x0);
  default:
                    /* WARNING: This code block may not be properly labeled as switch case */
    return;
  }
}
