// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__UpdateWidgets (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x41ad24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::UpdateWidgets(UIPanel *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  UINode *__this_00;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  UIWidget *item;
  UpdateManager_DestroyEntry *item_00;
  void *method_00;
  void *extraout_r1;
  System_Collections_Specialized_OrderedDictionary *pSVar8;
  int index;
  UIWidget *__this_01;
  undefined4 uStack_28;
  
  uVar3 = (uint)bRam00e72dd5;
  if (uVar3 == 0) {
    func_0x00b9583c(0x2dc2);
    uVar3 = 0xa4806d;
    method = (void *)0x1;
    bRam00e72dd5 = 1;
  }
  pSVar8 = __this->mChildren;
  if (pSVar8 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00bbf674(uVar3,method);
  }
  iVar4 = System.Collections.Specialized.OrderedDictionary::get_Count(pSVar8,(void *)0x0);
  if (0 < iVar4) {
    index = 0;
    do {
      pSVar8 = __this->mChildren;
      if (pSVar8 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Specialized.OrderedDictionary::get_Item
                            (pSVar8,index,(void *)0x0);
      if (__this_00 == (UINode *)0x0) {
LAB_0042ae5c:
        func_0x00bbf674();
        __this_01 = pURam00000010;
        func_0x00bbf674();
        __this_00 = (UINode *)0x0;
        bVar1 = true;
        method_00 = extraout_r1;
      }
      else {
        pvVar5 = __this_00->klass;
        if (((uint)*(byte *)((int)pvVar5 + 0xac) < (uint)*(byte *)((int)_DAT_00e65ce0 + 0xac)) ||
           (method_00 = *(void **)(*(int *)((int)pvVar5 + 0x58) +
                                   (uint)*(byte *)((int)_DAT_00e65ce0 + 0xac) * 4 + -4),
           method_00 != _DAT_00e65ce0)) {
          func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar5 + 0x18));
          uVar6 = func_0x00bc0478(uStack_28);
          func_0x00bbf534(uVar6,0);
          func_0x00bf260c(&uStack_28);
          goto LAB_0042ae5c;
        }
        __this_01 = __this_00->widget;
        bVar1 = false;
      }
      iVar7 = UINode::get_visibleFlag(__this_00,method_00);
      if (iVar7 == 1) {
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          if (bVar1) {
            func_0x00bbf674();
          }
          bVar2 = __this->generateNormals;
          iVar7 = __this_00->changeFlag;
          if (__this_01 == (UIWidget *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = UIWidget::UpdateGeometry
                            (__this_01,__this,&__this->mWorldToLocal,iVar7 == 1,bVar2 != false,
                             (void *)0x0);
          if (bVar2) {
            pvVar5 = __this->mChanged;
            if (__this_01 == (UIWidget *)0x0) {
              func_0x00bbf674();
            }
            item = (UIWidget *)
                   (**(code **)((int)__this_01->klass + 0xd4))
                             (__this_01,*(undefined4 *)((int)__this_01->klass + 0xd8));
            if (pvVar5 == (void *)0x0) {
              func_0x00bbf674();
            }
            bVar2 = BetterList<UIWidget>::Contains(pvVar5,item,_DAT_00e696b8);
            if (!bVar2) {
              pvVar5 = __this->mChanged;
              if (__this_01 == (UIWidget *)0x0) {
                func_0x00bbf674();
              }
              item_00 = (UpdateManager_DestroyEntry *)
                        (**(code **)((int)__this_01->klass + 0xd4))
                                  (__this_01,*(undefined4 *)((int)__this_01->klass + 0xd8));
              if (pvVar5 == (void *)0x0) {
                func_0x00bbf674();
              }
              BetterList<UpdateManager.DestroyEntry>::Add(pvVar5,item_00,_DAT_00e696bc);
              __this->mChangedLastFrame = true;
            }
          }
        }
      }
      if (bVar1) {
        func_0x00bbf674();
      }
      index = index + 1;
      __this_00->changeFlag = 0;
    } while (index < iVar4);
  }
  return;
}
