// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_GameObject_o* Enemy__GetEnemyByCollider (Il2CppObject* __this, UnityEngine_Collider_o* c, const MethodInfo* method);
// RVA 0x22470c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
Enemy::GetEnemyByCollider(void *__this,UnityEngine_Collider *c,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *__this_01;
  System_String *a;
  System_String *b;
  
  if (cRam00e725ed == '\0') {
    func_0x00b9583c(0xf87);
    cRam00e725ed = '\x01';
  }
  if (c == (UnityEngine_Collider *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)c,(void *)0x0);
  while( true ) {
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return __this_00;
    }
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar2,(void *)0x0);
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.GameObject::get_tag(__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    b = *(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0xc);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,a,b,(void *)0x0);
    if (bVar1) break;
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar2,(void *)0x0);
  }
  return __this_00;
}
