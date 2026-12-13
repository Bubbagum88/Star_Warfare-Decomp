// UISliderItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderItem__Draw (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x50000c

/* WARNING: Removing unreachable block (ram,0x0041b314) */
/* WARNING: Removing unreachable block (ram,0x0041b31c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Draw(UISliderItem *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  UIControl *__this_00;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  System_Collections_ArrayList *pSVar7;
  int iVar8;
  ushort uVar9;
  void *pvVar10;
  undefined4 auStack_28 [2];
  
  if (cRam00e730fb == '\0') {
    func_0x00b9583c(0x2e4f);
    cRam00e730fb = '\x01';
  }
  iVar8 = 0;
  while( true ) {
    pvVar10 = __this->m_drawGunLst;
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar10,_DAT_00e69800);
    if (iVar5 <= iVar8) break;
    if (__this->bWorkable == false) {
      pvVar10 = __this->m_drawGunLst;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar10,_DAT_00e69800)
      ;
      if (iVar8 == iVar5 + -1) goto LAB_005100c4;
    }
    else {
LAB_005100c4:
      pvVar10 = __this->m_drawGunLst;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      piVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar10,iVar8,_DAT_00e69804);
      if (piVar6 == (int *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)(*piVar6 + 0xdc))(piVar6,*(undefined4 *)(*piVar6 + 0xe0));
    }
    iVar8 = iVar8 + 1;
  }
  if (cRam00e72de1 == '\0') {
    func_0x00b9583c(0x2dc6,0);
    cRam00e72de1 = '\x01';
  }
  UIControl::Draw((UIControl *)__this,(void *)0x0);
  bVar1 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (bVar1) {
    pSVar7 = __this->m_Controls;
    if (pSVar7 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    piVar6 = (int *)(**(code **)((int)pSVar7->klass + 0x20c))
                              (pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x210));
LAB_0041b1cc:
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = *piVar6;
    if (*(ushort *)(iVar8 + 0xaa) != 0) {
      uVar9 = 0;
      do {
        if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e63654) {
          puVar4 = (undefined4 *)
                   (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xbc);
          goto LAB_0041b234;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iVar8 + 0xaa));
    }
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e63654,1);
LAB_0041b234:
    iVar8 = (*(code *)*puVar4)(piVar6,puVar4[1]);
    if (iVar8 != 0) {
      if (piVar6 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = *piVar6;
      if (*(ushort *)(iVar8 + 0xaa) != 0) {
        uVar9 = 0;
        do {
          if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e63654) {
            puVar4 = (undefined4 *)
                     (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xb4);
            goto LAB_0041b114;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(ushort *)(iVar8 + 0xaa));
      }
      puVar4 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e63654,0);
LAB_0041b114:
      __this_00 = (UIControl *)(*(code *)*puVar4)(piVar6,puVar4[1]);
      if (__this_00 == (UIControl *)0x0) {
LAB_0041b180:
        func_0x00bbf674();
        __this_00 = (UIControl *)0x0;
        bVar1 = true;
      }
      else {
        pvVar10 = __this_00->klass;
        if (((uint)*(byte *)((int)pvVar10 + 0xac) < (uint)*(byte *)(_DAT_00e65cb8 + 0xac)) ||
           (*(int *)(*(int *)((int)pvVar10 + 0x58) + (uint)*(byte *)(_DAT_00e65cb8 + 0xac) * 4 + -4)
            != _DAT_00e65cb8)) {
          func_0x00bec858(auStack_28,*(undefined4 *)((int)pvVar10 + 0x18));
          uVar3 = func_0x00bc0478(auStack_28[0]);
          func_0x00bbf534(uVar3,0);
          func_0x00bf260c(auStack_28);
          goto LAB_0041b180;
        }
        bVar1 = false;
      }
      bVar2 = UIControl::get_Visible(__this_00,(void *)0x0);
      if (bVar2) {
        if (bVar1) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_00->klass + 0xdc))
                  (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe0));
      }
      goto LAB_0041b1cc;
    }
    piVar6 = (int *)func_0x00bcd4d4(piVar6,_DAT_00e6365c);
    if (piVar6 != (int *)0x0) {
      iVar8 = *piVar6;
      if (*(ushort *)(iVar8 + 0xaa) != 0) {
        uVar9 = 0;
        do {
          if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e6365c) {
            puVar4 = (undefined4 *)
                     (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xb4);
            goto LAB_0041b300;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(ushort *)(iVar8 + 0xaa));
      }
      puVar4 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e6365c,0);
LAB_0041b300:
      (*(code *)*puVar4)(piVar6,puVar4[1]);
    }
  }
  return;
}
