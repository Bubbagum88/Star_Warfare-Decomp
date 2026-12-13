// UIButtonColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonColor__Init (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x1a6540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::Init(UIButtonColor *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  WWWBehaviorScript *pWVar3;
  UnityEngine_Material *method_00;
  System_String *pSVar4;
  UnityEngine_Object *x;
  UnityEngine_Light UStack_20;
  
  if (cRam00e72394 == '\0') {
    func_0x00b9583c(0x2bc4);
    cRam00e72394 = '\x01';
  }
  x = (UnityEngine_Object *)__this->tweenTarget;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    __this->tweenTarget = pUVar2;
  }
  else {
    pUVar2 = __this->tweenTarget;
  }
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e69470);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pWVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    UIWidget::get_color((UIWidget *)&UStack_20,pWVar3);
  }
  else {
    pUVar2 = __this->tweenTarget;
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e688f4);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pWVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pWVar3 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      method_00 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar3,(void *)0x0);
      if (method_00 == (UnityEngine_Material *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Material::get_color((UnityEngine_Material *)&UStack_20,method_00);
    }
    else {
      pUVar2 = __this->tweenTarget;
      if (pUVar2 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e69474);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pWVar3,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
        pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar4 = NGUITools::GetHierarchy((void *)0x0,pUVar2,(void *)0x0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar4 = System.String::Concat((void *)0x0,pSVar4,_DAT_00e71d80,(void *)0x0);
        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Debug::LogWarning((void *)0x0,pSVar4,(UnityEngine_Object *)__this,(void *)0x0);
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this,false,(void *)0x0);
        goto LAB_001b67bc;
      }
      if (pWVar3 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Light::get_color(&UStack_20,pWVar3);
    }
  }
  (__this->mColor).r = (float)UStack_20.klass;
  (__this->mColor).g = (float)UStack_20.monitor;
  (__this->mColor).b = (float)UStack_20.m_CachedPtr;
  (__this->mColor).a = (float)UStack_20.m_BakedIndex;
LAB_001b67bc:
  (**(code **)((int)__this->klass + 0xd4))(__this,*(undefined4 *)((int)__this->klass + 0xd8));
  return;
}
