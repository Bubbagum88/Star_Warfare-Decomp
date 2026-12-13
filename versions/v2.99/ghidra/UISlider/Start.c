// UISlider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISlider__Start (UISlider_o* __this, const MethodInfo* method);
// RVA 0x4296e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::Start(UISlider *__this,void *method)

{
  void *pvVar1;
  bool bVar2;
  UISprite *x;
  UnityEngine_GameObject *go;
  UIEventListener *pUVar3;
  UIEventListener_BoolDelegate *pUVar4;
  undefined4 uVar5;
  UIEventListener_VectorDelegate *pUVar6;
  UnityEngine_Object *x_00;
  UnityEngine_Component *pUVar7;
  UIEventListener_VectorDelegate *pUVar8;
  UIEventListener_BoolDelegate *pUVar9;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float input;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e72e31 == '\0') {
    func_0x00b9583c(0x2e25);
    method = (void *)0x1;
    cRam00e72e31 = '\x01';
  }
  Init(__this,method);
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  input = extraout_s0;
  if (bVar2) {
    x_00 = (UnityEngine_Object *)__this->thumb;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
    input = extraout_s0_00;
    if (bVar2) {
      pUVar7 = (UnityEngine_Component *)__this->thumb;
      if (pUVar7 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      x = UnityEngine.Component::GetComponent<UISprite>(pUVar7,_DAT_00e68b70);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      input = extraout_s0_01;
      if (bVar2) {
        pUVar7 = (UnityEngine_Component *)__this->thumb;
        if (pUVar7 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        go = UnityEngine.Component::get_gameObject(pUVar7,(void *)0x0);
        pUVar3 = UIEventListener::Get((void *)0x0,go,(void *)0x0);
        if (pUVar3 == (UIEventListener *)0x0) {
          func_0x00bbf674();
        }
        pvVar1 = _DAT_00e6978c;
        pUVar9 = pUVar3->onPress;
        pUVar4 = (UIEventListener_BoolDelegate *)func_0x00bcd2dc(_DAT_00e65114);
        UIEventListener.BoolDelegate::_ctor(pUVar4,__this,pvVar1,(void *)0x0);
        pUVar4 = (UIEventListener_BoolDelegate *)
                 System.Delegate::Combine
                           ((void *)0x0,(System_Delegate *)pUVar9,(System_Delegate *)pUVar4,
                            (void *)0x0);
        if (pUVar3 == (UIEventListener *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = (UIEventListener_BoolDelegate *)0x0;
        if (pUVar4 != (UIEventListener_BoolDelegate *)0x0) {
          pUVar9 = pUVar4;
          if (pUVar4->klass != _DAT_00e65114) {
            func_0x00bec858(&uStack_24,*(undefined4 *)((int)pUVar4->klass + 0x18));
            uVar5 = func_0x00bc0478(uStack_24);
            pUVar9 = (UIEventListener_BoolDelegate *)0x0;
            func_0x00bbf534(uVar5,0);
            func_0x00bf260c(&uStack_24);
          }
        }
        pUVar3->onPress = pUVar9;
        if (pUVar3 == (UIEventListener *)0x0) {
          func_0x00bbf674();
        }
        pvVar1 = _DAT_00e69790;
        pUVar8 = pUVar3->onDrag;
        pUVar6 = (UIEventListener_VectorDelegate *)func_0x00bcd2dc(_DAT_00e65118);
        UIEventListener.VectorDelegate::_ctor(pUVar6,__this,pvVar1,(void *)0x0);
        pUVar6 = (UIEventListener_VectorDelegate *)
                 System.Delegate::Combine
                           ((void *)0x0,(System_Delegate *)pUVar8,(System_Delegate *)pUVar6,
                            (void *)0x0);
        input = extraout_s0_02;
        if (pUVar3 == (UIEventListener *)0x0) {
          input = (float)func_0x00bbf674();
        }
        pUVar8 = (UIEventListener_VectorDelegate *)0x0;
        if (pUVar6 != (UIEventListener_VectorDelegate *)0x0) {
          pUVar8 = pUVar6;
          if (pUVar6->klass != _DAT_00e65118) {
            func_0x00bec858(&uStack_28,*(undefined4 *)((int)pUVar6->klass + 0x18));
            uVar5 = func_0x00bc0478(uStack_28);
            pUVar8 = (UIEventListener_VectorDelegate *)0x0;
            func_0x00bbf534(uVar5,0);
            input = (float)func_0x00bf260c(&uStack_28);
          }
        }
        pUVar3->onDrag = pUVar8;
      }
    }
  }
  Set(__this,input,SUB41(__this->rawValue,0),(void *)0x1);
  return;
}
