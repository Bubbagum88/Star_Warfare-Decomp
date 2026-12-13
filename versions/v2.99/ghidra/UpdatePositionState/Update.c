// UpdatePositionState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UpdatePositionState__Update (UpdatePositionState_o* __this, const MethodInfo* method);
// RVA 0x2b44a0

/* WARNING: Removing unreachable block (ram,0x004c2e7c) */
/* WARNING: Removing unreachable block (ram,0x004c2e84) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdatePositionState::Update(UpdatePositionState *__this,void *method)

{
  UIDragList *pUVar1;
  int iVar2;
  void *extraout_r1;
  void *pvVar3;
  undefined8 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  UIDragListState::Update((UIDragListState *)__this,(void *)0x0);
  pUVar1 = UIDragListState::GetUIDragList((UIDragListState *)__this,(void *)0x0);
  if (pUVar1 == (UIDragList *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72f58 == '\0') {
    func_0x00b9583c(0x2c7e,0);
    cRam00e72f58 = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  pvVar3 = pUVar1->mItemList;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_28,pvVar3);
  while (iVar2 = func_0x0097fc68(&uStack_28,_DAT_00e693fc), iVar2 != 0) {
    uVar4 = func_0x0097fd2c(&uStack_28,_DAT_00e693f4);
    pvVar3 = (void *)((ulonglong)uVar4 >> 0x20);
    if ((UIDraggableListItem *)uVar4 == (UIDraggableListItem *)0x0) {
      func_0x00bbf674();
      pvVar3 = extraout_r1;
    }
    UIDraggableListItem::UpdatePosition((UIDraggableListItem *)uVar4,pvVar3);
  }
  func_0x0097fc48(&uStack_28,_DAT_00e69400);
  return;
}
