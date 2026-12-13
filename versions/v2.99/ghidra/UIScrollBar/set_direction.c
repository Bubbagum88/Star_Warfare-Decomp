// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar__set_direction (UIScrollBar_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x424cac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_direction(UIScrollBar *__this,int value,void *method)

{
  bool bVar1;
  UnityEngine_Transform *__this_00;
  UnityEngine_GameObject *pUVar2;
  void *method_00;
  UISprite *pUVar3;
  undefined8 uVar4;
  UnityEngine_Vector3 UVar5;
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined8 extraout_var;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72e1b == '\0') {
    func_0x00b9583c(0x2e16);
    cRam00e72e1b = '\x01';
  }
  if (__this->mDir != value) {
    __this->mDir = value;
    __this->mIsDirty = true;
    pUVar3 = __this->mBG;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar3 = __this->mBG;
      if (pUVar3 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UIWidget::get_cachedTransform((UIWidget *)pUVar3,(void *)0x0);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar5 = UnityEngine.Transform::get_localScale(&UStack_2c,__this_00);
      auVar6._4_8_ = UVar5._4_8_;
      if (__this->mDir == 0) {
        auVar7._4_8_ = auVar6._4_8_;
        auVar7._0_4_ = UStack_2c.monitor;
        uVar4 = auVar7._0_8_;
        if ((float)UStack_2c.monitor <= (float)UStack_2c.klass) {
          return;
        }
      }
      else {
        if (__this->mDir != 1) {
          return;
        }
        auVar6._0_4_ = UStack_2c.monitor;
        uVar4 = auVar6._0_8_;
        if ((float)UStack_2c.klass <= (float)UStack_2c.monitor) {
          return;
        }
      }
      UVar5.z = (float)UStack_2c.klass;
      UVar5.x = (float)(int)uVar4;
      UVar5.y = (float)(int)((ulonglong)uVar4 >> 0x20);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        UVar5.x = (float)func_0x00bbf674();
        UVar5.y = (float)(int)extraout_var;
        UVar5.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      }
      UnityEngine.Transform::set_localScale(__this_00,UVar5,UStack_2c.monitor);
      ForceUpdate(__this,method_00);
      pUVar3 = __this->mBG;
      if (pUVar3 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar3,_DAT_00e68b70);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        pUVar3 = __this->mBG;
        if (pUVar3 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        NGUITools::AddWidgetCollider((void *)0x0,pUVar2,(void *)0x0);
      }
      pUVar3 = __this->mFG;
      if (pUVar3 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar3,_DAT_00e68b70);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        pUVar3 = __this->mFG;
        if (pUVar3 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        NGUITools::AddWidgetCollider((void *)0x0,pUVar2,(void *)0x0);
      }
    }
  }
  return;
}
