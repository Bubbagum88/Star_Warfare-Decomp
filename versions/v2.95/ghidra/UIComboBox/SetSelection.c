// UIComboBox - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIComboBox__SetSelection (UIComboBox_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x273ebc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::SetSelection(UIComboBox *__this,int index,void *method)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  uint uVar4;
  int iVar5;
  UIComboBox_UIItemIcon *pUVar6;
  FrUIText *pFVar7;
  UIImage *pUVar8;
  UnitUI *ui;
  int iVar9;
  int iVar10;
  float fVar11;
  UIImage *extraout_r1;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_01;
  void *extraout_r2_04;
  UIComboBox_UIItemIcon *pUVar12;
  UIImage *unaff_r6;
  void *pvVar13;
  UIImage *pUVar14;
  System_String *unaff_r10;
  UIImage *pUVar15;
  FrUIText *unaff_r11;
  UIImage *__this_00;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Vector2 size;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined1 auVar19 [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar18;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect clip_rect;
  float extraout_s4;
  float extraout_s4_00;
  undefined8 uVar20;
  undefined1 auStack_b0 [36];
  UIComboBox_UIItemIcon *pUStack_8c;
  UIComboBox *pUStack_88;
  UIImage *pUStack_84;
  void **ppvStack_80;
  undefined4 uStack_7c;
  void *apvStack_50 [4];
  void *apvStack_40 [2];
  void *apvStack_38 [4];
  float fStack_28;
  undefined4 *puStack_24;
  
  pUVar12 = (UIComboBox_UIItemIcon *)0x141ee14;
  if (cRam0141ee14 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar2;
    cRam0141ee14 = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pUVar12 = __this->m_resource;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pUVar12 != (UIComboBox_UIItemIcon *)0x0) {
    unaff_r6 = pRVar3->vUI;
    if (pUVar12->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r6 != (UIImage *)0x0) {
      if ((Frame *)unaff_r6->m_Id <= (Frame *)(uint)*(byte *)&(pUVar12->m_Rect).m_XMin) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar3 != (Res2DManager *)0x0) {
        pUVar12 = __this->m_resource;
      }
      if (pRVar3 != (Res2DManager *)0x0 && pUVar12 != (UIComboBox_UIItemIcon *)0x0) {
        pvVar13 = pRVar3->vUI;
        if ((uint)pUVar12->m_Id < 6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = (UIImage *)0x0;
        if (pvVar13 != (void *)0x0) {
          uVar4 = (uint)*(byte *)((int)&(pUVar12->m_Rect).m_YMin + 1);
          if (*(uint *)((int)pvVar13 + 0xc) <= uVar4) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar4 = (uint)*(byte *)((int)&(pUVar12->m_Rect).m_YMin + 1);
          }
          pUVar14 = *(UIImage **)((int)pvVar13 + uVar4 * 4 + 0x10);
          __this->m_selectIndex = (byte)index;
          unaff_r6 = pUVar14;
          if (__this->m_itemList != (void *)0x0) {
            pUVar12 = __this->m_currentItem;
            func_0x00e97d5c(&fStack_28,0x1f);
            iVar5 = (*(code *)*puStack_24)(fStack_28,index);
            if (iVar5 != 0) {
              pvVar13 = extraout_r2;
              if (pUVar12 != (UIComboBox_UIItemIcon *)0x0) {
                fVar11 = *(float *)(iVar5 + 0x48);
                (pUVar12->m_textOffsetLeftTop).x = *(float *)(iVar5 + 0x44);
                (pUVar12->m_textOffsetLeftTop).y = fVar11;
                pvVar13 = __this->m_itemList;
              }
              if (pUVar12 != (UIComboBox_UIItemIcon *)0x0 && pvVar13 != (void *)0x0) {
                pUVar12 = __this->m_currentItem;
                func_0x00e97d5c(&fStack_28,0x1f);
                iVar5 = (*(code *)*puStack_24)(fStack_28,index);
                if (iVar5 != 0 && pUVar12 != (UIComboBox_UIItemIcon *)0x0) {
                  fVar11 = *(float *)(iVar5 + 0x50);
                  (pUVar12->m_textOffsetWH).x = *(float *)(iVar5 + 0x4c);
                  (pUVar12->m_textOffsetWH).y = fVar11;
                  pUVar6 = __this->m_currentItem;
                  pvVar13 = extraout_r2_00;
                  if (pUVar6 != (UIComboBox_UIItemIcon *)0x0) {
                    pvVar13 = __this->m_itemList;
                  }
                  if (pUVar6 != (UIComboBox_UIItemIcon *)0x0 && pvVar13 != (void *)0x0) {
                    pUVar12 = (UIComboBox_UIItemIcon *)pUVar6->m_text;
                    func_0x00e97d5c(&fStack_28,0x1f);
                    iVar5 = (*(code *)*puStack_24)(fStack_28,index);
                    pFVar7 = (FrUIText *)0x0;
                    if (iVar5 != 0) {
                      pFVar7 = *(FrUIText **)(iVar5 + 0x40);
                    }
                    if ((iVar5 != 0 && pFVar7 != (FrUIText *)0x0) &&
                       (iVar5 = FrUIText::get_AlignStyle(pFVar7,(void *)0x0),
                       pUVar12 != (UIComboBox_UIItemIcon *)0x0)) {
                      FrUIText::set_AlignStyle((FrUIText *)pUVar12,iVar5,(void *)0x0);
                      pUVar6 = __this->m_currentItem;
                      pvVar13 = extraout_r2_01;
                      if (pUVar6 != (UIComboBox_UIItemIcon *)0x0) {
                        pvVar13 = __this->m_itemList;
                      }
                      if (pUVar6 != (UIComboBox_UIItemIcon *)0x0 && pvVar13 != (void *)0x0) {
                        unaff_r11 = pUVar6->m_text;
                        func_0x00e97d5c(&fStack_28,0x1f);
                        iVar5 = (*(code *)*puStack_24)(fStack_28,index);
                        auVar16._12_4_ = 0;
                        auVar16._0_12_ = extraout_var;
                        auVar16 = auVar16 << 0x20;
                        pFVar7 = (FrUIText *)0x0;
                        if (iVar5 != 0) {
                          pFVar7 = *(FrUIText **)(iVar5 + 0x40);
                        }
                        if (iVar5 != 0 && pFVar7 != (FrUIText *)0x0) {
                          unaff_r10 = FrUIText::GetText(pFVar7,(void *)0x0);
                          pUVar12 = (UIComboBox_UIItemIcon *)PTR_DAT_0127ccd8;
                          auVar19 = auVar16._4_12_;
                          iVar5 = *(int *)PTR_DAT_0127ccd8;
                          fVar11 = extraout_s4;
                          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar5 = *(int *)pUVar12;
                            fVar11 = extraout_s4_00;
                            auVar19 = extraout_var_00;
                          }
                          if (unaff_r11 != (FrUIText *)0x0) {
                            auVar17._0_4_ = __this->m_IconWidth;
                            auVar17._4_12_ = auVar19;
                            unaff_r6 = (UIImage *)0x0;
                            color._8_8_ = auVar19._4_8_;
                            color._0_8_ = FixedToFP(auVar17._0_8_,0,0,0,0x20);
                            pUVar12 = *(UIComboBox_UIItemIcon **)(*(int *)(iVar5 + 0x50) + 0xfc);
                            FrUIText::Set(unaff_r11,*(System_String **)PTR_DAT_0127d408,unaff_r10,
                                          color,fVar11,*(void **)(*(int *)(iVar5 + 0x50) + 0xf4));
                            if (__this->m_itemList != (void *)0x0) {
                              func_0x00e97d5c(&fStack_28,0x1f);
                              iVar5 = (*(code *)*puStack_24)(fStack_28,index);
                              pUVar8 = (UIImage *)0x0;
                              if (iVar5 != 0) {
                                pUVar8 = *(UIImage **)(iVar5 + 0x54);
                              }
                              if (iVar5 != 0 && pUVar8 != (UIImage *)0x0) {
                                pUVar12 = (UIComboBox_UIItemIcon *)
                                          UIImage::GetSpriteSet(pUVar8,(void *)0x0);
                                pvVar13 = extraout_r2_02;
                                if (pUVar12 != (UIComboBox_UIItemIcon *)0x0) {
                                  pvVar13 = pUVar12->m_Parent;
                                }
                                if (pUVar12 != (UIComboBox_UIItemIcon *)0x0 &&
                                    pvVar13 != (void *)0x0) {
                                  func_0x00e97d5c(&fStack_28,0x17);
                                  uVar20 = (*(code *)*puStack_24)(fStack_28);
                                  pUVar8 = (UIImage *)((ulonglong)uVar20 >> 0x20);
                                  if (0 < (int)uVar20) {
                                    if (pUVar12->m_Parent == (void *)0x0) goto LAB_002782aa;
                                    func_0x00e97d5c(&fStack_28,0x15);
                                    uVar2 = (*(code *)*puStack_24)(fStack_28,0);
                                    uVar20 = func_0x00239d48(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
                                    pUVar8 = (UIImage *)((ulonglong)uVar20 >> 0x20);
                                    pUVar12 = (UIComboBox_UIItemIcon *)uVar20;
                                    pUVar6 = __this->m_currentItem;
                                    if (pUVar6 != (UIComboBox_UIItemIcon *)0x0) {
                                      pUVar8 = pUVar6->m_icon;
                                    }
                                    if (pUVar6 == (UIComboBox_UIItemIcon *)0x0 ||
                                        pUVar8 == (UIImage *)0x0) goto LAB_002782aa;
                                    UIImage::get_Rect((UIImage *)apvStack_38,pUVar8);
                                    if (__this->m_currentItem == (UIComboBox_UIItemIcon *)0x0 ||
                                        pUVar12 == (UIComboBox_UIItemIcon *)0x0) goto LAB_002782aa;
                                    unaff_r11 = (FrUIText *)0x0;
                                    unaff_r6 = __this->m_currentItem->m_icon;
                                    unaff_r10 = (System_String *)
                                                Sprite::get_FrameIdx((Sprite *)pUVar12,(void *)0x0);
                                    iVar5 = Sprite::get_ModuleIdx((Sprite *)pUVar12,(void *)0x0);
                                    if ((unaff_r6 == (UIImage *)0x0) ||
                                       (UIImage::SetTexture(unaff_r6,(UnitUI *)pUVar14,
                                                            (int)unaff_r10,iVar5,(void *)0x0),
                                       __this->m_itemList == (void *)0x0)) goto LAB_002782aa;
                                    func_0x00e97d5c(&fStack_28,0x1f);
                                    uVar20 = (*(code *)*puStack_24)(fStack_28,index);
                                    pvVar13 = (void *)((ulonglong)uVar20 >> 0x20);
                                    iVar5 = (int)uVar20;
                                    if (iVar5 != 0) {
                                      pvVar13 = *(void **)(iVar5 + 0x54);
                                    }
                                    if (iVar5 == 0 || pvVar13 == (void *)0x0) goto LAB_002782aa;
                                    size = UIImage::GetSize((UIImage *)apvStack_40,pvVar13);
                                    pUVar6 = __this->m_currentItem;
                                    pUVar14 = (UIImage *)0x0;
                                    if (pUVar6 != (UIComboBox_UIItemIcon *)0x0) {
                                      pUVar14 = pUVar6->m_icon;
                                    }
                                    if ((pUVar6 == (UIComboBox_UIItemIcon *)0x0 ||
                                         pUVar14 == (UIImage *)0x0) ||
                                       (UIImage::SetSize(pUVar14,size,apvStack_40[0]),
                                       __this->m_itemList == (void *)0x0)) goto LAB_002782aa;
                                    pUVar12 = __this->m_currentItem;
                                    func_0x00e97d5c(&fStack_28,0x1f);
                                    iVar5 = (*(code *)*puStack_24)(fStack_28,index);
                                    if (iVar5 == 0) goto LAB_002782aa;
                                    pvVar13 = extraout_r2_03;
                                    if (pUVar12 != (UIComboBox_UIItemIcon *)0x0) {
                                      fVar11 = *(float *)(iVar5 + 0x5c);
                                      (pUVar12->m_iconOffsetLeftTop).x = *(float *)(iVar5 + 0x58);
                                      (pUVar12->m_iconOffsetLeftTop).y = fVar11;
                                      pvVar13 = __this->m_itemList;
                                    }
                                    if (pUVar12 == (UIComboBox_UIItemIcon *)0x0 ||
                                        pvVar13 == (void *)0x0) goto LAB_002782aa;
                                    pUVar12 = __this->m_currentItem;
                                    func_0x00e97d5c(&fStack_28,0x1f);
                                    iVar5 = (*(code *)*puStack_24)(fStack_28,index);
                                    UVar18.m_YMin = (float)extraout_var_01._0_4_;
                                    UVar18.m_Width = (float)extraout_var_01._4_4_;
                                    UVar18.m_Height = (float)extraout_var_01._8_4_;
                                    UVar18.m_XMin = extraout_s0;
                                    if (iVar5 == 0 || pUVar12 == (UIComboBox_UIItemIcon *)0x0)
                                    goto LAB_002782aa;
                                    fVar11 = *(float *)(iVar5 + 100);
                                    (pUVar12->m_iconOffsetWH).x = *(float *)(iVar5 + 0x60);
                                    (pUVar12->m_iconOffsetWH).y = fVar11;
                                    pUVar6 = __this->m_currentItem;
                                    pUVar14 = (UIImage *)0x0;
                                    if (pUVar6 != (UIComboBox_UIItemIcon *)0x0) {
                                      pUVar14 = pUVar6->m_icon;
                                    }
                                    if (pUVar6 == (UIComboBox_UIItemIcon *)0x0 ||
                                        pUVar14 == (UIImage *)0x0) goto LAB_002782aa;
                                    UIImage::set_Rect(pUVar14,UVar18,apvStack_38[0]);
                                    pUVar8 = extraout_r1;
                                  }
                                  pUVar12 = __this->m_currentItem;
                                  if (pUVar12 != (UIComboBox_UIItemIcon *)0x0) {
                                    pUVar8 = pUVar12->m_background;
                                  }
                                  if (pUVar12 != (UIComboBox_UIItemIcon *)0x0 &&
                                      pUVar8 != (UIImage *)0x0) {
                                    UVar18 = UIImage::get_Rect((UIImage *)apvStack_50,pUVar8);
                                    UIComboBox.UIItemIcon::set_Rect(pUVar12,UVar18,apvStack_50[0]);
                                    ClearActiveItem(__this,method_00);
                                    SetActiveItem(__this,index,method_01);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_002782aa:
  pUVar14 = (UIImage *)func_0x00e899f0();
  uStack_7c = 0x2782af;
  auStack_b0._24_4_ = index;
  auStack_b0._28_4_ = unaff_r10;
  auStack_b0._32_4_ = unaff_r11;
  pUStack_8c = pUVar12;
  pUStack_88 = __this;
  pUStack_84 = unaff_r6;
  ppvStack_80 = apvStack_38 + 0xc;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    unaff_r6 = (UIImage *)pUVar14[1].m_ClipRect.m_Height;
  }
  if (pRVar3 != (Res2DManager *)0x0 && unaff_r6 != (UIImage *)0x0) {
    pvVar13 = pRVar3->vUI;
    if ((Frame *)unaff_r6->m_Id == (Frame *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pvVar13 != (void *)0x0) {
      uVar4 = (uint)*(byte *)&(unaff_r6->m_Rect).m_XMin;
      if (*(uint *)((int)pvVar13 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar4 = (uint)*(byte *)&(unaff_r6->m_Rect).m_XMin;
      }
      if (pUVar14[1].monitor != (void *)0x0) {
        puVar1 = auStack_b0 + 0x10;
        iVar5 = 0;
        ui = *(UnitUI **)((int)pvVar13 + uVar4 * 4 + 0x10);
        do {
          func_0x00e97d5c(puVar1,0x14);
          iVar9 = (**(code **)auStack_b0._20_4_)(auStack_b0._16_4_);
          if (iVar9 <= iVar5) {
            return;
          }
          if (pUVar14[1].monitor == (void *)0x0) break;
          func_0x00e97d5c(puVar1,0x1f);
          iVar9 = (**(code **)auStack_b0._20_4_)(auStack_b0._16_4_,iVar5);
          if (iVar9 == 0) break;
          if (*(char *)(iVar9 + 0x6c) != '\0') {
            if (pUVar14[1].monitor == (void *)0x0) break;
            func_0x00e97d5c(puVar1,0x1f);
            pvVar13 = (void *)(**(code **)auStack_b0._20_4_)(auStack_b0._16_4_,iVar5);
            if ((pvVar13 == (void *)0x0) ||
               (UIControl::get_Rect((UIControl *)auStack_b0,pvVar13), iVar9 = auStack_b0._12_4_,
               uVar2 = auStack_b0._0_4_, pUVar14[1].monitor == (void *)0x0)) break;
            func_0x00e97d5c(puVar1,0x1f);
            iVar10 = (**(code **)auStack_b0._20_4_)(auStack_b0._16_4_,iVar5);
            pUVar8 = pUVar14;
            if (iVar10 != 0) {
              pUVar8 = (UIImage *)pUVar14[1].m_ClipRect.m_Height;
              unaff_r6 = pUVar14;
            }
            pUVar14 = unaff_r6;
            if (iVar10 == 0 || pUVar8 == (UIImage *)0x0) break;
            __this_00 = *(UIImage **)(iVar10 + 0x3c);
            pUVar15 = pUVar8;
            if ((Frame *)pUVar8->m_Id < (Frame *)0x2) {
              func_0x00e89b48();
              func_0x00e89944();
              pUVar15 = (UIImage *)pUVar14[1].m_ClipRect.m_Height;
              if (pUVar15 == (UIImage *)0x0) break;
            }
            if ((Frame *)pUVar15->m_Id < (Frame *)0x4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((__this_00 == (UIImage *)0x0) ||
               (UIImage::SetTexture(__this_00,ui,(uint)*(byte *)((int)&(pUVar8->m_Rect).m_XMin + 1),
                                    (uint)*(byte *)((int)&(pUVar15->m_Rect).m_XMin + 3),(void *)0x0)
               , pUVar14[1].monitor == (void *)0x0)) break;
            func_0x00e97d5c(puVar1,0x1f);
            iVar10 = (**(code **)auStack_b0._20_4_)(auStack_b0._16_4_,iVar5);
            pvVar13 = extraout_r2_04;
            if (iVar10 != 0) {
              *(undefined1 *)(iVar10 + 0x6c) = 0;
              pvVar13 = pUVar14[1].monitor;
            }
            if (iVar10 == 0 || pvVar13 == (void *)0x0) break;
            func_0x00e97d5c(puVar1,0x1f);
            pUVar12 = (UIComboBox_UIItemIcon *)
                      (**(code **)auStack_b0._20_4_)(auStack_b0._16_4_,iVar5);
            value.m_YMin = (float)extraout_var_02._0_4_;
            value.m_Width = (float)extraout_var_02._4_4_;
            value.m_Height = (float)extraout_var_02._8_4_;
            value.m_XMin = extraout_s0_00;
            if ((pUVar12 == (UIComboBox_UIItemIcon *)0x0) ||
               (UIComboBox.UIItemIcon::set_Rect(pUVar12,value,(void *)uVar2),
               pUVar14[1].monitor == (void *)0x0)) break;
            func_0x00e97d5c(puVar1,0x1f);
            pUVar12 = (UIComboBox_UIItemIcon *)
                      (**(code **)auStack_b0._20_4_)
                                (auStack_b0._16_4_,iVar5,auStack_b0._20_4_,
                                 *(code **)auStack_b0._20_4_,iVar9);
            clip_rect.m_YMin = (float)extraout_var_03._0_4_;
            clip_rect.m_Width = (float)extraout_var_03._4_4_;
            clip_rect.m_Height = (float)extraout_var_03._8_4_;
            clip_rect.m_XMin = extraout_s0_01;
            if (pUVar12 == (UIComboBox_UIItemIcon *)0x0) break;
            unaff_r6 = (UIImage *)pUVar14[1].m_ClipRect.m_Width;
            UIComboBox.UIItemIcon::SetClip(pUVar12,clip_rect,*(void **)&pUVar14[1].m_Visible);
          }
          iVar5 = iVar5 + 1;
        } while (pUVar14[1].monitor != (void *)0x0);
      }
    }
  }
  func_0x00e899f0();
  return;
}
