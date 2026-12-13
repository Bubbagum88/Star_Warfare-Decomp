// StateItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateItem__OnClickThumb (StateItem_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x11c228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::OnClickThumb(StateItem *__this,UnityEngine_GameObject *go,void *method)

{
  int iVar1;
  SWItem *pSVar2;
  UnityEngine_GameObject *pUVar3;
  GameUITouchEvent *pGVar4;
  undefined4 uVar5;
  void *pvVar6;
  GameUI *pGVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iStack_28;
  
  if (cRam00e62f63 == '\0') {
    func_0x00b9583c(0x276b);
    cRam00e62f63 = '\x01';
  }
  iVar8 = 0;
  ComponentUI::OnClickThumb((ComponentUI *)__this,go,(void *)0x0);
  if (__this->mIsItemPop == false) {
    pGVar4 = (GameUITouchEvent *)func_0x00bcd2dc(_DAT_00e65100);
    GameUITouchEvent::_ctor(pGVar4,(void *)0x0);
    if (pGVar4 == (GameUITouchEvent *)0x0) {
      func_0x00bbf674();
      GameUITouchEvent::set_EventID((GameUITouchEvent *)0x0,3,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      GameUITouchEvent::set_EventID(pGVar4,3,(void *)0x0);
    }
    GameUITouchEvent::set_EventAction(pGVar4,0,(void *)0x0);
    pGVar7 = __this->mGameUI;
    if (pGVar7 == (GameUI *)0x0) {
      func_0x00bbf674(__this,pGVar4,0);
    }
    if (cRam00e6300a == '\0') {
      func_0x00b9583c(0x12e4,pGVar4,0);
      cRam00e6300a = '\x01';
    }
    pvVar6 = pGVar7->mTouchList;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = _DAT_00e68d30;
    iVar1 = *(int *)((int)pvVar6 + 8);
    iVar9 = *(int *)((int)pvVar6 + 0xc);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    if (iVar9 == *(int *)(iVar1 + 0xc)) {
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar8 + 0xc) + 0x54) + 0x44))(pvVar6,1);
    }
    iVar8 = *(int *)((int)pvVar6 + 8);
    uVar10 = *(uint *)((int)pvVar6 + 0xc);
    *(uint *)((int)pvVar6 + 0xc) = uVar10 + 1;
    if (iVar8 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    *(GameUITouchEvent **)(iVar8 + uVar10 * 4 + 0x10) = pGVar4;
    *(int *)((int)pvVar6 + 0x10) = *(int *)((int)pvVar6 + 0x10) + 1;
    return;
  }
  while( true ) {
    pvVar6 = __this->mItemList;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar6,_DAT_00e69348);
    if (iVar1 <= iVar8) break;
    pvVar6 = __this->mItemList;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    pSVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar6,iVar8,_DAT_00e69344);
    if (pSVar2 == (SWItem *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = SWItem::get_Item(pSVar2,(void *)0x0);
    if (go == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)((int)go->klass + 0xb4))(go,pUVar3,*(undefined4 *)((int)go->klass + 0xb8));
    if (iVar1 == 1) {
      pGVar4 = (GameUITouchEvent *)func_0x00bcd2dc(_DAT_00e65100);
      GameUITouchEvent::_ctor(pGVar4,(void *)0x0);
      if (pGVar4 == (GameUITouchEvent *)0x0) {
        func_0x00bbf674();
        GameUITouchEvent::set_EventID((GameUITouchEvent *)0x0,4,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        GameUITouchEvent::set_EventID(pGVar4,4,(void *)0x0);
      }
      GameUITouchEvent::set_EventAction(pGVar4,0,(void *)0x0);
      pvVar6 = __this->mItemList;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      pSVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar6,iVar8,_DAT_00e69344);
      if (pSVar2 == (SWItem *)0x0) {
        func_0x00bbf674();
      }
      iStack_28 = SWItem::get_indexInBag(pSVar2,(void *)0x0);
      pvVar6 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_28);
      if (pGVar4 == (GameUITouchEvent *)0x0) {
        func_0x00bbf674();
      }
      GameUITouchEvent::set_ArgObject(pGVar4,pvVar6,(void *)0x0);
      ComponentUI::AddTouchEventToGameUI((ComponentUI *)__this,pGVar4,(void *)0x0);
    }
    iVar8 = iVar8 + 1;
  }
  return;
}
