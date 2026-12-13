// UIItemSlot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIItemSlot__Update (UIItemSlot_o* __this, const MethodInfo* method);
// RVA 0x4056d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemSlot::Update(UIItemSlot *__this,void *method)

{
  bool bVar1;
  InvGameItem *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  UILabel *pUVar2;
  System_String *value;
  UISprite *pUVar3;
  UIAtlas *pUVar4;
  UIWidget *pUVar5;
  System_String *pSVar6;
  InvBaseItem *pIVar7;
  UnityEngine_Color value_00;
  undefined1 extraout_var [12];
  void *apvStack_30 [4];
  
  if (cRam00e72d68 == '\0') {
    func_0x00b9583c(0x2d0d);
    cRam00e72d68 = '\x01';
  }
  __this_00 = (InvGameItem *)
              (**(code **)((int)__this->klass + 0xd4))
                        (__this,*(undefined4 *)((int)__this->klass + 0xd8));
  if (__this->mItem == __this_00) {
    return;
  }
  pIVar7 = (InvBaseItem *)0x0;
  __this->mItem = __this_00;
  if (__this_00 != (InvGameItem *)0x0) {
    pIVar7 = InvGameItem::get_baseItem(__this_00,(void *)0x0);
  }
  pUVar2 = __this->label;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar6 = (System_String *)0x0;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    if (__this_00 != (InvGameItem *)0x0) {
      pSVar6 = InvGameItem::get_name(__this_00,(void *)0x0);
    }
    value = __this->mText;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
    method_00 = extraout_r2;
    if (bVar1) {
      pUVar2 = __this->label;
      if (pUVar2 == (UILabel *)0x0) {
        func_0x00bbf674();
        method_00 = extraout_r2_00;
      }
      __this->mText = pUVar2->mText;
    }
    pUVar2 = __this->label;
    if (pSVar6 == (System_String *)0x0) {
      pSVar6 = __this->mText;
    }
    if (pUVar2 == (UILabel *)0x0) {
      func_0x00bbf674();
      method_00 = extraout_r2_01;
    }
    UILabel::set_text(pUVar2,pSVar6,method_00);
  }
  pUVar3 = __this->icon;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    if (pIVar7 != (InvBaseItem *)0x0) {
      pUVar4 = pIVar7->iconAtlas;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
        pUVar3 = __this->icon;
        pUVar4 = pIVar7->iconAtlas;
        if (pUVar3 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        UISprite::set_atlas(pUVar3,pUVar4,(void *)0x0);
        pUVar3 = __this->icon;
        pSVar6 = pIVar7->iconName;
        if (pUVar3 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        UISprite::set_spriteName(pUVar3,pSVar6,(void *)0x0);
        pUVar3 = __this->icon;
        if (pUVar3 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar3,true,(void *)0x0);
        pUVar3 = __this->icon;
        if (pUVar3 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pUVar3->klass + 0x10c))
                  (pUVar3,*(undefined4 *)((int)pUVar3->klass + 0x110));
        goto LAB_00415988;
      }
    }
    pUVar3 = __this->icon;
    if (pUVar3 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar3,false,(void *)0x0);
  }
LAB_00415988:
  pUVar5 = __this->background;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar5 = __this->background;
    if (__this_00 == (InvGameItem *)0x0) {
      value_00 = UnityEngine.Color::get_white((InvGameItem *)apvStack_30,(void *)0x0);
    }
    else {
      value_00 = InvGameItem::get_color((InvGameItem *)apvStack_30,__this_00);
    }
    if (pUVar5 == (UIWidget *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var._0_4_;
      value_00.b = (float)extraout_var._4_4_;
      value_00.a = (float)extraout_var._8_4_;
    }
    UIWidget::set_color(pUVar5,value_00,apvStack_30[0]);
  }
  return;
}
