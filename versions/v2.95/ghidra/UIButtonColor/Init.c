// UIButtonColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonColor__Init (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x29c6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::Init(UIButtonColor *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_SpriteRenderer *x;
  UnityEngine_Renderer *x_00;
  UnityEngine_Material *method_00;
  UnityEngine_Light *x_01;
  void *__this_00;
  System_String *pSVar4;
  UIButtonColor *__this_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  undefined8 uVar5;
  undefined8 uVar6;
  UnityEngine_ReferenceData UStack_3c;
  UnityEngine_ReferenceData UStack_34;
  UnityEngine_ReferenceData UStack_2c;
  UnityEngine_ReferenceData UStack_24;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141bdd4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x8000005c);
    *(undefined4 *)PTR_DAT_0127c730 = uVar2;
    uVar2 = func_0x00e8f1d0(0x6b);
    cRam0141bdd4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8ac = uVar2;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    __this->tweenTarget = pUVar3;
  }
  else {
    pUVar3 = __this->tweenTarget;
  }
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
LAB_0002de4c:
    uVar6 = func_0x00e899f0();
    __this_01 = (UIButtonColor *)((ulonglong)uVar6 >> 0x20);
    if (__this_01->mStarted == false) {
      Init(__this_01,__this_01);
    }
    uVar5 = *(undefined8 *)&(__this_01->mColor).b;
    *(undefined8 *)uVar6 = *(undefined8 *)&__this_01->mColor;
    ((undefined8 *)uVar6)[1] = uVar5;
    return;
  }
  x = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar3,*(void **)PTR_DAT_0127c730);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UnityEngine_SpriteRenderer *)0x0) goto LAB_0002de4c;
    UStack_2c = x[1].m_UnityRuntimeReferenceData;
    UStack_24.instanceID = (int)x[2].klass;
    UStack_24.cachedPtr = x[2].monitor;
  }
  else {
    if (__this->tweenTarget == (UnityEngine_GameObject *)0x0) goto LAB_0002de4c;
    x_00 = UnityEngine.GameObject::get_renderer(__this->tweenTarget,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    if (bVar1) {
      if ((x_00 == (UnityEngine_Renderer *)0x0) ||
         (method_00 = UnityEngine.Renderer::get_material(x_00,(void *)0x0),
         method_00 == (UnityEngine_Material *)0x0)) goto LAB_0002de4c;
      UnityEngine.Material::get_color((UnityEngine_Material *)&UStack_2c,method_00);
    }
    else {
      if (__this->tweenTarget == (UnityEngine_GameObject *)0x0) goto LAB_0002de4c;
      x_01 = UnityEngine.GameObject::get_light(__this->tweenTarget,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x_01,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        __this_00 = *(void **)PTR_DAT_0127c7d4;
        method_01 = extraout_r2;
        if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0))
        {
          __this_00 = (void *)func_0x00e97f1c();
          method_01 = extraout_r2_00;
        }
        pSVar4 = NGUITools::GetHierarchy(__this_00,pUVar3,method_01);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar4 = System.String::Concat
                           ((void *)0x0,pSVar4,*(System_String **)PTR_DAT_0127c8ac,(void *)0x0);
        UnityEngine.Debug::LogWarning((void *)0x0,pSVar4,(UnityEngine_Object *)__this,(void *)0x0);
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this,false,(void *)0x0);
        goto LAB_0002ddb0;
      }
      if (x_01 == (UnityEngine_Light *)0x0) goto LAB_0002de4c;
      UnityEngine.Light::get_color((UnityEngine_Light *)&UStack_3c,x_01);
      UStack_2c = UStack_3c;
      UStack_24 = UStack_34;
    }
  }
  (__this->mColor).r = (float)UStack_2c.instanceID;
  (__this->mColor).g = (float)UStack_2c.cachedPtr;
  (__this->mColor).b = (float)UStack_24.instanceID;
  (__this->mColor).a = (float)UStack_24.cachedPtr;
LAB_0002ddb0:
  func_0x00e97d5c(&uStack_1c,4,__this);
  (*(code *)*puStack_18)(uStack_1c);
  return;
}
