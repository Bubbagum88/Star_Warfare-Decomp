// UITextList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextList__Add (UITextList_o* __this, System_String_o* text, bool updateVisible, const MethodInfo* method);
// RVA 0x59874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::Add(UITextList *__this,System_String *text,bool updateVisible,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  UILabel *pUVar4;
  UnityEngine_Transform *pUVar5;
  System_String *__this_02;
  int iVar6;
  UnityEngine_Component *__this_03;
  UIOrthoCamera *x;
  UnityEngine_Collider *x_00;
  undefined1 extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  uint uVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar8;
  uint extraout_r3;
  uint extraout_r3_00;
  uint symbolStyle;
  void *unaff_r6;
  System_String *unaff_r10;
  float fVar9;
  undefined8 unaff_d8;
  undefined8 uVar10;
  UnityEngine_Transform aUStackY_8fc [128];
  float in_stack_ffffff04;
  undefined4 in_stack_ffffff08;
  void *in_stack_ffffff0c;
  void *apvStack_f0 [3];
  UnityEngine_Bounds UStack_e4;
  UnityEngine_Transform UStack_cc;
  float fStack_bc;
  UnityEngine_Bounds UStack_b4;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined8 uStack_8c;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  uint uStack_64;
  System_String *pSStack_60;
  uint uStack_5c;
  UIFont *pUStack_58;
  void *pvStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  UnityEngine_Transform UStack_3c;
  undefined4 uStack_2c;
  
  uVar7 = (uint)updateVisible;
  symbolStyle = 0x141c368;
  if (cRam0141c368 == '\0') {
    uVar2 = func_0x00e8e7f8(0xbe);
    *(undefined4 *)PTR_DAT_0127cc18 = uVar2;
    cRam0141c368 = '\x01';
  }
  if (__this->mParagraphs != (void *)0x0) {
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x14);
    iVar3 = (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
    if (iVar3 < __this->maxEntries) {
      unaff_r6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc18);
      System.Object::_ctor(unaff_r6,(void *)0x0);
      pvVar8 = extraout_r2;
LAB_0005d926:
      if (unaff_r6 != (void *)0x0) {
        *(System_String **)((int)unaff_r6 + 8) = text;
        pvVar8 = __this->mParagraphs;
      }
      if (unaff_r6 != (void *)0x0 && pvVar8 != (void *)0x0) {
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x16);
        (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->textLabel,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        pvVar8 = extraout_r1_00;
        if (!bVar1) {
LAB_0005da36:
          if (uVar7 == 1) {
            UpdateVisibleText(__this,pvVar8);
          }
          return;
        }
        if (__this->textLabel != (UILabel *)0x0) {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->textLabel->mFont,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          pvVar8 = extraout_r1_01;
          if (!bVar1) goto LAB_0005da36;
          pUVar4 = __this->textLabel;
          if (pUVar4 != (UILabel *)0x0) {
            fVar9 = __this->maxWidth;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar9);
            unaff_r10 = *(System_String **)((int)unaff_r6 + 8);
            text = (System_String *)pUVar4->mFont;
            pUVar5 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pUVar4,(void *)0x0);
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_localScale(&UStack_3c,pUVar5);
              pUVar4 = __this->textLabel;
              if (pUVar4 != (UILabel *)0x0 && (UIFont *)text != (UIFont *)0x0) {
                fVar9 = fVar9 / (float)UStack_3c.monitor;
                symbolStyle = (uint)pUVar4->mEncoding;
                __this_02 = UIFont::WrapText((UIFont *)text,unaff_r10,fVar9,(int)fVar9,
                                             SUB41(pUVar4->mMaxLineCount,0),symbolStyle,
                                             (void *)pUVar4->mSymbols);
                if (__this_02 != (System_String *)0x0) {
                  symbolStyle = 0;
                  pvVar8 = System.String::Split(__this_02,__this->mSeparator,(void *)0x0);
                  *(void **)((int)unaff_r6 + 0xc) = pvVar8;
                  __this->mTotalLines = 0;
                  if (__this->mParagraphs != (void *)0x0) {
                    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x14);
                    uVar10 = (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
                    pvVar8 = (void *)((ulonglong)uVar10 >> 0x20);
                    text = (System_String *)uVar10;
                    if (0 < (int)text) {
                      symbolStyle = __this->mTotalLines;
                      unaff_r10 = (System_String *)&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr;
                      unaff_r6 = (void *)0x0;
                      do {
                        if (__this->mParagraphs == (void *)0x0) goto LAB_0005da4e;
                        func_0x00e97d5c(unaff_r10,0x1f);
                        uVar10 = (*(code *)*uStack_2c)
                                           (UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6
                                           );
                        pvVar8 = (void *)((ulonglong)uVar10 >> 0x20);
                        iVar6 = (int)uVar10;
                        iVar3 = 0;
                        if (iVar6 != 0) {
                          iVar3 = *(int *)(iVar6 + 0xc);
                        }
                        if (iVar6 == 0 || iVar3 == 0) goto LAB_0005da4e;
                        unaff_r6 = (void *)((int)unaff_r6 + 1);
                        symbolStyle = symbolStyle + *(int *)(iVar3 + 0xc);
                        __this->mTotalLines = symbolStyle;
                      } while ((int)unaff_r6 < (int)text);
                    }
                    goto LAB_0005da36;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (__this->mParagraphs != (void *)0x0) {
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1f);
      unaff_r6 = (void *)(*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0);
      if (__this->mParagraphs != (void *)0x0) {
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1e);
        (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0);
        pvVar8 = extraout_r2_00;
        goto LAB_0005d926;
      }
    }
  }
LAB_0005da4e:
  __this_03 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_4c = 0x5da53;
  uStack_6c = unaff_d8;
  uStack_64 = uVar7;
  pSStack_60 = unaff_r10;
  uStack_5c = symbolStyle;
  pUStack_58 = (UIFont *)text;
  pvStack_54 = unaff_r6;
  iStack_50 = (int)register0x00000054 + -8;
  if (cRam0141c36c == '\0') {
    uVar2 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar2;
    cRam0141c36c = '\x01';
  }
  fStack_98 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_94 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_90 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_84 = 0.0;
  fStack_9c = 0.0;
  uStack_74._0_4_ = 0.0;
  uStack_74._4_4_ = 0.0;
  uStack_8c._0_4_ = 0.0;
  uStack_8c._4_4_ = 0.0;
  fStack_80 = fStack_98;
  fStack_7c = fStack_94;
  fStack_78 = fStack_90;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,__this_03[1].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    x = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                  (__this_03,*(void **)PTR_DAT_0127ca68);
    __this_03[1].monitor = x;
  }
  else {
    x = __this_03[1].monitor;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pvVar8 = __this_03[1].monitor;
    if (pvVar8 == (void *)0x0) goto LAB_0005dbe2;
    if (*(int *)((int)pvVar8 + 0x78) != 0) {
      *(undefined4 *)((int)pvVar8 + 0x78) = 0;
      *(undefined1 *)((int)pvVar8 + 0x38) = 1;
      *(undefined1 *)((int)pvVar8 + 0xb1) = 1;
    }
  }
  x_00 = UnityEngine.Component::get_collider(__this_03,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((float)__this_03[1].m_UnityRuntimeReferenceData.cachedPtr <= 0.0) {
      if (x_00 == (UnityEngine_Collider *)0x0) goto LAB_0005dbe2;
      UnityEngine.Collider::get_bounds(&UStack_b4,x_00,(void *)0x0);
      fStack_84 = UStack_b4.m_Center.x;
      fStack_80 = UStack_b4.m_Center.y;
      fStack_7c = UStack_b4.m_Center.z;
      fStack_78 = UStack_b4.m_Extents.x;
      uStack_74._0_4_ = UStack_b4.m_Extents.y;
      uStack_74._4_4_ = UStack_b4.m_Extents.z;
      __this_00.m_Extents.z = (float)in_stack_ffffff08;
      __this_00.m_Extents.y = in_stack_ffffff04;
      __this_00.m_Center.y = (float)&fStack_84;
      __this_00.m_Center.x = (float)&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr;
      __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.Bounds::get_size(__this_00,in_stack_ffffff0c);
      pUVar5 = UnityEngine.Component::get_transform(__this_03,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_0005dbe2;
      UnityEngine.Transform::get_lossyScale(&UStack_cc,pUVar5);
      __this_03[1].m_UnityRuntimeReferenceData.cachedPtr =
           (void *)(fStack_bc / (float)UStack_cc.monitor);
    }
    if ((float)__this_03[1].m_UnityRuntimeReferenceData.instanceID <= 0.0) {
      if (x_00 != (UnityEngine_Collider *)0x0) {
        UnityEngine.Collider::get_bounds(&UStack_e4,x_00,(void *)0x0);
        fStack_9c = UStack_e4.m_Center.x;
        fStack_98 = UStack_e4.m_Center.y;
        fStack_94 = UStack_e4.m_Center.z;
        fStack_90 = UStack_e4.m_Extents.x;
        uStack_8c._0_4_ = UStack_e4.m_Extents.y;
        uStack_8c._4_4_ = UStack_e4.m_Extents.z;
        __this_01.m_Extents.z = (float)in_stack_ffffff08;
        __this_01.m_Extents.y = in_stack_ffffff04;
        __this_01.m_Center.y = (float)&fStack_9c;
        __this_01.m_Center.x = (float)apvStack_f0;
        __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
        __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_size(__this_01,in_stack_ffffff0c);
        pUVar5 = UnityEngine.Component::get_transform(__this_03,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_lossyScale(aUStackY_8fc + 0x80,pUVar5);
          __this_03[1].m_UnityRuntimeReferenceData.instanceID =
               (int)((float)apvStack_f0[0] / in_stack_ffffff04);
          return;
        }
      }
LAB_0005dbe2:
      iVar3 = func_0x00e899f0();
      *(undefined1 *)(iVar3 + 0x34) = extraout_r1;
      return;
    }
  }
  return;
}
