// StateItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateItem__Update (StateItem_o* __this, const MethodInfo* method);
// RVA 0x11b914

/* WARNING: Removing unreachable block (ram,0x0012bc7c) */
/* WARNING: Removing unreachable block (ram,0x0012bc84) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::Update(StateItem *__this,void *method)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  UserStateUI *pUVar4;
  float extraout_r0;
  void *pvVar5;
  int iVar6;
  SWItem *__this_00;
  uint uVar7;
  undefined4 uVar8;
  UnityEngine_GameObject *pUVar9;
  System_String *__this_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *pvVar10;
  UnityEngine_Component *__this_02;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e62f62 == '\0') {
    func_0x00b9583c(0x276e);
    cRam00e62f62 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = UserStateUI::IsItemListPop(pUVar4,(void *)0x0);
  cVar1 = '\0';
  if (bVar3) {
    cVar1 = __this->mIsItemPop;
  }
  pvVar5 = extraout_r1;
  if (bVar3 && cVar1 == '\0') {
    __this->mNextState = 1;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->mUpdateTime = extraout_r0;
    pvVar5 = extraout_r1_00;
  }
  bVar2 = __this->mNextState;
  if (bVar2 == 3) {
    Down(__this,pvVar5);
  }
  else if (bVar2 == 2) {
    Wait(__this,pvVar5);
  }
  else if (bVar2 == 1) {
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar4 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = UserStateUI::IsItemListUpForever(pUVar4,(void *)0x0);
    Up(__this,bVar3,method_00);
  }
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = UserStateUI::GetItemPosition(pUVar4,(void *)0x0);
  if ((pvVar5 != (void *)0x0) && (0 < *(int *)((int)pvVar5 + 0xc))) {
    pvVar10 = __this->mItemList;
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,pvVar10);
    uStack_38 = uStack_48;
    uStack_34 = uStack_44;
    uStack_30 = uStack_40;
    uStack_2c = uStack_3c;
    while (iVar6 = func_0x0097fc68(&uStack_38,_DAT_00e6933c), iVar6 != 0) {
      __this_00 = (SWItem *)func_0x0097fd2c(&uStack_38,_DAT_00e69338);
      if (__this_00 == (SWItem *)0x0) {
        func_0x00bbf674();
      }
      uVar7 = SWItem::get_indexInBag(__this_00,(void *)0x0);
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
        uVar8 = func_0x00bc04b4();
        func_0x00bbf534(uVar8,0);
      }
      if (*(int *)((int)pvVar5 + uVar7 * 4 + 0x10) < 0x51) {
        if (__this_00 == (SWItem *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = SWItem::get_Item(__this_00,(void *)0x0);
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pvVar10 = UnityEngine.GameObject::GetComponentsInChildren<UISprite>
                            (pUVar9,true,_DAT_00e6932c);
        uVar7 = 0;
        while( true ) {
          if (pvVar10 == (void *)0x0) {
            func_0x00bbf674();
          }
          if ((int)*(uint *)((int)pvVar10 + 0xc) <= (int)uVar7) break;
          if (*(uint *)((int)pvVar10 + 0xc) <= uVar7) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
          }
          __this_02 = *(UnityEngine_Component **)((int)pvVar10 + uVar7 * 4 + 0x10);
          if (__this_02 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          pUVar9 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          __this_01 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
          if (__this_01 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          bVar3 = System.String::Equals(__this_01,_DAT_00e71bfc,(void *)0x0);
          if (bVar3) {
            if (__this_02 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            pUVar9 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
            if (pUVar9 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.GameObject::SetActive(pUVar9,false,(void *)0x0);
          }
          uVar7 = uVar7 + 1;
        }
      }
    }
    func_0x0097fc48(&uStack_38,_DAT_00e69340);
  }
  return;
}
