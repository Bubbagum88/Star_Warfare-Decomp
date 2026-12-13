// NavigationMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationMenuUI__Draw (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x437a4c

/* WARNING: Removing unreachable block (ram,0x0041b314) */
/* WARNING: Removing unreachable block (ram,0x0041b31c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::Draw(NavigationMenuUI *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  UIControl *__this_00;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  System_Collections_ArrayList *pSVar8;
  ushort uVar9;
  undefined4 uStack_28;
  
  if (cRam00e72de1 == '\0') {
    func_0x00b9583c(0x2dc6,0);
    cRam00e72de1 = '\x01';
  }
  UIControl::Draw((UIControl *)__this,(void *)0x0);
  bVar1 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (bVar1) {
    pSVar8 = __this->m_Controls;
    if (pSVar8 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    piVar3 = (int *)(**(code **)((int)pSVar8->klass + 0x20c))
                              (pSVar8,*(undefined4 *)((int)pSVar8->klass + 0x210));
LAB_0041b1cc:
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = *piVar3;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar9 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e63654) {
          puVar7 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xbc);
          goto LAB_0041b234;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_0041b234:
    iVar6 = (*(code *)*puVar7)(piVar3,puVar7[1]);
    if (iVar6 != 0) {
      if (piVar3 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = *piVar3;
      if (*(ushort *)(iVar6 + 0xaa) != 0) {
        uVar9 = 0;
        do {
          if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e63654) {
            puVar7 = (undefined4 *)
                     (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xb4);
            goto LAB_0041b114;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(ushort *)(iVar6 + 0xaa));
      }
      puVar7 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_0041b114:
      __this_00 = (UIControl *)(*(code *)*puVar7)(piVar3,puVar7[1]);
      if (__this_00 == (UIControl *)0x0) {
LAB_0041b180:
        func_0x00bbf674();
        __this_00 = (UIControl *)0x0;
        bVar1 = true;
      }
      else {
        pvVar4 = __this_00->klass;
        if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e65cb8 + 0xac)) ||
           (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e65cb8 + 0xac) * 4 + -4)
            != _DAT_00e65cb8)) {
          func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar4 + 0x18));
          uVar5 = func_0x00bc0478(uStack_28);
          func_0x00bbf534(uVar5,0);
          func_0x00bf260c(&uStack_28);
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
    piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
    if (piVar3 != (int *)0x0) {
      iVar6 = *piVar3;
      if (*(ushort *)(iVar6 + 0xaa) != 0) {
        uVar9 = 0;
        do {
          if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e6365c) {
            puVar7 = (undefined4 *)
                     (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xb4);
            goto LAB_0041b300;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(ushort *)(iVar6 + 0xaa));
      }
      puVar7 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_0041b300:
      (*(code *)*puVar7)(piVar3,puVar7[1]);
    }
  }
  return;
}
