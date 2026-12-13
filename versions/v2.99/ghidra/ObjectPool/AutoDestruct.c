// ObjectPool - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ObjectPool__AutoDestruct (ObjectPool_o* __this, const MethodInfo* method);
// RVA 0x2eb450

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectPool::AutoDestruct(ObjectPool *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_GameObject *pUVar3;
  float extraout_r0;
  float extraout_r0_00;
  int index;
  void *pvVar4;
  
  if (cRam00e72991 == '\0') {
    func_0x00b9583c(0x1dd7);
    cRam00e72991 = '\x01';
  }
  pvVar4 = __this->objects;
  if (pvVar4 != (void *)0x0) {
    index = 0;
    while( true ) {
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e680c0);
      if (iVar2 <= index) break;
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
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        pvVar4 = __this->createdTime;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<float>::get_Item(pvVar4,index,_DAT_00e69160);
        if (__this->life < extraout_r0 - extraout_r0_00) {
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
      pvVar4 = __this->objects;
      index = index + 1;
    }
  }
  return;
}
