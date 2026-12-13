// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__RemoveWidget (UIPanel_o* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x419a4c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::RemoveWidget(UIPanel *__this,UIWidget *w,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UINode *__this_00;
  int iVar3;
  UIWidget *item;
  UpdateManager_DestroyEntry *item_00;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  void *method_00;
  void *method_01;
  void *method_02;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  int iVar10;
  undefined4 uVar11;
  
  if (cRam00e72dce == '\0') {
    func_0x00b9583c(0x2db7);
    cRam00e72dce = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)w,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (w == (UIWidget *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UIWidget::get_cachedTransform(w,(void *)0x0);
  __this_00 = GetNode(__this,pUVar2,method_01);
  if (__this_00 != (UINode *)0x0) {
    iVar3 = UINode::get_visibleFlag(__this_00,method_00);
    if (iVar3 == 1) {
      pvVar9 = __this->mChanged;
      if (w == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      item = (UIWidget *)
             (**(code **)((int)w->klass + 0xd4))(w,*(undefined4 *)((int)w->klass + 0xd8));
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = BetterList<UIWidget>::Contains(pvVar9,item,_DAT_00e696b8);
      if (!bVar1) {
        pvVar9 = __this->mChanged;
        if (w == (UIWidget *)0x0) {
          func_0x00bbf674();
        }
        item_00 = (UpdateManager_DestroyEntry *)
                  (**(code **)((int)w->klass + 0xd4))(w,*(undefined4 *)((int)w->klass + 0xd8));
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        BetterList<UpdateManager.DestroyEntry>::Add(pvVar9,item_00,_DAT_00e696bc);
        __this->mChangedLastFrame = true;
      }
    }
    if (w == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UIWidget::get_cachedTransform(w,(void *)0x0);
    RemoveTransform(__this,pUVar2,method_02);
  }
  pvVar9 = __this->mWidgets;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = _DAT_00e696c8;
  if (*(int *)((int)pvVar9 + 8) != 0) {
    iVar10 = *(int *)(*(int *)(*(int *)(_DAT_00e696c8 + 0xc) + 0x54) + 0x1c);
    func_0x00b89484(iVar10);
    if (((*(byte *)(iVar10 + 0xb2) & 1) != 0) &&
       (iVar10 = *(int *)(*(int *)(*(int *)(iVar3 + 0xc) + 0x54) + 0x1c), func_0x00b89484(iVar10),
       *(int *)(iVar10 + 0x60) == 0)) {
      uVar11 = *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0xc) + 0x54) + 0x1c);
      func_0x00b89484(uVar11);
      func_0x00ba83b8(uVar11);
    }
    piVar4 = (int *)(*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar3 + 0xc) + 0x54) + 0x18))(0);
    if (0 < *(int *)((int)pvVar9 + 0xc)) {
      iVar3 = 4;
      do {
        iVar10 = *(int *)((int)pvVar9 + 8);
        uVar8 = iVar3 - 4;
        if (iVar10 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar10 + 0xc) <= uVar8) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        uVar11 = *(undefined4 *)(iVar10 + iVar3 * 4);
        if (piVar4 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar10 = (**(code **)(*piVar4 + 0xfc))(piVar4,uVar11,w,*(undefined4 *)(*piVar4 + 0x100));
        if (iVar10 == 1) {
          *(int *)((int)pvVar9 + 0xc) = *(int *)((int)pvVar9 + 0xc) + -1;
          iVar10 = *(int *)((int)pvVar9 + 8);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar10 + 0xc) <= uVar8) {
            uVar11 = func_0x00bc04b4();
            func_0x00bbf534(uVar11,0);
          }
          *(undefined4 *)(iVar10 + iVar3 * 4) = 0;
          if (*(int *)((int)pvVar9 + 0xc) <= (int)uVar8) {
            return;
          }
          do {
            iVar3 = *(int *)((int)pvVar9 + 8);
            if (iVar3 == 0) {
              func_0x00bbf674();
            }
            uVar5 = *(uint *)(iVar3 + 0xc);
            uVar7 = uVar8 + 1;
            if (uVar5 <= uVar7) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
              uVar5 = *(uint *)(iVar3 + 0xc);
            }
            iVar3 = iVar3 + uVar8 * 4;
            uVar11 = *(undefined4 *)(iVar3 + 0x14);
            if (uVar5 <= uVar8) {
              uVar6 = func_0x00bc04b4();
              func_0x00bbf534(uVar6,0);
            }
            *(undefined4 *)(iVar3 + 0x10) = uVar11;
            uVar8 = uVar7;
          } while ((int)uVar7 < *(int *)((int)pvVar9 + 0xc));
          return;
        }
        iVar10 = iVar3 + -3;
        iVar3 = iVar3 + 1;
      } while (iVar10 < *(int *)((int)pvVar9 + 0xc));
    }
  }
  return;
}
