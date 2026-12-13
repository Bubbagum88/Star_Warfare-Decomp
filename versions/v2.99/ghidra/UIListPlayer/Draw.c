// UIListPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListPlayer__Draw (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x40af00

/* WARNING: Removing unreachable block (ram,0x0041b314) */
/* WARNING: Removing unreachable block (ram,0x0041b31c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Draw(UIListPlayer *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  UIControl *__this_00;
  undefined4 uVar5;
  undefined4 *puVar6;
  System_Collections_ArrayList *pSVar7;
  int iVar8;
  UIImage *pUVar9;
  ushort uVar10;
  void *pvVar11;
  undefined8 uVar12;
  undefined4 auStack_28 [2];
  
  if (cRam00e72d87 == '\0') {
    func_0x00b9583c(0x2d2d);
    method = (void *)0x1;
    cRam00e72d87 = '\x01';
  }
  iVar8 = 0;
  uVar12 = CONCAT44(method,0xa17250);
  while( true ) {
    pvVar11 = __this->m_playerLst;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar11,_DAT_00e69228);
    if (iVar3 <= iVar8) break;
    pvVar11 = __this->m_playerLst;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    piVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar11,iVar8,_DAT_00e69224);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    uVar12 = (**(code **)(*piVar4 + 0xdc))(piVar4,*(undefined4 *)(*piVar4 + 0xe0));
    iVar8 = iVar8 + 1;
  }
  pUVar9 = __this->m_decorate;
  if (pUVar9 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar9->klass + 0xdc))(pUVar9,*(undefined4 *)((int)pUVar9->klass + 0xe0));
  if (cRam00e72de1 == '\0') {
    func_0x00b9583c(0x2dc6);
    cRam00e72de1 = '\x01';
  }
  UIControl::Draw((UIControl *)__this,(void *)0x0);
  bVar1 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (bVar1) {
    pSVar7 = __this->m_Controls;
    if (pSVar7 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    piVar4 = (int *)(**(code **)((int)pSVar7->klass + 0x20c))
                              (pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x210));
LAB_0041b1cc:
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = *piVar4;
    if (*(ushort *)(iVar8 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e63654) {
          puVar6 = (undefined4 *)
                   (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xbc);
          goto LAB_0041b234;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar8 + 0xaa));
    }
    puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,1);
LAB_0041b234:
    iVar8 = (*(code *)*puVar6)(piVar4,puVar6[1]);
    if (iVar8 != 0) {
      if (piVar4 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = *piVar4;
      if (*(ushort *)(iVar8 + 0xaa) != 0) {
        uVar10 = 0;
        do {
          if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e63654) {
            puVar6 = (undefined4 *)
                     (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
            goto LAB_0041b114;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(ushort *)(iVar8 + 0xaa));
      }
      puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,0);
LAB_0041b114:
      __this_00 = (UIControl *)(*(code *)*puVar6)(piVar4,puVar6[1]);
      if (__this_00 == (UIControl *)0x0) {
LAB_0041b180:
        func_0x00bbf674();
        __this_00 = (UIControl *)0x0;
        bVar1 = true;
      }
      else {
        pvVar11 = __this_00->klass;
        if (((uint)*(byte *)((int)pvVar11 + 0xac) < (uint)*(byte *)(_DAT_00e65cb8 + 0xac)) ||
           (*(int *)(*(int *)((int)pvVar11 + 0x58) + (uint)*(byte *)(_DAT_00e65cb8 + 0xac) * 4 + -4)
            != _DAT_00e65cb8)) {
          func_0x00bec858(auStack_28,*(undefined4 *)((int)pvVar11 + 0x18));
          uVar5 = func_0x00bc0478(auStack_28[0]);
          func_0x00bbf534(uVar5,0);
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
    piVar4 = (int *)func_0x00bcd4d4(piVar4,_DAT_00e6365c);
    if (piVar4 != (int *)0x0) {
      iVar8 = *piVar4;
      if (*(ushort *)(iVar8 + 0xaa) != 0) {
        uVar10 = 0;
        do {
          if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e6365c) {
            puVar6 = (undefined4 *)
                     (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
            goto LAB_0041b300;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(ushort *)(iVar8 + 0xaa));
      }
      puVar6 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_0041b300:
      (*(code *)*puVar6)(piVar4,puVar6[1]);
    }
  }
  return;
}
