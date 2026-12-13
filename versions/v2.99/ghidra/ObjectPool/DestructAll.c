// ObjectPool - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ObjectPool__DestructAll (ObjectPool_o* __this, const MethodInfo* method);
// RVA 0x2eb5e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectPool::DestructAll(ObjectPool *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar3;
  int index;
  void *pvVar4;
  
  if (cRam00e72992 == '\0') {
    func_0x00b9583c(0x1dd9);
    cRam00e72992 = '\x01';
  }
  index = 0;
  while( true ) {
    pvVar4 = __this->objects;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e680c0);
    if (iVar2 <= index) break;
    pvVar4 = __this->objects;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    x = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar4,index,_DAT_00e680b8);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pvVar4 = __this->objects;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,index,_DAT_00e680b8);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UnityEngine.GameObject::get_active(pUVar3,(void *)0x0);
      if (bVar1) {
        pvVar4 = __this->objects;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar4,index,_DAT_00e680b8);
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
