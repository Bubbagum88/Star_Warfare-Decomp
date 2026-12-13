// LaserRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserRifle__AutoDestructEffect (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0x2013a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserRifle::AutoDestructEffect(LaserRifle *__this,void *method)

{
  bool bVar1;
  ObjectPool *pOVar2;
  int iVar3;
  UnityEngine_GameObject *pUVar4;
  float extraout_r0;
  float extraout_r0_00;
  int index;
  void *pvVar5;
  
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::AutoDestruct(__this->firelineObjectPool,(void *)0x0);
  }
  pOVar2 = __this->sparksObjectPool;
  if (pOVar2 == (ObjectPool *)0x0) {
    return;
  }
  if (cRam00e72991 == '\0') {
    func_0x00b9583c(0x1dd7,0);
    cRam00e72991 = '\x01';
  }
  pvVar5 = pOVar2->objects;
  if (pvVar5 != (void *)0x0) {
    index = 0;
    while( true ) {
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e680c0);
      if (iVar3 <= index) break;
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
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        pvVar5 = pOVar2->createdTime;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<float>::get_Item(pvVar5,index,_DAT_00e69160);
        if (pOVar2->life < extraout_r0 - extraout_r0_00) {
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
      pvVar5 = pOVar2->objects;
      index = index + 1;
    }
  }
  return;
}
