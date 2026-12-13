// GameUIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUIManager__Update (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x156dc0

/* WARNING: Removing unreachable block (ram,0x001674c0) */
/* WARNING: Removing unreachable block (ram,0x001674c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::Update(GameUIManager *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Object *pUVar3;
  System_String *pSVar4;
  UnityEngine_GameObject *obj;
  GameUI *pGVar5;
  int iVar6;
  GameUIBundle *pGVar7;
  int iVar8;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *pvVar9;
  void *pvVar10;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e63012 == '\0') {
    func_0x00b9583c(0x12f6);
    cRam00e63012 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  func_0x00112de0(&uStack_48,0x14);
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  pvVar9 = __this->mUiDic;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<GameUIStatus,_object>::GetEnumerator(&uStack_80,pvVar9);
  uStack_48 = uStack_80;
  uStack_44 = uStack_7c;
  uStack_40 = uStack_78;
  uStack_3c = uStack_74;
  uStack_38 = uStack_70;
  while (iVar2 = func_0x00867950(&uStack_48,_DAT_00e68d60), iVar2 != 0) {
    func_0x00867bc8(&uStack_88,&uStack_48,_DAT_00e68d54);
    uStack_2c = uStack_84;
    uStack_30 = uStack_88;
    pUVar3 = (UnityEngine_Object *)func_0x0097b140(&uStack_30,_DAT_00e68d58);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      iVar2 = func_0x0097b128(&uStack_30,_DAT_00e68d5c);
      RemoveUI(__this,iVar2,method_00);
    }
  }
  func_0x00867c38(&uStack_48,_DAT_00e68d64);
  pvVar9 = __this->mRemovedStatusList;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<GameUIStatus>::GetEnumerator(&uStack_80,pvVar9);
  uStack_58 = uStack_80;
  uStack_54 = uStack_7c;
  uStack_50 = uStack_78;
  uStack_4c = uStack_74;
  while (iVar2 = func_0x0097ed5c(&uStack_58,_DAT_00e68d7c), iVar2 != 0) {
    iVar2 = func_0x0097ee20(&uStack_58,_DAT_00e68d6c);
    if (iVar2 != 0) {
      iStack_8c = iVar2;
      pvVar9 = (void *)func_0x00bcd24c(_DAT_00e65464,&iStack_8c);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar4 = System.String::Concat((void *)0x0,_DAT_00e713b0,pvVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
      pvVar9 = __this->mUiDic;
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.Collections.Generic.Dictionary<GameUIStatus,_object>::ContainsKey
                        (pvVar9,iVar2,_DAT_00e68d70);
      if (bVar1) {
        pvVar9 = __this->mUiDic;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar3 = System.Collections.Generic.Dictionary<GameUIStatus,_object>::get_Item
                           (pvVar9,iVar2,_DAT_00e68d74);
        pvVar9 = __this->mUiDic;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.Dictionary<GameUIStatus,_object>::Remove
                  (pvVar9,iVar2,_DAT_00e68d78);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          iStack_90 = iVar2;
          pvVar9 = (void *)func_0x00bcd24c(_DAT_00e65464,&iStack_90);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar4 = System.String::Concat((void *)0x0,_DAT_00e713b4,pvVar9,(void *)0x0);
          if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
          if (pUVar3 == (UnityEngine_Object *)0x0) {
            func_0x00bbf674();
          }
          obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
        }
      }
    }
  }
  func_0x0097ed3c(&uStack_58,_DAT_00e68d80);
  pvVar9 = __this->mRemovedStatusList;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<GameUIStatus>::Clear(pvVar9,_DAT_00e68d84);
  pvVar9 = __this->mHiddenStatusList;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<GameUIStatus>::GetEnumerator(&uStack_80,pvVar9);
  uStack_68 = uStack_80;
  uStack_64 = uStack_7c;
  uStack_60 = uStack_78;
  uStack_5c = uStack_74;
  while (iVar2 = func_0x0097ed5c(&uStack_68,_DAT_00e68d7c), iVar2 != 0) {
    iVar2 = func_0x0097ee20(&uStack_68,_DAT_00e68d6c);
    if (iVar2 != 0) {
      pvVar9 = __this->mUiDic;
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.Collections.Generic.Dictionary<GameUIStatus,_object>::ContainsKey
                        (pvVar9,iVar2,_DAT_00e68d70);
      if (bVar1) {
        pvVar9 = __this->mUiDic;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        pGVar5 = System.Collections.Generic.Dictionary<GameUIStatus,_object>::get_Item
                           (pvVar9,iVar2,_DAT_00e68d74);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pGVar5,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) {
          pvVar9 = extraout_r1;
          if (pGVar5 == (GameUI *)0x0) {
            func_0x00bbf674();
            pvVar9 = extraout_r1_00;
          }
          if (pGVar5->mIsHide == false) {
            GameUI::Hide(pGVar5,pvVar9);
          }
        }
      }
    }
  }
  func_0x0097ed3c(&uStack_68,_DAT_00e68d80);
  pvVar9 = __this->mHiddenStatusList;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<GameUIStatus>::Clear(pvVar9,_DAT_00e68d84);
  iVar2 = 0;
  do {
    pvVar9 = __this->mNextStatusList;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = System.Collections.Generic.List<GameUIStatus>::get_Count(pvVar9,_DAT_00e68d98);
    pvVar9 = __this->mNextStatusList;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (iVar6 <= iVar2) {
      System.Collections.Generic.List<GameUIStatus>::Clear(pvVar9,_DAT_00e68d84);
      pvVar9 = __this->mNextGameUIBundleList;
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar9,_DAT_00e68d9c);
      return;
    }
    iVar6 = System.Collections.Generic.List<GameUIStatus>::get_Item(pvVar9,iVar2,_DAT_00e68d88);
    pvVar9 = __this->mNextGameUIBundleList;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar9,iVar2,_DAT_00e68d8c);
    pvVar9 = __this->mNextGameUIListenerList;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar9,iVar2,_DAT_00e68d90);
    pvVar10 = __this->mNextStatusList;
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = System.Collections.Generic.List<GameUIStatus>::get_Item(pvVar10,iVar2,_DAT_00e68d88);
    if (iVar8 != 0) {
      pvVar10 = __this->mUiDic;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.Collections.Generic.Dictionary<GameUIStatus,_object>::ContainsKey
                        (pvVar10,iVar6,_DAT_00e68d70);
      if ((GameUIManager *)(uint)bVar1 == (GameUIManager *)0x1) {
        pvVar9 = __this->mUiDic;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        pGVar5 = System.Collections.Generic.Dictionary<GameUIStatus,_object>::get_Item
                           (pvVar9,iVar6,_DAT_00e68d74);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pGVar5,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar1) goto LAB_00167580;
        pvVar9 = __this->mUiDic;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = System.Collections.Generic.Dictionary<GameUIStatus,_object>::Remove
                          (pvVar9,iVar6,_DAT_00e68d78);
        if (pGVar5 == (GameUI *)0x0) {
          func_0x00bbf674(bVar1);
          pGRam00000010 = pGVar7;
          func_0x00bbf674();
          pvVar9 = extraout_r1_02;
        }
        else {
          pGVar5->mGameUIBundle = pGVar7;
          pvVar9 = extraout_r1_01;
        }
        if (pGVar5->mIsHide != false) {
          GameUI::Show(pGVar5,pvVar9);
        }
        pvVar9 = __this->mUiDic;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
      }
      else {
        pGVar5 = CreateUI((GameUIManager *)(uint)bVar1,iVar6,method_01);
        if (pGVar5 == (GameUI *)0x0) {
          func_0x00bbf674();
          uRam0000001c = 0;
          iRam0000000c = iVar6;
          func_0x00bbf674();
          GameUI::SetListener((GameUI *)0x0,pvVar9,method_03);
          func_0x00bbf674();
        }
        else {
          pGVar5->mIsRemoveSubUI = false;
          pGVar5->mUIStatus = iVar6;
          GameUI::SetListener(pGVar5,pvVar9,method_02);
        }
        pGVar5->mGameUIBundle = pGVar7;
        pvVar9 = __this->mUiDic;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
      }
      System.Collections.Generic.Dictionary<GameUIStatus,_object>::Add
                (pvVar9,iVar6,pGVar5,_DAT_00e68d94);
    }
LAB_00167580:
    iVar2 = iVar2 + 1;
  } while( true );
}
