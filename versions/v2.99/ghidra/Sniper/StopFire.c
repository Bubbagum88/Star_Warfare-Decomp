// Sniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sniper__StopFire (Sniper_o* __this, const MethodInfo* method);
// RVA 0x1d7d80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::StopFire(Sniper *__this,void *method)

{
  bool bVar1;
  ObjectPool *pOVar2;
  int iVar3;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar4;
  int index;
  void *pvVar5;
  
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(__this->firelineObjectPool,(void *)0x0);
  }
  pOVar2 = __this->sparksObjectPool;
  if (pOVar2 == (ObjectPool *)0x0) {
    return;
  }
  if (cRam00e72992 == '\0') {
    func_0x00b9583c(0x1dd9,0);
    cRam00e72992 = '\x01';
  }
  index = 0;
  while( true ) {
    pvVar5 = pOVar2->objects;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e680c0);
    if (iVar3 <= index) break;
    pvVar5 = pOVar2->objects;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    x = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar5,index,_DAT_00e680b8);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pvVar5 = pOVar2->objects;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar5,index,_DAT_00e680b8);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UnityEngine.GameObject::get_active(pUVar4,(void *)0x0);
      if (bVar1) {
        pvVar5 = pOVar2->objects;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar5,index,_DAT_00e680b8);
        if (pUVar4 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
      }
    }
    index = index + 1;
  }
  return;
}
