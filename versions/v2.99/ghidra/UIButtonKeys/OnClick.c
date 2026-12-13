// UIButtonKeys - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonKeys__OnClick (UIButtonKeys_o* __this, const MethodInfo* method);
// RVA 0x1a8c34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonKeys::OnClick(UIButtonKeys *__this,void *method)

{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  UICamera *pUVar4;
  UnityEngine_GameObject *pUVar5;
  void *method_00;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  UnityEngine_Object *pUVar6;
  UnityEngine_GameObject *pUVar7;
  UIButtonKeys *pUVar8;
  void *in_stack_ffffffe0;
  undefined1 uStack_1a;
  undefined1 auStack_19 [9];
  
  if (cRam00e72399 == '\0') {
    func_0x00b9583c(0x2bc9);
    cRam00e72399 = '\x01';
  }
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar8 = __this->selectOnClick;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    pUVar8 = __this->selectOnClick;
    if (pUVar8 == (UIButtonKeys *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0);
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (cRam00e723ba == '\0') {
      func_0x00b9583c(0x2c04);
      cRam00e723ba = '\x01';
    }
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar6 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar6,(UnityEngine_Object *)pUVar5,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar6 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pUVar7 = *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
        if (pUVar7 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pvVar3 = (void *)UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
        pUVar4 = UICamera::FindCameraForLayer(pvVar3,(int)pvVar3,method_00);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          *(UICamera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x3c) = pUVar4;
          if (pUVar4 == (UICamera *)0x0) {
            func_0x00bbf674();
          }
          *(UnityEngine_Camera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40) = pUVar4->mCam;
          pUVar7 = *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
          auStack_19[0] = 0;
          pvVar3 = (void *)func_0x00bcd24c(_DAT_00e63798,auStack_19);
          UICamera::Notify(pvVar3,pUVar7,_DAT_00e71d90,pvVar3,in_stack_ffffffe0);
          pvVar3 = extraout_r3;
          if (pUVar4 == (UICamera *)0x0) {
            func_0x00bbf674();
            pvVar3 = extraout_r3_00;
          }
          cVar1 = pUVar4->useController;
          bVar2 = (bool)cVar1 == false;
          if (bVar2) {
            cVar1 = pUVar4->useKeyboard;
          }
          if (!bVar2 || cVar1 != '\0') {
            if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
              func_0x00ba83b8();
              pvVar3 = extraout_r3_01;
            }
            UICamera::Highlight(*(void **)(_DAT_00e65258 + 0x50),
                                *(UnityEngine_GameObject **)
                                 ((int)*(void **)(_DAT_00e65258 + 0x50) + 0x60),false,pvVar3);
          }
          if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x3c) = 0;
        }
      }
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60) = pUVar5;
      pUVar6 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pUVar5 = *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
        if (pUVar5 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pvVar3 = (void *)UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
        pUVar4 = UICamera::FindCameraForLayer(pvVar3,(int)pvVar3,method_01);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          pvVar3 = extraout_r3_02;
          if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar3 = extraout_r3_03;
          }
          *(UICamera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x3c) = pUVar4;
          if (pUVar4 == (UICamera *)0x0) {
            func_0x00bbf674();
            *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x40) = uRam00000058;
            func_0x00bbf674();
            pvVar3 = extraout_r3_04;
          }
          else {
            *(UnityEngine_Camera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40) = pUVar4->mCam;
          }
          cVar1 = pUVar4->useController;
          bVar2 = (bool)cVar1 == false;
          if (bVar2) {
            cVar1 = pUVar4->useKeyboard;
          }
          if (!bVar2 || cVar1 != '\0') {
            if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
              func_0x00ba83b8();
              pvVar3 = extraout_r3_05;
            }
            UICamera::Highlight(*(void **)(_DAT_00e65258 + 0x50),
                                *(UnityEngine_GameObject **)
                                 ((int)*(void **)(_DAT_00e65258 + 0x50) + 0x60),true,pvVar3);
          }
          if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pUVar5 = *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
          uStack_1a = 1;
          pvVar3 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_1a);
          UICamera::Notify(pvVar3,pUVar5,_DAT_00e71d90,pvVar3,in_stack_ffffffe0);
          *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x3c) = 0;
        }
      }
    }
    return;
  }
  return;
}
