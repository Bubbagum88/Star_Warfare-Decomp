// ReflectionSniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionSniper__StopFire (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0x390f90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::StopFire(ReflectionSniper *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar3;
  ObjectPool *pOVar4;
  int index;
  void *pvVar5;
  
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(__this->firelineObjectPool,(void *)0x0);
  }
  pOVar4 = __this->sparksObjectPool;
  if (pOVar4 == (ObjectPool *)0x0) {
    return;
  }
  if (cRam00e72992 == '\0') {
    func_0x00b9583c(0x1dd9,0);
    cRam00e72992 = '\x01';
  }
  index = 0;
  while( true ) {
    pvVar5 = pOVar4->objects;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e680c0);
    if (iVar2 <= index) break;
    pvVar5 = pOVar4->objects;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    x = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar5,index,_DAT_00e680b8);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pvVar5 = pOVar4->objects;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar5,index,_DAT_00e680b8);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UnityEngine.GameObject::get_active(pUVar3,(void *)0x0);
      if (bVar1) {
        pvVar5 = pOVar4->objects;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar5,index,_DAT_00e680b8);
        if (pUVar3 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.GameObject::SetActiveRecursively(pUVar3,false,(void *)0x0);
      }
    }
    index = index + 1;
  }
  return;
}
