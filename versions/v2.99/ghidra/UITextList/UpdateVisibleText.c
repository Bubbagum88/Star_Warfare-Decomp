// UITextList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextList__UpdateVisibleText (UITextList_o* __this, const MethodInfo* method);
// RVA 0x523450

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::UpdateVisibleText(UITextList *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  UIFont *x;
  UnityEngine_Transform *method_00;
  char *pcVar3;
  int iVar4;
  System_Text_StringBuilder *__this_00;
  undefined4 uVar5;
  System_String *pSVar6;
  UILabel *pUVar7;
  int iVar8;
  int index;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint in_fpscr;
  uint uVar13;
  float fVar14;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar17;
  UnityEngine_Vector3 UVar15;
  undefined8 extraout_var_03;
  undefined1 auVar16 [12];
  float fVar18;
  void *pvVar19;
  UnityEngine_Transform UStack_44;
  
  if (cRam00e731a5 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x2ef8);
    in_q0._4_8_ = extraout_var;
    cRam00e731a5 = '\x01';
  }
  pUVar7 = __this->textLabel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_00;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    pUVar7 = __this->textLabel;
    if (pUVar7 == (UILabel *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_8_ = extraout_var_01;
    }
    x = UILabel::get_font(pUVar7,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00ba83b8();
      in_q0._4_8_ = extraout_var_02;
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    fVar14 = in_q0._0_4_;
    if (bVar2) {
      fVar18 = __this->maxHeight;
      uVar10 = in_fpscr & 0xfffffff | (uint)(fVar18 < 0.0) << 0x1f | (uint)(fVar18 == 0.0) << 0x1e;
      uVar13 = uVar10 | (uint)NAN(fVar18) << 0x1c;
      bVar1 = (byte)(uVar10 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar13 >> 0x1c) & 1)) {
        pcVar3 = "_cxa_throw_bad_array_new_length";
      }
      else {
        pUVar7 = __this->textLabel;
        if (pUVar7 == (UILabel *)0x0) {
          func_0x00bbf674();
        }
        method_00 = UIWidget::get_cachedTransform((UIWidget *)pUVar7,(void *)0x0);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar15 = UnityEngine.Transform::get_localScale(&UStack_44,method_00);
        uVar17 = UVar15._4_8_;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
          uVar17 = extraout_var_03;
        }
        auVar16._0_4_ = fVar18 / (float)UStack_44.monitor;
        auVar16._4_8_ = uVar17;
        pcVar3 = (char *)UnityEngine.Mathf::FloorToInt
                                   ((void *)0x0,auVar16._0_4_,(void *)auVar16._0_4_);
        fVar14 = auVar16._0_4_;
      }
      pvVar19 = (void *)__this->mScroll;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar14 = (float)func_0x00ba83b8();
      }
      iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar14,pvVar19);
      iVar8 = __this->mTotalLines;
      if (iVar8 < (int)(pcVar3 + iVar4)) {
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar4 = UnityEngine.Mathf::Max((void *)0x0,0,iVar8 - (int)pcVar3,(void *)0x0);
        fVar14 = (float)VectorSignedToFloat(iVar4,(byte)(uVar13 >> 0x16) & 3);
        __this->mScroll = fVar14;
      }
      if (__this->style == 1) {
        iVar8 = __this->mTotalLines;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar4 = UnityEngine.Mathf::Max((void *)0x0,0,iVar8 - (int)(pcVar3 + iVar4),(void *)0x0);
      }
      __this_00 = (System_Text_StringBuilder *)func_0x00bcd2dc(_DAT_00e63660);
      System.Text.StringBuilder::_ctor(__this_00,(void *)0x0);
      pvVar19 = __this->mParagraphs;
      if (pvVar19 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar19,_DAT_00e69930)
      ;
      if (0 < iVar8) {
        iVar12 = 0;
        index = 0;
        do {
          pvVar19 = __this->mParagraphs;
          if (pvVar19 == (void *)0x0) {
            func_0x00bbf674();
          }
          pvVar19 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar19,index,_DAT_00e69934);
          if (pvVar19 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar9 = *(int *)((int)pvVar19 + 0xc);
          if (iVar9 == 0) {
            func_0x00bbf674();
          }
          iVar9 = *(int *)(iVar9 + 0xc);
          uVar10 = 0;
          if (0 < iVar9) {
            do {
              if (pvVar19 == (void *)0x0) {
                func_0x00bbf674();
              }
              iVar11 = *(int *)((int)pvVar19 + 0xc);
              if (iVar11 == 0) {
                func_0x00bbf674();
              }
              if (*(uint *)(iVar11 + 0xc) <= uVar10) {
                uVar5 = func_0x00bc04b4();
                func_0x00bbf534(uVar5,0);
              }
              if (iVar4 < 1) {
                pSVar6 = *(System_String **)(iVar11 + uVar10 * 4 + 0x10);
                if (__this_00 == (System_Text_StringBuilder *)0x0) {
                  func_0x00bbf674();
                }
                iVar11 = System.Text.StringBuilder::get_Length(__this_00,(void *)0x0);
                if (0 < iVar11) {
                  if (__this_00 == (System_Text_StringBuilder *)0x0) {
                    func_0x00bbf674();
                  }
                  System.Text.StringBuilder::Append(__this_00,_DAT_00e6ea58,(void *)0x0);
                }
                if (__this_00 == (System_Text_StringBuilder *)0x0) {
                  func_0x00bbf674();
                }
                System.Text.StringBuilder::Append(__this_00,pSVar6,(void *)0x0);
                iVar12 = iVar12 + 1;
                if ((int)pcVar3 <= iVar12) break;
              }
              else {
                iVar4 = iVar4 + -1;
              }
              uVar10 = uVar10 + 1;
            } while ((int)uVar10 < iVar9);
          }
          bVar2 = SBORROW4(iVar12,(int)pcVar3);
          iVar9 = iVar12 - (int)pcVar3;
          if (iVar12 < (int)pcVar3) {
            index = index + 1;
            bVar2 = SBORROW4(index,iVar8);
            iVar9 = index - iVar8;
          }
        } while (iVar9 < 0 != bVar2);
      }
      pUVar7 = __this->textLabel;
      if (__this_00 == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
      }
      pSVar6 = (System_String *)
               (**(code **)((int)__this_00->klass + 0xcc))
                         (__this_00,*(undefined4 *)((int)__this_00->klass + 0xd0));
      if (pUVar7 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      UILabel::set_text(pUVar7,pSVar6,(void *)0x0);
    }
  }
  return;
}
