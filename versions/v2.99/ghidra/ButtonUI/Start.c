// ButtonUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ButtonUI__Start (ButtonUI_o* __this, const MethodInfo* method);
// RVA 0x252da8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonUI::Start(ButtonUI *__this,void *method)

{
  UnityEngine_GameObject *go;
  UIEventListener *pUVar1;
  UIEventListener_VoidDelegate *pUVar2;
  undefined4 uVar3;
  UIEventListener_BoolDelegate *pUVar4;
  UIEventListener_VectorDelegate *pUVar5;
  UIEventListener_BoolDelegate *pUVar6;
  UIEventListener_VectorDelegate *pUVar7;
  UIEventListener_VoidDelegate *pUVar8;
  void *pvVar9;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 auStack_28 [2];
  
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (cRam00e726f6 == '\0') {
    func_0x00b9583c(0x92d);
    cRam00e726f6 = '\x01';
  }
  pUVar1 = UIEventListener::Get((void *)0x0,go,(void *)0x0);
  if (pUVar1 == (UIEventListener *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = pUVar1->onClick;
  if (__this == (ButtonUI *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = *(void **)((int)__this->klass + 0xd8);
  pUVar2 = (UIEventListener_VoidDelegate *)func_0x00bcd2dc(_DAT_00e65110);
  UIEventListener.VoidDelegate::_ctor(pUVar2,__this,pvVar9,(void *)0x0);
  pUVar2 = (UIEventListener_VoidDelegate *)
           System.Delegate::Combine
                     ((void *)0x0,(System_Delegate *)pUVar8,(System_Delegate *)pUVar2,(void *)0x0);
  pUVar8 = (UIEventListener_VoidDelegate *)0x0;
  if (pUVar2 != (UIEventListener_VoidDelegate *)0x0) {
    pUVar8 = pUVar2;
    if (pUVar2->klass != _DAT_00e65110) {
      func_0x00bec858(&uStack_34,*(undefined4 *)((int)pUVar2->klass + 0x18));
      uVar3 = func_0x00bc0478(uStack_34);
      pUVar8 = (UIEventListener_VoidDelegate *)0x0;
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&uStack_34);
    }
  }
  pUVar1->onClick = pUVar8;
  pUVar2 = pUVar1->onDoubleClick;
  pvVar9 = *(void **)((int)__this->klass + 0xe0);
  pUVar8 = (UIEventListener_VoidDelegate *)func_0x00bcd2dc(_DAT_00e65110);
  UIEventListener.VoidDelegate::_ctor(pUVar8,__this,pvVar9,(void *)0x0);
  pUVar2 = (UIEventListener_VoidDelegate *)
           System.Delegate::Combine
                     ((void *)0x0,(System_Delegate *)pUVar2,(System_Delegate *)pUVar8,(void *)0x0);
  pUVar8 = (UIEventListener_VoidDelegate *)0x0;
  if (pUVar2 != (UIEventListener_VoidDelegate *)0x0) {
    pUVar8 = pUVar2;
    if (pUVar2->klass != _DAT_00e65110) {
      func_0x00bec858(&uStack_30,*(undefined4 *)((int)pUVar2->klass + 0x18));
      uVar3 = func_0x00bc0478(uStack_30);
      pUVar8 = (UIEventListener_VoidDelegate *)0x0;
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&uStack_30);
    }
  }
  pUVar1->onDoubleClick = pUVar8;
  pUVar6 = pUVar1->onHover;
  pvVar9 = *(void **)((int)__this->klass + 0xe8);
  pUVar4 = (UIEventListener_BoolDelegate *)func_0x00bcd2dc(_DAT_00e65114);
  UIEventListener.BoolDelegate::_ctor(pUVar4,__this,pvVar9,(void *)0x0);
  pUVar6 = (UIEventListener_BoolDelegate *)
           System.Delegate::Combine
                     ((void *)0x0,(System_Delegate *)pUVar6,(System_Delegate *)pUVar4,(void *)0x0);
  pUVar4 = (UIEventListener_BoolDelegate *)0x0;
  if (pUVar6 != (UIEventListener_BoolDelegate *)0x0) {
    pUVar4 = pUVar6;
    if (pUVar6->klass != _DAT_00e65114) {
      func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pUVar6->klass + 0x18));
      uVar3 = func_0x00bc0478(uStack_2c);
      pUVar4 = (UIEventListener_BoolDelegate *)0x0;
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&uStack_2c);
    }
  }
  pUVar1->onHover = pUVar4;
  pUVar7 = pUVar1->onDrag;
  pvVar9 = *(void **)((int)__this->klass + 0xf0);
  pUVar5 = (UIEventListener_VectorDelegate *)func_0x00bcd2dc(_DAT_00e65118);
  UIEventListener.VectorDelegate::_ctor(pUVar5,__this,pvVar9,(void *)0x0);
  pUVar7 = (UIEventListener_VectorDelegate *)
           System.Delegate::Combine
                     ((void *)0x0,(System_Delegate *)pUVar7,(System_Delegate *)pUVar5,(void *)0x0);
  pUVar5 = (UIEventListener_VectorDelegate *)0x0;
  if (pUVar7 != (UIEventListener_VectorDelegate *)0x0) {
    pUVar5 = pUVar7;
    if (pUVar7->klass != _DAT_00e65118) {
      func_0x00bec858(auStack_28,*(undefined4 *)((int)pUVar7->klass + 0x18));
      uVar3 = func_0x00bc0478(auStack_28[0]);
      pUVar5 = (UIEventListener_VectorDelegate *)0x0;
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(auStack_28);
    }
  }
  pUVar1->onDrag = pUVar5;
  pUVar6 = pUVar1->onPress;
  pvVar9 = *(void **)((int)__this->klass + 0xf8);
  pUVar4 = (UIEventListener_BoolDelegate *)func_0x00bcd2dc(_DAT_00e65114);
  UIEventListener.BoolDelegate::_ctor(pUVar4,__this,pvVar9,(void *)0x0);
  pUVar6 = (UIEventListener_BoolDelegate *)
           System.Delegate::Combine
                     ((void *)0x0,(System_Delegate *)pUVar6,(System_Delegate *)pUVar4,(void *)0x0);
  pUVar4 = (UIEventListener_BoolDelegate *)0x0;
  if (pUVar6 != (UIEventListener_BoolDelegate *)0x0) {
    pUVar4 = pUVar6;
    if (pUVar6->klass != _DAT_00e65114) {
      func_0x00bec858(&uStack_38,*(undefined4 *)((int)pUVar6->klass + 0x18));
      uVar3 = func_0x00bc0478(uStack_38);
      pUVar4 = (UIEventListener_BoolDelegate *)0x0;
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&uStack_38);
    }
  }
  pUVar1->onPress = pUVar4;
  return;
}
