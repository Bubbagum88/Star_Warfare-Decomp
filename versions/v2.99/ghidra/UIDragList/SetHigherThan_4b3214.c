// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__SetHigherThan (UIDragList_o* __this, UIDraggableListItem_o* item, UIDraggableListItem_o* targetItem, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x4b3214

/* WARNING: Removing unreachable block (ram,0x004c2c80) */
/* WARNING: Removing unreachable block (ram,0x004c2c88) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetHigherThan
               (UIDragList *__this,UIDraggableListItem *item,UIDraggableListItem *targetItem,
               bool immediately,UnityEngine_Vector2 step,void *method)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort uVar5;
  float unaff_r7;
  void *pvVar6;
  int unaff_r8;
  void *unaff_r10;
  int unaff_r11;
  UIDragList *in_r12;
  undefined8 uVar7;
  
  targetItem->klass = (void *)((int)&__this->klass + ((int)in_r12 >> 0x18));
  targetItem->monitor = item;
  targetItem->m_CachedPtr = targetItem;
  (targetItem->mTargetPosition).x = -8.323182e+22;
  (targetItem->mTargetPosition).y = unaff_r7;
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
            (unaff_r10,(void *)(unaff_r8 + (unaff_r8 >> 0x20) >> 0x20));
  do {
    iVar1 = func_0x0097fc68();
    if (iVar1 == 0) {
      func_0x0097fc48(unaff_r11 + -0x40,_DAT_00e69584);
      return;
    }
    uVar7 = func_0x0097fd2c();
    piVar2 = (int *)uVar7;
    pvVar6 = in_r12->mItemList;
    iVar1 = GetIndex(in_r12,(void *)((ulonglong)uVar7 >> 0x20));
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar2;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e65c40) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xb4);
          goto LAB_004c2c28;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e65c40,0);
LAB_004c2c28:
    (*(code *)*puVar4)(piVar2,pvVar6,iVar1,puVar4[1]);
  } while( true );
}
