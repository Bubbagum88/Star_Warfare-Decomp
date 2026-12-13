// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__AddWidget (UIPanel_o* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x419720

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::AddWidget(UIPanel *__this,UIWidget *w,void *method)

{
  bool bVar1;
  UnityEngine_Transform *t;
  UINode *pUVar2;
  UIWidget *item;
  UpdateManager_DestroyEntry *item_00;
  UnityEngine_GameObject *pUVar3;
  System_String *pSVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  void *method_00;
  ushort uVar8;
  void *pvVar9;
  ulonglong uVar10;
  
  if (cRam00e72dcd == '\0') {
    func_0x00b9583c(0x2da5);
    cRam00e72dcd = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)w,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (w == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    t = UIWidget::get_cachedTransform(w,(void *)0x0);
    pUVar2 = AddTransform(__this,t,method_00);
    if (pUVar2 == (UINode *)0x0) {
      if (w == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)w,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar4 = NGUITools::GetHierarchy((void *)0x0,pUVar3,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar4 = System.String::Concat((void *)0x0,_DAT_00e720f8,pSVar4,_DAT_00e720fc,(void *)0x0);
      if (w == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)w,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (cRam00e74d8a == '\0') {
        func_0x00b9583c(0xbaf,pSVar4,pUVar3,0);
        cRam00e74d8a = '\x01';
      }
      uVar10 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
         (uVar10 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
         *(int *)(_DAT_00e64360 + 0x60) == 0)) {
        uVar10 = func_0x00ba83b8();
      }
      piVar5 = UnityEngine.Debug::get_unityLogger((void *)uVar10,(void *)(uVar10 >> 0x20));
      if (piVar5 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = *piVar5;
      if (*(ushort *)(iVar6 + 0xaa) != 0) {
        uVar8 = 0;
        do {
          if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e643d0) {
            puVar7 = (undefined4 *)
                     (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xbc);
            goto LAB_0091ec58;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(iVar6 + 0xaa));
      }
      puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e643d0,1);
LAB_0091ec58:
      (*(code *)*puVar7)(piVar5,0,pSVar4,pUVar3,puVar7[1]);
      return;
    }
    pUVar2->widget = w;
    if (w == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    UIWidget::set_visibleFlag(w,1,(void *)0x0);
    pvVar9 = __this->mWidgets;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = BetterList<UIWidget>::Contains(pvVar9,w,_DAT_00e696c0);
    if (!bVar1) {
      pvVar9 = __this->mWidgets;
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      BetterList<UpdateManager.DestroyEntry>::Add
                (pvVar9,(UpdateManager_DestroyEntry *)w,_DAT_00e696c4);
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
      __this->mDepthChanged = true;
      __this->mWidgetsAdded = true;
    }
  }
  return;
}
