// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_GameObject_o* Enemy__GetEnemyByCollider (Il2CppObject* __this, UnityEngine_Collider_o* c, const MethodInfo* method);
// RVA 0x11c610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
Enemy::GetEnemyByCollider(void *__this,UnityEngine_Collider *c,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *__this_01;
  System_String *a;
  int iVar6;
  System_String *b;
  
  if (cRam0141d178 == '\0') {
    uVar4 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141d178 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  __this_00 = (UnityEngine_GameObject *)0x0;
  if ((c != (UnityEngine_Collider *)0x0) &&
     (__this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)c,(void *)0x0),
     puVar2 = PTR_DAT_0127ccac, puVar1 = PTR_DAT_0127c380,
     __this_00 != (UnityEngine_GameObject *)0x0)) {
    while (pUVar5 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0) {
      pUVar5 = UnityEngine.Transform::get_parent(pUVar5,(void *)0x0);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar3) {
        return __this_00;
      }
      pUVar5 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      if (((pUVar5 == (UnityEngine_Transform *)0x0) ||
          (pUVar5 = UnityEngine.Transform::get_parent(pUVar5,(void *)0x0),
          pUVar5 == (UnityEngine_Transform *)0x0)) ||
         (__this_01 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar5,(void *)0x0),
         __this_01 == (UnityEngine_GameObject *)0x0)) break;
      a = UnityEngine.GameObject::get_tag(__this_01,(void *)0x0);
      iVar6 = *(int *)puVar2;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar2;
      }
      b = *(System_String **)(*(int *)(iVar6 + 0x50) + 0xc);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar3 = System.String::op_Equality((void *)0x0,a,b,(void *)0x0);
      if (bVar3) {
        return __this_00;
      }
      pUVar5 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      if (((pUVar5 == (UnityEngine_Transform *)0x0) ||
          (pUVar5 = UnityEngine.Transform::get_parent(pUVar5,(void *)0x0),
          pUVar5 == (UnityEngine_Transform *)0x0)) ||
         (__this_00 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar5,(void *)0x0),
         __this_00 == (UnityEngine_GameObject *)0x0)) break;
    }
  }
  func_0x00e899f0();
  return __this_00;
}
