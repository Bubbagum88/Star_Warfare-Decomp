// ObjectPool - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ObjectPool__DestructAll (ObjectPool_o* __this, const MethodInfo* method);
// RVA 0x194800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectPool::DestructAll(ObjectPool *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (__this->objects != (void *)0x0) {
    iVar4 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar2 = (*(code *)*puStack_18)(uStack_1c);
      if (iVar2 <= iVar4) {
        return;
      }
      if (__this->objects == (void *)0x0) break;
      func_0x00e97d5c(&uStack_1c,0x1f);
      x = (UnityEngine_Object *)(*(code *)*puStack_18)(uStack_1c,iVar4);
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        if (__this->objects == (void *)0x0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        pUVar3 = (UnityEngine_GameObject *)(*(code *)*puStack_18)(uStack_1c,iVar4);
        if (pUVar3 == (UnityEngine_GameObject *)0x0) break;
        bVar1 = UnityEngine.GameObject::get_active(pUVar3,(void *)0x0);
        if (bVar1) {
          if (__this->objects == (void *)0x0) break;
          func_0x00e97d5c(&uStack_1c,0x1f);
          pUVar3 = (UnityEngine_GameObject *)(*(code *)*puStack_18)(uStack_1c,iVar4);
          if (pUVar3 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar3,false,(void *)0x0);
        }
      }
      iVar4 = iVar4 + 1;
    } while (__this->objects != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}
