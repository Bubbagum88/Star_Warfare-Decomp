// UILocalize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILocalize__OnLocalize (UILocalize_o* __this, Localization_o* loc, const MethodInfo* method);
// RVA 0x4108b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILocalize::OnLocalize(UILocalize *__this,Localization *loc,void *method)

{
  bool bVar1;
  System_String *b;
  Localization *__this_00;
  UILabel *pUVar2;
  UnityEngine_GameObject *go;
  UIInput *__this_01;
  void *pvVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  System_String *pSVar4;
  UILabel *pUVar5;
  UILabel *__this_02;
  
  if (cRam00e72d9e == '\0') {
    func_0x00b9583c(0x2d3f);
    cRam00e72d9e = '\x01';
  }
  pSVar4 = __this->mLanguage;
  if (loc == (Localization *)0x0) {
    func_0x00bbf674();
  }
  b = Localization::get_currentLanguage(loc,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::op_Inequality((void *)0x0,pSVar4,b,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (cRam00e72da1 == '\0') {
    func_0x00b9583c(0x2d3d);
    cRam00e72da1 = '\x01';
  }
  __this_02 = (UILabel *)0x0;
  __this_00 = Localization::get_instance((void *)0x0,(void *)0x0);
  pUVar2 = (UILabel *)
           UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e6894c);
  pUVar5 = (UILabel *)0x0;
  if (pUVar2 != (UILabel *)0x0) {
    pvVar3 = pUVar2->klass;
    __this_02 = (UILabel *)0x0;
    if (((uint)*(byte *)(_DAT_00e65cb0 + 0xac) <= (uint)*(byte *)((int)pvVar3 + 0xac)) &&
       (__this_02 = pUVar2,
       *(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e65cb0 + 0xac) * 4 + -4) !=
       _DAT_00e65cb0)) {
      __this_02 = (UILabel *)0x0;
    }
    pUVar5 = (UILabel *)0x0;
    if ((uint)*(byte *)(_DAT_00e65cb4 + 0xac) <= (uint)*(byte *)((int)pvVar3 + 0xac)) {
      if (*(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e65cb4 + 0xac) * 4 + -4) !=
          _DAT_00e65cb4) {
        pUVar2 = (UILabel *)0x0;
      }
      pUVar5 = pUVar2;
    }
  }
  pSVar4 = __this->mLanguage;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar4,(void *)0x0);
  if (bVar1) {
    pSVar4 = __this->key;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar4,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (__this_02 == (UILabel *)0x0) {
          func_0x00bbf674();
        }
        __this->key = __this_02->mText;
      }
    }
  }
  pSVar4 = __this->key;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar4,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  }
  else {
    pSVar4 = __this->key;
    if (__this_00 == (Localization *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = Localization::Get(__this_00,pSVar4,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this_02 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_01 = NGUITools::FindInParents<UIInput>((void *)0x0,go,_DAT_00e69670);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pvVar3 = extraout_r2;
    if (bVar1) {
      if (__this_01 == (UIInput *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = __this_01->label;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)__this_02,
                         (void *)0x0);
      pvVar3 = extraout_r2_00;
      if (bVar1) {
        if (__this_01 == (UIInput *)0x0) {
          func_0x00bbf674();
          pvVar3 = extraout_r2_01;
        }
        UIInput::set_defaultText(__this_01,pSVar4,pvVar3);
        goto LAB_00420de0;
      }
    }
    if (__this_02 == (UILabel *)0x0) {
      func_0x00bbf674();
      pvVar3 = extraout_r2_02;
    }
    UILabel::set_text(__this_02,pSVar4,pvVar3);
  }
  else {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar5 == (UILabel *)0x0) {
        func_0x00bbf674();
        UISprite::set_spriteName((UISprite *)0x0,pSVar4,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UISprite::set_spriteName((UISprite *)pUVar5,pSVar4,(void *)0x0);
      }
      (**(code **)((int)pUVar5->klass + 0x10c))(pUVar5,*(undefined4 *)((int)pUVar5->klass + 0x110));
    }
  }
LAB_00420de0:
  if (__this_00 == (Localization *)0x0) {
    func_0x00bbf674();
  }
  pSVar4 = Localization::get_currentLanguage(__this_00,(void *)0x0);
  __this->mLanguage = pSVar4;
  return;
}
