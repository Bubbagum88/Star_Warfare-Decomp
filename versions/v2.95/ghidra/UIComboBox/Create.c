// UIComboBox - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIComboBox__Create (UIComboBox_o* __this, UnitUI_o* ui, System_Byte_array* res, const MethodInfo* method);
// RVA 0x273978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Create(UIComboBox *__this,UnitUI *ui,void *res,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UIComboBox_UIItemIcon *pUVar4;
  UIImage *pUVar5;
  FrUIText *pFVar6;
  UIComboBox_UIItemIcon *pUVar7;
  int iVar8;
  undefined1 extraout_r1;
  UIImage *extraout_r1_00;
  UIImage *extraout_r1_01;
  UIImage *extraout_r1_02;
  UIImage *extraout_r1_03;
  UIImage *extraout_r1_04;
  UIImage *extraout_r1_05;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  UIImage *pUVar9;
  void *pvVar10;
  void *unaff_r11;
  undefined8 uVar11;
  UnityEngine_Rect UVar12;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [32];
  UnitUI UStack_48;
  Anim *pAStack_30;
  Frame *pFStack_2c;
  float fStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ee10 == '\0') {
    uVar3 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141ee10 = '\x01';
  }
  UStack_48.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_30 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_2c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_48.vModule = (void *)0x0;
  __this->m_resource = res;
  if (res != (void *)0x0) {
    pvVar10 = res;
    if (*(uint *)((int)res + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar10 = __this->m_resource;
      if (pvVar10 == (void *)0x0) goto LAB_00277e52;
    }
    if (*(uint *)((int)pvVar10 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (ui != (UnitUI *)0x0) {
      UVar12 = UnitUI::GetModulePositionRect
                         (&UStack_48,(int)ui,0,(uint)*(byte *)((int)res + 0x11),
                          (void *)(uint)*(byte *)((int)pvVar10 + 0x13));
      UStack_48.vModule = UStack_48.klass;
      UStack_48.sDibInfo = UStack_48.monitor;
      pAStack_30 = UStack_48.vAnim;
      pFStack_2c = UStack_48.vFrame;
      UnityEngine.Rect::get_width(UVar12,&UStack_48.vModule);
      UVar12._8_8_ = extraout_var._4_8_;
      UVar12._0_8_ = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
      __this->m_IconWidth = (int)UVar12._0_8_;
      UnityEngine.Rect::get_height(UVar12,&UStack_48.vModule);
      puVar2 = PTR_DAT_0127ef98;
      uVar11 = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
      __this->m_IconHeight = (int)uVar11;
      pUVar4 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar2);
      UIComboBox.UIItemIcon::_ctor(pUVar4,__this,method_00);
      __this->m_currentItem = pUVar4;
      puVar1 = PTR_DAT_0127d3a0;
      pUVar5 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(pUVar5,(void *)0x0);
      if (pUVar4 != (UIComboBox_UIItemIcon *)0x0) {
        pUVar4->m_background = pUVar5;
        pUVar4 = __this->m_currentItem;
        if (pUVar4 != (UIComboBox_UIItemIcon *)0x0) {
          unaff_r11 = __this->m_resource;
        }
        if (pUVar4 != (UIComboBox_UIItemIcon *)0x0 && unaff_r11 != (void *)0x0) {
          pUVar5 = pUVar4->m_background;
          pvVar10 = unaff_r11;
          if (*(uint *)((int)unaff_r11 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            pvVar10 = __this->m_resource;
            if (pvVar10 == (void *)0x0) goto LAB_00277e52;
          }
          if (*(uint *)((int)pvVar10 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pUVar5 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar5,ui,(uint)*(byte *)((int)unaff_r11 + 0x11),
                               (uint)*(byte *)((int)pvVar10 + 0x12),(void *)0x0);
            pUVar4 = __this->m_currentItem;
            if (pUVar4 != (UIComboBox_UIItemIcon *)0x0) {
              pUVar5 = pUVar4->m_background;
            }
            if (pUVar4 != (UIComboBox_UIItemIcon *)0x0 && pUVar5 != (UIImage *)0x0) {
              UVar12 = UIImage::GetObjectRect((UIImage *)(auStack_68 + 0x10),pUVar5);
              UIImage::set_Rect(pUVar5,UVar12,(void *)auStack_68._16_4_);
              pUVar4 = __this->m_currentItem;
              pUVar5 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
              UIImage::_ctor(pUVar5,(void *)0x0);
              if (pUVar4 != (UIComboBox_UIItemIcon *)0x0) {
                pUVar4->m_icon = pUVar5;
                pUVar4 = __this->m_currentItem;
                pUVar5 = extraout_r1_00;
                if (pUVar4 != (UIComboBox_UIItemIcon *)0x0) {
                  puStack_d4 = (undefined4 *)puVar1;
                  pUVar5 = pUVar4->m_background;
                }
                if (pUVar4 != (UIComboBox_UIItemIcon *)0x0 && pUVar5 != (UIImage *)0x0) {
                  pUVar9 = pUVar4->m_icon;
                  UVar12 = UIImage::get_Rect((UIImage *)auStack_68,pUVar5);
                  if (pUVar9 != (UIImage *)0x0) {
                    UIImage::set_Rect(pUVar9,UVar12,(void *)auStack_68._0_4_);
                    puVar1 = PTR_DAT_0127d224;
                    pUVar4 = __this->m_currentItem;
                    pFVar6 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
                    FrUIText::_ctor(pFVar6,(void *)0x0);
                    if (pUVar4 != (UIComboBox_UIItemIcon *)0x0) {
                      pUVar4->m_text = pFVar6;
                      pUVar4 = __this->m_currentItem;
                      pUVar5 = extraout_r1_01;
                      if (pUVar4 != (UIComboBox_UIItemIcon *)0x0) {
                        puStack_d8 = (undefined4 *)puVar1;
                        pUVar5 = pUVar4->m_background;
                      }
                      if (pUVar4 != (UIComboBox_UIItemIcon *)0x0 && pUVar5 != (UIImage *)0x0) {
                        pFVar6 = pUVar4->m_text;
                        UVar12 = UIImage::get_Rect((UIImage *)(auStack_88 + 0x10),pUVar5);
                        if (pFVar6 != (FrUIText *)0x0) {
                          FrUIText::set_Rect(pFVar6,UVar12,(void *)auStack_88._16_4_);
                          pUVar4 = __this->m_currentItem;
                          pUVar5 = extraout_r1_02;
                          if (pUVar4 != (UIComboBox_UIItemIcon *)0x0) {
                            pUVar5 = pUVar4->m_background;
                          }
                          if (pUVar4 != (UIComboBox_UIItemIcon *)0x0 && pUVar5 != (UIImage *)0x0) {
                            UVar12 = UIImage::get_Rect((UIImage *)auStack_88,pUVar5);
                            UIComboBox.UIItemIcon::set_Rect(pUVar4,UVar12,(void *)auStack_88._0_4_);
                            if (__this->m_currentItem != (UIComboBox_UIItemIcon *)0x0) {
                              UIComboBox.UIItemIcon::SetParentEx
                                        (__this->m_currentItem,__this,method_01);
                              if (__this->m_currentItem != (UIComboBox_UIItemIcon *)0x0) {
                                UIControl::set_Enable
                                          ((UIControl *)__this->m_currentItem,true,(void *)0x0);
                                pUVar4 = (UIComboBox_UIItemIcon *)
                                         func_0x00e919f4(*(undefined4 *)puVar2);
                                UIComboBox.UIItemIcon::_ctor(pUVar4,__this,method_02);
                                __this->m_disableItem = pUVar4;
                                pUVar5 = (UIImage *)func_0x00e919f4(*puStack_d4);
                                UIImage::_ctor(pUVar5,(void *)0x0);
                                if (pUVar4 != (UIComboBox_UIItemIcon *)0x0) {
                                  pUVar4->m_background = pUVar5;
                                  pUVar7 = __this->m_disableItem;
                                  if (pUVar7 != (UIComboBox_UIItemIcon *)0x0) {
                                    pUVar4 = __this->m_resource;
                                  }
                                  if (pUVar7 != (UIComboBox_UIItemIcon *)0x0 &&
                                      pUVar4 != (UIComboBox_UIItemIcon *)0x0) {
                                    pUVar5 = pUVar7->m_background;
                                    pUVar7 = pUVar4;
                                    if ((uint)pUVar4->m_Id < 2) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                      pUVar7 = __this->m_resource;
                                      if (pUVar7 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00277e52;
                                    }
                                    if ((uint)pUVar7->m_Id < 7) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    if (pUVar5 != (UIImage *)0x0) {
                                      UIImage::AddObject(pUVar5,ui,
                                                         (uint)*(byte *)((int)&(pUVar4->m_Rect).
                                                                               m_XMin + 1),
                                                         (uint)*(byte *)((int)&(pUVar7->m_Rect).
                                                                               m_YMin + 2),
                                                         (void *)0x0);
                                      if (__this->m_disableItem != (UIComboBox_UIItemIcon *)0x0) {
                                        pUVar4 = __this->m_currentItem;
                                        pUVar5 = (UIImage *)0x0;
                                        if (pUVar4 != (UIComboBox_UIItemIcon *)0x0) {
                                          pUVar5 = pUVar4->m_background;
                                        }
                                        if (pUVar4 != (UIComboBox_UIItemIcon *)0x0 &&
                                            pUVar5 != (UIImage *)0x0) {
                                          pUVar9 = __this->m_disableItem->m_background;
                                          UVar12 = UIImage::GetObjectRect
                                                             ((UIImage *)(auStack_a8 + 0x10),pUVar5)
                                          ;
                                          if (pUVar9 != (UIImage *)0x0) {
                                            UIImage::set_Rect(pUVar9,UVar12,
                                                              (void *)auStack_a8._16_4_);
                                            pUVar4 = __this->m_disableItem;
                                            pUVar5 = (UIImage *)func_0x00e919f4(*puStack_d4);
                                            UIImage::_ctor(pUVar5,(void *)0x0);
                                            if (pUVar4 != (UIComboBox_UIItemIcon *)0x0) {
                                              pUVar4->m_icon = pUVar5;
                                              pUVar4 = __this->m_disableItem;
                                              pUVar5 = extraout_r1_03;
                                              if (pUVar4 != (UIComboBox_UIItemIcon *)0x0) {
                                                pUVar5 = pUVar4->m_background;
                                              }
                                              if (pUVar4 != (UIComboBox_UIItemIcon *)0x0 &&
                                                  pUVar5 != (UIImage *)0x0) {
                                                pUVar9 = pUVar4->m_icon;
                                                UVar12 = UIImage::get_Rect((UIImage *)auStack_a8,
                                                                           pUVar5);
                                                if (pUVar9 != (UIImage *)0x0) {
                                                  UIImage::set_Rect(pUVar9,UVar12,
                                                                    (void *)auStack_a8._0_4_);
                                                  pUVar4 = __this->m_disableItem;
                                                  pFVar6 = (FrUIText *)func_0x00e919f4(*puStack_d8);
                                                  FrUIText::_ctor(pFVar6,(void *)0x0);
                                                  if (pUVar4 != (UIComboBox_UIItemIcon *)0x0) {
                                                    pUVar4->m_text = pFVar6;
                                                    pUVar4 = __this->m_disableItem;
                                                    pUVar5 = extraout_r1_04;
                                                    if (pUVar4 != (UIComboBox_UIItemIcon *)0x0) {
                                                      pUVar5 = pUVar4->m_background;
                                                    }
                                                    if (pUVar4 != (UIComboBox_UIItemIcon *)0x0 &&
                                                        pUVar5 != (UIImage *)0x0) {
                                                      pFVar6 = pUVar4->m_text;
                                                      UVar12 = UIImage::get_Rect((UIImage *)
                                                                                 (auStack_c8 + 0x10)
                                                                                 ,pUVar5);
                                                      if (pFVar6 != (FrUIText *)0x0) {
                                                        FrUIText::set_Rect(pFVar6,UVar12,
                                                                           (void *)auStack_c8._16_4_
                                                                          );
                                                        pUVar4 = __this->m_disableItem;
                                                        pUVar5 = extraout_r1_05;
                                                        if (pUVar4 != (UIComboBox_UIItemIcon *)0x0)
                                                        {
                                                          pUVar5 = pUVar4->m_background;
                                                        }
                                                        if (pUVar4 != (UIComboBox_UIItemIcon *)0x0
                                                            && pUVar5 != (UIImage *)0x0) {
                                                          value = UIImage::get_Rect((UIImage *)
                                                                                    auStack_c8,
                                                                                    pUVar5);
                                                          UIComboBox.UIItemIcon::set_Rect
                                                                    (pUVar4,value,
                                                                     (void *)auStack_c8._0_4_);
                                                          puVar1 = PTR_DAT_0127ccd8;
                                                          if (__this->m_disableItem !=
                                                              (UIComboBox_UIItemIcon *)0x0) {
                                                            pFVar6 = __this->m_disableItem->m_text;
                                                            iVar8 = *(int *)PTR_DAT_0127ccd8;
                                                            if (((*(byte *)(iVar8 + 0xad) & 1) != 0)
                                                               && (*(int *)(iVar8 + 0x60) == 0)) {
                                                              value.m_XMin = (float)func_0x00e97f1c(
                                                  );
                                                  value.m_YMin = (float)extraout_var_00._0_4_;
                                                  value.m_Width = (float)extraout_var_00._4_4_;
                                                  value.m_Height = (float)extraout_var_00._8_4_;
                                                  iVar8 = *(int *)puVar1;
                                                  }
                                                  if (pFVar6 != (FrUIText *)0x0) {
                                                    FrUIText::SetColor(pFVar6,(UnityEngine_Color)
                                                                              value,
                                                                       *(void **)(*(int *)(iVar8 + 
                                                  0x50) + 0xcc));
                                                  if (__this->m_disableItem !=
                                                      (UIComboBox_UIItemIcon *)0x0) {
                                                    UIComboBox.UIItemIcon::SetParentEx
                                                              (__this->m_disableItem,__this,
                                                               method_03);
                                                    if (__this->m_disableItem !=
                                                        (UIComboBox_UIItemIcon *)0x0) {
                                                      UIControl::set_Enable
                                                                ((UIControl *)__this->m_disableItem,
                                                                 false,(void *)0x0);
                                                      UIPanelX::SetUIHandler
                                                                ((UIPanelX *)__this,__this,
                                                                 (void *)0x0);
                                                      func_0x00e97d5c(&fStack_28,0xe,__this);
                                                      (*(code *)*puStack_24)(fStack_28);
                                                      __this->m_state = 3;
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
LAB_00277e52:
  iVar8 = func_0x00e899f0();
  *(undefined1 *)(iVar8 + 0x44) = extraout_r1;
  return;
}
