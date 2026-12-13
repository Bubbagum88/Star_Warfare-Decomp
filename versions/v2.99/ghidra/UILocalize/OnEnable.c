// UILocalize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILocalize__OnEnable (UILocalize_o* __this, const MethodInfo* method);
// RVA 0x410e48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILocalize::OnEnable(UILocalize *__this,void *method)

{
  bool bVar1;
  UILabel *pUVar2;
  UnityEngine_GameObject *go;
  UIInput *__this_00;
  Localization *pLVar3;
  void *pvVar4;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  System_String *pSVar5;
  UILabel *pUVar6;
  UILabel *__this_01;
  
  if (cRam00e72d9f == '\0') {
    func_0x00b9583c(0x2d3e);
    cRam00e72d9f = '\x01';
  }
  if (__this->mStarted == false) {
    return;
  }
  pLVar3 = Localization::get_instance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pLVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  if (cRam00e72da1 == '\0') {
    func_0x00b9583c(0x2d3d);
    cRam00e72da1 = '\x01';
  }
  __this_01 = (UILabel *)0x0;
  pLVar3 = Localization::get_instance((void *)0x0,(void *)0x0);
  pUVar2 = (UILabel *)
           UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e6894c);
  pUVar6 = (UILabel *)0x0;
  if (pUVar2 != (UILabel *)0x0) {
    pvVar4 = pUVar2->klass;
    __this_01 = (UILabel *)0x0;
    if (((uint)*(byte *)(_DAT_00e65cb0 + 0xac) <= (uint)*(byte *)((int)pvVar4 + 0xac)) &&
       (__this_01 = pUVar2,
       *(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e65cb0 + 0xac) * 4 + -4) !=
       _DAT_00e65cb0)) {
      __this_01 = (UILabel *)0x0;
    }
    pUVar6 = (UILabel *)0x0;
    if ((uint)*(byte *)(_DAT_00e65cb4 + 0xac) <= (uint)*(byte *)((int)pvVar4 + 0xac)) {
      if (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e65cb4 + 0xac) * 4 + -4) !=
          _DAT_00e65cb4) {
        pUVar2 = (UILabel *)0x0;
      }
      pUVar6 = pUVar2;
    }
  }
  pSVar5 = __this->mLanguage;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
  if (bVar1) {
    pSVar5 = __this->key;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (__this_01 == (UILabel *)0x0) {
          func_0x00bbf674();
        }
        __this->key = __this_01->mText;
      }
    }
  }
  pSVar5 = __this->key;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  }
  else {
    pSVar5 = __this->key;
    if (pLVar3 == (Localization *)0x0) {
      func_0x00bbf674();
    }
    pSVar5 = Localization::Get(pLVar3,pSVar5,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this_01 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = NGUITools::FindInParents<UIInput>((void *)0x0,go,_DAT_00e69670);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pvVar4 = extraout_r2;
    if (bVar1) {
      if (__this_00 == (UIInput *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = __this_00->label;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)__this_01,
                         (void *)0x0);
      pvVar4 = extraout_r2_00;
      if (bVar1) {
        if (__this_00 == (UIInput *)0x0) {
          func_0x00bbf674();
          pvVar4 = extraout_r2_01;
        }
        UIInput::set_defaultText(__this_00,pSVar5,pvVar4);
        goto LAB_00420de0;
      }
    }
    if (__this_01 == (UILabel *)0x0) {
      func_0x00bbf674();
      pvVar4 = extraout_r2_02;
    }
    UILabel::set_text(__this_01,pSVar5,pvVar4);
  }
  else {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar6 == (UILabel *)0x0) {
        func_0x00bbf674();
        UISprite::set_spriteName((UISprite *)0x0,pSVar5,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UISprite::set_spriteName((UISprite *)pUVar6,pSVar5,(void *)0x0);
      }
      (**(code **)((int)pUVar6->klass + 0x10c))(pUVar6,*(undefined4 *)((int)pUVar6->klass + 0x110));
    }
  }
LAB_00420de0:
  if (pLVar3 == (Localization *)0x0) {
    func_0x00bbf674();
  }
  pSVar5 = Localization::get_currentLanguage(pLVar3,(void *)0x0);
  __this->mLanguage = pSVar5;
  return;
}
