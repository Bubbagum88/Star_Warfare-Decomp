// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* NGUITools__GetHierarchy (Il2CppObject* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x2e6278

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::GetHierarchy(void *__this,UnityEngine_GameObject *obj,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  UnityEngine_Transform *pUVar3;
  System_String *str0;
  
  if (cRam00e72965 == '\0') {
    func_0x00b9583c(0x1d3b);
    cRam00e72965 = '\x01';
  }
  if (obj == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = UnityEngine.Object::get_name((UnityEngine_Object *)obj,(void *)0x0);
  while( true ) {
    if (obj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.GameObject::get_transform(obj,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) break;
    if (obj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.GameObject::get_transform(obj,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
    if (obj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    str0 = UnityEngine.Object::get_name((UnityEngine_Object *)obj,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = System.String::Concat((void *)0x0,str0,_DAT_00e6c5c8,pSVar2,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.String::Concat((void *)0x0,_DAT_00e6bf78,pSVar2,_DAT_00e6bf78,(void *)0x0);
  return pSVar2;
}
