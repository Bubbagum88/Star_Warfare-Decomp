// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIPanel_o* UIPanel__Find (Il2CppObject* __this, UnityEngine_Transform_o* trans, const MethodInfo* method);
// RVA 0x41c774

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIPanel * UIPanel::Find(void *__this,UnityEngine_Transform *trans,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *x;
  UnityEngine_GameObject *pUVar3;
  int layer;
  void *__this_00;
  void *method_00;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_02;
  UISprite *__this_01;
  
  if (cRam00e72dde == '\0') {
    func_0x00b9583c(0x2da9);
    cRam00e72dde = '\x01';
  }
  if (((*(byte *)((int)_DAT_00e65c44 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65c44 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = (UISprite *)0x0;
  if (cRam00e72ddd == '\0') {
    func_0x00b9583c(0x2daa);
    cRam00e72ddd = '\x01';
  }
  pUVar2 = trans;
  while( true ) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) break;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) break;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = UnityEngine.Component::GetComponent<UISprite>
                          ((UnityEngine_Component *)pUVar2,_DAT_00e68950);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) break;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    x = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) break;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)trans,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar2,(void *)0x0);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = (UISprite *)
                  UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar3,_DAT_00e69568);
      if (__this_01 == (UISprite *)0x0) {
        func_0x00bbf674();
        pUVar2 = get_cachedTransform((UIPanel *)0x0,method_01);
        func_0x00bbf674();
      }
      else {
        pUVar2 = get_cachedTransform((UIPanel *)__this_01,method_00);
      }
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0)
      ;
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      layer = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
      __this_00 = _DAT_00e65c44;
      method_02 = extraout_r3;
      if (((*(byte *)((int)_DAT_00e65c44 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65c44 + 0x60) == 0)) {
        __this_00 = (void *)func_0x00ba83b8();
        method_02 = extraout_r3_00;
      }
      SetChildLayer(__this_00,pUVar2,layer,method_02);
    }
  }
  return (UIPanel *)__this_01;
}
