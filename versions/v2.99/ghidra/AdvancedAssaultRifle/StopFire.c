// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedAssaultRifle__StopFire (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3d1de4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::StopFire(AdvancedAssaultRifle *__this,void *method)

{
  bool bVar1;
  int iVar2;
  WWWBehaviorScript *__this_00;
  ObjectPool *pOVar3;
  int index;
  UnityEngine_Object *pUVar4;
  UnityEngine_GameObject *pUVar5;
  void *pvVar6;
  
  if (cRam00e72c92 == '\0') {
    func_0x00b9583c(99);
    cRam00e72c92 = '\x01';
  }
  pUVar4 = (UnityEngine_Object *)__this->gunfireObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar5 = __this->gunfireObj;
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e688f4);
    if (__this_00 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)__this_00,false,(void *)0x0);
  }
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(__this->firelineObjectPool,(void *)0x0);
  }
  pOVar3 = __this->sparksObjectPool;
  if (pOVar3 == (ObjectPool *)0x0) {
    return;
  }
  if (cRam00e72992 == '\0') {
    func_0x00b9583c(0x1dd9,0);
    cRam00e72992 = '\x01';
  }
  index = 0;
  while( true ) {
    pvVar6 = pOVar3->objects;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar6,_DAT_00e680c0);
    if (iVar2 <= index) break;
    pvVar6 = pOVar3->objects;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar6,index,_DAT_00e680b8);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pvVar6 = pOVar3->objects;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar6,index,_DAT_00e680b8);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UnityEngine.GameObject::get_active(pUVar5,(void *)0x0);
      if (bVar1) {
        pvVar6 = pOVar3->objects;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar6,index,_DAT_00e680b8);
        if (pUVar5 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.GameObject::SetActiveRecursively(pUVar5,false,(void *)0x0);
      }
    }
    index = index + 1;
  }
  return;
}
