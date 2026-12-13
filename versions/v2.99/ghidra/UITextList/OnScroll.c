// UITextList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextList__OnScroll (UITextList_o* __this, float val, const MethodInfo* method);
// RVA 0x524014

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::OnScroll(UITextList *__this,float val,void *method)

{
  char cVar1;
  byte bVar2;
  UIFont *x;
  UnityEngine_Transform *method_00;
  char *pcVar3;
  int iVar4;
  System_Text_StringBuilder *__this_00;
  undefined4 uVar5;
  System_String *pSVar6;
  float extraout_r0;
  float *pfVar7;
  UILabel *pUVar8;
  int iVar9;
  int index;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  uint uVar15;
  uint in_fpscr;
  float in_s1;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar19;
  UnityEngine_Vector3 UVar16;
  undefined8 extraout_var_03;
  undefined1 auVar17 [12];
  float extraout_s1;
  float extraout_s1_00;
  float fVar20;
  undefined8 extraout_var_04;
  undefined1 auVar18 [12];
  void *pvVar21;
  float fVar22;
  UnityEngine_Transform aUStack_44 [3];
  
  if (cRam00e731a6 == '\0') {
    func_0x00b9583c(val,0x2ef7);
    cRam00e731a6 = '\x01';
    in_s1 = extraout_s1;
  }
  bVar14 = __this->mSelected == false;
  cVar1 = '\0';
  if (!bVar14) {
    cVar1 = __this->supportScrollWheel;
  }
  if (bVar14 || cVar1 == '\0') {
    return;
  }
  pfVar7 = (float *)&UNK_005340f8;
  fVar22 = __this->mScroll;
  if (__this->style == 1) {
    pfVar7 = (float *)&UNK_005340fc;
  }
  fVar20 = *pfVar7;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    in_s1 = extraout_s1_00;
  }
  auVar18._0_4_ =
       UnityEngine.Mathf::Max((void *)0x0,fVar22 + fVar20 * (float)method,in_s1,(void *)0x0);
  auVar18._4_8_ = extraout_var_04;
  __this->mScroll = extraout_r0;
  if (cRam00e731a5 == '\0') {
    auVar18._0_4_ = (float)func_0x00b9583c(0x2ef8);
    auVar18._4_8_ = extraout_var;
    cRam00e731a5 = '\x01';
  }
  pUVar8 = __this->textLabel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    auVar18._0_4_ = (float)func_0x00ba83b8();
    auVar18._4_8_ = extraout_var_00;
  }
  bVar14 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0
                     );
  if (bVar14) {
    pUVar8 = __this->textLabel;
    if (pUVar8 == (UILabel *)0x0) {
      auVar18._0_4_ = (float)func_0x00bbf674();
      auVar18._4_8_ = extraout_var_01;
    }
    x = UILabel::get_font(pUVar8,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      auVar18._0_4_ = (float)func_0x00ba83b8();
      auVar18._4_8_ = extraout_var_02;
    }
    bVar14 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    fVar22 = auVar18._0_4_;
    if (bVar14) {
      fVar20 = __this->maxHeight;
      uVar11 = in_fpscr & 0xfffffff | (uint)(fVar20 < 0.0) << 0x1f | (uint)(fVar20 == 0.0) << 0x1e;
      uVar15 = uVar11 | (uint)NAN(fVar20) << 0x1c;
      bVar2 = (byte)(uVar11 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar15 >> 0x1c) & 1)) {
        pcVar3 = "_cxa_throw_bad_array_new_length";
      }
      else {
        pUVar8 = __this->textLabel;
        if (pUVar8 == (UILabel *)0x0) {
          func_0x00bbf674();
        }
        method_00 = UIWidget::get_cachedTransform((UIWidget *)pUVar8,(void *)0x0);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar16 = UnityEngine.Transform::get_localScale(aUStack_44,method_00);
        uVar19 = UVar16._4_8_;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
          uVar19 = extraout_var_03;
        }
        auVar17._0_4_ = fVar20 / (float)aUStack_44[0].monitor;
        auVar17._4_8_ = uVar19;
        pcVar3 = (char *)UnityEngine.Mathf::FloorToInt
                                   ((void *)0x0,auVar17._0_4_,(void *)auVar17._0_4_);
        fVar22 = auVar17._0_4_;
      }
      pvVar21 = (void *)__this->mScroll;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar22 = (float)func_0x00ba83b8();
      }
      iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar22,pvVar21);
      iVar9 = __this->mTotalLines;
      if (iVar9 < (int)(pcVar3 + iVar4)) {
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar4 = UnityEngine.Mathf::Max((void *)0x0,0,iVar9 - (int)pcVar3,(void *)0x0);
        fVar22 = (float)VectorSignedToFloat(iVar4,(byte)(uVar15 >> 0x16) & 3);
        __this->mScroll = fVar22;
      }
      if (__this->style == 1) {
        iVar9 = __this->mTotalLines;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar4 = UnityEngine.Mathf::Max((void *)0x0,0,iVar9 - (int)(pcVar3 + iVar4),(void *)0x0);
      }
      __this_00 = (System_Text_StringBuilder *)func_0x00bcd2dc(_DAT_00e63660);
      System.Text.StringBuilder::_ctor(__this_00,(void *)0x0);
      pvVar21 = __this->mParagraphs;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar21,_DAT_00e69930)
      ;
      if (0 < iVar9) {
        iVar13 = 0;
        index = 0;
        do {
          pvVar21 = __this->mParagraphs;
          if (pvVar21 == (void *)0x0) {
            func_0x00bbf674();
          }
          pvVar21 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar21,index,_DAT_00e69934);
          if (pvVar21 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar10 = *(int *)((int)pvVar21 + 0xc);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          iVar10 = *(int *)(iVar10 + 0xc);
          uVar11 = 0;
          if (0 < iVar10) {
            do {
              if (pvVar21 == (void *)0x0) {
                func_0x00bbf674();
              }
              iVar12 = *(int *)((int)pvVar21 + 0xc);
              if (iVar12 == 0) {
                func_0x00bbf674();
              }
              if (*(uint *)(iVar12 + 0xc) <= uVar11) {
                uVar5 = func_0x00bc04b4();
                func_0x00bbf534(uVar5,0);
              }
              if (iVar4 < 1) {
                pSVar6 = *(System_String **)(iVar12 + uVar11 * 4 + 0x10);
                if (__this_00 == (System_Text_StringBuilder *)0x0) {
                  func_0x00bbf674();
                }
                iVar12 = System.Text.StringBuilder::get_Length(__this_00,(void *)0x0);
                if (0 < iVar12) {
                  if (__this_00 == (System_Text_StringBuilder *)0x0) {
                    func_0x00bbf674();
                  }
                  System.Text.StringBuilder::Append(__this_00,_DAT_00e6ea58,(void *)0x0);
                }
                if (__this_00 == (System_Text_StringBuilder *)0x0) {
                  func_0x00bbf674();
                }
                System.Text.StringBuilder::Append(__this_00,pSVar6,(void *)0x0);
                iVar13 = iVar13 + 1;
                if ((int)pcVar3 <= iVar13) break;
              }
              else {
                iVar4 = iVar4 + -1;
              }
              uVar11 = uVar11 + 1;
            } while ((int)uVar11 < iVar10);
          }
          bVar14 = SBORROW4(iVar13,(int)pcVar3);
          iVar10 = iVar13 - (int)pcVar3;
          if (iVar13 < (int)pcVar3) {
            index = index + 1;
            bVar14 = SBORROW4(index,iVar9);
            iVar10 = index - iVar9;
          }
        } while (iVar10 < 0 != bVar14);
      }
      pUVar8 = __this->textLabel;
      if (__this_00 == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
      }
      pSVar6 = (System_String *)
               (**(code **)((int)__this_00->klass + 0xcc))
                         (__this_00,*(undefined4 *)((int)__this_00->klass + 0xd0));
      if (pUVar8 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      UILabel::set_text(pUVar8,pSVar6,(void *)0x0);
    }
  }
  return;
}
