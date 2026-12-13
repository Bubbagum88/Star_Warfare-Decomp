// DragState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DragState__Update (DragState_o* __this, const MethodInfo* method);
// RVA 0x362bdc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragState::Update(DragState *__this,void *method)

{
  UnityEngine_Vector2 step;
  UnityEngine_Vector2 step_00;
  bool bVar1;
  UIDragList *__this_00;
  int iVar2;
  int iVar3;
  UIDraggableListItem *pUVar4;
  UIDraggableListItem *targetItem;
  int iVar5;
  void *method_00;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  void *pvVar6;
  int index;
  int iVar7;
  int index_00;
  bool bVar8;
  float extraout_s0;
  float extraout_s1;
  float fVar9;
  void *pvStack_40;
  undefined4 uStack_3c;
  
  UIDragListState::Update((UIDragListState *)__this,(void *)0x0);
  __this_00 = UIDragListState::GetUIDragList((UIDragListState *)__this,(void *)0x0);
  if (__this_00 == (UIDragList *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72f59 == '\0') {
    func_0x00b9583c(0x2c77,0);
    cRam00e72f59 = '\x01';
  }
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  pvVar6 = __this_00->mItemList;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar6,_DAT_00e69570);
  if ((iVar2 != 0) && (__this_00->dir == 1)) {
    iVar2 = UIDragList::GetIndex(__this_00,method_00);
    pvVar6 = __this_00->mItemList;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar6,_DAT_00e69570);
    func_0x00ae916c(&pvStack_40,0,__this_00->moveStep,0);
    func_0x00112ae4(iVar2 + 1,iVar3);
    if (extraout_r1 != iVar2) {
      bVar8 = true;
      iVar3 = extraout_r1;
      iVar7 = iVar2;
LAB_004c300c:
      index_00 = iVar2;
      do {
        index = iVar3;
        pvVar6 = __this_00->mItemList;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar6,index,_DAT_00e69574);
        pvVar6 = __this_00->mItemList;
        if (pvVar6 == (void *)0x0) {
          func_0x00bbf674();
        }
        targetItem = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                               (pvVar6,index_00,_DAT_00e69574);
        if (bVar8) {
          step_00.y = extraout_s1;
          step_00.x = extraout_s0;
          UIDragList::SetHigherThan(__this_00,pUVar4,targetItem,true,step_00,pvStack_40);
          pvVar6 = __this_00->mItemList;
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          pUVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (pvVar6,index,_DAT_00e69574);
          fVar9 = __this_00->height;
          if (pUVar4 == (UIDraggableListItem *)0x0) {
            func_0x00bbf674();
          }
          fVar9 = fVar9 * 0.5;
          bVar1 = UIDraggableListItem::IsHigherThan(pUVar4,fVar9,(void *)fVar9);
          pvVar6 = __this_00->mItemList;
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (pvVar6,_DAT_00e69570);
          if (bVar1) goto LAB_004c3190;
          iVar3 = index + 1;
        }
        else {
          step.y = extraout_s1;
          step.x = extraout_s0;
          UIDragList::SetLowerThan(__this_00,pUVar4,targetItem,true,step,pvStack_40);
          pvVar6 = __this_00->mItemList;
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (pvVar6,_DAT_00e69570);
          pvVar6 = __this_00->mItemList;
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (pvVar6,_DAT_00e69570);
          iVar3 = index + iVar3 + -1;
        }
        func_0x00112ae4(iVar3,iVar5);
        iVar3 = extraout_r1_00;
        index_00 = index;
        if (extraout_r1_00 == iVar7) {
          return;
        }
      } while( true );
    }
  }
  return;
LAB_004c3190:
  pvVar6 = __this_00->mItemList;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar6,_DAT_00e69570);
  func_0x00112ae4(iVar2 + -1 + iVar5,iVar3);
  bVar8 = false;
  iVar3 = extraout_r1_01;
  iVar7 = index_00;
  if (extraout_r1_01 == index_00) {
    return;
  }
  goto LAB_004c300c;
}
