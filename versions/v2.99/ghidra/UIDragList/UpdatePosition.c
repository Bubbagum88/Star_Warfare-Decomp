// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__UpdatePosition (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b2d78

/* WARNING: Removing unreachable block (ram,0x004c2e7c) */
/* WARNING: Removing unreachable block (ram,0x004c2e84) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::UpdatePosition(UIDragList *__this,void *method)

{
  int iVar1;
  void *extraout_r1;
  void *pvVar2;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72f58 == '\0') {
    func_0x00b9583c(0x2c7e);
    method = (void *)0x1;
    cRam00e72f58 = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  pvVar2 = __this->mItemList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_28,pvVar2);
  while (iVar1 = func_0x0097fc68(&uStack_28,_DAT_00e693fc), iVar1 != 0) {
    uVar3 = func_0x0097fd2c(&uStack_28,_DAT_00e693f4);
    pvVar2 = (void *)((ulonglong)uVar3 >> 0x20);
    if ((UIDraggableListItem *)uVar3 == (UIDraggableListItem *)0x0) {
      func_0x00bbf674();
      pvVar2 = extraout_r1;
    }
    UIDraggableListItem::UpdatePosition((UIDraggableListItem *)uVar3,pvVar2);
  }
  func_0x0097fc48(&uStack_28,_DAT_00e69400);
  return;
}
