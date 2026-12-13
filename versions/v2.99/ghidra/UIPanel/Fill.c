// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__Fill (UIPanel_o* __this, UnityEngine_Material_o* mat, const MethodInfo* method);
// RVA 0x41b034

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::Fill(UIPanel *__this,UnityEngine_Material *mat,void *method)

{
  bool bVar1;
  UIWidget *pUVar2;
  undefined4 uVar3;
  UnityEngine_Object *x;
  UnityEngine_Transform *t;
  UINode *pUVar4;
  System_String *pSVar5;
  UIDrawCall *pUVar6;
  UnityEngine_GameObject *pUVar7;
  void *method_00;
  void *in_r3;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  void *pvVar11;
  uint uVar12;
  void *pvVar13;
  uint uVar14;
  void *pvVar15;
  
  if (cRam00e72dd7 == '\0') {
    func_0x00b9583c(0x2da8);
    cRam00e72dd7 = '\x01';
    in_r3 = extraout_r3;
  }
  pvVar8 = __this->mWidgets;
  pvVar11 = pvVar8;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
    pvVar11 = __this->mWidgets;
    in_r3 = extraout_r3_00;
  }
  if (0 < *(int *)((int)pvVar8 + 0xc)) {
    iVar9 = *(int *)((int)pvVar8 + 0xc) + 1;
    do {
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = BetterList<UIWidget>::get_Item(pvVar11,iVar9 + -2,_DAT_00e696ac);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      in_r3 = extraout_r3_01;
      if (bVar1) {
        pvVar11 = __this->mWidgets;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        BetterList<UpdateManager.DestroyEntry>::RemoveAt(pvVar11,iVar9 + -2,_DAT_00e696e8);
        in_r3 = extraout_r3_02;
      }
      pvVar11 = __this->mWidgets;
      iVar9 = iVar9 + -1;
    } while (1 < iVar9);
  }
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
    in_r3 = extraout_r3_03;
  }
  uVar12 = *(uint *)((int)pvVar11 + 0xc);
  if (0 < (int)uVar12) {
    uVar14 = 0;
    do {
      pvVar11 = __this->mWidgets;
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = *(int *)((int)pvVar11 + 8);
      if (iVar9 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar9 + 0xc) <= uVar14) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      pUVar2 = *(UIWidget **)(iVar9 + uVar14 * 4 + 0x10);
      if (pUVar2 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = UIWidget::get_visibleFlag(pUVar2,(void *)0x0);
      in_r3 = extraout_r3_04;
      if (iVar9 == 1) {
        if (pUVar2 == (UIWidget *)0x0) {
          func_0x00bbf674();
        }
        x = (UnityEngine_Object *)
            (**(code **)((int)pUVar2->klass + 0xd4))
                      (pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xd8));
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)mat,(void *)0x0)
        ;
        in_r3 = extraout_r3_05;
        if (bVar1) {
          if (pUVar2 == (UIWidget *)0x0) {
            func_0x00bbf674();
          }
          t = UIWidget::get_cachedTransform(pUVar2,(void *)0x0);
          pUVar4 = GetNode(__this,t,method_00);
          if (pUVar4 == (UINode *)0x0) {
            if (pUVar2 == (UIWidget *)0x0) {
              func_0x00bbf674();
            }
            pUVar7 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar2,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar5 = NGUITools::GetHierarchy((void *)0x0,pUVar7,(void *)0x0);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar5 = System.String::Concat((void *)0x0,_DAT_00e72104,pSVar5,(void *)0x0);
            if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UnityEngine.Debug::LogError((void *)0x0,pSVar5,(UnityEngine_Object *)__this,(void *)0x0)
            ;
            in_r3 = extraout_r3_07;
          }
          else {
            pvVar8 = __this->mUvs;
            pvVar11 = __this->mCols;
            pvVar13 = __this->mVerts;
            if (__this->generateNormals == false) {
              if (pUVar2 == (UIWidget *)0x0) {
                func_0x00bbf674();
              }
              UIWidget::WriteToBuffers
                        (pUVar2,pvVar13,pvVar8,pvVar11,(void *)0x0,(void *)0x0,(void *)0x0);
              in_r3 = extraout_r3_08;
            }
            else {
              pvVar10 = __this->mNorms;
              pvVar15 = __this->mTans;
              if (pUVar2 == (UIWidget *)0x0) {
                func_0x00bbf674();
              }
              UIWidget::WriteToBuffers(pUVar2,pvVar13,pvVar8,pvVar11,pvVar10,pvVar15,(void *)0x0);
              in_r3 = extraout_r3_06;
            }
          }
        }
      }
      uVar14 = uVar14 + 1;
    } while (uVar12 != uVar14);
  }
  pvVar11 = __this->mVerts;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
    in_r3 = extraout_r3_09;
  }
  if (*(int *)((int)pvVar11 + 0xc) < 1) {
    pUVar6 = GetDrawCall(__this,mat,false,in_r3);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pvVar11 = __this->mDrawCalls;
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = BetterList<UIDrawCall>::Remove(pvVar11,pUVar6,_DAT_00e696ec);
      if (pUVar6 == (UIDrawCall *)0x0) {
        func_0x00bbf674(bVar1);
      }
      pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)pUVar7,(void *)0x0);
    }
  }
  else {
    pUVar6 = GetDrawCall(__this,mat,true,in_r3);
    bVar1 = false;
    if ((__this->depthPass != false) && (bVar1 = false, __this->mClipping == 0)) {
      bVar1 = true;
    }
    if (pUVar6 == (UIDrawCall *)0x0) {
      func_0x00bbf674();
    }
    pvVar11 = (void *)0x0;
    UIDrawCall::set_depthPass(pUVar6,bVar1,(void *)0x0);
    pvVar13 = (void *)0x0;
    pvVar10 = __this->mVerts;
    pvVar8 = __this->mUvs;
    if (__this->generateNormals != false) {
      pvVar11 = __this->mNorms;
      pvVar13 = __this->mTans;
    }
    pvVar15 = __this->mCols;
    if (pUVar6 == (UIDrawCall *)0x0) {
      func_0x00bbf674();
    }
    UIDrawCall::Set(pUVar6,pvVar10,pvVar11,pvVar13,pvVar8,pvVar15,(void *)0x0);
  }
  pvVar11 = __this->mVerts;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  BetterList<Vector3>::Clear(pvVar11,_DAT_00e695f4);
  pvVar11 = __this->mNorms;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  BetterList<Vector3>::Clear(pvVar11,_DAT_00e695f4);
  pvVar11 = __this->mTans;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  BetterList<Vector4>::Clear(pvVar11,_DAT_00e696f0);
  pvVar11 = __this->mUvs;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  BetterList<Vector2>::Clear(pvVar11,_DAT_00e695f8);
  pvVar11 = __this->mCols;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar11 + 0xc) = 0;
  return;
}
