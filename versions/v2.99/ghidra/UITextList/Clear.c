// UITextList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextList__Clear (UITextList_o* __this, const MethodInfo* method);
// RVA 0x5233d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::Clear(UITextList *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  UIFont *x;
  UnityEngine_Transform *method_00;
  char *pcVar4;
  int iVar5;
  System_Text_StringBuilder *__this_00;
  undefined4 uVar6;
  System_String *pSVar7;
  UILabel *pUVar8;
  int iVar9;
  int index;
  int iVar10;
  void *pvVar11;
  int iVar12;
  int iVar13;
  uint in_fpscr;
  uint uVar14;
  float fVar15;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar18;
  UnityEngine_Vector3 UVar16;
  undefined8 extraout_var_05;
  undefined1 auVar17 [12];
  float fVar19;
  UnityEngine_Transform UStack_44;
  
  uVar3 = (uint)bRam00e731a2;
  if (uVar3 == 0) {
    in_q0._0_4_ = func_0x00b9583c(0x2ef6);
    in_q0._4_8_ = extraout_var;
    uVar3 = 0x93fd8e;
    method = (void *)0x1;
    bRam00e731a2 = 1;
  }
  pvVar11 = __this->mParagraphs;
  if (pvVar11 == (void *)0x0) {
    in_q0._0_4_ = func_0x00bbf674(uVar3,method);
    in_q0._4_8_ = extraout_var_00;
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar11,_DAT_00e6992c);
  if (cRam00e731a5 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x2ef8);
    in_q0._4_8_ = extraout_var_01;
    cRam00e731a5 = '\x01';
  }
  pUVar8 = __this->textLabel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_02;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    pUVar8 = __this->textLabel;
    if (pUVar8 == (UILabel *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_8_ = extraout_var_03;
    }
    x = UILabel::get_font(pUVar8,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00ba83b8();
      in_q0._4_8_ = extraout_var_04;
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    fVar15 = in_q0._0_4_;
    if (bVar2) {
      fVar19 = __this->maxHeight;
      uVar3 = in_fpscr & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e;
      uVar14 = uVar3 | (uint)NAN(fVar19) << 0x1c;
      bVar1 = (byte)(uVar3 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) {
        pcVar4 = "_cxa_throw_bad_array_new_length";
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
        UVar16 = UnityEngine.Transform::get_localScale(&UStack_44,method_00);
        uVar18 = UVar16._4_8_;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
          uVar18 = extraout_var_05;
        }
        auVar17._0_4_ = fVar19 / (float)UStack_44.monitor;
        auVar17._4_8_ = uVar18;
        pcVar4 = (char *)UnityEngine.Mathf::FloorToInt
                                   ((void *)0x0,auVar17._0_4_,(void *)auVar17._0_4_);
        fVar15 = auVar17._0_4_;
      }
      pvVar11 = (void *)__this->mScroll;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar15 = (float)func_0x00ba83b8();
      }
      iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar15,pvVar11);
      iVar9 = __this->mTotalLines;
      if (iVar9 < (int)(pcVar4 + iVar5)) {
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar5 = UnityEngine.Mathf::Max((void *)0x0,0,iVar9 - (int)pcVar4,(void *)0x0);
        fVar15 = (float)VectorSignedToFloat(iVar5,(byte)(uVar14 >> 0x16) & 3);
        __this->mScroll = fVar15;
      }
      if (__this->style == 1) {
        iVar9 = __this->mTotalLines;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar5 = UnityEngine.Mathf::Max((void *)0x0,0,iVar9 - (int)(pcVar4 + iVar5),(void *)0x0);
      }
      __this_00 = (System_Text_StringBuilder *)func_0x00bcd2dc(_DAT_00e63660);
      System.Text.StringBuilder::_ctor(__this_00,(void *)0x0);
      pvVar11 = __this->mParagraphs;
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar11,_DAT_00e69930)
      ;
      if (0 < iVar9) {
        iVar13 = 0;
        index = 0;
        do {
          pvVar11 = __this->mParagraphs;
          if (pvVar11 == (void *)0x0) {
            func_0x00bbf674();
          }
          pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar11,index,_DAT_00e69934);
          if (pvVar11 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar10 = *(int *)((int)pvVar11 + 0xc);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          iVar10 = *(int *)(iVar10 + 0xc);
          uVar3 = 0;
          if (0 < iVar10) {
            do {
              if (pvVar11 == (void *)0x0) {
                func_0x00bbf674();
              }
              iVar12 = *(int *)((int)pvVar11 + 0xc);
              if (iVar12 == 0) {
                func_0x00bbf674();
              }
              if (*(uint *)(iVar12 + 0xc) <= uVar3) {
                uVar6 = func_0x00bc04b4();
                func_0x00bbf534(uVar6,0);
              }
              if (iVar5 < 1) {
                pSVar7 = *(System_String **)(iVar12 + uVar3 * 4 + 0x10);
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
                System.Text.StringBuilder::Append(__this_00,pSVar7,(void *)0x0);
                iVar13 = iVar13 + 1;
                if ((int)pcVar4 <= iVar13) break;
              }
              else {
                iVar5 = iVar5 + -1;
              }
              uVar3 = uVar3 + 1;
            } while ((int)uVar3 < iVar10);
          }
          bVar2 = SBORROW4(iVar13,(int)pcVar4);
          iVar10 = iVar13 - (int)pcVar4;
          if (iVar13 < (int)pcVar4) {
            index = index + 1;
            bVar2 = SBORROW4(index,iVar9);
            iVar10 = index - iVar9;
          }
        } while (iVar10 < 0 != bVar2);
      }
      pUVar8 = __this->textLabel;
      if (__this_00 == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
      }
      pSVar7 = (System_String *)
               (**(code **)((int)__this_00->klass + 0xcc))
                         (__this_00,*(undefined4 *)((int)__this_00->klass + 0xd0));
      if (pUVar8 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      UILabel::set_text(pUVar8,pSVar7,(void *)0x0);
    }
  }
  return;
}
