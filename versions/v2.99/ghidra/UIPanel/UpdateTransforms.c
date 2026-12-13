// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__UpdateTransforms (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x41a69c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::UpdateTransforms(UIPanel *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  void *pvVar4;
  int iVar5;
  UINode *pUVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *pvVar10;
  System_Collections_Specialized_OrderedDictionary *pSVar11;
  UnityEngine_Object *x;
  int iVar12;
  byte bVar13;
  UnityEngine_Renderer *item;
  UIWidget *pUVar14;
  uint value;
  void *pvStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72dd4 == '\0') {
    func_0x00b9583c(0x2dc1);
    method = (void *)0x1;
    cRam00e72dd4 = '\x01';
  }
  __this->mChangedLastFrame = false;
  pvStack_38 = (void *)0x0;
  if (__this->mClipping != 0) {
    pvStack_38 = (void *)(uint)(__this->mCullTime < __this->mUpdateTime);
  }
  pvVar4 = (void *)0x0;
  if (__this->widgetsAreStatic == false) {
LAB_0042a744:
    pSVar11 = __this->mChildren;
    if (pSVar11 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00bbf674(pvVar4,method);
    }
    bVar13 = 0;
    iVar5 = System.Collections.Specialized.OrderedDictionary::get_Count(pSVar11,(void *)0x0);
    if (0 < iVar5) {
      iVar12 = 0;
      bVar13 = 0;
      do {
        pSVar11 = __this->mChildren;
        if (pSVar11 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = System.Collections.Specialized.OrderedDictionary::get_Item
                           (pSVar11,iVar12,(void *)0x0);
        if (pUVar6 == (UINode *)0x0) {
LAB_0042a82c:
          func_0x00bbf674();
          pUVar6 = (UINode *)0x0;
          bVar3 = true;
        }
        else {
          pvVar4 = pUVar6->klass;
          if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e65ce0 + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e65ce0 + 0xac) * 4 + -4
                      ) != _DAT_00e65ce0)) {
            func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar4 + 0x18));
            uVar7 = func_0x00bc0478(uStack_2c);
            func_0x00bbf534(uVar7,0);
            func_0x00bf260c(&uStack_2c);
            goto LAB_0042a82c;
          }
          bVar3 = false;
        }
        x = (UnityEngine_Object *)pUVar6->trans;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
        ;
        if (bVar2) {
          pvVar4 = __this->mRemoved;
          if (bVar3) {
            func_0x00bbf674();
          }
          item = (UnityEngine_Renderer *)pUVar6->trans;
          if (pvVar4 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<Renderer>::Add(pvVar4,item,_DAT_00e6899c);
        }
        else {
          if (bVar3) {
            func_0x00bbf674();
            bVar3 = UINode::HasChanged(pUVar6,method_01);
            func_0x00bbf674();
          }
          else {
            bVar3 = UINode::HasChanged(pUVar6,method_00);
          }
          if (bVar3) {
            pUVar6->changeFlag = 1;
            bVar13 = 1;
          }
          else {
            pUVar6->changeFlag = -1;
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar5);
    }
    pvVar4 = __this->mRemoved;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e68998);
    if (0 < iVar5) {
      iVar12 = 0;
      do {
        pvVar4 = __this->mRemoved;
        pSVar11 = __this->mChildren;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar4,iVar12,_DAT_00e68994);
        if (pSVar11 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Specialized.OrderedDictionary::Remove(pSVar11,pvVar4,(void *)0x0);
        iVar12 = iVar12 + 1;
      } while (iVar5 != iVar12);
    }
    pvVar4 = __this->mRemoved;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar4,_DAT_00e696e4);
    pvVar4 = (void *)(uint)__this->mCulled;
  }
  else {
    pvVar4 = (void *)(uint)__this->mWidgetsAdded;
    if (pvVar4 != (void *)0x0) goto LAB_0042a744;
    pvVar4 = (void *)(uint)__this->mCulled;
    method = pvStack_38;
    if (pvStack_38 != pvVar4) goto LAB_0042a744;
    bVar13 = 0;
  }
  if ((pvStack_38 == (void *)0x0) || (pvVar4 != (void *)0x0)) {
    bVar1 = bVar13 | __this->mCheckVisibility != false;
    bVar3 = bVar1 == 0;
    if (bVar3) {
      bVar1 = __this->mRebuildAll;
    }
    if (bVar3 && bVar1 == 0) goto LAB_0042acb4;
  }
  else {
    __this->mCheckVisibility = true;
  }
  pSVar11 = __this->mChildren;
  if (pSVar11 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00bbf674();
  }
  iVar12 = 0;
  iVar5 = System.Collections.Specialized.OrderedDictionary::get_Count(pSVar11,(void *)0x0);
  if (0 < iVar5) {
    do {
      pSVar11 = __this->mChildren;
      if (pSVar11 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = System.Collections.Specialized.OrderedDictionary::get_Item
                         (pSVar11,iVar12,(void *)0x0);
      if (pUVar6 == (UINode *)0x0) {
LAB_0042aaf4:
        func_0x00bbf674();
        pUVar6 = (UINode *)0x0;
        bVar3 = true;
      }
      else {
        pvVar4 = pUVar6->klass;
        if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e65ce0 + 0xac)) ||
           (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e65ce0 + 0xac) * 4 + -4)
            != _DAT_00e65ce0)) {
          func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar4 + 0x18));
          uVar7 = func_0x00bc0478(uStack_28);
          func_0x00bbf534(uVar7,0);
          func_0x00bf260c(&uStack_28);
          goto LAB_0042aaf4;
        }
        bVar3 = false;
      }
      pUVar14 = pUVar6->widget;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        value = 1;
        pvVar4 = extraout_r1;
        if (pvStack_38 != (void *)0x0 || bVar13 != 0) {
          pvVar10 = extraout_r2;
          if (bVar3) {
            func_0x00bbf674();
            pvVar10 = extraout_r2_00;
          }
          iVar8 = pUVar6->changeFlag;
          if (iVar8 == -1) {
            iVar8 = GetChangeFlag(__this,pUVar6,pvVar10);
            pUVar6->changeFlag = iVar8;
            pvVar10 = extraout_r2_01;
          }
          pvVar4 = (void *)0x0;
          if (pvStack_38 != (void *)0x0) {
            if ((__this->mCheckVisibility == false) && (iVar8 != 1)) {
              value = UINode::get_visibleFlag(pUVar6,(void *)0x0);
              pvVar4 = extraout_r1_00;
            }
            else {
              bVar2 = IsVisible(__this,pUVar6->widget,pvVar10);
              value = (uint)bVar2;
              pvVar4 = extraout_r1_01;
            }
          }
        }
        if (bVar3) {
          func_0x00bbf674();
          pvVar4 = extraout_r1_02;
        }
        uVar9 = UINode::get_visibleFlag(pUVar6,pvVar4);
        pvVar4 = extraout_r1_03;
        pvVar10 = extraout_r2_02;
        if (uVar9 != value) {
          if (bVar3) {
            func_0x00bbf674();
            pvVar4 = extraout_r1_04;
            pvVar10 = extraout_r2_03;
          }
          pUVar6->changeFlag = 1;
        }
        if (bVar3) {
          func_0x00bbf674();
          pvVar4 = extraout_r1_05;
          pvVar10 = extraout_r2_04;
        }
        if (pUVar6->changeFlag == 1) {
          if (value != 1) {
            iVar8 = UINode::get_visibleFlag(pUVar6,pvVar4);
            pvVar10 = extraout_r2_05;
            if (iVar8 == 0) goto LAB_0042aca8;
          }
          UINode::set_visibleFlag(pUVar6,value,pvVar10);
          pUVar14 = pUVar6->widget;
          if (pUVar14 == (UIWidget *)0x0) {
            func_0x00bbf674();
          }
          pUVar14 = (UIWidget *)
                    (**(code **)((int)pUVar14->klass + 0xd4))
                              (pUVar14,*(undefined4 *)((int)pUVar14->klass + 0xd8));
          pvVar4 = __this->mChanged;
          if (pvVar4 == (void *)0x0) {
            func_0x00bbf674();
          }
          bVar3 = BetterList<UIWidget>::Contains(pvVar4,pUVar14,_DAT_00e696b8);
          if (!bVar3) {
            pvVar4 = __this->mChanged;
            if (pvVar4 == (void *)0x0) {
              func_0x00bbf674();
            }
            BetterList<UpdateManager.DestroyEntry>::Add
                      (pvVar4,(UpdateManager_DestroyEntry *)pUVar14,_DAT_00e696bc);
            __this->mChangedLastFrame = true;
          }
        }
      }
LAB_0042aca8:
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar5);
  }
LAB_0042acb4:
  __this->mCulled = SUB41(pvStack_38,0);
  __this->mCheckVisibility = false;
  __this->mWidgetsAdded = false;
  return;
}
