// StateWeapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWeapon__AddWeapon (StateWeapon_o* __this, System_Collections_Generic_List_Weapon__o* weaponList, const MethodInfo* method);
// RVA 0x1223a0

/* WARNING: Removing unreachable block (ram,0x00132a20) */
/* WARNING: Removing unreachable block (ram,0x00132a28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::AddWeapon(StateWeapon *__this,void *weaponList,void *method)

{
  bool bVar1;
  int iVar2;
  Weapon *__this_00;
  System_String *pSVar3;
  UIDraggableListItem *item;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  void *pvVar6;
  void *pvVar7;
  DeviceLogUI *pDVar8;
  UISprite *__this_01;
  UIDragList *__this_02;
  uint uVar9;
  float extraout_s0;
  float value;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e62f84 == '\0') {
    func_0x00b9583c(0x278c);
    cRam00e62f84 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  if (weaponList == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,weaponList);
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  do {
    iVar2 = func_0x0097fc68(&uStack_38,_DAT_00e689b0);
    if (iVar2 == 0) {
      func_0x0097fc48(&uStack_38,_DAT_00e689b4);
      return;
    }
    __this_00 = (Weapon *)func_0x0097fd2c(&uStack_38,_DAT_00e689a8);
    pvVar7 = __this->mWeaponDic;
    iVar2 = __this->mWeaponIndex;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Dictionary<int,_object>::Add(pvVar7,iVar2,__this_00,_DAT_00e693b0);
    pDVar8 = (DeviceLogUI *)__this->weaponItem;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pDVar8 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar8,_DAT_00e683b0);
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = Weapon::get_Name(__this_00,(void *)0x0);
    if (pDVar8 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Object::set_name((UnityEngine_Object *)pDVar8,pSVar3,(void *)0x0);
    __this_02 = __this->uiDragList;
    if (pDVar8 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    item = (UIDraggableListItem *)
           UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                     ((UnityEngine_GameObject *)pDVar8,_DAT_00e693b4);
    if (__this_02 == (UIDragList *)0x0) {
      func_0x00bbf674();
    }
    UIDragList::AddItem(__this_02,item,(void *)0x0);
    if (pDVar8 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = UnityEngine.GameObject::GetComponentsInChildren<UISprite>
                       ((UnityEngine_GameObject *)pDVar8,true,_DAT_00e6932c);
    uVar9 = 0;
    while( true ) {
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar7 + 0xc) <= (int)uVar9) break;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      __this_01 = *(UISprite **)((int)pvVar7 + uVar9 * 4 + 0x10);
      if (__this_00 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = Weapon::get_GunID(__this_00,(void *)0x0);
      if (iVar2 == 0x15) {
        if (__this_01 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_01,(void *)0x0);
        if (pUVar5 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0);
        if (pSVar3 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = System.String::Equals(pSVar3,_DAT_00e71c30,(void *)0x0);
        if (bVar1) {
          if (__this_01 == (UISprite *)0x0) {
            func_0x00bbf674();
          }
          UISprite::set_spriteName(__this_01,_DAT_00e71c3c,(void *)0x0);
        }
        else {
          if (__this_01 == (UISprite *)0x0) {
            func_0x00bbf674();
          }
          pUVar5 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this_01,(void *)0x0);
          if (pUVar5 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0);
          if (pSVar3 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = System.String::Equals(pSVar3,_DAT_00e71c34,(void *)0x0);
          if (bVar1) {
            if (__this_01 == (UISprite *)0x0) {
              func_0x00bbf674();
            }
            UISprite::set_spriteName(__this_01,_DAT_00e71c40,(void *)0x0);
            value = extraout_s0;
            if (__this_01 == (UISprite *)0x0) {
              value = (float)func_0x00bbf674();
            }
            UISprite::set_fillAmount(__this_01,value,(void *)0x0);
          }
        }
      }
      else {
        if (__this_01 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_01,(void *)0x0);
        if (pUVar5 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0);
        if (pSVar3 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = System.String::Equals(pSVar3,_DAT_00e71c30,(void *)0x0);
        if (!bVar1) {
          if (__this_01 == (UISprite *)0x0) {
            func_0x00bbf674();
          }
          pUVar5 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this_01,(void *)0x0);
          if (pUVar5 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0);
          if (pSVar3 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = System.String::Equals(pSVar3,_DAT_00e71c34,(void *)0x0);
          if (!bVar1) goto LAB_0013267c;
        }
        if (__this_00 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar2 = Weapon::get_GunID(__this_00,(void *)0x0);
        if (iVar2 < 0x27) {
          if (__this_00 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          iStack_50 = Weapon::get_GunID(__this_00,(void *)0x0);
          pvVar6 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_50);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar3 = System.String::Concat((void *)0x0,_DAT_00e71c38,pvVar6,(void *)0x0);
        }
        else {
          if (__this_00 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          iStack_4c = Weapon::get_GunID(__this_00,(void *)0x0);
          iStack_4c = iStack_4c + 1;
          pvVar6 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_4c);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar3 = System.String::Concat((void *)0x0,_DAT_00e71c38,pvVar6,(void *)0x0);
        }
        if (__this_01 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        UISprite::set_spriteName(__this_01,pSVar3,(void *)0x0);
      }
LAB_0013267c:
      uVar9 = uVar9 + 1;
    }
    __this->mWeaponIndex = __this->mWeaponIndex + 1;
  } while( true );
}
