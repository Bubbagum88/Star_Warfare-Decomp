// StateWeapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWeapon__HideItemWithout (StateWeapon_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x122ad8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::HideItemWithout(StateWeapon *__this,int index,void *method)

{
  int iVar1;
  SWUIDraggableItem *__this_00;
  UIDraggableListItem *__this_01;
  UnityEngine_GameObject *__this_02;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  void *pvVar3;
  
  if (cRam00e62f89 == '\0') {
    func_0x00b9583c(0x278d);
    cRam00e62f89 = '\x01';
  }
  pvVar3 = __this->mItemList;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e693cc);
  if (0 < iVar1) {
    pvVar3 = __this->mItemList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e693cc);
    func_0x00112ae4(index + 1,iVar1);
    iVar1 = extraout_r1;
    if (extraout_r1 == index) {
      return;
    }
    do {
      pvVar3 = __this->mItemList;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar3,iVar1,_DAT_00e693d0);
      if (__this_00 == (SWUIDraggableItem *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = SWUIDraggableItem::get_UIDraggableListItem(__this_00,(void *)0x0);
      if (__this_01 == (UIDraggableListItem *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_01,(void *)0x0);
      if (__this_02 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(__this_02,false,(void *)0x0);
      pvVar3 = __this->mItemList;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e693cc);
      func_0x00112ae4(iVar1 + 1,iVar2);
      iVar1 = extraout_r1_00;
    } while (extraout_r1_00 != index);
  }
  return;
}
