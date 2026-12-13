// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera__set_selectedObject (Il2CppObject* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x1a7e54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::set_selectedObject(void *__this,UnityEngine_GameObject *value,void *method)

{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  UICamera *pUVar4;
  void *method_00;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  UnityEngine_Object *pUVar5;
  UnityEngine_GameObject *pUVar6;
  void *in_stack_ffffffe0;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  if (cRam00e723ba == '\0') {
    func_0x00b9583c(0x2c04);
    cRam00e723ba = '\x01';
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar5 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar5,(UnityEngine_Object *)value,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar5 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar6 = *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
      if (pUVar6 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pvVar3 = (void *)UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
      pUVar4 = FindCameraForLayer(pvVar3,(int)pvVar3,method_00);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        *(UICamera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x3c) = pUVar4;
        if (pUVar4 == (UICamera *)0x0) {
          func_0x00bbf674();
        }
        *(UnityEngine_Camera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40) = pUVar4->mCam;
        pUVar6 = *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
        uStack_19 = 0;
        pvVar3 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_19);
        Notify(pvVar3,pUVar6,_DAT_00e71d90,pvVar3,in_stack_ffffffe0);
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
          if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar3 = extraout_r3_01;
          }
          Highlight(*(void **)(_DAT_00e65258 + 0x50),
                    *(UnityEngine_GameObject **)((int)*(void **)(_DAT_00e65258 + 0x50) + 0x60),false
                    ,pvVar3);
        }
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x3c) = 0;
      }
    }
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60) = value;
    pUVar5 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar6 = *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
      if (pUVar6 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pvVar3 = (void *)UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
      pUVar4 = FindCameraForLayer(pvVar3,(int)pvVar3,method_01);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        pvVar3 = extraout_r3_02;
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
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
          if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar3 = extraout_r3_05;
          }
          Highlight(*(void **)(_DAT_00e65258 + 0x50),
                    *(UnityEngine_GameObject **)((int)*(void **)(_DAT_00e65258 + 0x50) + 0x60),true,
                    pvVar3);
        }
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pUVar6 = *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
        uStack_1a = 1;
        pvVar3 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_1a);
        Notify(pvVar3,pUVar6,_DAT_00e71d90,pvVar3,in_stack_ffffffe0);
        *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x3c) = 0;
      }
    }
  }
  return;
}
