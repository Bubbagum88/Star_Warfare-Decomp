// UpdateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UpdateManager__Add (UpdateManager_o* __this, UnityEngine_MonoBehaviour_o* mb, int32_t updateOrder, UpdateManager_OnUpdate_o* func, System_Collections_Generic_List_UpdateManager_UpdateEntry__o* list, const MethodInfo* method);
// RVA 0x2b3bf4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::Add(UpdateManager *__this,UnityEngine_MonoBehaviour *mb,int updateOrder,
                       UpdateManager_OnUpdate *func,void *list,void *method)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  UnityEngine_Renderer *item;
  void *__this_00;
  undefined4 *puVar4;
  undefined4 uVar5;
  int index;
  
  if (cRam00e7285b == '\0') {
    func_0x00b9583c(0x2fb3);
    cRam00e7285b = '\x01';
  }
  if (list == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(list,_DAT_00e6994c);
  if (0 < iVar2) {
    index = 0;
    do {
      if (list == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (list,index,_DAT_00e69950);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.Delegate::op_Equality
                        ((void *)0x0,*(System_Delegate **)((int)pvVar3 + 0xc),
                         (System_Delegate *)func,(void *)0x0);
      if (bVar1) {
        return;
      }
      index = index + 1;
    } while (index < iVar2);
  }
  item = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65d90);
  System.Object::_ctor(item,(void *)0x0);
  if (item == (UnityEngine_Renderer *)0x0) {
    func_0x00bbf674();
    iRam00000008 = updateOrder;
    func_0x00bbf674();
    pURam0000000c = func;
    func_0x00bbf674();
  }
  else {
    item->m_CachedPtr = (void *)updateOrder;
    item[1].klass = func;
  }
  item[1].monitor = mb;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)mb,(UnityEngine_Object *)0x0,(void *)0x0);
  *(bool *)&item[1].m_CachedPtr = bVar1;
  if (list == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(list,item,_DAT_00e6995c);
  pvVar3 = _DAT_00e69960;
  if (updateOrder == 0) {
    return;
  }
  iVar2 = *(int *)(_DAT_00e65d88 + 0x50);
  if (*(int *)(iVar2 + 4) == 0) {
    __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65d94);
    System.Comparison<UpdateManager.UpdateEntry>::_ctor(__this_00,(void *)0x0,pvVar3,_DAT_00e69964);
    *(void **)(*(int *)(_DAT_00e65d88 + 0x50) + 4) = __this_00;
    iVar2 = *(int *)(_DAT_00e65d88 + 0x50);
  }
  uVar5 = *(undefined4 *)(iVar2 + 4);
  if (list == (void *)0x0) {
    func_0x00bbf674();
  }
  puVar4 = *(undefined4 **)(*(int *)(*(int *)(_DAT_00e69968 + 0xc) + 0x54) + 0x8c);
  (*(code *)*puVar4)(0,*(undefined4 *)((int)list + 8),*(undefined4 *)((int)list + 0xc),uVar5,puVar4)
  ;
  *(int *)((int)list + 0x10) = *(int *)((int)list + 0x10) + 1;
  return;
}
