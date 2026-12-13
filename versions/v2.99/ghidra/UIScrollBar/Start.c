// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar__Start (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x426b20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::Start(UIScrollBar *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  UIEventListener *pUVar3;
  UIEventListener_BoolDelegate *pUVar4;
  undefined4 uVar5;
  UIEventListener_VectorDelegate *pUVar6;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *pvVar7;
  UIEventListener_VectorDelegate *pUVar8;
  UISprite *pUVar9;
  UIEventListener_BoolDelegate *pUVar10;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e72e26 == '\0') {
    func_0x00b9583c(0x2e19);
    cRam00e72e26 = '\x01';
  }
  pUVar9 = __this->mBG;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar9 = __this->mBG;
    if (pUVar9 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar9,_DAT_00e68b70);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar9 = __this->mBG;
      if (pUVar9 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
      pUVar3 = UIEventListener::Get((void *)0x0,pUVar2,(void *)0x0);
      if (pUVar3 == (UIEventListener *)0x0) {
        func_0x00bbf674();
      }
      pvVar7 = _DAT_00e6977c;
      pUVar10 = pUVar3->onPress;
      pUVar4 = (UIEventListener_BoolDelegate *)func_0x00bcd2dc(_DAT_00e65114);
      UIEventListener.BoolDelegate::_ctor(pUVar4,__this,pvVar7,(void *)0x0);
      pUVar4 = (UIEventListener_BoolDelegate *)
               System.Delegate::Combine
                         ((void *)0x0,(System_Delegate *)pUVar10,(System_Delegate *)pUVar4,
                          (void *)0x0);
      if (pUVar3 == (UIEventListener *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = (UIEventListener_BoolDelegate *)0x0;
      if (pUVar4 != (UIEventListener_BoolDelegate *)0x0) {
        pUVar10 = pUVar4;
        if (pUVar4->klass != _DAT_00e65114) {
          func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pUVar4->klass + 0x18));
          uVar5 = func_0x00bc0478(uStack_2c);
          pUVar10 = (UIEventListener_BoolDelegate *)0x0;
          func_0x00bbf534(uVar5,0);
          func_0x00bf260c(&uStack_2c);
        }
      }
      pUVar3->onPress = pUVar10;
      if (pUVar3 == (UIEventListener *)0x0) {
        func_0x00bbf674();
      }
      pvVar7 = _DAT_00e69780;
      pUVar8 = pUVar3->onDrag;
      pUVar6 = (UIEventListener_VectorDelegate *)func_0x00bcd2dc(_DAT_00e65118);
      UIEventListener.VectorDelegate::_ctor(pUVar6,__this,pvVar7,(void *)0x0);
      pUVar6 = (UIEventListener_VectorDelegate *)
               System.Delegate::Combine
                         ((void *)0x0,(System_Delegate *)pUVar8,(System_Delegate *)pUVar6,
                          (void *)0x0);
      if (pUVar3 == (UIEventListener *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = (UIEventListener_VectorDelegate *)0x0;
      if (pUVar6 != (UIEventListener_VectorDelegate *)0x0) {
        pUVar8 = pUVar6;
        if (pUVar6->klass != _DAT_00e65118) {
          func_0x00bec858(&uStack_28,*(undefined4 *)((int)pUVar6->klass + 0x18));
          uVar5 = func_0x00bc0478(uStack_28);
          pUVar8 = (UIEventListener_VectorDelegate *)0x0;
          func_0x00bbf534(uVar5,0);
          func_0x00bf260c(&uStack_28);
        }
      }
      pUVar3->onDrag = pUVar8;
    }
  }
  pUVar9 = __this->mFG;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  pvVar7 = extraout_r1;
  if (bVar1) {
    pUVar9 = __this->mFG;
    if (pUVar9 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar9,_DAT_00e68b70);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pvVar7 = extraout_r1_00;
    if (bVar1) {
      pUVar9 = __this->mFG;
      if (pUVar9 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
      pUVar3 = UIEventListener::Get((void *)0x0,pUVar2,(void *)0x0);
      if (pUVar3 == (UIEventListener *)0x0) {
        func_0x00bbf674();
      }
      pvVar7 = _DAT_00e69784;
      pUVar10 = pUVar3->onPress;
      pUVar4 = (UIEventListener_BoolDelegate *)func_0x00bcd2dc(_DAT_00e65114);
      UIEventListener.BoolDelegate::_ctor(pUVar4,__this,pvVar7,(void *)0x0);
      pUVar4 = (UIEventListener_BoolDelegate *)
               System.Delegate::Combine
                         ((void *)0x0,(System_Delegate *)pUVar10,(System_Delegate *)pUVar4,
                          (void *)0x0);
      if (pUVar3 == (UIEventListener *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = (UIEventListener_BoolDelegate *)0x0;
      if (pUVar4 != (UIEventListener_BoolDelegate *)0x0) {
        pUVar10 = pUVar4;
        if (pUVar4->klass != _DAT_00e65114) {
          func_0x00bec858(&uStack_24,*(undefined4 *)((int)pUVar4->klass + 0x18));
          uVar5 = func_0x00bc0478(uStack_24);
          pUVar10 = (UIEventListener_BoolDelegate *)0x0;
          func_0x00bbf534(uVar5,0);
          func_0x00bf260c(&uStack_24);
        }
      }
      pUVar3->onPress = pUVar10;
      if (pUVar3 == (UIEventListener *)0x0) {
        func_0x00bbf674();
      }
      pvVar7 = _DAT_00e69788;
      pUVar8 = pUVar3->onDrag;
      pUVar6 = (UIEventListener_VectorDelegate *)func_0x00bcd2dc(_DAT_00e65118);
      UIEventListener.VectorDelegate::_ctor(pUVar6,__this,pvVar7,(void *)0x0);
      pUVar6 = (UIEventListener_VectorDelegate *)
               System.Delegate::Combine
                         ((void *)0x0,(System_Delegate *)pUVar8,(System_Delegate *)pUVar6,
                          (void *)0x0);
      pvVar7 = extraout_r1_01;
      if (pUVar3 == (UIEventListener *)0x0) {
        func_0x00bbf674();
        pvVar7 = extraout_r1_02;
      }
      pUVar8 = (UIEventListener_VectorDelegate *)0x0;
      if (pUVar6 != (UIEventListener_VectorDelegate *)0x0) {
        pUVar8 = pUVar6;
        if (pUVar6->klass != _DAT_00e65118) {
          func_0x00bec858(&uStack_30,*(undefined4 *)((int)pUVar6->klass + 0x18));
          uVar5 = func_0x00bc0478(uStack_30);
          pUVar8 = (UIEventListener_VectorDelegate *)0x0;
          func_0x00bbf534(uVar5,0);
          func_0x00bf260c(&uStack_30);
          pvVar7 = extraout_r1_03;
        }
      }
      pUVar3->onDrag = pUVar8;
    }
  }
  ForceUpdate(__this,pvVar7);
  return;
}
