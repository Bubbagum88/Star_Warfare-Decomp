// ReflectionSniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReflectionSniper__StopFire (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc9788

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::StopFire(ReflectionSniper *__this,void *method)

{
  bool bVar1;
  ObjectPool *pOVar2;
  int iVar3;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar4;
  int iVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(__this->firelineObjectPool,(void *)0x0);
  }
  pOVar2 = __this->sparksObjectPool;
  if (pOVar2 == (ObjectPool *)0x0) {
    return;
  }
  if (pOVar2->objects != (void *)0x0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar3 = (*(code *)*puStack_18)(uStack_1c);
      if (iVar3 <= iVar5) {
        return;
      }
      if (pOVar2->objects == (void *)0x0) break;
      func_0x00e97d5c(&uStack_1c,0x1f);
      x = (UnityEngine_Object *)(*(code *)*puStack_18)(uStack_1c,iVar5);
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        if (pOVar2->objects == (void *)0x0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_18)(uStack_1c,iVar5);
        if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
        bVar1 = UnityEngine.GameObject::get_active(pUVar4,(void *)0x0);
        if (bVar1) {
          if (pOVar2->objects == (void *)0x0) break;
          func_0x00e97d5c(&uStack_1c,0x1f);
          pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_18)(uStack_1c,iVar5);
          if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
        }
      }
      iVar5 = iVar5 + 1;
    } while (pOVar2->objects != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}
