// UIComboBox - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIComboBox___ctor (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x2738f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::_ctor(UIComboBox *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  void *__this_01;
  
  if (cRam0141ee0c == '\0') {
    uVar1 = func_0x00e8e7f8(0x465);
    *(undefined4 *)PTR_DAT_0127f4c0 = uVar1;
    uVar1 = func_0x00e8e864(0x80000261);
    *(undefined4 *)PTR_DAT_0127f46c = uVar1;
    cRam0141ee0c = '\x01';
  }
  __this->m_Dir = 1;
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4c0);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127f46c);
  __this->m_itemList = __this_01;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0,0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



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



// void UIComboBox__SetState (UIComboBox_o* __this, uint8_t state, const MethodInfo* method);
// RVA 0x273e58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::SetState(UIComboBox *__this,byte state,void *method)

{
  __this->m_state = state;
  return;
}



// void UIComboBox__SetClipRect (UIComboBox_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x273e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::SetClipRect
               (UIComboBox *__this,float x,float y,float width,float height,void *method)

{
  UnityEngine_Rect __this_00;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  undefined4 in_stack_00000000;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_1c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_14 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_20 = 0.0;
  __this_00.m_YMin = y;
  __this_00.m_XMin = (float)in_stack_00000000;
  __this_00.m_Width = width;
  __this_00.m_Height = height;
  UnityEngine.Rect::_ctor(__this_00,in_s4,in_s5,in_s6,in_s7,&fStack_20);
  (__this->m_showRect).m_XMin = fStack_20;
  (__this->m_showRect).m_YMin = fStack_1c;
  (__this->m_showRect).m_Width = fStack_18;
  (__this->m_showRect).m_Height = fStack_14;
  return;
}



// void UIComboBox__Clear (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x273e98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Clear(UIComboBox *__this,void *method)

{
  undefined1 *puVar1;
  UIComboBox *__this_00;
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
  float index;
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
  UIImage *__this_01;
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
  undefined1 auStack_c0 [36];
  UIComboBox_UIItemIcon *pUStack_9c;
  UIComboBox *pUStack_98;
  UIImage *pUStack_94;
  void ***pppvStack_90;
  undefined4 uStack_8c;
  void *apvStack_60 [4];
  void *apvStack_50 [2];
  void *apvStack_48 [4];
  float fStack_38;
  undefined4 *puStack_34;
  void **ppvStack_18;
  void *pvStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_itemList != (void *)0x0) {
    func_0x00e97d5c(&iStack_10,0x17);
    (*(code *)*puStack_c)(iStack_10);
    return;
  }
  uVar20 = func_0x00e899f0();
  index = (float)((ulonglong)uVar20 >> 0x20);
  __this_00 = (UIComboBox *)uVar20;
  pvStack_14 = (void *)0x277ebb;
  pUVar12 = (UIComboBox_UIItemIcon *)0x141ee14;
  ppvStack_18 = apvStack_48 + 0x10;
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
    pUVar12 = __this_00->m_resource;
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
        pUVar12 = __this_00->m_resource;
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
          __this_00->m_selectIndex = (byte)((ulonglong)uVar20 >> 0x20);
          unaff_r6 = pUVar14;
          if (__this_00->m_itemList != (void *)0x0) {
            pUVar12 = __this_00->m_currentItem;
            func_0x00e97d5c(&fStack_38,0x1f);
            iVar5 = (*(code *)*puStack_34)(fStack_38,index);
            if (iVar5 != 0) {
              pvVar13 = extraout_r2;
              if (pUVar12 != (UIComboBox_UIItemIcon *)0x0) {
                fVar11 = *(float *)(iVar5 + 0x48);
                (pUVar12->m_textOffsetLeftTop).x = *(float *)(iVar5 + 0x44);
                (pUVar12->m_textOffsetLeftTop).y = fVar11;
                pvVar13 = __this_00->m_itemList;
              }
              if (pUVar12 != (UIComboBox_UIItemIcon *)0x0 && pvVar13 != (void *)0x0) {
                pUVar12 = __this_00->m_currentItem;
                func_0x00e97d5c(&fStack_38,0x1f);
                iVar5 = (*(code *)*puStack_34)(fStack_38,index);
                if (iVar5 != 0 && pUVar12 != (UIComboBox_UIItemIcon *)0x0) {
                  fVar11 = *(float *)(iVar5 + 0x50);
                  (pUVar12->m_textOffsetWH).x = *(float *)(iVar5 + 0x4c);
                  (pUVar12->m_textOffsetWH).y = fVar11;
                  pUVar6 = __this_00->m_currentItem;
                  pvVar13 = extraout_r2_00;
                  if (pUVar6 != (UIComboBox_UIItemIcon *)0x0) {
                    pvVar13 = __this_00->m_itemList;
                  }
                  if (pUVar6 != (UIComboBox_UIItemIcon *)0x0 && pvVar13 != (void *)0x0) {
                    pUVar12 = (UIComboBox_UIItemIcon *)pUVar6->m_text;
                    func_0x00e97d5c(&fStack_38,0x1f);
                    iVar5 = (*(code *)*puStack_34)(fStack_38,index);
                    pFVar7 = (FrUIText *)0x0;
                    if (iVar5 != 0) {
                      pFVar7 = *(FrUIText **)(iVar5 + 0x40);
                    }
                    if ((iVar5 != 0 && pFVar7 != (FrUIText *)0x0) &&
                       (iVar5 = FrUIText::get_AlignStyle(pFVar7,(void *)0x0),
                       pUVar12 != (UIComboBox_UIItemIcon *)0x0)) {
                      FrUIText::set_AlignStyle((FrUIText *)pUVar12,iVar5,(void *)0x0);
                      pUVar6 = __this_00->m_currentItem;
                      pvVar13 = extraout_r2_01;
                      if (pUVar6 != (UIComboBox_UIItemIcon *)0x0) {
                        pvVar13 = __this_00->m_itemList;
                      }
                      if (pUVar6 != (UIComboBox_UIItemIcon *)0x0 && pvVar13 != (void *)0x0) {
                        unaff_r11 = pUVar6->m_text;
                        func_0x00e97d5c(&fStack_38,0x1f);
                        iVar5 = (*(code *)*puStack_34)(fStack_38,index);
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
                            auVar17._0_4_ = __this_00->m_IconWidth;
                            auVar17._4_12_ = auVar19;
                            unaff_r6 = (UIImage *)0x0;
                            color._8_8_ = auVar19._4_8_;
                            color._0_8_ = FixedToFP(auVar17._0_8_,0,0,0,0x20);
                            pUVar12 = *(UIComboBox_UIItemIcon **)(*(int *)(iVar5 + 0x50) + 0xfc);
                            FrUIText::Set(unaff_r11,*(System_String **)PTR_DAT_0127d408,unaff_r10,
                                          color,fVar11,*(void **)(*(int *)(iVar5 + 0x50) + 0xf4));
                            if (__this_00->m_itemList != (void *)0x0) {
                              func_0x00e97d5c(&fStack_38,0x1f);
                              iVar5 = (*(code *)*puStack_34)(fStack_38,index);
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
                                  func_0x00e97d5c(&fStack_38,0x17);
                                  uVar20 = (*(code *)*puStack_34)(fStack_38);
                                  pUVar8 = (UIImage *)((ulonglong)uVar20 >> 0x20);
                                  if (0 < (int)uVar20) {
                                    if (pUVar12->m_Parent == (void *)0x0) goto LAB_002782aa;
                                    func_0x00e97d5c(&fStack_38,0x15);
                                    uVar2 = (*(code *)*puStack_34)(fStack_38,0);
                                    uVar20 = func_0x00239d48(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
                                    pUVar8 = (UIImage *)((ulonglong)uVar20 >> 0x20);
                                    pUVar12 = (UIComboBox_UIItemIcon *)uVar20;
                                    pUVar6 = __this_00->m_currentItem;
                                    if (pUVar6 != (UIComboBox_UIItemIcon *)0x0) {
                                      pUVar8 = pUVar6->m_icon;
                                    }
                                    if (pUVar6 == (UIComboBox_UIItemIcon *)0x0 ||
                                        pUVar8 == (UIImage *)0x0) goto LAB_002782aa;
                                    UIImage::get_Rect((UIImage *)apvStack_48,pUVar8);
                                    if (__this_00->m_currentItem == (UIComboBox_UIItemIcon *)0x0 ||
                                        pUVar12 == (UIComboBox_UIItemIcon *)0x0) goto LAB_002782aa;
                                    unaff_r11 = (FrUIText *)0x0;
                                    unaff_r6 = __this_00->m_currentItem->m_icon;
                                    unaff_r10 = (System_String *)
                                                Sprite::get_FrameIdx((Sprite *)pUVar12,(void *)0x0);
                                    iVar5 = Sprite::get_ModuleIdx((Sprite *)pUVar12,(void *)0x0);
                                    if ((unaff_r6 == (UIImage *)0x0) ||
                                       (UIImage::SetTexture(unaff_r6,(UnitUI *)pUVar14,
                                                            (int)unaff_r10,iVar5,(void *)0x0),
                                       __this_00->m_itemList == (void *)0x0)) goto LAB_002782aa;
                                    func_0x00e97d5c(&fStack_38,0x1f);
                                    uVar20 = (*(code *)*puStack_34)(fStack_38,index);
                                    pvVar13 = (void *)((ulonglong)uVar20 >> 0x20);
                                    iVar5 = (int)uVar20;
                                    if (iVar5 != 0) {
                                      pvVar13 = *(void **)(iVar5 + 0x54);
                                    }
                                    if (iVar5 == 0 || pvVar13 == (void *)0x0) goto LAB_002782aa;
                                    size = UIImage::GetSize((UIImage *)apvStack_50,pvVar13);
                                    pUVar6 = __this_00->m_currentItem;
                                    pUVar14 = (UIImage *)0x0;
                                    if (pUVar6 != (UIComboBox_UIItemIcon *)0x0) {
                                      pUVar14 = pUVar6->m_icon;
                                    }
                                    if ((pUVar6 == (UIComboBox_UIItemIcon *)0x0 ||
                                         pUVar14 == (UIImage *)0x0) ||
                                       (UIImage::SetSize(pUVar14,size,apvStack_50[0]),
                                       __this_00->m_itemList == (void *)0x0)) goto LAB_002782aa;
                                    pUVar12 = __this_00->m_currentItem;
                                    func_0x00e97d5c(&fStack_38,0x1f);
                                    iVar5 = (*(code *)*puStack_34)(fStack_38,index);
                                    if (iVar5 == 0) goto LAB_002782aa;
                                    pvVar13 = extraout_r2_03;
                                    if (pUVar12 != (UIComboBox_UIItemIcon *)0x0) {
                                      fVar11 = *(float *)(iVar5 + 0x5c);
                                      (pUVar12->m_iconOffsetLeftTop).x = *(float *)(iVar5 + 0x58);
                                      (pUVar12->m_iconOffsetLeftTop).y = fVar11;
                                      pvVar13 = __this_00->m_itemList;
                                    }
                                    if (pUVar12 == (UIComboBox_UIItemIcon *)0x0 ||
                                        pvVar13 == (void *)0x0) goto LAB_002782aa;
                                    pUVar12 = __this_00->m_currentItem;
                                    func_0x00e97d5c(&fStack_38,0x1f);
                                    iVar5 = (*(code *)*puStack_34)(fStack_38,index);
                                    UVar18.m_YMin = (float)extraout_var_01._0_4_;
                                    UVar18.m_Width = (float)extraout_var_01._4_4_;
                                    UVar18.m_Height = (float)extraout_var_01._8_4_;
                                    UVar18.m_XMin = extraout_s0;
                                    if (iVar5 == 0 || pUVar12 == (UIComboBox_UIItemIcon *)0x0)
                                    goto LAB_002782aa;
                                    fVar11 = *(float *)(iVar5 + 100);
                                    (pUVar12->m_iconOffsetWH).x = *(float *)(iVar5 + 0x60);
                                    (pUVar12->m_iconOffsetWH).y = fVar11;
                                    pUVar6 = __this_00->m_currentItem;
                                    pUVar14 = (UIImage *)0x0;
                                    if (pUVar6 != (UIComboBox_UIItemIcon *)0x0) {
                                      pUVar14 = pUVar6->m_icon;
                                    }
                                    if (pUVar6 == (UIComboBox_UIItemIcon *)0x0 ||
                                        pUVar14 == (UIImage *)0x0) goto LAB_002782aa;
                                    UIImage::set_Rect(pUVar14,UVar18,apvStack_48[0]);
                                    pUVar8 = extraout_r1;
                                  }
                                  pUVar12 = __this_00->m_currentItem;
                                  if (pUVar12 != (UIComboBox_UIItemIcon *)0x0) {
                                    pUVar8 = pUVar12->m_background;
                                  }
                                  if (pUVar12 != (UIComboBox_UIItemIcon *)0x0 &&
                                      pUVar8 != (UIImage *)0x0) {
                                    UVar18 = UIImage::get_Rect((UIImage *)apvStack_60,pUVar8);
                                    UIComboBox.UIItemIcon::set_Rect(pUVar12,UVar18,apvStack_60[0]);
                                    ClearActiveItem(__this_00,method_00);
                                    SetActiveItem(__this_00,(int)index,method_01);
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
  uStack_8c = 0x2782af;
  auStack_c0._24_4_ = index;
  auStack_c0._28_4_ = unaff_r10;
  auStack_c0._32_4_ = unaff_r11;
  pUStack_9c = pUVar12;
  pUStack_98 = __this_00;
  pUStack_94 = unaff_r6;
  pppvStack_90 = &ppvStack_18;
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
        puVar1 = auStack_c0 + 0x10;
        iVar5 = 0;
        ui = *(UnitUI **)((int)pvVar13 + uVar4 * 4 + 0x10);
        do {
          func_0x00e97d5c(puVar1,0x14);
          iVar9 = (**(code **)auStack_c0._20_4_)(auStack_c0._16_4_);
          if (iVar9 <= iVar5) {
            return;
          }
          if (pUVar14[1].monitor == (void *)0x0) break;
          func_0x00e97d5c(puVar1,0x1f);
          iVar9 = (**(code **)auStack_c0._20_4_)(auStack_c0._16_4_,iVar5);
          if (iVar9 == 0) break;
          if (*(char *)(iVar9 + 0x6c) != '\0') {
            if (pUVar14[1].monitor == (void *)0x0) break;
            func_0x00e97d5c(puVar1,0x1f);
            pvVar13 = (void *)(**(code **)auStack_c0._20_4_)(auStack_c0._16_4_,iVar5);
            if ((pvVar13 == (void *)0x0) ||
               (UIControl::get_Rect((UIControl *)auStack_c0,pvVar13), iVar9 = auStack_c0._12_4_,
               uVar2 = auStack_c0._0_4_, pUVar14[1].monitor == (void *)0x0)) break;
            func_0x00e97d5c(puVar1,0x1f);
            iVar10 = (**(code **)auStack_c0._20_4_)(auStack_c0._16_4_,iVar5);
            pUVar8 = pUVar14;
            if (iVar10 != 0) {
              pUVar8 = (UIImage *)pUVar14[1].m_ClipRect.m_Height;
              unaff_r6 = pUVar14;
            }
            pUVar14 = unaff_r6;
            if (iVar10 == 0 || pUVar8 == (UIImage *)0x0) break;
            __this_01 = *(UIImage **)(iVar10 + 0x3c);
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
            if ((__this_01 == (UIImage *)0x0) ||
               (UIImage::SetTexture(__this_01,ui,(uint)*(byte *)((int)&(pUVar8->m_Rect).m_XMin + 1),
                                    (uint)*(byte *)((int)&(pUVar15->m_Rect).m_XMin + 3),(void *)0x0)
               , pUVar14[1].monitor == (void *)0x0)) break;
            func_0x00e97d5c(puVar1,0x1f);
            iVar10 = (**(code **)auStack_c0._20_4_)(auStack_c0._16_4_,iVar5);
            pvVar13 = extraout_r2_04;
            if (iVar10 != 0) {
              *(undefined1 *)(iVar10 + 0x6c) = 0;
              pvVar13 = pUVar14[1].monitor;
            }
            if (iVar10 == 0 || pvVar13 == (void *)0x0) break;
            func_0x00e97d5c(puVar1,0x1f);
            pUVar12 = (UIComboBox_UIItemIcon *)
                      (**(code **)auStack_c0._20_4_)(auStack_c0._16_4_,iVar5);
            value.m_YMin = (float)extraout_var_02._0_4_;
            value.m_Width = (float)extraout_var_02._4_4_;
            value.m_Height = (float)extraout_var_02._8_4_;
            value.m_XMin = extraout_s0_00;
            if ((pUVar12 == (UIComboBox_UIItemIcon *)0x0) ||
               (UIComboBox.UIItemIcon::set_Rect(pUVar12,value,(void *)uVar2),
               pUVar14[1].monitor == (void *)0x0)) break;
            func_0x00e97d5c(puVar1,0x1f);
            pUVar12 = (UIComboBox_UIItemIcon *)
                      (**(code **)auStack_c0._20_4_)
                                (auStack_c0._16_4_,iVar5,auStack_c0._20_4_,
                                 *(code **)auStack_c0._20_4_,iVar9);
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



// void UIComboBox__ClearActiveItem (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x2742b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::ClearActiveItem(UIComboBox *__this,void *method)

{
  Res2DManager *pRVar1;
  uint uVar2;
  UnitUI *ui;
  int iVar3;
  int iVar4;
  UIComboBox_UIItemIcon *pUVar5;
  void *extraout_r2;
  void *pvVar6;
  void *pvVar7;
  int iVar8;
  UIComboBox *unaff_r6;
  UIComboBox *pUVar9;
  UIComboBox *pUVar10;
  UIImage *__this_00;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect clip_rect;
  void *apvStack_38 [3];
  int iStack_2c;
  float fStack_28;
  undefined4 *puStack_24;
  
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 != (Res2DManager *)0x0) {
    unaff_r6 = __this->m_resource;
  }
  if (pRVar1 != (Res2DManager *)0x0 && unaff_r6 != (UIComboBox *)0x0) {
    pvVar7 = pRVar1->vUI;
    if (unaff_r6->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pvVar7 != (void *)0x0) {
      uVar2 = (uint)*(byte *)&(unaff_r6->m_Rect).m_XMin;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = (uint)*(byte *)&(unaff_r6->m_Rect).m_XMin;
      }
      if (__this->m_itemList != (void *)0x0) {
        iVar8 = 0;
        ui = *(UnitUI **)((int)pvVar7 + uVar2 * 4 + 0x10);
        do {
          func_0x00e97d5c(&fStack_28,0x14);
          iVar3 = (*(code *)*puStack_24)(fStack_28);
          if (iVar3 <= iVar8) {
            return;
          }
          if (__this->m_itemList == (void *)0x0) break;
          func_0x00e97d5c(&fStack_28,0x1f);
          iVar3 = (*(code *)*puStack_24)(fStack_28,iVar8);
          if (iVar3 == 0) break;
          if (*(char *)(iVar3 + 0x6c) != '\0') {
            if (__this->m_itemList == (void *)0x0) break;
            func_0x00e97d5c(&fStack_28,0x1f);
            pvVar7 = (void *)(*(code *)*puStack_24)(fStack_28,iVar8);
            if ((pvVar7 == (void *)0x0) ||
               (UIControl::get_Rect((UIControl *)apvStack_38,pvVar7), iVar3 = iStack_2c,
               pvVar7 = apvStack_38[0], __this->m_itemList == (void *)0x0)) break;
            func_0x00e97d5c(&fStack_28,0x1f);
            iVar4 = (*(code *)*puStack_24)(fStack_28,iVar8);
            pUVar9 = __this;
            if (iVar4 != 0) {
              pUVar9 = __this->m_resource;
              unaff_r6 = __this;
            }
            __this = unaff_r6;
            if (iVar4 == 0 || pUVar9 == (UIComboBox *)0x0) break;
            __this_00 = *(UIImage **)(iVar4 + 0x3c);
            pUVar10 = pUVar9;
            if ((uint)pUVar9->m_Id < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              pUVar10 = __this->m_resource;
              if (pUVar10 == (UIComboBox *)0x0) break;
            }
            if ((uint)pUVar10->m_Id < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((__this_00 == (UIImage *)0x0) ||
               (UIImage::SetTexture(__this_00,ui,(uint)*(byte *)((int)&(pUVar9->m_Rect).m_XMin + 1),
                                    (uint)*(byte *)((int)&(pUVar10->m_Rect).m_XMin + 3),(void *)0x0)
               , __this->m_itemList == (void *)0x0)) break;
            func_0x00e97d5c(&fStack_28,0x1f);
            iVar4 = (*(code *)*puStack_24)(fStack_28,iVar8);
            pvVar6 = extraout_r2;
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0x6c) = 0;
              pvVar6 = __this->m_itemList;
            }
            if (iVar4 == 0 || pvVar6 == (void *)0x0) break;
            func_0x00e97d5c(&fStack_28,0x1f);
            pUVar5 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_24)(fStack_28,iVar8);
            value.m_YMin = (float)extraout_var._0_4_;
            value.m_Width = (float)extraout_var._4_4_;
            value.m_Height = (float)extraout_var._8_4_;
            value.m_XMin = extraout_s0;
            if ((pUVar5 == (UIComboBox_UIItemIcon *)0x0) ||
               (UIComboBox.UIItemIcon::set_Rect(pUVar5,value,pvVar7),
               __this->m_itemList == (void *)0x0)) break;
            func_0x00e97d5c(&fStack_28,0x1f);
            pUVar5 = (UIComboBox_UIItemIcon *)
                     (*(code *)*puStack_24)(fStack_28,iVar8,puStack_24,(code *)*puStack_24,iVar3);
            clip_rect.m_YMin = (float)extraout_var_00._0_4_;
            clip_rect.m_Width = (float)extraout_var_00._4_4_;
            clip_rect.m_Height = (float)extraout_var_00._8_4_;
            clip_rect.m_XMin = extraout_s0_00;
            if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) break;
            unaff_r6 = (UIComboBox *)(__this->m_showRect).m_Height;
            UIComboBox.UIItemIcon::SetClip(pUVar5,clip_rect,(void *)(__this->m_showRect).m_XMin);
          }
          iVar8 = iVar8 + 1;
        } while (__this->m_itemList != (void *)0x0);
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UIComboBox__SetActiveItem (UIComboBox_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x274494

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::SetActiveItem(UIComboBox *__this,int index,void *method)

{
  Res2DManager *pRVar1;
  uint uVar2;
  int iVar3;
  UIComboBox_UIItemIcon *pUVar4;
  void *extraout_r2;
  void *unaff_r5;
  void *pvVar5;
  UnitUI *ui;
  UIImage *__this_00;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect clip_rect;
  void *apvStack_38 [3];
  int iStack_2c;
  float fStack_28;
  undefined4 *puStack_24;
  
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 != (Res2DManager *)0x0) {
    unaff_r5 = __this->m_resource;
  }
  if (pRVar1 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
    pvVar5 = pRVar1->vUI;
    if (*(int *)((int)unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pvVar5 != (void *)0x0) {
      uVar2 = (uint)*(byte *)((int)unaff_r5 + 0x10);
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = (uint)*(byte *)((int)unaff_r5 + 0x10);
      }
      if (__this->m_itemList != (void *)0x0) {
        ui = *(UnitUI **)((int)pvVar5 + uVar2 * 4 + 0x10);
        func_0x00e97d5c(&fStack_28,0x1f);
        pvVar5 = (void *)(*(code *)*puStack_24)(fStack_28,index);
        if ((pvVar5 != (void *)0x0) &&
           (UIControl::get_Rect((UIControl *)apvStack_38,pvVar5), __this->m_itemList != (void *)0x0)
           ) {
          func_0x00e97d5c(&fStack_28,0x1f);
          iVar3 = (*(code *)*puStack_24)(fStack_28,index);
          if (iVar3 != 0) {
            unaff_r5 = __this->m_resource;
          }
          if (iVar3 != 0 && unaff_r5 != (void *)0x0) {
            __this_00 = *(UIImage **)(iVar3 + 0x3c);
            pvVar5 = unaff_r5;
            if (*(uint *)((int)unaff_r5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar5 = __this->m_resource;
              if (pvVar5 == (void *)0x0) goto LAB_002785fa;
            }
            if (*(uint *)((int)pvVar5 + 0xc) < 5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((__this_00 != (UIImage *)0x0) &&
               (UIImage::SetTexture(__this_00,ui,(uint)*(byte *)((int)unaff_r5 + 0x11),
                                    (uint)*(byte *)((int)pvVar5 + 0x14),(void *)0x0),
               __this->m_itemList != (void *)0x0)) {
              func_0x00e97d5c(&fStack_28,0x1f);
              iVar3 = (*(code *)*puStack_24)(fStack_28,index);
              pvVar5 = extraout_r2;
              if (iVar3 != 0) {
                *(undefined1 *)(iVar3 + 0x6c) = 1;
                pvVar5 = __this->m_itemList;
              }
              if (iVar3 != 0 && pvVar5 != (void *)0x0) {
                func_0x00e97d5c(&fStack_28,0x1f);
                pUVar4 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_24)(fStack_28,index);
                value.m_YMin = (float)extraout_var._0_4_;
                value.m_Width = (float)extraout_var._4_4_;
                value.m_Height = (float)extraout_var._8_4_;
                value.m_XMin = extraout_s0;
                if ((pUVar4 != (UIComboBox_UIItemIcon *)0x0) &&
                   (UIComboBox.UIItemIcon::set_Rect(pUVar4,value,apvStack_38[0]),
                   __this->m_itemList != (void *)0x0)) {
                  func_0x00e97d5c(&fStack_28,0x1f);
                  pUVar4 = (UIComboBox_UIItemIcon *)
                           (*(code *)*puStack_24)
                                     (fStack_28,index,puStack_24,(code *)*puStack_24,iStack_2c);
                  clip_rect.m_YMin = (float)extraout_var_00._0_4_;
                  clip_rect.m_Width = (float)extraout_var_00._4_4_;
                  clip_rect.m_Height = (float)extraout_var_00._8_4_;
                  clip_rect.m_XMin = extraout_s0_00;
                  if (pUVar4 != (UIComboBox_UIItemIcon *)0x0) {
                    UIComboBox.UIItemIcon::SetClip
                              (pUVar4,clip_rect,(void *)(__this->m_showRect).m_XMin);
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
LAB_002785fa:
  func_0x00e899f0();
  return;
}



// uint8_t UIComboBox__GetSelectIndex (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x274600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UIComboBox::GetSelectIndex(UIComboBox *__this,void *method)

{
  return __this->m_selectIndex;
}



// void UIComboBox__SetComboBox (UIComboBox_o* __this, int32_t dir, const MethodInfo* method);
// RVA 0x274608

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::SetComboBox(UIComboBox *__this,int dir,void *method)

{
  __this->m_Dir = dir;
  return;
}



// void UIComboBox__Add (UIComboBox_o* __this, UIComboBox_UIItemIcon_o* control, const MethodInfo* method);
// RVA 0x27460c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Add(UIComboBox *__this,UIComboBox_UIItemIcon *control,void *method)

{
  UIControl *__this_00;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (control != (UIComboBox_UIItemIcon *)0x0) {
    UIComboBox.UIItemIcon::SetParentEx(control,__this,method);
    if (__this->m_itemList != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*puStack_14)(uStack_18,control);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}



// void UIComboBox__Show (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x274640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Show(UIComboBox *__this,void *method)

{
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  __this->m_Enable = true;
  return;
}



// void UIComboBox__Hide (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x274648

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Hide(UIComboBox *__this,void *method)

{
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UIComboBox__Draw (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x274650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Draw(UIComboBox *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  UIControl *pUVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UIComboBox_UIItemIcon *pUVar8;
  undefined4 *extraout_r0_01;
  undefined4 extraout_r0_02;
  UIControl *extraout_r0_03;
  void *extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 *extraout_r0_06;
  void *extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 *extraout_r0_09;
  UIControl *extraout_r0_10;
  void *extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 *extraout_r0_13;
  UIControl *extraout_r0_14;
  void *extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  UIComboBox_UIItemIcon *pUVar9;
  undefined4 *extraout_r0_18;
  undefined4 extraout_r0_19;
  UIControl *extraout_r0_20;
  void *extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 *extraout_r0_23;
  void *extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 *extraout_r0_26;
  undefined4 extraout_r0_27;
  UIControl *extraout_r0_28;
  void *extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 *extraout_r0_31;
  void *extraout_r0_32;
  int iVar10;
  UIComboBox_UIItemIcon *pUVar11;
  undefined4 extraout_r0_33;
  UIComboBox_UIItemIcon *extraout_r0_34;
  UIControl *extraout_r0_35;
  undefined4 extraout_r0_36;
  UIControl *pUVar12;
  UIComboBox *__this_00;
  int iVar13;
  void *pvVar14;
  float fVar15;
  UnityEngine_GUILayoutEntry *extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  void *method_00;
  void *method_01;
  UIComboBox_UIItemIcon *extraout_r3;
  undefined4 extraout_r3_00;
  void **ppvVar16;
  void *pvVar17;
  undefined4 uVar18;
  undefined4 unaff_r6;
  UIControl *pUVar19;
  code *pcVar20;
  undefined4 unaff_r8;
  undefined4 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar37;
  undefined1 uVar39;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_05 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_07 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_09 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_11 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_14 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_16 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_18 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect UVar34;
  undefined1 uVar41;
  undefined1 extraout_var_20 [12];
  undefined1 auVar35 [16];
  UnityEngine_Rect __this_08;
  undefined1 uVar38;
  undefined1 uVar40;
  undefined1 uVar42;
  undefined1 extraout_var_21 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect clip_rect;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float left_06;
  float left_07;
  float left_08;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float top_07;
  float top_08;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float width_07;
  float width_08;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  float height_07;
  float height_08;
  void *pvVar43;
  void *pvVar44;
  void *pvVar45;
  void *pvVar46;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined4 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined4 uStack_a44;
  undefined4 *puStack_a40;
  undefined4 uStack_a3c;
  undefined4 uStack_a38;
  int iStack_a34;
  undefined4 uStack_a30;
  int iStack_a2c;
  undefined1 ****ppppuStack_a28;
  undefined4 uStack_a24;
  void *pvStack_a20;
  undefined4 uStack_a1c;
  undefined4 uStack_a18;
  undefined4 uStack_a14;
  undefined4 uStack_a10;
  undefined4 *puStack_a0c;
  undefined4 *puStack_a08;
  undefined4 *puStack_a04;
  undefined4 uStack_a00;
  undefined4 uStack_9fc;
  undefined4 uStack_9f8;
  undefined4 uStack_9f4;
  undefined4 uStack_9f0;
  undefined4 uStack_9ec;
  undefined4 uStack_9e8;
  undefined4 uStack_9e4;
  undefined4 uStack_9e0;
  undefined4 uStack_9dc;
  undefined4 uStack_9d8;
  undefined4 uStack_9d4;
  undefined4 *puStack_9d0;
  undefined4 uStack_9cc;
  undefined4 *puStack_9c8;
  undefined1 auStack_9c4 [4];
  int iStack_9c0;
  undefined *puStack_9ac;
  undefined *puStack_9a8;
  undefined1 ****ppppuStack_9a4;
  undefined *puStack_9a0;
  undefined1 *puStack_99c;
  void *pvStack_990;
  void *pvStack_98c;
  void *pvStack_988;
  void *pvStack_984;
  undefined1 ***pppuStack_938;
  undefined4 uStack_934;
  void *pvStack_930;
  undefined4 uStack_92c;
  undefined4 uStack_928;
  undefined4 uStack_924;
  undefined4 uStack_920;
  UIControl *pUStack_880;
  uint uStack_87c;
  undefined4 *puStack_878;
  UIComboBox_UIItemIcon *pUStack_874;
  UIComboBox_UIItemIcon *pUStack_870;
  void *pvStack_86c;
  void *pvStack_868;
  void *pvStack_864;
  void *pvStack_860;
  undefined1 auStack_85c [20];
  void *pvStack_848;
  void *pvStack_844;
  void *pvStack_840;
  undefined1 auStack_83c [20];
  void *pvStack_828;
  void *pvStack_824;
  void *pvStack_820;
  void *pvStack_81c;
  void *pvStack_818;
  void *pvStack_814;
  void *pvStack_810;
  undefined1 auStack_80c [20];
  void *pvStack_7f8;
  void *pvStack_7f4;
  void *pvStack_7f0;
  undefined1 auStack_7ec [20];
  void *pvStack_7d8;
  void *pvStack_7d4;
  void *pvStack_7d0;
  undefined1 auStack_7cc [48];
  undefined1 auStack_79c [20];
  void *pvStack_788;
  void *pvStack_784;
  void *pvStack_780;
  undefined1 auStack_77c [48];
  undefined1 auStack_74c [20];
  void *pvStack_738;
  void *pvStack_734;
  void *pvStack_730;
  undefined1 auStack_72c [20];
  void *pvStack_718;
  void *pvStack_714;
  void *pvStack_710;
  undefined1 auStack_70c [48];
  undefined1 auStack_6dc [20];
  void *pvStack_6c8;
  void *pvStack_6c4;
  void *pvStack_6c0;
  undefined1 auStack_6bc [48];
  undefined1 auStack_68c [20];
  void *pvStack_678;
  void *pvStack_674;
  void *pvStack_670;
  undefined1 auStack_66c [20];
  void *pvStack_658;
  void *pvStack_654;
  void *pvStack_650;
  void *pvStack_64c;
  void *pvStack_648;
  void *pvStack_644;
  void *pvStack_640;
  undefined1 auStack_63c [20];
  void *pvStack_628;
  void *pvStack_624;
  void *pvStack_620;
  undefined1 auStack_61c [20];
  void *pvStack_608;
  void *pvStack_604;
  void *pvStack_600;
  void *pvStack_5fc;
  void *pvStack_5f8;
  void *pvStack_5f4;
  void *pvStack_5f0;
  undefined1 auStack_5ec [20];
  void *pvStack_5d8;
  void *pvStack_5d4;
  void *pvStack_5d0;
  undefined1 auStack_5cc [20];
  void *pvStack_5b8;
  void *pvStack_5b4;
  void *pvStack_5b0;
  undefined1 auStack_5ac [20];
  void *pvStack_598;
  void *pvStack_594;
  void *pvStack_590;
  void *pvStack_58c;
  void *pvStack_588;
  void *pvStack_584;
  void *pvStack_580;
  undefined1 auStack_57c [20];
  void *pvStack_568;
  void *pvStack_564;
  void *pvStack_560;
  void *pvStack_55c;
  void *pvStack_558;
  void *pvStack_554;
  void *pvStack_550;
  undefined1 auStack_54c [20];
  void *pvStack_538;
  void *pvStack_534;
  void *pvStack_530;
  UIControl UStack_52c;
  void *pvStack_4f8;
  void *pvStack_4f4;
  void *pvStack_4f0;
  void *pvStack_4ec;
  void *pvStack_4e8;
  void *pvStack_4e4;
  void *pvStack_4e0;
  void *pvStack_4dc;
  void *pvStack_4d8;
  void *pvStack_4d4;
  void *pvStack_4d0;
  longlong lStack_4cc;
  void *pvStack_4c4;
  void *pvStack_4c0;
  void *pvStack_4bc;
  void *pvStack_4b8;
  void *pvStack_4b4;
  void *pvStack_4b0;
  void *pvStack_4ac;
  void *pvStack_4a8;
  void *pvStack_4a4;
  void *pvStack_4a0;
  void *pvStack_49c;
  void *pvStack_498;
  void *pvStack_494;
  void *pvStack_490;
  void *pvStack_48c;
  void *pvStack_488;
  void *pvStack_484;
  void *pvStack_480;
  longlong lStack_47c;
  void *pvStack_474;
  void *pvStack_470;
  void *pvStack_46c;
  void *pvStack_468;
  void *pvStack_464;
  void *pvStack_460;
  void *pvStack_45c;
  void *pvStack_458;
  void *pvStack_454;
  void *pvStack_450;
  void *pvStack_44c;
  void *pvStack_448;
  void *pvStack_444;
  void *pvStack_440;
  longlong lStack_43c;
  void *pvStack_434;
  void *pvStack_430;
  void *pvStack_42c;
  void *pvStack_428;
  void *pvStack_424;
  void *pvStack_420;
  void *pvStack_41c;
  void *pvStack_418;
  void *pvStack_414;
  void *pvStack_410;
  void *pvStack_40c;
  void *pvStack_408;
  void *pvStack_404;
  void *pvStack_400;
  void *pvStack_3fc;
  void *pvStack_3f8;
  void *pvStack_3f4;
  void *pvStack_3f0;
  void *pvStack_3ec;
  void *pvStack_3e8;
  void *pvStack_3e4;
  void *pvStack_3e0;
  longlong lStack_3dc;
  void *pvStack_3d4;
  void *pvStack_3d0;
  void *pvStack_3cc;
  void *pvStack_3c8;
  void *pvStack_3c4;
  void *pvStack_3c0;
  void *pvStack_3bc;
  void *pvStack_3b8;
  void *pvStack_3b4;
  void *pvStack_3b0;
  void *pvStack_3ac;
  void *pvStack_3a8;
  void *pvStack_3a4;
  void *pvStack_3a0;
  longlong lStack_39c;
  void *pvStack_394;
  void *pvStack_390;
  void *pvStack_38c;
  void *pvStack_388;
  void *pvStack_384;
  void *pvStack_380;
  void *pvStack_37c;
  void *pvStack_378;
  void *pvStack_374;
  void *pvStack_370;
  void *pvStack_36c;
  void *pvStack_368;
  void *pvStack_364;
  void *pvStack_360;
  void *pvStack_35c;
  void *pvStack_358;
  void *pvStack_354;
  void *pvStack_350;
  longlong lStack_34c;
  void *pvStack_344;
  void *pvStack_340;
  void *pvStack_33c;
  void *pvStack_338;
  void *pvStack_334;
  void *pvStack_330;
  void *pvStack_32c;
  void *pvStack_328;
  void *pvStack_324;
  void *pvStack_320;
  void *pvStack_31c;
  void *pvStack_318;
  void *pvStack_314;
  void *pvStack_310;
  longlong lStack_30c;
  void *pvStack_304;
  void *pvStack_300;
  void *pvStack_2fc;
  void *pvStack_2f8;
  void *pvStack_2f4;
  void *pvStack_2f0;
  void *pvStack_2ec;
  void *pvStack_2e8;
  void *pvStack_2e4;
  void *pvStack_2e0;
  void *pvStack_2dc;
  void *pvStack_2d8;
  void *pvStack_2d4;
  void *pvStack_2d0;
  void *pvStack_2cc;
  void *pvStack_2c8;
  void *pvStack_2c4;
  void *pvStack_2c0;
  void *pvStack_2bc;
  void *pvStack_2b8;
  void *pvStack_2b4;
  void *pvStack_2b0;
  void *pvStack_2ac;
  void *pvStack_2a8;
  void *pvStack_2a4;
  void *pvStack_2a0;
  void *pvStack_29c;
  void *pvStack_298;
  void *pvStack_294;
  void *pvStack_290;
  void *pvStack_28c;
  void *pvStack_288;
  void *pvStack_284;
  void *pvStack_280;
  void *pvStack_27c;
  void *pvStack_278;
  void *pvStack_274;
  void *pvStack_270;
  void *pvStack_26c;
  void *pvStack_268;
  void *pvStack_264;
  void *pvStack_260;
  float fStack_25c;
  void *pvStack_258;
  void *pvStack_254;
  void *pvStack_250;
  undefined4 uStack_24c;
  undefined4 *puStack_248;
  undefined1 auStack_244 [4];
  undefined4 uStack_240;
  undefined *puStack_22c;
  undefined *puStack_228;
  undefined1 ***pppuStack_224;
  undefined *puStack_220;
  undefined1 *puStack_21c;
  undefined1 **ppuStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  UIPanelX *pUStack_178;
  undefined1 auStack_174 [4];
  undefined4 uStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  undefined1 **ppuStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  UnityEngine_GUILayoutEntry *pUStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  UIComboBox *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar1 = cRam0141ee18;
  puStack_6c = auStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125bb2c;
  puStack_70 = &UNK_002787f1;
  pUStack_98 = __this;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x466);
    *(undefined4 *)PTR_DAT_0127f38c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000262);
    *(undefined4 *)PTR_DAT_0127f414 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000263);
    *(undefined4 *)PTR_DAT_0127f33c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000264);
    *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
    cRam0141ee18 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  bVar2 = UIControl::get_Visible((UIControl *)pUStack_98,(void *)0x0);
  if (!bVar2) {
LAB_002788a4:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  if (pUStack_98->m_itemList == (void *)0x0) {
LAB_002788c8:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->m_itemList);
    puStack_d0 = (undefined4 *)PTR_DAT_0127f2ec;
    puStack_d4 = (undefined4 *)PTR_DAT_0127f33c;
    while( true ) {
      uStack_90 = 5;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,(void *)*puStack_d0);
      if (!bVar2) break;
      uStack_90 = 6;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b8,(void *)*puStack_d4);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
        pUVar5 = extraout_r2;
      }
      uStack_90 = 2;
      pUStack_cc = pUVar5;
      bVar2 = UIControl::get_Visible((UIControl *)pUVar5,(void *)0x0);
      if (bVar2) {
        uStack_90 = 3;
        func_0x00e97d5c(&uStack_a8,5,pUStack_cc);
        uStack_90 = 4;
        (*(code *)*puStack_a4)(uStack_a8);
      }
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      if (pUStack_98->m_currentItem != (UIComboBox_UIItemIcon *)0x0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a0,5);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_9c)(uStack_a0);
        uStack_90 = 0xffffffff;
        UIPanelX::Draw((UIPanelX *)pUStack_98,(void *)0x0);
        goto LAB_002788a4;
      }
      goto LAB_002788c8;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_90 = 0xffffffff;
  pUStack_178 = (UIPanelX *)__Unwind_SjLj_Resume();
  cVar1 = cRam0141ee1c;
  uStack_e4 = 0x2788ef;
  puStack_14c = (undefined1 *)&puStack_1b0;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  puStack_158 = &UNK_0125bb44;
  puStack_150 = &UNK_00278a71;
  ppuStack_154 = &puStack_e8;
  puStack_e8 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_174);
  if (cVar1 == '\0') {
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x466);
    *(undefined4 *)PTR_DAT_0127f38c = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000262);
    *(undefined4 *)PTR_DAT_0127f414 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000263);
    *(undefined4 *)PTR_DAT_0127f33c = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000264);
    *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
    cRam0141ee1c = '\x01';
  }
  uStack_194 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_198 = 0;
  uStack_170 = 0xffffffff;
  UIPanelX::Destory(pUStack_178,(void *)0x0);
  if (pUStack_178[1].monitor == (void *)0x0) {
LAB_00278b1a:
    if (pUStack_178[1].m_Id != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d5c(&uStack_180,7);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_17c)(uStack_180);
    }
    if (pUStack_178[1].m_Rect.m_XMin != 0.0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d5c(&uStack_180,7);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_17c)(uStack_180);
    }
    __Unwind_SjLj_Unregister(auStack_174);
    return;
  }
  uStack_170 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_198,pUStack_178[1].monitor);
  puStack_1ac = (undefined4 *)PTR_DAT_0127f2ec;
  puStack_1b0 = (undefined4 *)PTR_DAT_0127f33c;
  while( true ) {
    uStack_170 = 3;
    bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_198,(void *)*puStack_1ac);
    if (!bVar2) break;
    uStack_170 = 4;
    pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_198,(void *)*puStack_1b0);
    if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_170 = 1;
      func_0x00e97d5c(&uStack_188,7);
      uStack_170 = 2;
      (*(code *)*puStack_184)(uStack_188);
    }
  }
  uStack_1a8 = uStack_198;
  uStack_1a4 = uStack_194;
  uStack_1a0 = uStack_190;
  uStack_19c = uStack_18c;
  uStack_170 = 0xffffffff;
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
  if (iVar6 == 0) {
    uStack_170 = 0xffffffff;
    func_0x00e899f0();
    uStack_170 = 0xffffffff;
    func_0x00237844(0);
  }
  else {
    uStack_170 = 0xffffffff;
    func_0x00e97d9c(&uStack_180,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_170 = 0xffffffff;
    (*(code *)*puStack_17c)(uStack_180);
    if (pUStack_178[1].monitor != (void *)0x0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d5c(&uStack_180,0x17);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_17c)(uStack_180);
      goto LAB_00278b1a;
    }
  }
  uStack_170 = 0xffffffff;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  pUVar7 = (UIControl *)__Unwind_SjLj_Resume();
  cVar1 = cRam0141ee20;
  uStack_1b4 = 0x278ba1;
  puStack_21c = (undefined1 *)&pvStack_930;
  puStack_22c = PTR____gxx_personality_sj0_0127c070;
  puStack_228 = &UNK_0125bb58;
  puStack_220 = &UNK_00278edb;
  pppuStack_224 = &ppuStack_1b8;
  ppuStack_1b8 = &puStack_e8;
  UVar34.m_XMin = (float)__Unwind_SjLj_Register(auStack_244,&UNK_00278edb,extraout_r2_00 + 0x12);
  UVar34.m_YMin = (float)extraout_var._0_4_;
  UVar34.m_Width = (float)extraout_var._4_4_;
  UVar34.m_Height = (float)extraout_var._8_4_;
  if (cVar1 == '\0') {
    uStack_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x466);
    *(undefined4 *)PTR_DAT_0127f38c = uVar4;
    uStack_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_240 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000262);
    *(undefined4 *)PTR_DAT_0127f414 = uVar4;
    uStack_240 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000263);
    *(undefined4 *)PTR_DAT_0127f33c = uVar4;
    uStack_240 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000264);
    UVar34.m_YMin = (float)extraout_var_00._0_4_;
    UVar34.m_Width = (float)extraout_var_00._4_4_;
    UVar34.m_Height = (float)extraout_var_00._8_4_;
    UVar34.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
    cRam0141ee20 = '\x01';
  }
  pvVar43 = (void *)0x0;
  pvVar44 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar45 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvVar46 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_25c = 0.0;
  pvStack_26c = (void *)0x0;
  pvStack_27c = (void *)0x0;
  pvStack_28c = (void *)0x0;
  pvStack_29c = (void *)0x0;
  pvStack_2ac = (void *)0x0;
  pvStack_2cc = (void *)0x0;
  pvStack_2dc = (void *)0x0;
  pvStack_2ec = (void *)0x0;
  pvStack_2fc = (void *)0x0;
  lStack_30c = ZEXT48(pvVar44) << 0x20;
  pvStack_300 = pvVar46;
  pvStack_304 = pvVar45;
  pvStack_31c = (void *)0x0;
  pvStack_32c = (void *)0x0;
  pvStack_33c = (void *)0x0;
  lStack_34c = ZEXT48(pvVar44) << 0x20;
  pvStack_340 = pvVar46;
  pvStack_344 = pvVar45;
  pvStack_35c = (void *)0x0;
  pvStack_36c = (void *)0x0;
  pvStack_37c = (void *)0x0;
  pvStack_38c = (void *)0x0;
  lStack_39c = ZEXT48(pvVar44) << 0x20;
  pvStack_390 = pvVar46;
  pvStack_394 = pvVar45;
  pvStack_3ac = (void *)0x0;
  pvStack_3bc = (void *)0x0;
  pvStack_3cc = (void *)0x0;
  lStack_3dc = ZEXT48(pvVar44) << 0x20;
  pvStack_3d0 = pvVar46;
  pvStack_3d4 = pvVar45;
  pvStack_3fc = (void *)0x0;
  pvStack_40c = (void *)0x0;
  pvStack_41c = (void *)0x0;
  pvStack_42c = (void *)0x0;
  lStack_43c = ZEXT48(pvVar44) << 0x20;
  pvStack_430 = pvVar46;
  pvStack_434 = pvVar45;
  pvStack_44c = (void *)0x0;
  pvStack_45c = (void *)0x0;
  pvStack_46c = (void *)0x0;
  lStack_47c = ZEXT48(pvVar44) << 0x20;
  pvStack_470 = pvVar46;
  pvStack_474 = pvVar45;
  pvStack_48c = (void *)0x0;
  pvStack_49c = (void *)0x0;
  pvStack_4ac = (void *)0x0;
  pvStack_4bc = (void *)0x0;
  lStack_4cc = ZEXT48(pvVar44) << 0x20;
  pvStack_4c0 = pvVar46;
  pvStack_4c4 = pvVar45;
  pvStack_4dc = (void *)0x0;
  pvStack_4ec = (void *)0x0;
  UStack_52c.m_ClipRect.m_Height = 0.0;
  pvStack_2bc = (void *)0x0;
  pvStack_3ec = (void *)0x0;
  UStack_52c._32_8_ = ZEXT48(pvVar44) << 0x20;
  UStack_52c.m_ClipRect.m_Width = (float)pvVar46;
  UStack_52c.m_ClipRect.m_YMin = (float)pvVar45;
  uVar4 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
  uVar47 = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  pvStack_4f8 = pvVar44;
  pvStack_4f4 = pvVar45;
  pvStack_4f0 = pvVar46;
  pvStack_4e8 = pvVar44;
  pvStack_4e4 = pvVar45;
  pvStack_4e0 = pvVar46;
  pvStack_4d8 = pvVar44;
  pvStack_4d4 = pvVar45;
  pvStack_4d0 = pvVar46;
  pvStack_4b8 = pvVar44;
  pvStack_4b4 = pvVar45;
  pvStack_4b0 = pvVar46;
  pvStack_4a8 = pvVar44;
  pvStack_4a4 = pvVar45;
  pvStack_4a0 = pvVar46;
  pvStack_498 = pvVar44;
  pvStack_494 = pvVar45;
  pvStack_490 = pvVar46;
  pvStack_488 = pvVar44;
  pvStack_484 = pvVar45;
  pvStack_480 = pvVar46;
  pvStack_468 = pvVar44;
  pvStack_464 = pvVar45;
  pvStack_460 = pvVar46;
  pvStack_458 = pvVar44;
  pvStack_454 = pvVar45;
  pvStack_450 = pvVar46;
  pvStack_448 = pvVar44;
  pvStack_444 = pvVar45;
  pvStack_440 = pvVar46;
  pvStack_428 = pvVar44;
  pvStack_424 = pvVar45;
  pvStack_420 = pvVar46;
  pvStack_418 = pvVar44;
  pvStack_414 = pvVar45;
  pvStack_410 = pvVar46;
  pvStack_408 = pvVar44;
  pvStack_404 = pvVar45;
  pvStack_400 = pvVar46;
  pvStack_3f8 = pvVar44;
  pvStack_3f4 = pvVar45;
  pvStack_3f0 = pvVar46;
  pvStack_3e8 = pvVar44;
  pvStack_3e4 = pvVar45;
  pvStack_3e0 = pvVar46;
  pvStack_3c8 = pvVar44;
  pvStack_3c4 = pvVar45;
  pvStack_3c0 = pvVar46;
  pvStack_3b8 = pvVar44;
  pvStack_3b4 = pvVar45;
  pvStack_3b0 = pvVar46;
  pvStack_3a8 = pvVar44;
  pvStack_3a4 = pvVar45;
  pvStack_3a0 = pvVar46;
  pvStack_388 = pvVar44;
  pvStack_384 = pvVar45;
  pvStack_380 = pvVar46;
  pvStack_378 = pvVar44;
  pvStack_374 = pvVar45;
  pvStack_370 = pvVar46;
  pvStack_368 = pvVar44;
  pvStack_364 = pvVar45;
  pvStack_360 = pvVar46;
  pvStack_358 = pvVar44;
  pvStack_354 = pvVar45;
  pvStack_350 = pvVar46;
  pvStack_338 = pvVar44;
  pvStack_334 = pvVar45;
  pvStack_330 = pvVar46;
  pvStack_328 = pvVar44;
  pvStack_324 = pvVar45;
  pvStack_320 = pvVar46;
  pvStack_318 = pvVar44;
  pvStack_314 = pvVar45;
  pvStack_310 = pvVar46;
  pvStack_2f8 = pvVar44;
  pvStack_2f4 = pvVar45;
  pvStack_2f0 = pvVar46;
  pvStack_2e8 = pvVar44;
  pvStack_2e4 = pvVar45;
  pvStack_2e0 = pvVar46;
  pvStack_2d8 = pvVar44;
  pvStack_2d4 = pvVar45;
  pvStack_2d0 = pvVar46;
  pvStack_2c8 = pvVar44;
  pvStack_2c4 = pvVar45;
  pvStack_2c0 = pvVar46;
  pvStack_2b8 = pvVar44;
  pvStack_2b4 = pvVar45;
  pvStack_2b0 = pvVar46;
  pvStack_2a8 = pvVar44;
  pvStack_2a4 = pvVar45;
  pvStack_2a0 = pvVar46;
  pvStack_298 = pvVar44;
  pvStack_294 = pvVar45;
  pvStack_290 = pvVar46;
  pvStack_288 = pvVar44;
  pvStack_284 = pvVar45;
  pvStack_280 = pvVar46;
  pvStack_278 = pvVar44;
  pvStack_274 = pvVar45;
  pvStack_270 = pvVar46;
  pvStack_268 = pvVar44;
  pvStack_264 = pvVar45;
  pvStack_260 = pvVar46;
  pvStack_258 = pvVar44;
  pvStack_254 = pvVar45;
  pvStack_250 = pvVar46;
  pUVar19 = pUVar7;
  switch(*(undefined1 *)&pUVar7[1].m_Rect.m_XMin) {
  case 0:
    pUStack_880 = pUVar7;
    if ((void *)pUVar7[1].m_Id != (void *)0x0) {
      uStack_240 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&fStack_25c,(void *)pUVar7[1].m_Id);
      pUStack_874 = (UIComboBox_UIItemIcon *)PTR_DAT_0127f2ec;
      puStack_878 = (undefined4 *)PTR_DAT_0127f33c;
      while( true ) {
        uStack_240 = 5;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_25c,pUStack_874->klass);
        if (!bVar2) break;
        uStack_240 = 6;
        pUVar11 = (UIComboBox_UIItemIcon *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&fStack_25c,(void *)*puStack_878);
        if (pUVar11 == (UIComboBox_UIItemIcon *)0x0) {
          uStack_240 = 1;
          UVar34.m_XMin = (float)func_0x00e899f0();
          UVar34.m_YMin = (float)extraout_var_01._0_4_;
          UVar34.m_Width = (float)extraout_var_01._4_4_;
          UVar34.m_Height = (float)extraout_var_01._8_4_;
          pUVar11 = extraout_r3;
        }
        uStack_240 = 2;
        pUStack_870 = pUVar11;
        UIControl::set_Visible((UIControl *)pUVar11,true,(void *)0x0);
        uStack_240 = 3;
        UIControl::set_Enable((UIControl *)pUStack_870,true,(void *)0x0);
        pvStack_930 = pUStack_880[2].klass;
        uStack_240 = 4;
        UIComboBox.UIItemIcon::SetClip(pUStack_870,UVar34,(void *)pUStack_880[1].m_ClipRect.m_YMin);
      }
      UStack_52c.m_Rect.m_XMin = fStack_25c;
      UStack_52c.m_Rect.m_YMin = (float)pvStack_258;
      UStack_52c.m_Rect.m_Width = (float)pvStack_254;
      UStack_52c.m_Rect.m_Height = (float)pvStack_250;
      uStack_240 = 0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
      if (iVar6 != 0) {
        uStack_240 = 0xffffffff;
        func_0x00e97d9c(&uStack_24c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_240 = 0xffffffff;
        (*(code *)*puStack_248)(uStack_24c);
        goto LAB_0027a572;
      }
      uStack_240 = 0xffffffff;
      func_0x00e899f0();
      uStack_240 = 0xffffffff;
      func_0x00237844(0);
      uStack_240 = 0xffffffff;
      uVar49 = __Unwind_SjLj_Resume();
      cVar1 = cRam0141ee24;
      uStack_a00 = (undefined4)((ulonglong)uVar49 >> 0x20);
      iVar6 = (int)uVar49;
      uStack_934 = 0x27a5bd;
      puStack_99c = (undefined1 *)&pvStack_a20;
      puStack_9ac = PTR____gxx_personality_sj0_0127c070;
      puStack_9a8 = &UNK_0125bb70;
      puStack_9a0 = &UNK_0027a7f5;
      uStack_9fc = extraout_r2_01;
      uStack_9f8 = extraout_r3_00;
      ppppuStack_9a4 = &pppuStack_938;
      pvStack_990 = pvVar43;
      pvStack_98c = pvVar44;
      pvStack_988 = pvVar45;
      pvStack_984 = pvVar46;
      pppuStack_938 = &ppuStack_1b8;
      __Unwind_SjLj_Register(auStack_9c4);
      if (cVar1 == '\0') {
        iStack_9c0 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x466);
        *(undefined4 *)PTR_DAT_0127f38c = uVar4;
        iStack_9c0 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar4;
        iStack_9c0 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000262);
        *(undefined4 *)PTR_DAT_0127f414 = uVar4;
        iStack_9c0 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000263);
        *(undefined4 *)PTR_DAT_0127f33c = uVar4;
        iStack_9c0 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000264);
        *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
        cRam0141ee24 = '\x01';
      }
      uVar18 = uStack_920;
      uVar21 = uStack_924;
      uVar47 = uStack_928;
      uVar4 = uStack_92c;
      uStack_9e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_9dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_9d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_9e4 = 0;
      if (*(char *)(iVar6 + 0x44) == '\x03') {
        if (*(int *)(iVar6 + 0x48) != 0) {
          iStack_9c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_9cc,8);
          iStack_9c0 = 0xffffffff;
          pvStack_a20 = pvStack_930;
          uStack_a1c = uStack_92c;
          uStack_a18 = uStack_928;
          uStack_a14 = uStack_924;
          uStack_a10 = uStack_920;
          puStack_a0c = puStack_9c8;
          (*(code *)*puStack_9c8)(uStack_9cc,uStack_a00,uStack_9fc,uStack_9f8);
LAB_0027a880:
          __Unwind_SjLj_Unregister(auStack_9c4);
          return;
        }
LAB_0027a8b4:
        iStack_9c0 = 0xffffffff;
        func_0x00e899f0();
      }
      else {
        if (*(char *)(iVar6 + 0x44) != '\0') goto LAB_0027a880;
        if (*(int *)(iVar6 + 0x48) == 0) goto LAB_0027a8b4;
        iStack_9c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_9cc,8);
        iStack_9c0 = 0xffffffff;
        pvStack_a20 = pvStack_930;
        uStack_a1c = uVar4;
        uStack_a18 = uVar47;
        uStack_a14 = uVar21;
        uStack_a10 = uVar18;
        puStack_a0c = puStack_9c8;
        iVar10 = (*(code *)*puStack_9c8)(uStack_9cc,uStack_a00,uStack_9fc,uStack_9f8);
        if (iVar10 != 0) goto LAB_0027a880;
        if (*(void **)(iVar6 + 0x40) == (void *)0x0) goto LAB_0027a8b4;
        iStack_9c0 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_9e4,*(void **)(iVar6 + 0x40))
        ;
        puStack_a08 = (undefined4 *)PTR_DAT_0127f2ec;
        puStack_a04 = (undefined4 *)PTR_DAT_0127f33c;
        do {
          iStack_9c0 = 4;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_9e4,(void *)*puStack_a08);
          if (!bVar2) {
            uVar18 = 0;
            goto LAB_0027a828;
          }
          iStack_9c0 = 5;
          pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_9e4,(void *)*puStack_a04);
          if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
            iStack_9c0 = 1;
            func_0x00e899f0();
          }
          iStack_9c0 = 2;
          func_0x00e97d5c(&uStack_9d4,8);
          iStack_9c0 = 3;
          pvStack_a20 = pvStack_930;
          uStack_a1c = uStack_92c;
          uStack_a18 = uStack_928;
          uStack_a14 = uStack_924;
          uStack_a10 = uStack_920;
          puStack_a0c = puStack_9d0;
          iVar6 = (*(code *)*puStack_9d0)(uStack_9d4,uStack_a00,uStack_9fc,uStack_9f8);
        } while (iVar6 == 0);
        uVar18 = 1;
LAB_0027a828:
        uVar21 = 0;
        iVar6 = -1;
        uStack_9f4 = uStack_9e4;
        uStack_9f0 = uStack_9e0;
        uStack_9ec = uStack_9dc;
        uStack_9e8 = uStack_9d8;
        iStack_9c0 = 0xffffffff;
        iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
        if (iVar10 != 0) {
          iStack_9c0 = 0xffffffff;
          func_0x00e97d9c(&uStack_9cc,0,*(undefined4 *)PTR_DAT_0127c314);
          iStack_9c0 = 0xffffffff;
          (*(code *)*puStack_9c8)(uStack_9cc);
          goto LAB_0027a880;
        }
      }
      iStack_9c0 = iVar6;
      func_0x00e899f0();
      iStack_9c0 = 0xffffffff;
      __Unwind_SjLj_Resume();
      iStack_9c0 = 0xffffffff;
      uVar49 = func_0x00237844(uVar21);
      pUVar11 = (UIComboBox_UIItemIcon *)((ulonglong)uVar49 >> 0x20);
      __this_00 = (UIComboBox *)uVar49;
      iStack_a2c = (int)&pppuStack_938 * 8;
      iVar10 = iVar6 * 0x80;
      uStack_a24 = 0x27a8db;
      uStack_a38 = uVar47;
      uStack_a3c = uVar21;
      iStack_a34 = iVar6;
      uStack_a30 = uVar18;
      ppppuStack_a28 = &pppuStack_938;
      if (cRam0141ee28 == '\0') {
        uVar4 = func_0x00e8e7f8(0x150);
        *(undefined4 *)PTR_DAT_0127d394 = uVar4;
        cRam0141ee28 = '\x01';
      }
      if (pUVar11 == __this_00->m_currentItem) {
        if (__this_00->m_state == 0) {
          __this_00->m_state = 2;
          if (__this_00->m_Parent == (void *)0x0) goto LAB_0027aa8a;
          func_0x00e97d9c(&uStack_a44,1,*(undefined4 *)PTR_DAT_0127d394);
          pcVar20 = (code *)*puStack_a40;
          uVar4 = 0;
        }
        else {
          if (__this_00->m_state != 3 || iVar10 != 2) {
            return;
          }
          __this_00->m_state = 1;
          if (__this_00->m_Parent == (void *)0x0) goto LAB_0027aa8a;
          func_0x00e97d9c(&uStack_a44,1,*(undefined4 *)PTR_DAT_0127d394);
          pcVar20 = (code *)*puStack_a40;
          uVar4 = 1;
        }
        (*pcVar20)(uStack_a44,__this_00,uVar4,0,0,puStack_a40);
        return;
      }
      if (__this_00->m_itemList != (void *)0x0) {
        iVar6 = 0;
        do {
          func_0x00e97d5c(&uStack_a44,0x14);
          iVar13 = (*(code *)*puStack_a40)(uStack_a44);
          if (iVar13 <= iVar6) {
            return;
          }
          if (__this_00->m_itemList == (void *)0x0) break;
          func_0x00e97d5c(&uStack_a44,0x1f);
          pUVar9 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_a40)(uStack_a44,iVar6);
          if (pUVar9 == pUVar11) {
            if (iVar10 == 4) {
              if (__this_00->m_itemList != (void *)0x0) {
                func_0x00e97d5c(&uStack_a44,0x1f);
                uVar49 = (*(code *)*puStack_a40)(uStack_a44,iVar6);
                if ((int)uVar49 != 0) {
                  if (*(char *)((int)uVar49 + 0x6c) == '\0') {
                    ClearActiveItem(__this_00,(void *)((ulonglong)uVar49 >> 0x20));
                    SetActiveItem(__this_00,iVar6,method_01);
                    return;
                  }
                  return;
                }
              }
            }
            else {
              if (iVar10 != 2) {
                return;
              }
              SetSelection(__this_00,iVar6,method_00);
              if (__this_00->m_Parent != (void *)0x0) {
                func_0x00e97d9c(&uStack_a44,1,*(undefined4 *)PTR_DAT_0127d394);
                uVar49 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                (*(code *)*puStack_a40)(uStack_a44,__this_00,3,(int)uVar49,0,puStack_a40);
                __this_00->m_state = 2;
                return;
              }
            }
            break;
          }
          iVar6 = iVar6 + 1;
        } while (__this_00->m_itemList != (void *)0x0);
      }
LAB_0027aa8a:
      uVar49 = func_0x00e899f0();
      UIPanelX::_ctor((UIPanelX *)uVar49,(void *)0x0);
      ((UIPanelX *)uVar49)[1].klass = (void *)((ulonglong)uVar49 >> 0x20);
      return;
    }
    break;
  case 1:
    pvVar14 = (void *)pUVar7[1].m_Rect.m_YMin;
    if (pvVar14 != (void *)0x0) {
      uStack_240 = 0xffffffff;
      UVar34 = UIControl::get_Rect((UIControl *)auStack_70c,pvVar14);
      pvStack_3ec = (void *)auStack_70c._0_4_;
      pvStack_3e8 = (void *)auStack_70c._4_4_;
      pvStack_3e4 = (void *)auStack_70c._8_4_;
      pvStack_3e0 = (void *)auStack_70c._12_4_;
      uStack_240 = 0xffffffff;
      UnityEngine.Rect::get_y(UVar34,&pvStack_3ec);
      auVar24._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
      auVar24._4_12_ = extraout_var_02;
      uVar49 = FixedToFP(auVar24._0_8_,0,0,0,0x20);
      uVar49 = FloatVectorMult(uVar49,0x3f0000003f000000,2,0x20);
      if (pUVar7[1].m_Id != 0) {
        uVar49 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar49,2);
        uStack_87c = 1;
        pUVar11 = (UIComboBox_UIItemIcon *)0x0;
        do {
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_24c,0x14);
          uStack_240 = 0xffffffff;
          iVar6 = (*(code *)*puStack_248)(uStack_24c);
          if (iVar6 <= (int)pUVar11) goto code_r0x0027a4be;
          pUVar19 = pUVar7;
          if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_24c,0x1f);
          uStack_240 = 0xffffffff;
          pUVar12 = (UIControl *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
          if (pUVar12 == (UIControl *)0x0) goto code_r0x0027a4b2;
          uStack_240 = 0xffffffff;
          UIControl::set_Visible(pUVar12,true,(void *)0x0);
          pUVar9 = (UIComboBox_UIItemIcon *)((int)&pUVar11->klass + 1);
          iVar6 = (int)pUVar7[1].m_ClipRect.m_XMin * (int)pUVar9;
          uVar50 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
          if (pUVar7[1].m_Parent == (void *)0x0) {
            if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&uStack_24c,0x1f);
            uStack_240 = 0xffffffff;
            pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
            if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
            uVar48 = FloatVectorAdd(uVar49,uVar50,2);
            uStack_240 = 0xffffffff;
            UVar34 = UIControl::get_Rect((UIControl *)(auStack_72c + 0x10),pvVar14);
            pvStack_3fc = (void *)auStack_72c._16_4_;
            pvStack_3f8 = pvStack_718;
            pvStack_3f4 = pvStack_714;
            pvStack_3f0 = pvStack_710;
            uStack_240 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar34,&pvStack_3fc);
            auVar27._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
            auVar27._4_12_ = extraout_var_07;
            uVar50 = FixedToFP(auVar27._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(uVar50,0x3f0000003f000000,2,0x20);
            uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar50,2);
            if ((float)uVar50 < (float)uVar48) {
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pUStack_874 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              pUStack_870 = pUVar9;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_72c,pvVar14);
              pvStack_40c = (void *)auStack_72c._0_4_;
              pvStack_408 = (void *)auStack_72c._4_4_;
              pvStack_404 = (void *)auStack_72c._8_4_;
              pvStack_400 = (void *)auStack_72c._12_4_;
              uStack_240 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar34,&pvStack_40c);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              puStack_878 = extraout_r0_09;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_74c + 0x10),pvVar14);
              pvStack_41c = (void *)auStack_74c._16_4_;
              pvStack_418 = pvStack_738;
              pvStack_414 = pvStack_734;
              pvStack_410 = pvStack_730;
              uStack_240 = 0xffffffff;
              UnityEngine.Rect::get_y(UVar34,&pvStack_41c);
              pUVar19 = extraout_r0_10;
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
              pUVar19 = extraout_r0_10;
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_74c,pvVar14);
              pvStack_42c = (void *)auStack_74c._0_4_;
              pvStack_428 = (void *)auStack_74c._4_4_;
              pvStack_424 = (void *)auStack_74c._8_4_;
              pvStack_420 = (void *)auStack_74c._12_4_;
              uStack_240 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar34,&pvStack_42c);
              pUVar19 = extraout_r0_10;
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
              pUVar19 = extraout_r0_10;
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_77c + 0x20),pvVar14);
              FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),CONCAT44(uVar4,0x42200000),2);
              lStack_43c = auStack_77c._32_8_;
              pvStack_434 = (void *)auStack_77c._40_4_;
              pvStack_430 = (void *)auStack_77c._44_4_;
              uStack_240 = 0xffffffff;
              __this_03.m_XMin = UnityEngine.Rect::get_height(UVar34,&lStack_43c);
              __this_03.m_YMin = (float)extraout_var_08._0_4_;
              __this_03.m_Width = (float)extraout_var_08._4_4_;
              __this_03.m_Height = (float)extraout_var_08._8_4_;
              uStack_240 = 0xffffffff;
              uStack_92c = 0;
              pvStack_930 = extraout_r0_11;
              auStack_77c._16_4_ = pvVar43;
              auStack_77c._20_4_ = pvVar44;
              auStack_77c._24_4_ = pvVar45;
              auStack_77c._28_4_ = pvVar46;
              UnityEngine.Rect::_ctor
                        (__this_03,left_01,top_01,width_01,height_01,auStack_77c + 0x10);
              pUVar19 = (UIControl *)(auStack_77c + 0x20);
              if (pUStack_874 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              pvStack_930 = (void *)auStack_77c._28_4_;
              UIComboBox.UIItemIcon::set_Rect(pUStack_874,__this_03,(void *)auStack_77c._16_4_);
              uStack_87c = 0;
              pUVar9 = pUStack_870;
            }
            pUVar19 = pUVar7;
            if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&uStack_24c,0x1f);
            uStack_240 = 0xffffffff;
            pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
            if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            UVar34 = UIControl::get_Rect((UIControl *)auStack_77c,pvVar14);
            pvStack_44c = (void *)auStack_77c._0_4_;
            pvStack_448 = (void *)auStack_77c._4_4_;
            pvStack_444 = (void *)auStack_77c._8_4_;
            pvStack_440 = (void *)auStack_77c._12_4_;
            uStack_240 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar34,&pvStack_44c);
            auVar28._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
            auVar28._4_12_ = extraout_var_09;
            uVar50 = FixedToFP(auVar28._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(uVar50,0x3f0000003f000000,2,0x20);
            uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),uVar50,2);
            if ((float)uVar48 <= (float)uVar50) {
              if (pUVar7[1].m_Id != 0) {
                uStack_240 = 0xffffffff;
                func_0x00e97d5c(&uStack_24c,0x1f);
                uStack_240 = 0xffffffff;
                pUVar8 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
                if (pUVar7[1].m_Id != 0) {
                  uStack_240 = 0xffffffff;
                  pUStack_874 = pUVar8;
                  func_0x00e97d5c(&uStack_24c,0x1f);
                  uStack_240 = 0xffffffff;
                  pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
                  if (pvVar14 != (void *)0x0) {
                    uStack_240 = 0xffffffff;
                    pUStack_870 = pUVar9;
                    UVar34 = UIControl::get_Rect((UIControl *)(auStack_79c + 0x10),pvVar14);
                    pvStack_45c = (void *)auStack_79c._16_4_;
                    pvStack_458 = pvStack_788;
                    pvStack_454 = pvStack_784;
                    pvStack_450 = pvStack_780;
                    uStack_240 = 0xffffffff;
                    UnityEngine.Rect::get_x(UVar34,&pvStack_45c);
                    if (pUVar7[1].m_Id != 0) {
                      fVar15 = pUVar7[1].m_ClipRect.m_XMin;
                      uStack_240 = 0xffffffff;
                      func_0x00e97d5c(&uStack_24c,0x1f);
                      uStack_240 = 0xffffffff;
                      pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
                      if (pvVar14 != (void *)0x0) {
                        uStack_240 = 0xffffffff;
                        puStack_878 = extraout_r0_13;
                        UVar34 = UIControl::get_Rect((UIControl *)auStack_79c,pvVar14);
                        pvStack_46c = (void *)auStack_79c._0_4_;
                        pvStack_468 = (void *)auStack_79c._4_4_;
                        pvStack_464 = (void *)auStack_79c._8_4_;
                        pvStack_460 = (void *)auStack_79c._12_4_;
                        uStack_240 = 0xffffffff;
                        UnityEngine.Rect::get_width(UVar34,&pvStack_46c);
                        pUVar19 = extraout_r0_14;
                        if (pUVar7[1].m_Id != 0) {
                          uStack_240 = 0xffffffff;
                          func_0x00e97d5c(&uStack_24c,0x1f);
                          uStack_240 = 0xffffffff;
                          pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
                          pUVar19 = extraout_r0_14;
                          if (pvVar14 != (void *)0x0) {
                            uStack_240 = 0xffffffff;
                            UVar34 = UIControl::get_Rect((UIControl *)(auStack_7cc + 0x20),pvVar14);
                            uVar50 = FixedToFP(CONCAT44(fVar15,fVar15),0,0,0,0x20);
                            uVar50 = FloatVectorMult(uVar50,0xbf000000bf000000,2,0x20);
                            lStack_47c = auStack_7cc._32_8_;
                            pvStack_474 = (void *)auStack_7cc._40_4_;
                            pvStack_470 = (void *)auStack_7cc._44_4_;
                            FloatVectorAdd(uVar48,uVar50,2);
                            uStack_240 = 0xffffffff;
                            __this_04.m_XMin = UnityEngine.Rect::get_height(UVar34,&lStack_47c);
                            __this_04.m_YMin = (float)extraout_var_10._0_4_;
                            __this_04.m_Width = (float)extraout_var_10._4_4_;
                            __this_04.m_Height = (float)extraout_var_10._8_4_;
                            uStack_240 = 0xffffffff;
                            uStack_92c = 0;
                            pvStack_930 = extraout_r0_15;
                            auStack_7cc._16_4_ = pvVar43;
                            auStack_7cc._20_4_ = pvVar44;
                            auStack_7cc._24_4_ = pvVar45;
                            auStack_7cc._28_4_ = pvVar46;
                            UnityEngine.Rect::_ctor
                                      (__this_04,left_02,top_02,width_02,height_02,
                                       auStack_7cc + 0x10);
                            pUVar19 = extraout_r0_14;
                            if (pUStack_874 != (UIComboBox_UIItemIcon *)0x0) {
                              uStack_240 = 0xffffffff;
                              pvStack_930 = (void *)auStack_7cc._28_4_;
                              UIComboBox.UIItemIcon::set_Rect
                                        (pUStack_874,__this_04,(void *)auStack_7cc._16_4_);
                              goto code_r0x00279820;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto code_r0x0027a4b2;
            }
          }
          else {
            if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&uStack_24c,0x1f);
            uStack_240 = 0xffffffff;
            pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
            if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
            uVar48 = FloatVectorSub(uVar49,uVar50,2,0x20);
            uStack_240 = 0xffffffff;
            UVar34 = UIControl::get_Rect((UIControl *)auStack_7cc,pvVar14);
            pvStack_48c = (void *)auStack_7cc._0_4_;
            pvStack_488 = (void *)auStack_7cc._4_4_;
            pvStack_484 = (void *)auStack_7cc._8_4_;
            pvStack_480 = (void *)auStack_7cc._12_4_;
            uStack_240 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar34,&pvStack_48c);
            auVar25._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
            auVar25._4_12_ = extraout_var_03;
            uVar50 = FixedToFP(auVar25._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(uVar50,0x3f0000003f000000,2,0x20);
            uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),uVar50,2);
            if ((float)uVar48 < (float)uVar50) {
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pUVar8 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              pUStack_874 = pUVar8;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              pUStack_870 = pUVar9;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_7ec + 0x10),pvVar14);
              pvStack_49c = (void *)auStack_7ec._16_4_;
              pvStack_498 = pvStack_7d8;
              pvStack_494 = pvStack_7d4;
              pvStack_490 = pvStack_7d0;
              uStack_240 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar34,&pvStack_49c);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              puStack_878 = extraout_r0_01;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_7ec,pvVar14);
              pvStack_4ac = (void *)auStack_7ec._0_4_;
              pvStack_4a8 = (void *)auStack_7ec._4_4_;
              pvStack_4a4 = (void *)auStack_7ec._8_4_;
              pvStack_4a0 = (void *)auStack_7ec._12_4_;
              uStack_240 = 0xffffffff;
              UnityEngine.Rect::get_y(UVar34,&pvStack_4ac);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_80c + 0x10),pvVar14);
              pvStack_4bc = (void *)auStack_80c._16_4_;
              pvStack_4b8 = pvStack_7f8;
              pvStack_4b4 = pvStack_7f4;
              pvStack_4b0 = pvStack_7f0;
              uStack_240 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar34,&pvStack_4bc);
              pUVar19 = extraout_r0_03;
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
              pUVar19 = extraout_r0_03;
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_80c,pvVar14);
              FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),CONCAT44(uVar47,0xc2200000),2);
              lStack_4cc = auStack_80c._0_8_;
              pvStack_4c4 = (void *)auStack_80c._8_4_;
              pvStack_4c0 = (void *)auStack_80c._12_4_;
              uStack_240 = 0xffffffff;
              __this_01.m_XMin = UnityEngine.Rect::get_height(UVar34,&lStack_4cc);
              __this_01.m_YMin = (float)extraout_var_04._0_4_;
              __this_01.m_Width = (float)extraout_var_04._4_4_;
              __this_01.m_Height = (float)extraout_var_04._8_4_;
              uStack_240 = 0xffffffff;
              uStack_92c = 0;
              pvStack_930 = extraout_r0_04;
              pvStack_81c = pvVar43;
              pvStack_818 = pvVar44;
              pvStack_814 = pvVar45;
              pvStack_810 = pvVar46;
              UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pvStack_81c);
              pUVar19 = extraout_r0_03;
              if (pUStack_874 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              pvStack_930 = pvStack_810;
              UIComboBox.UIItemIcon::set_Rect(pUStack_874,__this_01,pvStack_81c);
              uStack_87c = 0;
              pUVar9 = pUStack_870;
            }
            pUVar19 = pUVar7;
            if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&uStack_24c,0x1f);
            uStack_240 = 0xffffffff;
            pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
            if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            UVar34 = UIControl::get_Rect((UIControl *)(auStack_83c + 0x10),pvVar14);
            pvStack_4dc = (void *)auStack_83c._16_4_;
            pvStack_4d8 = pvStack_828;
            pvStack_4d4 = pvStack_824;
            pvStack_4d0 = pvStack_820;
            uStack_240 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar34,&pvStack_4dc);
            auVar26._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
            auVar26._4_12_ = extraout_var_05;
            uVar50 = FixedToFP(auVar26._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(uVar50,0x3f0000003f000000,2,0x20);
            uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar50,2);
            if ((float)uVar50 <= (float)uVar48) {
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pUVar8 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              pUStack_874 = pUVar8;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_83c,pvVar14);
              pvStack_4ec = (void *)auStack_83c._0_4_;
              pvStack_4e8 = (void *)auStack_83c._4_4_;
              pvStack_4e4 = (void *)auStack_83c._8_4_;
              pvStack_4e0 = (void *)auStack_83c._12_4_;
              uStack_240 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar34,&pvStack_4ec);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              fVar15 = pUVar7[1].m_ClipRect.m_XMin;
              uStack_240 = 0xffffffff;
              puStack_878 = extraout_r0_06;
              pUStack_870 = pUVar9;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_85c + 0x10),pvVar14);
              UStack_52c.m_ClipRect.m_Height = (float)auStack_85c._16_4_;
              pvStack_4f8 = pvStack_848;
              pvStack_4f4 = pvStack_844;
              pvStack_4f0 = pvStack_840;
              uStack_240 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar34,&UStack_52c.m_ClipRect.m_Height);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,pUVar11);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_85c,pvVar14);
              uVar50 = FixedToFP(CONCAT44(fVar15,fVar15),0,0,0,0x20);
              uVar50 = FloatVectorMult(uVar50,0xbf000000bf000000,2,0x20);
              UStack_52c.m_Visible = (bool)auStack_85c[0];
              UStack_52c.m_Enable = (bool)auStack_85c[1];
              UStack_52c.m_Clip = (bool)auStack_85c[2];
              UStack_52c._35_1_ = auStack_85c[3];
              UStack_52c.m_ClipRect.m_XMin = (float)auStack_85c._4_4_;
              UStack_52c.m_ClipRect.m_YMin = (float)auStack_85c._8_4_;
              UStack_52c.m_ClipRect.m_Width = (float)auStack_85c._12_4_;
              FloatVectorAdd(uVar48,uVar50,2);
              uStack_240 = 0xffffffff;
              __this_02.m_XMin = UnityEngine.Rect::get_height(UVar34,&UStack_52c.m_Visible);
              __this_02.m_YMin = (float)extraout_var_06._0_4_;
              __this_02.m_Width = (float)extraout_var_06._4_4_;
              __this_02.m_Height = (float)extraout_var_06._8_4_;
              uStack_240 = 0xffffffff;
              uStack_92c = 0;
              pvStack_930 = extraout_r0_07;
              pvStack_86c = pvVar43;
              pvStack_868 = pvVar44;
              pvStack_864 = pvVar45;
              pvStack_860 = pvVar46;
              UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pvStack_86c);
              pUVar19 = (UIControl *)auStack_85c;
              if (pUStack_874 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              pvStack_930 = pvStack_860;
              UIComboBox.UIItemIcon::set_Rect(pUStack_874,__this_02,pvStack_86c);
code_r0x00279820:
              pUVar9 = pUStack_870;
            }
          }
          pUVar11 = pUVar9;
        } while (pUVar7[1].m_Id != 0);
      }
code_r0x0027a196:
      uStack_240 = 0xffffffff;
      func_0x00e899f0();
      goto code_r0x0027a19e;
    }
    break;
  case 2:
    pvVar14 = (void *)pUVar7[1].m_Rect.m_YMin;
    if (pvVar14 != (void *)0x0) {
      uStack_240 = 0xffffffff;
      UVar34 = UIControl::get_Rect((UIControl *)(auStack_5ac + 0x10),pvVar14);
      pvStack_2bc = (void *)auStack_5ac._16_4_;
      pvStack_2b8 = pvStack_598;
      pvStack_2b4 = pvStack_594;
      pvStack_2b0 = pvStack_590;
      uStack_240 = 0xffffffff;
      UnityEngine.Rect::get_y(UVar34,&pvStack_2bc);
      auVar29._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
      auVar29._4_12_ = extraout_var_11;
      uVar49 = FixedToFP(auVar29._0_8_,0,0,0,0x20);
      uVar49 = FloatVectorMult(uVar49,0x3f0000003f000000,2,0x20);
      if (pUVar7[1].m_Id != 0) {
        uVar49 = FloatVectorAdd(CONCAT44(extraout_r0_16,extraout_r0_16),uVar49,2);
        uStack_87c = 1;
        pUVar11 = (UIComboBox_UIItemIcon *)0xffffffff;
        iVar6 = 0;
        do {
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_24c,0x14);
          uStack_240 = 0xffffffff;
          iVar10 = (*(code *)*puStack_248)(uStack_24c);
          if (iVar10 <= iVar6) {
            if ((uStack_87c & 1) == 0) goto LAB_0027a572;
            uVar3 = 3;
            goto code_r0x0027a4d4;
          }
          pUVar19 = pUVar7;
          if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_24c,0x1f);
          uStack_240 = 0xffffffff;
          pUVar12 = (UIControl *)(*(code *)*puStack_248)(uStack_24c,iVar6);
          if (pUVar12 == (UIControl *)0x0) goto code_r0x0027a4b2;
          uStack_240 = 0xffffffff;
          UIControl::set_Enable(pUVar12,false,(void *)0x0);
          if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
          pvVar14 = pUVar7[1].m_Parent;
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_24c,0x14);
          uStack_240 = 0xffffffff;
          iVar10 = (*(code *)*puStack_248)(uStack_24c);
          iVar10 = (int)pUVar7[1].m_ClipRect.m_XMin * (int)((int)&pUVar11->klass + iVar10);
          uVar50 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
          if (pvVar14 == (void *)0x0) {
            if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&uStack_24c,0x1f);
            uStack_240 = 0xffffffff;
            pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
            if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
            uVar48 = FloatVectorSub(uVar49,uVar50,2,0x20);
            uStack_240 = 0xffffffff;
            UVar34 = UIControl::get_Rect((UIControl *)auStack_5ac,pvVar14);
            pvStack_2cc = (void *)auStack_5ac._0_4_;
            pvStack_2c8 = (void *)auStack_5ac._4_4_;
            pvStack_2c4 = (void *)auStack_5ac._8_4_;
            pvStack_2c0 = (void *)auStack_5ac._12_4_;
            uStack_240 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar34,&pvStack_2cc);
            auVar32._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
            auVar32._4_12_ = extraout_var_16;
            uVar50 = FixedToFP(auVar32._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(uVar50,0x3f0000003f000000,2,0x20);
            uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_25,extraout_r0_25),uVar50,2);
            if ((float)uVar48 < (float)uVar50) {
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pUVar9 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_248)(uStack_24c,iVar6);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              pUStack_874 = pUVar9;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_5cc + 0x10),pvVar14);
              pvStack_2dc = (void *)auStack_5cc._16_4_;
              pvStack_2d8 = pvStack_5b8;
              pvStack_2d4 = pvStack_5b4;
              pvStack_2d0 = pvStack_5b0;
              uStack_240 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar34,&pvStack_2dc);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              puStack_878 = extraout_r0_26;
              pUStack_870 = pUVar11;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_5cc,pvVar14);
              pvStack_2ec = (void *)auStack_5cc._0_4_;
              pvStack_2e8 = (void *)auStack_5cc._4_4_;
              pvStack_2e4 = (void *)auStack_5cc._8_4_;
              pvStack_2e0 = (void *)auStack_5cc._12_4_;
              uStack_240 = 0xffffffff;
              UnityEngine.Rect::get_y(UVar34,&pvStack_2ec);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_5ec + 0x10),pvVar14);
              pvStack_2fc = (void *)auStack_5ec._16_4_;
              pvStack_2f8 = pvStack_5d8;
              pvStack_2f4 = pvStack_5d4;
              pvStack_2f0 = pvStack_5d0;
              uStack_240 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar34,&pvStack_2fc);
              pUVar19 = extraout_r0_28;
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
              pUVar19 = extraout_r0_28;
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_5ec,pvVar14);
              FloatVectorAdd(CONCAT44(extraout_r0_27,extraout_r0_27),CONCAT44(uVar4,0xc2200000),2);
              lStack_30c = auStack_5ec._0_8_;
              pvStack_304 = (void *)auStack_5ec._8_4_;
              pvStack_300 = (void *)auStack_5ec._12_4_;
              uStack_240 = 0xffffffff;
              __this_07.m_XMin = UnityEngine.Rect::get_height(UVar34,&lStack_30c);
              __this_07.m_YMin = (float)extraout_var_17._0_4_;
              __this_07.m_Width = (float)extraout_var_17._4_4_;
              __this_07.m_Height = (float)extraout_var_17._8_4_;
              uStack_240 = 0xffffffff;
              uStack_92c = 0;
              pvStack_930 = extraout_r0_29;
              pvStack_5fc = pvVar43;
              pvStack_5f8 = pvVar44;
              pvStack_5f4 = pvVar45;
              pvStack_5f0 = pvVar46;
              UnityEngine.Rect::_ctor(__this_07,left_05,top_05,width_05,height_05,&pvStack_5fc);
              pUVar19 = extraout_r0_28;
              if (pUStack_874 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              pvStack_930 = pvStack_5f0;
              UIComboBox.UIItemIcon::set_Rect(pUStack_874,__this_07,pvStack_5fc);
              uStack_87c = 0;
              pUVar11 = pUStack_870;
            }
            pUVar19 = pUVar7;
            if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&uStack_24c,0x1f);
            uStack_240 = 0xffffffff;
            pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
            if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            UVar34 = UIControl::get_Rect((UIControl *)(auStack_61c + 0x10),pvVar14);
            pvStack_31c = (void *)auStack_61c._16_4_;
            pvStack_318 = pvStack_608;
            pvStack_314 = pvStack_604;
            pvStack_310 = pvStack_600;
            uStack_240 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar34,&pvStack_31c);
            auVar33._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
            auVar33._4_12_ = extraout_var_18;
            uVar50 = FixedToFP(auVar33._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(uVar50,0x3f0000003f000000,2,0x20);
            uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_30,extraout_r0_30),uVar50,2);
            if ((float)uVar50 <= (float)uVar48) {
              if (pUVar7[1].m_Id != 0) {
                uStack_240 = 0xffffffff;
                func_0x00e97d5c(&uStack_24c,0x1f);
                uStack_240 = 0xffffffff;
                pUVar9 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_248)(uStack_24c,iVar6);
                if (pUVar7[1].m_Id != 0) {
                  uStack_240 = 0xffffffff;
                  pUStack_874 = pUVar9;
                  func_0x00e97d5c(&uStack_24c,0x1f);
                  uStack_240 = 0xffffffff;
                  pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
                  if (pvVar14 != (void *)0x0) {
                    uStack_240 = 0xffffffff;
                    pUStack_870 = pUVar11;
                    UVar34 = UIControl::get_Rect((UIControl *)auStack_61c,pvVar14);
                    pvStack_32c = (void *)auStack_61c._0_4_;
                    pvStack_328 = (void *)auStack_61c._4_4_;
                    pvStack_324 = (void *)auStack_61c._8_4_;
                    pvStack_320 = (void *)auStack_61c._12_4_;
                    uStack_240 = 0xffffffff;
                    UnityEngine.Rect::get_x(UVar34,&pvStack_32c);
                    if (pUVar7[1].m_Id != 0) {
                      fVar15 = pUVar7[1].m_ClipRect.m_XMin;
                      uStack_240 = 0xffffffff;
                      puStack_878 = extraout_r0_31;
                      func_0x00e97d5c(&uStack_24c,0x1f);
                      uStack_240 = 0xffffffff;
                      pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
                      if (pvVar14 != (void *)0x0) {
                        uStack_240 = 0xffffffff;
                        UVar34 = UIControl::get_Rect((UIControl *)(auStack_63c + 0x10),pvVar14);
                        pvStack_33c = (void *)auStack_63c._16_4_;
                        pvStack_338 = pvStack_628;
                        pvStack_334 = pvStack_624;
                        pvStack_330 = pvStack_620;
                        uStack_240 = 0xffffffff;
                        UnityEngine.Rect::get_width(UVar34,&pvStack_33c);
                        if (pUVar7[1].m_Id != 0) {
                          uStack_240 = 0xffffffff;
                          func_0x00e97d5c(&uStack_24c,0x1f);
                          uStack_240 = 0xffffffff;
                          pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
                          if (pvVar14 != (void *)0x0) {
                            uStack_240 = 0xffffffff;
                            UVar34 = UIControl::get_Rect((UIControl *)auStack_63c,pvVar14);
                            uVar50 = FixedToFP(CONCAT44(fVar15,fVar15),0,0,0,0x20);
                            uVar50 = FloatVectorMult(uVar50,0xbf000000bf000000,2,0x20);
                            lStack_34c = auStack_63c._0_8_;
                            pvStack_344 = (void *)auStack_63c._8_4_;
                            pvStack_340 = (void *)auStack_63c._12_4_;
                            FloatVectorAdd(uVar48,uVar50,2);
                            uStack_240 = 0xffffffff;
                            __this_06.m_XMin = UnityEngine.Rect::get_height(UVar34,&lStack_34c);
                            __this_06.m_YMin = (float)extraout_var_19._0_4_;
                            __this_06.m_Width = (float)extraout_var_19._4_4_;
                            __this_06.m_Height = (float)extraout_var_19._8_4_;
                            uStack_240 = 0xffffffff;
                            uStack_92c = 0;
                            pvStack_930 = extraout_r0_32;
                            pvStack_64c = pvVar43;
                            pvStack_648 = pvVar44;
                            pvStack_644 = pvVar45;
                            pvStack_640 = pvVar46;
                            UnityEngine.Rect::_ctor
                                      (__this_06,left_06,top_06,width_06,height_06,&pvStack_64c);
                            if (pUStack_874 != (UIComboBox_UIItemIcon *)0x0) {
                              ppvVar16 = &pvStack_64c;
                              goto code_r0x0027a172;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto code_r0x0027a4b2;
            }
          }
          else {
            if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&uStack_24c,0x1f);
            uStack_240 = 0xffffffff;
            pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
            if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
            uVar48 = FloatVectorAdd(uVar49,uVar50,2);
            uStack_240 = 0xffffffff;
            UVar34 = UIControl::get_Rect((UIControl *)(auStack_66c + 0x10),pvVar14);
            pvStack_35c = (void *)auStack_66c._16_4_;
            pvStack_358 = pvStack_658;
            pvStack_354 = pvStack_654;
            pvStack_350 = pvStack_650;
            uStack_240 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar34,&pvStack_35c);
            auVar30._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
            auVar30._4_12_ = extraout_var_12;
            uVar50 = FixedToFP(auVar30._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(uVar50,0x3f0000003f000000,2,0x20);
            uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_17,extraout_r0_17),uVar50,2);
            if ((float)uVar50 < (float)uVar48) {
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pUVar9 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_248)(uStack_24c,iVar6);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              pUStack_874 = pUVar9;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_66c,pvVar14);
              pvStack_36c = (void *)auStack_66c._0_4_;
              pvStack_368 = (void *)auStack_66c._4_4_;
              pvStack_364 = (void *)auStack_66c._8_4_;
              pvStack_360 = (void *)auStack_66c._12_4_;
              uStack_240 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar34,&pvStack_36c);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              puStack_878 = extraout_r0_18;
              pUStack_870 = pUVar11;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_68c + 0x10),pvVar14);
              pvStack_37c = (void *)auStack_68c._16_4_;
              pvStack_378 = pvStack_678;
              pvStack_374 = pvStack_674;
              pvStack_370 = pvStack_670;
              uStack_240 = 0xffffffff;
              UnityEngine.Rect::get_y(UVar34,&pvStack_37c);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_68c,pvVar14);
              pvStack_38c = (void *)auStack_68c._0_4_;
              pvStack_388 = (void *)auStack_68c._4_4_;
              pvStack_384 = (void *)auStack_68c._8_4_;
              pvStack_380 = (void *)auStack_68c._12_4_;
              uStack_240 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar34,&pvStack_38c);
              pUVar19 = extraout_r0_20;
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
              pUVar19 = extraout_r0_20;
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_6bc + 0x20),pvVar14);
              FloatVectorAdd(CONCAT44(extraout_r0_19,extraout_r0_19),CONCAT44(uVar47,0x42200000),2);
              lStack_39c = auStack_6bc._32_8_;
              pvStack_394 = (void *)auStack_6bc._40_4_;
              pvStack_390 = (void *)auStack_6bc._44_4_;
              uStack_240 = 0xffffffff;
              __this_05.m_XMin = UnityEngine.Rect::get_height(UVar34,&lStack_39c);
              __this_05.m_YMin = (float)extraout_var_13._0_4_;
              __this_05.m_Width = (float)extraout_var_13._4_4_;
              __this_05.m_Height = (float)extraout_var_13._8_4_;
              uStack_240 = 0xffffffff;
              uStack_92c = 0;
              pvStack_930 = extraout_r0_21;
              auStack_6bc._16_4_ = pvVar43;
              auStack_6bc._20_4_ = pvVar44;
              auStack_6bc._24_4_ = pvVar45;
              auStack_6bc._28_4_ = pvVar46;
              UnityEngine.Rect::_ctor
                        (__this_05,left_03,top_03,width_03,height_03,auStack_6bc + 0x10);
              pUVar19 = extraout_r0_20;
              if (pUStack_874 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              pvStack_930 = (void *)auStack_6bc._28_4_;
              UIComboBox.UIItemIcon::set_Rect(pUStack_874,__this_05,(void *)auStack_6bc._16_4_);
              uStack_87c = 0;
              pUVar11 = pUStack_870;
            }
            pUVar19 = pUVar7;
            if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&uStack_24c,0x1f);
            uStack_240 = 0xffffffff;
            pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
            if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
            uStack_240 = 0xffffffff;
            UVar34 = UIControl::get_Rect((UIControl *)auStack_6bc,pvVar14);
            pvStack_3ac = (void *)auStack_6bc._0_4_;
            pvStack_3a8 = (void *)auStack_6bc._4_4_;
            pvStack_3a4 = (void *)auStack_6bc._8_4_;
            pvStack_3a0 = (void *)auStack_6bc._12_4_;
            uStack_240 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar34,&pvStack_3ac);
            auVar31._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
            auVar31._4_12_ = extraout_var_14;
            uVar50 = FixedToFP(auVar31._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(uVar50,0x3f0000003f000000,2,0x20);
            uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_22,extraout_r0_22),uVar50,2);
            if ((float)uVar48 <= (float)uVar50) {
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pUStack_874 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_248)(uStack_24c,iVar6);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_6dc + 0x10),pvVar14);
              pvStack_3bc = (void *)auStack_6dc._16_4_;
              pvStack_3b8 = pvStack_6c8;
              pvStack_3b4 = pvStack_6c4;
              pvStack_3b0 = pvStack_6c0;
              uStack_240 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar34,&pvStack_3bc);
              puStack_878 = extraout_r0_23;
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              fVar15 = pUVar7[1].m_ClipRect.m_XMin;
              uStack_240 = 0xffffffff;
              pUStack_870 = pUVar11;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_6dc,pvVar14);
              pvStack_3cc = (void *)auStack_6dc._0_4_;
              pvStack_3c8 = (void *)auStack_6dc._4_4_;
              pvStack_3c4 = (void *)auStack_6dc._8_4_;
              pvStack_3c0 = (void *)auStack_6dc._12_4_;
              uStack_240 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar34,&pvStack_3cc);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              func_0x00e97d5c(&uStack_24c,0x1f);
              uStack_240 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_248)(uStack_24c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_240 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_70c + 0x20),pvVar14);
              uVar50 = FixedToFP(CONCAT44(fVar15,fVar15),0,0,0,0x20);
              uVar50 = FloatVectorMult(uVar50,0xbf000000bf000000,2,0x20);
              lStack_3dc = auStack_70c._32_8_;
              pvStack_3d4 = (void *)auStack_70c._40_4_;
              pvStack_3d0 = (void *)auStack_70c._44_4_;
              FloatVectorAdd(uVar48,uVar50,2);
              uStack_240 = 0xffffffff;
              __this_06.m_XMin = UnityEngine.Rect::get_height(UVar34,&lStack_3dc);
              __this_06.m_YMin = (float)extraout_var_15._0_4_;
              __this_06.m_Width = (float)extraout_var_15._4_4_;
              __this_06.m_Height = (float)extraout_var_15._8_4_;
              uStack_240 = 0xffffffff;
              uStack_92c = 0;
              pvStack_930 = extraout_r0_24;
              auStack_70c._16_4_ = pvVar43;
              auStack_70c._20_4_ = pvVar44;
              auStack_70c._24_4_ = pvVar45;
              auStack_70c._28_4_ = pvVar46;
              UnityEngine.Rect::_ctor
                        (__this_06,left_04,top_04,width_04,height_04,auStack_70c + 0x10);
              if (pUStack_874 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              ppvVar16 = (void **)(auStack_70c + 0x10);
code_r0x0027a172:
              pvStack_930 = ppvVar16[3];
              uStack_240 = 0xffffffff;
              UIComboBox.UIItemIcon::set_Rect(pUStack_874,__this_06,*ppvVar16);
              pUVar11 = pUStack_870;
            }
          }
          pUVar11 = (UIComboBox_UIItemIcon *)((int)&pUVar11[-1].m_combo + 3);
          iVar6 = iVar6 + 1;
        } while (pUVar7[1].m_Id != 0);
      }
      goto code_r0x0027a196;
    }
    break;
  case 3:
code_r0x0027a19e:
    pUVar19 = pUVar7;
    if (pUVar7[1].m_Id != 0) {
      pUStack_870 = (UIComboBox_UIItemIcon *)0xffffffff;
      iVar6 = 0;
      do {
        uStack_240 = 0xffffffff;
        func_0x00e97d5c(&uStack_24c,0x14);
        uStack_240 = 0xffffffff;
        iVar10 = (*(code *)*puStack_248)(uStack_24c);
        if (iVar10 <= iVar6) goto LAB_0027a572;
        pUVar19 = pUVar7;
        if (pUVar7[1].m_Id == 0) break;
        pvVar17 = pUVar7[1].m_Parent;
        uStack_240 = 0xffffffff;
        func_0x00e97d5c(&uStack_24c,0x1f);
        uStack_240 = 0xffffffff;
        pUVar11 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_248)(uStack_24c,iVar6);
        pvVar14 = (void *)pUVar7[1].m_Rect.m_YMin;
        if (pvVar14 == (void *)0x0) break;
        if (pvVar17 == (void *)0x0) {
          uStack_240 = 0xffffffff;
          UVar34 = UIControl::get_Rect(&UStack_52c,pvVar14);
          pvStack_26c = UStack_52c.klass;
          pvStack_268 = UStack_52c.monitor;
          pvStack_264 = UStack_52c.m_Parent;
          pvStack_260 = (void *)UStack_52c.m_Id;
          uStack_240 = 0xffffffff;
          UnityEngine.Rect::get_x(UVar34,&pvStack_26c);
          pvVar14 = (void *)pUVar7[1].m_Rect.m_YMin;
          if (pvVar14 == (void *)0x0) break;
          uStack_240 = 0xffffffff;
          pUStack_874 = extraout_r0_34;
          UVar34 = UIControl::get_Rect((UIControl *)(auStack_54c + 0x10),pvVar14);
          pvStack_27c = (void *)auStack_54c._16_4_;
          pvStack_278 = pvStack_538;
          pvStack_274 = pvStack_534;
          pvStack_270 = pvStack_530;
          uStack_240 = 0xffffffff;
          UnityEngine.Rect::get_y(UVar34,&pvStack_27c);
          pvVar14 = (void *)pUVar7[1].m_Rect.m_YMin;
          pUVar19 = extraout_r0_35;
          if (pvVar14 == (void *)0x0) break;
          uStack_240 = 0xffffffff;
          UVar34 = UIControl::get_Rect((UIControl *)auStack_54c,pvVar14);
          pvStack_28c = (void *)auStack_54c._0_4_;
          pvStack_288 = (void *)auStack_54c._4_4_;
          pvStack_284 = (void *)auStack_54c._8_4_;
          pvStack_280 = (void *)auStack_54c._12_4_;
          uStack_240 = 0xffffffff;
          UnityEngine.Rect::get_height(UVar34,&pvStack_28c);
          pUVar19 = extraout_r0_35;
          if (pUVar7[1].m_Id == 0) break;
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_24c,0x14);
          uStack_240 = 0xffffffff;
          iVar10 = (*(code *)*puStack_248)(uStack_24c);
          uVar49 = FloatVectorAdd(CONCAT44(extraout_r0_35,extraout_r0_35),
                                  CONCAT44(extraout_r0_36,extraout_r0_36),2);
          fVar15 = pUVar7[1].m_ClipRect.m_XMin;
          uVar23 = pUVar7[1].m_Visible;
          uVar38 = pUVar7[1].m_Enable;
          uVar40 = pUVar7[1].m_Clip;
          uVar42 = pUVar7[1].field_0x23;
          auVar36[3] = uVar42;
          auVar36[2] = uVar40;
          auVar36[1] = uVar38;
          auVar36[0] = uVar23;
          auVar36._4_12_ = extraout_var_21;
          FixedToFP(auVar36._0_8_,0,0,0,0x20);
          iVar10 = (int)fVar15 * ((int)&pUStack_870->klass + iVar10 + 1);
          uStack_240 = 0xffffffff;
          uVar50 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
          uStack_92c = 0;
          __this_08._8_8_ = FloatVectorSub(uVar49,uVar50,2,0x20);
          __this_08._0_8_ = FixedToFP(CONCAT44(fVar15,fVar15),0,0,0,0x20);
          pvStack_930 = (void *)__this_08._0_8_;
          pvStack_55c = pvVar43;
          pvStack_558 = pvVar44;
          pvStack_554 = pvVar45;
          pvStack_550 = pvVar46;
          UnityEngine.Rect::_ctor(__this_08,left_08,top_08,width_08,height_08,&pvStack_55c);
          pUVar19 = pUVar7;
          if (pUVar11 == (UIComboBox_UIItemIcon *)0x0) break;
          pvStack_930 = pvStack_550;
          pvVar14 = pvStack_55c;
        }
        else {
          uStack_240 = 0xffffffff;
          UVar34 = UIControl::get_Rect((UIControl *)(auStack_57c + 0x10),pvVar14);
          pvStack_29c = (void *)auStack_57c._16_4_;
          pvStack_298 = pvStack_568;
          pvStack_294 = pvStack_564;
          pvStack_290 = pvStack_560;
          uStack_240 = 0xffffffff;
          UnityEngine.Rect::get_x(UVar34,&pvStack_29c);
          pvVar14 = (void *)pUVar7[1].m_Rect.m_YMin;
          if (pvVar14 == (void *)0x0) break;
          uStack_240 = 0xffffffff;
          UVar34 = UIControl::get_Rect((UIControl *)auStack_57c,pvVar14);
          pvStack_2ac = (void *)auStack_57c._0_4_;
          pvStack_2a8 = (void *)auStack_57c._4_4_;
          pvStack_2a4 = (void *)auStack_57c._8_4_;
          pvStack_2a0 = (void *)auStack_57c._12_4_;
          uStack_240 = 0xffffffff;
          UnityEngine.Rect::get_y(UVar34,&pvStack_2ac);
          if (pUVar7[1].m_Id == 0) break;
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_24c,0x14);
          uStack_240 = 0xffffffff;
          iVar10 = (*(code *)*puStack_248)(uStack_24c);
          fVar15 = pUVar7[1].m_ClipRect.m_XMin;
          uVar22 = pUVar7[1].m_Visible;
          uVar37 = pUVar7[1].m_Enable;
          uVar39 = pUVar7[1].m_Clip;
          uVar41 = pUVar7[1].field_0x23;
          auVar35[3] = uVar41;
          auVar35[2] = uVar39;
          auVar35[1] = uVar37;
          auVar35[0] = uVar22;
          auVar35._4_12_ = extraout_var_20;
          iVar10 = (int)fVar15 * ((int)&pUStack_870->klass + iVar10);
          FixedToFP(auVar35._0_8_,0,0,0,0x20);
          uStack_240 = 0xffffffff;
          uVar49 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
          uStack_92c = 0;
          __this_08._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_33,extraout_r0_33),uVar49,2);
          __this_08._0_8_ = FixedToFP(CONCAT44(fVar15,fVar15),0,0,0,0x20);
          pvStack_930 = (void *)__this_08._0_8_;
          pvStack_58c = pvVar43;
          pvStack_588 = pvVar44;
          pvStack_584 = pvVar45;
          pvStack_580 = pvVar46;
          UnityEngine.Rect::_ctor(__this_08,left_07,top_07,width_07,height_07,&pvStack_58c);
          if (pUVar11 == (UIComboBox_UIItemIcon *)0x0) break;
          pvStack_930 = pvStack_580;
          pvVar14 = pvStack_58c;
        }
        uStack_240 = 0xffffffff;
        UIComboBox.UIItemIcon::set_Rect(pUVar11,__this_08,pvVar14);
        pUVar19 = pUVar7;
        if (pUVar7[1].m_Id == 0) break;
        uStack_240 = 0xffffffff;
        func_0x00e97d5c(&uStack_24c,0x1f);
        uStack_240 = 0xffffffff;
        pUVar11 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_248)(uStack_24c,iVar6);
        clip_rect.m_YMin = (float)extraout_var_22._0_4_;
        clip_rect.m_Width = (float)extraout_var_22._4_4_;
        clip_rect.m_Height = (float)extraout_var_22._8_4_;
        clip_rect.m_XMin = extraout_s0_00;
        if (pUVar11 == (UIComboBox_UIItemIcon *)0x0) break;
        pvStack_930 = pUVar7[2].klass;
        uStack_240 = 0xffffffff;
        UIComboBox.UIItemIcon::SetClip(pUVar11,clip_rect,(void *)pUVar7[1].m_ClipRect.m_YMin);
        if (pUVar7[1].m_Id == 0) break;
        uStack_240 = 0xffffffff;
        func_0x00e97d5c(&uStack_24c,0x1f);
        uStack_240 = 0xffffffff;
        pUVar12 = (UIControl *)(*(code *)*puStack_248)(uStack_24c,iVar6);
        if (pUVar12 == (UIControl *)0x0) break;
        uStack_240 = 0xffffffff;
        UIControl::set_Visible(pUVar12,false,(void *)0x0);
        if (pUVar7[1].m_Id == 0) break;
        uStack_240 = 0xffffffff;
        func_0x00e97d5c(&uStack_24c,0x1f);
        uStack_240 = 0xffffffff;
        pUVar12 = (UIControl *)(*(code *)*puStack_248)(uStack_24c,iVar6);
        if (pUVar12 == (UIControl *)0x0) break;
        uStack_240 = 0xffffffff;
        UIControl::set_Enable(pUVar12,false,(void *)0x0);
        iVar6 = iVar6 + 1;
        pUStack_870 = (UIComboBox_UIItemIcon *)((int)&pUStack_870[-1].m_combo + 3);
      } while (pUVar7[1].m_Id != 0);
    }
    break;
  default:
    goto LAB_0027a572;
  }
code_r0x0027a4b2:
  uStack_240 = 0xffffffff;
  func_0x00e899f0();
  pUVar7 = pUVar19;
code_r0x0027a4be:
  if ((uStack_87c & 1) != 0) {
    uVar3 = 0;
code_r0x0027a4d4:
    *(undefined1 *)&pUVar7[1].m_Rect.m_XMin = uVar3;
  }
LAB_0027a572:
  __Unwind_SjLj_Unregister(auStack_244);
  return;
}



// void UIComboBox__Destory (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x2748f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Destory(UIComboBox *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  UIControl *pUVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UIComboBox_UIItemIcon *pUVar8;
  undefined4 *extraout_r0_01;
  undefined4 extraout_r0_02;
  UIControl *extraout_r0_03;
  void *extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 *extraout_r0_06;
  void *extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 *extraout_r0_09;
  UIControl *extraout_r0_10;
  void *extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 *extraout_r0_13;
  UIControl *extraout_r0_14;
  void *extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  UIComboBox_UIItemIcon *pUVar9;
  undefined4 *extraout_r0_18;
  undefined4 extraout_r0_19;
  UIControl *extraout_r0_20;
  void *extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 *extraout_r0_23;
  void *extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 *extraout_r0_26;
  undefined4 extraout_r0_27;
  UIControl *extraout_r0_28;
  void *extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 *extraout_r0_31;
  void *extraout_r0_32;
  int iVar10;
  UIComboBox_UIItemIcon *pUVar11;
  undefined4 extraout_r0_33;
  UIComboBox_UIItemIcon *extraout_r0_34;
  UIControl *extraout_r0_35;
  undefined4 extraout_r0_36;
  UIControl *pUVar12;
  UIComboBox *__this_00;
  int iVar13;
  void *pvVar14;
  float fVar15;
  int extraout_r2;
  undefined4 extraout_r2_00;
  void *method_00;
  void *method_01;
  UIComboBox_UIItemIcon *extraout_r3;
  undefined4 extraout_r3_00;
  void **ppvVar16;
  void *pvVar17;
  undefined4 uVar18;
  UIControl *pUVar19;
  code *pcVar20;
  undefined4 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar37;
  undefined1 uVar39;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_05 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_07 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_09 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_11 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_14 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_16 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_18 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect UVar34;
  undefined1 uVar41;
  undefined1 extraout_var_20 [12];
  undefined1 auVar35 [16];
  UnityEngine_Rect __this_08;
  undefined1 uVar38;
  undefined1 uVar40;
  undefined1 uVar42;
  undefined1 extraout_var_21 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect clip_rect;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float left_06;
  float left_07;
  float left_08;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float top_07;
  float top_08;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float width_07;
  float width_08;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  float height_07;
  float height_08;
  void *pvVar43;
  void *pvVar44;
  void *pvVar45;
  void *pvVar46;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined4 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined4 uStack_964;
  undefined4 *puStack_960;
  undefined4 uStack_95c;
  undefined4 uStack_958;
  int iStack_954;
  undefined4 uStack_950;
  int iStack_94c;
  undefined1 ***pppuStack_948;
  undefined4 uStack_944;
  void *pvStack_940;
  undefined4 uStack_93c;
  undefined4 uStack_938;
  undefined4 uStack_934;
  undefined4 uStack_930;
  undefined4 *puStack_92c;
  undefined4 *puStack_928;
  undefined4 *puStack_924;
  undefined4 uStack_920;
  undefined4 uStack_91c;
  undefined4 uStack_918;
  undefined4 uStack_914;
  undefined4 uStack_910;
  undefined4 uStack_90c;
  undefined4 uStack_908;
  undefined4 uStack_904;
  undefined4 uStack_900;
  undefined4 uStack_8fc;
  undefined4 uStack_8f8;
  undefined4 uStack_8f4;
  undefined4 *puStack_8f0;
  undefined4 uStack_8ec;
  undefined4 *puStack_8e8;
  undefined1 auStack_8e4 [4];
  int iStack_8e0;
  undefined *puStack_8cc;
  undefined *puStack_8c8;
  undefined1 ***pppuStack_8c4;
  undefined *puStack_8c0;
  undefined1 *puStack_8bc;
  void *pvStack_8b0;
  void *pvStack_8ac;
  void *pvStack_8a8;
  void *pvStack_8a4;
  undefined1 **ppuStack_858;
  undefined4 uStack_854;
  void *pvStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  UIControl *pUStack_7a0;
  uint uStack_79c;
  undefined4 *puStack_798;
  UIComboBox_UIItemIcon *pUStack_794;
  UIComboBox_UIItemIcon *pUStack_790;
  void *pvStack_78c;
  void *pvStack_788;
  void *pvStack_784;
  void *pvStack_780;
  undefined1 auStack_77c [20];
  void *pvStack_768;
  void *pvStack_764;
  void *pvStack_760;
  undefined1 auStack_75c [20];
  void *pvStack_748;
  void *pvStack_744;
  void *pvStack_740;
  void *pvStack_73c;
  void *pvStack_738;
  void *pvStack_734;
  void *pvStack_730;
  undefined1 auStack_72c [20];
  void *pvStack_718;
  void *pvStack_714;
  void *pvStack_710;
  undefined1 auStack_70c [20];
  void *pvStack_6f8;
  void *pvStack_6f4;
  void *pvStack_6f0;
  undefined1 auStack_6ec [48];
  undefined1 auStack_6bc [20];
  void *pvStack_6a8;
  void *pvStack_6a4;
  void *pvStack_6a0;
  undefined1 auStack_69c [48];
  undefined1 auStack_66c [20];
  void *pvStack_658;
  void *pvStack_654;
  void *pvStack_650;
  undefined1 auStack_64c [20];
  void *pvStack_638;
  void *pvStack_634;
  void *pvStack_630;
  undefined1 auStack_62c [48];
  undefined1 auStack_5fc [20];
  void *pvStack_5e8;
  void *pvStack_5e4;
  void *pvStack_5e0;
  undefined1 auStack_5dc [48];
  undefined1 auStack_5ac [20];
  void *pvStack_598;
  void *pvStack_594;
  void *pvStack_590;
  undefined1 auStack_58c [20];
  void *pvStack_578;
  void *pvStack_574;
  void *pvStack_570;
  void *pvStack_56c;
  void *pvStack_568;
  void *pvStack_564;
  void *pvStack_560;
  undefined1 auStack_55c [20];
  void *pvStack_548;
  void *pvStack_544;
  void *pvStack_540;
  undefined1 auStack_53c [20];
  void *pvStack_528;
  void *pvStack_524;
  void *pvStack_520;
  void *pvStack_51c;
  void *pvStack_518;
  void *pvStack_514;
  void *pvStack_510;
  undefined1 auStack_50c [20];
  void *pvStack_4f8;
  void *pvStack_4f4;
  void *pvStack_4f0;
  undefined1 auStack_4ec [20];
  void *pvStack_4d8;
  void *pvStack_4d4;
  void *pvStack_4d0;
  undefined1 auStack_4cc [20];
  void *pvStack_4b8;
  void *pvStack_4b4;
  void *pvStack_4b0;
  void *pvStack_4ac;
  void *pvStack_4a8;
  void *pvStack_4a4;
  void *pvStack_4a0;
  undefined1 auStack_49c [20];
  void *pvStack_488;
  void *pvStack_484;
  void *pvStack_480;
  void *pvStack_47c;
  void *pvStack_478;
  void *pvStack_474;
  void *pvStack_470;
  undefined1 auStack_46c [20];
  void *pvStack_458;
  void *pvStack_454;
  void *pvStack_450;
  UIControl UStack_44c;
  void *pvStack_418;
  void *pvStack_414;
  void *pvStack_410;
  void *pvStack_40c;
  void *pvStack_408;
  void *pvStack_404;
  void *pvStack_400;
  void *pvStack_3fc;
  void *pvStack_3f8;
  void *pvStack_3f4;
  void *pvStack_3f0;
  longlong lStack_3ec;
  void *pvStack_3e4;
  void *pvStack_3e0;
  void *pvStack_3dc;
  void *pvStack_3d8;
  void *pvStack_3d4;
  void *pvStack_3d0;
  void *pvStack_3cc;
  void *pvStack_3c8;
  void *pvStack_3c4;
  void *pvStack_3c0;
  void *pvStack_3bc;
  void *pvStack_3b8;
  void *pvStack_3b4;
  void *pvStack_3b0;
  void *pvStack_3ac;
  void *pvStack_3a8;
  void *pvStack_3a4;
  void *pvStack_3a0;
  longlong lStack_39c;
  void *pvStack_394;
  void *pvStack_390;
  void *pvStack_38c;
  void *pvStack_388;
  void *pvStack_384;
  void *pvStack_380;
  void *pvStack_37c;
  void *pvStack_378;
  void *pvStack_374;
  void *pvStack_370;
  void *pvStack_36c;
  void *pvStack_368;
  void *pvStack_364;
  void *pvStack_360;
  longlong lStack_35c;
  void *pvStack_354;
  void *pvStack_350;
  void *pvStack_34c;
  void *pvStack_348;
  void *pvStack_344;
  void *pvStack_340;
  void *pvStack_33c;
  void *pvStack_338;
  void *pvStack_334;
  void *pvStack_330;
  void *pvStack_32c;
  void *pvStack_328;
  void *pvStack_324;
  void *pvStack_320;
  void *pvStack_31c;
  void *pvStack_318;
  void *pvStack_314;
  void *pvStack_310;
  void *pvStack_30c;
  void *pvStack_308;
  void *pvStack_304;
  void *pvStack_300;
  longlong lStack_2fc;
  void *pvStack_2f4;
  void *pvStack_2f0;
  void *pvStack_2ec;
  void *pvStack_2e8;
  void *pvStack_2e4;
  void *pvStack_2e0;
  void *pvStack_2dc;
  void *pvStack_2d8;
  void *pvStack_2d4;
  void *pvStack_2d0;
  void *pvStack_2cc;
  void *pvStack_2c8;
  void *pvStack_2c4;
  void *pvStack_2c0;
  longlong lStack_2bc;
  void *pvStack_2b4;
  void *pvStack_2b0;
  void *pvStack_2ac;
  void *pvStack_2a8;
  void *pvStack_2a4;
  void *pvStack_2a0;
  void *pvStack_29c;
  void *pvStack_298;
  void *pvStack_294;
  void *pvStack_290;
  void *pvStack_28c;
  void *pvStack_288;
  void *pvStack_284;
  void *pvStack_280;
  void *pvStack_27c;
  void *pvStack_278;
  void *pvStack_274;
  void *pvStack_270;
  longlong lStack_26c;
  void *pvStack_264;
  void *pvStack_260;
  void *pvStack_25c;
  void *pvStack_258;
  void *pvStack_254;
  void *pvStack_250;
  void *pvStack_24c;
  void *pvStack_248;
  void *pvStack_244;
  void *pvStack_240;
  void *pvStack_23c;
  void *pvStack_238;
  void *pvStack_234;
  void *pvStack_230;
  longlong lStack_22c;
  void *pvStack_224;
  void *pvStack_220;
  void *pvStack_21c;
  void *pvStack_218;
  void *pvStack_214;
  void *pvStack_210;
  void *pvStack_20c;
  void *pvStack_208;
  void *pvStack_204;
  void *pvStack_200;
  void *pvStack_1fc;
  void *pvStack_1f8;
  void *pvStack_1f4;
  void *pvStack_1f0;
  void *pvStack_1ec;
  void *pvStack_1e8;
  void *pvStack_1e4;
  void *pvStack_1e0;
  void *pvStack_1dc;
  void *pvStack_1d8;
  void *pvStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  void *pvStack_1c8;
  void *pvStack_1c4;
  void *pvStack_1c0;
  void *pvStack_1bc;
  void *pvStack_1b8;
  void *pvStack_1b4;
  void *pvStack_1b0;
  void *pvStack_1ac;
  void *pvStack_1a8;
  void *pvStack_1a4;
  void *pvStack_1a0;
  void *pvStack_19c;
  void *pvStack_198;
  void *pvStack_194;
  void *pvStack_190;
  void *pvStack_18c;
  void *pvStack_188;
  void *pvStack_184;
  void *pvStack_180;
  float fStack_17c;
  void *pvStack_178;
  void *pvStack_174;
  void *pvStack_170;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  UIComboBox *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar1 = cRam0141ee1c;
  puStack_6c = (undefined1 *)&puStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125bb44;
  puStack_70 = &UNK_00278a71;
  pUStack_98 = __this;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x466);
    *(undefined4 *)PTR_DAT_0127f38c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000262);
    *(undefined4 *)PTR_DAT_0127f414 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000263);
    *(undefined4 *)PTR_DAT_0127f33c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000264);
    *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
    cRam0141ee1c = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory((UIPanelX *)pUStack_98,(void *)0x0);
  if (pUStack_98->m_itemList == (void *)0x0) {
LAB_00278b1a:
    if (pUStack_98->m_currentItem != (UIComboBox_UIItemIcon *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,7);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    if (pUStack_98->m_disableItem != (UIComboBox_UIItemIcon *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,7);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->m_itemList);
  puStack_cc = (undefined4 *)PTR_DAT_0127f2ec;
  puStack_d0 = (undefined4 *)PTR_DAT_0127f33c;
  while( true ) {
    uStack_90 = 3;
    bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b8,(void *)*puStack_cc);
    if (!bVar2) break;
    uStack_90 = 4;
    pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_b8,(void *)*puStack_d0);
    if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,7);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8);
    }
  }
  uStack_c8 = uStack_b8;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_90 = 0xffffffff;
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
  if (iVar6 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00237844(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (pUStack_98->m_itemList != (void *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_00278b1a;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  pUVar7 = (UIControl *)__Unwind_SjLj_Resume();
  cVar1 = cRam0141ee20;
  uStack_d4 = 0x278ba1;
  puStack_13c = (undefined1 *)&pvStack_850;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_0125bb58;
  puStack_140 = &UNK_00278edb;
  ppuStack_144 = &puStack_d8;
  puStack_d8 = auStack_68 + 0x60;
  UVar34.m_XMin = (float)__Unwind_SjLj_Register(auStack_164,&UNK_00278edb,extraout_r2 + 0x12);
  UVar34.m_YMin = (float)extraout_var._0_4_;
  UVar34.m_Width = (float)extraout_var._4_4_;
  UVar34.m_Height = (float)extraout_var._8_4_;
  if (cVar1 == '\0') {
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x466);
    *(undefined4 *)PTR_DAT_0127f38c = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000262);
    *(undefined4 *)PTR_DAT_0127f414 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000263);
    *(undefined4 *)PTR_DAT_0127f33c = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000264);
    UVar34.m_YMin = (float)extraout_var_00._0_4_;
    UVar34.m_Width = (float)extraout_var_00._4_4_;
    UVar34.m_Height = (float)extraout_var_00._8_4_;
    UVar34.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
    cRam0141ee20 = '\x01';
  }
  pvVar43 = (void *)0x0;
  pvVar44 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar45 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvVar46 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_17c = 0.0;
  pvStack_18c = (void *)0x0;
  pvStack_19c = (void *)0x0;
  pvStack_1ac = (void *)0x0;
  pvStack_1bc = (void *)0x0;
  pvStack_1cc = (void *)0x0;
  pvStack_1ec = (void *)0x0;
  pvStack_1fc = (void *)0x0;
  pvStack_20c = (void *)0x0;
  pvStack_21c = (void *)0x0;
  lStack_22c = ZEXT48(pvVar44) << 0x20;
  pvStack_220 = pvVar46;
  pvStack_224 = pvVar45;
  pvStack_23c = (void *)0x0;
  pvStack_24c = (void *)0x0;
  pvStack_25c = (void *)0x0;
  lStack_26c = ZEXT48(pvVar44) << 0x20;
  pvStack_260 = pvVar46;
  pvStack_264 = pvVar45;
  pvStack_27c = (void *)0x0;
  pvStack_28c = (void *)0x0;
  pvStack_29c = (void *)0x0;
  pvStack_2ac = (void *)0x0;
  lStack_2bc = ZEXT48(pvVar44) << 0x20;
  pvStack_2b0 = pvVar46;
  pvStack_2b4 = pvVar45;
  pvStack_2cc = (void *)0x0;
  pvStack_2dc = (void *)0x0;
  pvStack_2ec = (void *)0x0;
  lStack_2fc = ZEXT48(pvVar44) << 0x20;
  pvStack_2f0 = pvVar46;
  pvStack_2f4 = pvVar45;
  pvStack_31c = (void *)0x0;
  pvStack_32c = (void *)0x0;
  pvStack_33c = (void *)0x0;
  pvStack_34c = (void *)0x0;
  lStack_35c = ZEXT48(pvVar44) << 0x20;
  pvStack_350 = pvVar46;
  pvStack_354 = pvVar45;
  pvStack_36c = (void *)0x0;
  pvStack_37c = (void *)0x0;
  pvStack_38c = (void *)0x0;
  lStack_39c = ZEXT48(pvVar44) << 0x20;
  pvStack_390 = pvVar46;
  pvStack_394 = pvVar45;
  pvStack_3ac = (void *)0x0;
  pvStack_3bc = (void *)0x0;
  pvStack_3cc = (void *)0x0;
  pvStack_3dc = (void *)0x0;
  lStack_3ec = ZEXT48(pvVar44) << 0x20;
  pvStack_3e0 = pvVar46;
  pvStack_3e4 = pvVar45;
  pvStack_3fc = (void *)0x0;
  pvStack_40c = (void *)0x0;
  UStack_44c.m_ClipRect.m_Height = 0.0;
  pvStack_1dc = (void *)0x0;
  pvStack_30c = (void *)0x0;
  UStack_44c._32_8_ = ZEXT48(pvVar44) << 0x20;
  UStack_44c.m_ClipRect.m_Width = (float)pvVar46;
  UStack_44c.m_ClipRect.m_YMin = (float)pvVar45;
  uVar4 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
  uVar47 = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  pvStack_418 = pvVar44;
  pvStack_414 = pvVar45;
  pvStack_410 = pvVar46;
  pvStack_408 = pvVar44;
  pvStack_404 = pvVar45;
  pvStack_400 = pvVar46;
  pvStack_3f8 = pvVar44;
  pvStack_3f4 = pvVar45;
  pvStack_3f0 = pvVar46;
  pvStack_3d8 = pvVar44;
  pvStack_3d4 = pvVar45;
  pvStack_3d0 = pvVar46;
  pvStack_3c8 = pvVar44;
  pvStack_3c4 = pvVar45;
  pvStack_3c0 = pvVar46;
  pvStack_3b8 = pvVar44;
  pvStack_3b4 = pvVar45;
  pvStack_3b0 = pvVar46;
  pvStack_3a8 = pvVar44;
  pvStack_3a4 = pvVar45;
  pvStack_3a0 = pvVar46;
  pvStack_388 = pvVar44;
  pvStack_384 = pvVar45;
  pvStack_380 = pvVar46;
  pvStack_378 = pvVar44;
  pvStack_374 = pvVar45;
  pvStack_370 = pvVar46;
  pvStack_368 = pvVar44;
  pvStack_364 = pvVar45;
  pvStack_360 = pvVar46;
  pvStack_348 = pvVar44;
  pvStack_344 = pvVar45;
  pvStack_340 = pvVar46;
  pvStack_338 = pvVar44;
  pvStack_334 = pvVar45;
  pvStack_330 = pvVar46;
  pvStack_328 = pvVar44;
  pvStack_324 = pvVar45;
  pvStack_320 = pvVar46;
  pvStack_318 = pvVar44;
  pvStack_314 = pvVar45;
  pvStack_310 = pvVar46;
  pvStack_308 = pvVar44;
  pvStack_304 = pvVar45;
  pvStack_300 = pvVar46;
  pvStack_2e8 = pvVar44;
  pvStack_2e4 = pvVar45;
  pvStack_2e0 = pvVar46;
  pvStack_2d8 = pvVar44;
  pvStack_2d4 = pvVar45;
  pvStack_2d0 = pvVar46;
  pvStack_2c8 = pvVar44;
  pvStack_2c4 = pvVar45;
  pvStack_2c0 = pvVar46;
  pvStack_2a8 = pvVar44;
  pvStack_2a4 = pvVar45;
  pvStack_2a0 = pvVar46;
  pvStack_298 = pvVar44;
  pvStack_294 = pvVar45;
  pvStack_290 = pvVar46;
  pvStack_288 = pvVar44;
  pvStack_284 = pvVar45;
  pvStack_280 = pvVar46;
  pvStack_278 = pvVar44;
  pvStack_274 = pvVar45;
  pvStack_270 = pvVar46;
  pvStack_258 = pvVar44;
  pvStack_254 = pvVar45;
  pvStack_250 = pvVar46;
  pvStack_248 = pvVar44;
  pvStack_244 = pvVar45;
  pvStack_240 = pvVar46;
  pvStack_238 = pvVar44;
  pvStack_234 = pvVar45;
  pvStack_230 = pvVar46;
  pvStack_218 = pvVar44;
  pvStack_214 = pvVar45;
  pvStack_210 = pvVar46;
  pvStack_208 = pvVar44;
  pvStack_204 = pvVar45;
  pvStack_200 = pvVar46;
  pvStack_1f8 = pvVar44;
  pvStack_1f4 = pvVar45;
  pvStack_1f0 = pvVar46;
  pvStack_1e8 = pvVar44;
  pvStack_1e4 = pvVar45;
  pvStack_1e0 = pvVar46;
  pvStack_1d8 = pvVar44;
  pvStack_1d4 = pvVar45;
  pvStack_1d0 = pvVar46;
  pvStack_1c8 = pvVar44;
  pvStack_1c4 = pvVar45;
  pvStack_1c0 = pvVar46;
  pvStack_1b8 = pvVar44;
  pvStack_1b4 = pvVar45;
  pvStack_1b0 = pvVar46;
  pvStack_1a8 = pvVar44;
  pvStack_1a4 = pvVar45;
  pvStack_1a0 = pvVar46;
  pvStack_198 = pvVar44;
  pvStack_194 = pvVar45;
  pvStack_190 = pvVar46;
  pvStack_188 = pvVar44;
  pvStack_184 = pvVar45;
  pvStack_180 = pvVar46;
  pvStack_178 = pvVar44;
  pvStack_174 = pvVar45;
  pvStack_170 = pvVar46;
  pUVar19 = pUVar7;
  switch(*(undefined1 *)&pUVar7[1].m_Rect.m_XMin) {
  case 0:
    pUStack_7a0 = pUVar7;
    if ((void *)pUVar7[1].m_Id != (void *)0x0) {
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&fStack_17c,(void *)pUVar7[1].m_Id);
      pUStack_794 = (UIComboBox_UIItemIcon *)PTR_DAT_0127f2ec;
      puStack_798 = (undefined4 *)PTR_DAT_0127f33c;
      while( true ) {
        uStack_160 = 5;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_17c,pUStack_794->klass);
        if (!bVar2) break;
        uStack_160 = 6;
        pUVar11 = (UIComboBox_UIItemIcon *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&fStack_17c,(void *)*puStack_798);
        if (pUVar11 == (UIComboBox_UIItemIcon *)0x0) {
          uStack_160 = 1;
          UVar34.m_XMin = (float)func_0x00e899f0();
          UVar34.m_YMin = (float)extraout_var_01._0_4_;
          UVar34.m_Width = (float)extraout_var_01._4_4_;
          UVar34.m_Height = (float)extraout_var_01._8_4_;
          pUVar11 = extraout_r3;
        }
        uStack_160 = 2;
        pUStack_790 = pUVar11;
        UIControl::set_Visible((UIControl *)pUVar11,true,(void *)0x0);
        uStack_160 = 3;
        UIControl::set_Enable((UIControl *)pUStack_790,true,(void *)0x0);
        pvStack_850 = pUStack_7a0[2].klass;
        uStack_160 = 4;
        UIComboBox.UIItemIcon::SetClip(pUStack_790,UVar34,(void *)pUStack_7a0[1].m_ClipRect.m_YMin);
      }
      UStack_44c.m_Rect.m_XMin = fStack_17c;
      UStack_44c.m_Rect.m_YMin = (float)pvStack_178;
      UStack_44c.m_Rect.m_Width = (float)pvStack_174;
      UStack_44c.m_Rect.m_Height = (float)pvStack_170;
      uStack_160 = 0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
      if (iVar6 != 0) {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_16c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_168)(uStack_16c);
        goto LAB_0027a572;
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00237844(0);
      uStack_160 = 0xffffffff;
      uVar49 = __Unwind_SjLj_Resume();
      cVar1 = cRam0141ee24;
      uStack_920 = (undefined4)((ulonglong)uVar49 >> 0x20);
      iVar6 = (int)uVar49;
      uStack_854 = 0x27a5bd;
      puStack_8bc = (undefined1 *)&pvStack_940;
      puStack_8cc = PTR____gxx_personality_sj0_0127c070;
      puStack_8c8 = &UNK_0125bb70;
      puStack_8c0 = &UNK_0027a7f5;
      uStack_91c = extraout_r2_00;
      uStack_918 = extraout_r3_00;
      pppuStack_8c4 = &ppuStack_858;
      pvStack_8b0 = pvVar43;
      pvStack_8ac = pvVar44;
      pvStack_8a8 = pvVar45;
      pvStack_8a4 = pvVar46;
      ppuStack_858 = &puStack_d8;
      __Unwind_SjLj_Register(auStack_8e4);
      if (cVar1 == '\0') {
        iStack_8e0 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x466);
        *(undefined4 *)PTR_DAT_0127f38c = uVar4;
        iStack_8e0 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar4;
        iStack_8e0 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000262);
        *(undefined4 *)PTR_DAT_0127f414 = uVar4;
        iStack_8e0 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000263);
        *(undefined4 *)PTR_DAT_0127f33c = uVar4;
        iStack_8e0 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000264);
        *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
        cRam0141ee24 = '\x01';
      }
      uVar18 = uStack_840;
      uVar21 = uStack_844;
      uVar47 = uStack_848;
      uVar4 = uStack_84c;
      uStack_900 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_8fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_8f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_904 = 0;
      if (*(char *)(iVar6 + 0x44) == '\x03') {
        if (*(int *)(iVar6 + 0x48) != 0) {
          iStack_8e0 = 0xffffffff;
          func_0x00e97d5c(&uStack_8ec,8);
          iStack_8e0 = 0xffffffff;
          pvStack_940 = pvStack_850;
          uStack_93c = uStack_84c;
          uStack_938 = uStack_848;
          uStack_934 = uStack_844;
          uStack_930 = uStack_840;
          puStack_92c = puStack_8e8;
          (*(code *)*puStack_8e8)(uStack_8ec,uStack_920,uStack_91c,uStack_918);
LAB_0027a880:
          __Unwind_SjLj_Unregister(auStack_8e4);
          return;
        }
LAB_0027a8b4:
        iStack_8e0 = 0xffffffff;
        func_0x00e899f0();
      }
      else {
        if (*(char *)(iVar6 + 0x44) != '\0') goto LAB_0027a880;
        if (*(int *)(iVar6 + 0x48) == 0) goto LAB_0027a8b4;
        iStack_8e0 = 0xffffffff;
        func_0x00e97d5c(&uStack_8ec,8);
        iStack_8e0 = 0xffffffff;
        pvStack_940 = pvStack_850;
        uStack_93c = uVar4;
        uStack_938 = uVar47;
        uStack_934 = uVar21;
        uStack_930 = uVar18;
        puStack_92c = puStack_8e8;
        iVar10 = (*(code *)*puStack_8e8)(uStack_8ec,uStack_920,uStack_91c,uStack_918);
        if (iVar10 != 0) goto LAB_0027a880;
        if (*(void **)(iVar6 + 0x40) == (void *)0x0) goto LAB_0027a8b4;
        iStack_8e0 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_904,*(void **)(iVar6 + 0x40))
        ;
        puStack_928 = (undefined4 *)PTR_DAT_0127f2ec;
        puStack_924 = (undefined4 *)PTR_DAT_0127f33c;
        do {
          iStack_8e0 = 4;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_904,(void *)*puStack_928);
          if (!bVar2) {
            uVar18 = 0;
            goto LAB_0027a828;
          }
          iStack_8e0 = 5;
          pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_904,(void *)*puStack_924);
          if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
            iStack_8e0 = 1;
            func_0x00e899f0();
          }
          iStack_8e0 = 2;
          func_0x00e97d5c(&uStack_8f4,8);
          iStack_8e0 = 3;
          pvStack_940 = pvStack_850;
          uStack_93c = uStack_84c;
          uStack_938 = uStack_848;
          uStack_934 = uStack_844;
          uStack_930 = uStack_840;
          puStack_92c = puStack_8f0;
          iVar6 = (*(code *)*puStack_8f0)(uStack_8f4,uStack_920,uStack_91c,uStack_918);
        } while (iVar6 == 0);
        uVar18 = 1;
LAB_0027a828:
        uVar21 = 0;
        iVar6 = -1;
        uStack_914 = uStack_904;
        uStack_910 = uStack_900;
        uStack_90c = uStack_8fc;
        uStack_908 = uStack_8f8;
        iStack_8e0 = 0xffffffff;
        iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
        if (iVar10 != 0) {
          iStack_8e0 = 0xffffffff;
          func_0x00e97d9c(&uStack_8ec,0,*(undefined4 *)PTR_DAT_0127c314);
          iStack_8e0 = 0xffffffff;
          (*(code *)*puStack_8e8)(uStack_8ec);
          goto LAB_0027a880;
        }
      }
      iStack_8e0 = iVar6;
      func_0x00e899f0();
      iStack_8e0 = 0xffffffff;
      __Unwind_SjLj_Resume();
      iStack_8e0 = 0xffffffff;
      uVar49 = func_0x00237844(uVar21);
      pUVar11 = (UIComboBox_UIItemIcon *)((ulonglong)uVar49 >> 0x20);
      __this_00 = (UIComboBox *)uVar49;
      iStack_94c = (int)&ppuStack_858 * 8;
      iVar10 = iVar6 * 0x80;
      uStack_944 = 0x27a8db;
      uStack_958 = uVar47;
      uStack_95c = uVar21;
      iStack_954 = iVar6;
      uStack_950 = uVar18;
      pppuStack_948 = &ppuStack_858;
      if (cRam0141ee28 == '\0') {
        uVar4 = func_0x00e8e7f8(0x150);
        *(undefined4 *)PTR_DAT_0127d394 = uVar4;
        cRam0141ee28 = '\x01';
      }
      if (pUVar11 == __this_00->m_currentItem) {
        if (__this_00->m_state == 0) {
          __this_00->m_state = 2;
          if (__this_00->m_Parent == (void *)0x0) goto LAB_0027aa8a;
          func_0x00e97d9c(&uStack_964,1,*(undefined4 *)PTR_DAT_0127d394);
          pcVar20 = (code *)*puStack_960;
          uVar4 = 0;
        }
        else {
          if (__this_00->m_state != 3 || iVar10 != 2) {
            return;
          }
          __this_00->m_state = 1;
          if (__this_00->m_Parent == (void *)0x0) goto LAB_0027aa8a;
          func_0x00e97d9c(&uStack_964,1,*(undefined4 *)PTR_DAT_0127d394);
          pcVar20 = (code *)*puStack_960;
          uVar4 = 1;
        }
        (*pcVar20)(uStack_964,__this_00,uVar4,0,0,puStack_960);
        return;
      }
      if (__this_00->m_itemList != (void *)0x0) {
        iVar6 = 0;
        do {
          func_0x00e97d5c(&uStack_964,0x14);
          iVar13 = (*(code *)*puStack_960)(uStack_964);
          if (iVar13 <= iVar6) {
            return;
          }
          if (__this_00->m_itemList == (void *)0x0) break;
          func_0x00e97d5c(&uStack_964,0x1f);
          pUVar9 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_960)(uStack_964,iVar6);
          if (pUVar9 == pUVar11) {
            if (iVar10 == 4) {
              if (__this_00->m_itemList != (void *)0x0) {
                func_0x00e97d5c(&uStack_964,0x1f);
                uVar49 = (*(code *)*puStack_960)(uStack_964,iVar6);
                if ((int)uVar49 != 0) {
                  if (*(char *)((int)uVar49 + 0x6c) == '\0') {
                    ClearActiveItem(__this_00,(void *)((ulonglong)uVar49 >> 0x20));
                    SetActiveItem(__this_00,iVar6,method_01);
                    return;
                  }
                  return;
                }
              }
            }
            else {
              if (iVar10 != 2) {
                return;
              }
              SetSelection(__this_00,iVar6,method_00);
              if (__this_00->m_Parent != (void *)0x0) {
                func_0x00e97d9c(&uStack_964,1,*(undefined4 *)PTR_DAT_0127d394);
                uVar49 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                (*(code *)*puStack_960)(uStack_964,__this_00,3,(int)uVar49,0,puStack_960);
                __this_00->m_state = 2;
                return;
              }
            }
            break;
          }
          iVar6 = iVar6 + 1;
        } while (__this_00->m_itemList != (void *)0x0);
      }
LAB_0027aa8a:
      uVar49 = func_0x00e899f0();
      UIPanelX::_ctor((UIPanelX *)uVar49,(void *)0x0);
      ((UIPanelX *)uVar49)[1].klass = (void *)((ulonglong)uVar49 >> 0x20);
      return;
    }
    break;
  case 1:
    pvVar14 = (void *)pUVar7[1].m_Rect.m_YMin;
    if (pvVar14 != (void *)0x0) {
      uStack_160 = 0xffffffff;
      UVar34 = UIControl::get_Rect((UIControl *)auStack_62c,pvVar14);
      pvStack_30c = (void *)auStack_62c._0_4_;
      pvStack_308 = (void *)auStack_62c._4_4_;
      pvStack_304 = (void *)auStack_62c._8_4_;
      pvStack_300 = (void *)auStack_62c._12_4_;
      uStack_160 = 0xffffffff;
      UnityEngine.Rect::get_y(UVar34,&pvStack_30c);
      auVar24._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
      auVar24._4_12_ = extraout_var_02;
      uVar49 = FixedToFP(auVar24._0_8_,0,0,0,0x20);
      uVar49 = FloatVectorMult(uVar49,0x3f0000003f000000,2,0x20);
      if (pUVar7[1].m_Id != 0) {
        uVar49 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar49,2);
        uStack_79c = 1;
        pUVar11 = (UIComboBox_UIItemIcon *)0x0;
        do {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_16c,0x14);
          uStack_160 = 0xffffffff;
          iVar6 = (*(code *)*puStack_168)(uStack_16c);
          if (iVar6 <= (int)pUVar11) goto code_r0x0027a4be;
          pUVar19 = pUVar7;
          if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_16c,0x1f);
          uStack_160 = 0xffffffff;
          pUVar12 = (UIControl *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
          if (pUVar12 == (UIControl *)0x0) goto code_r0x0027a4b2;
          uStack_160 = 0xffffffff;
          UIControl::set_Visible(pUVar12,true,(void *)0x0);
          pUVar9 = (UIComboBox_UIItemIcon *)((int)&pUVar11->klass + 1);
          iVar6 = (int)pUVar7[1].m_ClipRect.m_XMin * (int)pUVar9;
          uVar50 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
          if (pUVar7[1].m_Parent == (void *)0x0) {
            if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_16c,0x1f);
            uStack_160 = 0xffffffff;
            pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
            if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
            uVar48 = FloatVectorAdd(uVar49,uVar50,2);
            uStack_160 = 0xffffffff;
            UVar34 = UIControl::get_Rect((UIControl *)(auStack_64c + 0x10),pvVar14);
            pvStack_31c = (void *)auStack_64c._16_4_;
            pvStack_318 = pvStack_638;
            pvStack_314 = pvStack_634;
            pvStack_310 = pvStack_630;
            uStack_160 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar34,&pvStack_31c);
            auVar27._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
            auVar27._4_12_ = extraout_var_07;
            uVar50 = FixedToFP(auVar27._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(uVar50,0x3f0000003f000000,2,0x20);
            uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar50,2);
            if ((float)uVar50 < (float)uVar48) {
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pUStack_794 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              pUStack_790 = pUVar9;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_64c,pvVar14);
              pvStack_32c = (void *)auStack_64c._0_4_;
              pvStack_328 = (void *)auStack_64c._4_4_;
              pvStack_324 = (void *)auStack_64c._8_4_;
              pvStack_320 = (void *)auStack_64c._12_4_;
              uStack_160 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar34,&pvStack_32c);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              puStack_798 = extraout_r0_09;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_66c + 0x10),pvVar14);
              pvStack_33c = (void *)auStack_66c._16_4_;
              pvStack_338 = pvStack_658;
              pvStack_334 = pvStack_654;
              pvStack_330 = pvStack_650;
              uStack_160 = 0xffffffff;
              UnityEngine.Rect::get_y(UVar34,&pvStack_33c);
              pUVar19 = extraout_r0_10;
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
              pUVar19 = extraout_r0_10;
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_66c,pvVar14);
              pvStack_34c = (void *)auStack_66c._0_4_;
              pvStack_348 = (void *)auStack_66c._4_4_;
              pvStack_344 = (void *)auStack_66c._8_4_;
              pvStack_340 = (void *)auStack_66c._12_4_;
              uStack_160 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar34,&pvStack_34c);
              pUVar19 = extraout_r0_10;
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
              pUVar19 = extraout_r0_10;
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_69c + 0x20),pvVar14);
              FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),CONCAT44(uVar4,0x42200000),2);
              lStack_35c = auStack_69c._32_8_;
              pvStack_354 = (void *)auStack_69c._40_4_;
              pvStack_350 = (void *)auStack_69c._44_4_;
              uStack_160 = 0xffffffff;
              __this_03.m_XMin = UnityEngine.Rect::get_height(UVar34,&lStack_35c);
              __this_03.m_YMin = (float)extraout_var_08._0_4_;
              __this_03.m_Width = (float)extraout_var_08._4_4_;
              __this_03.m_Height = (float)extraout_var_08._8_4_;
              uStack_160 = 0xffffffff;
              uStack_84c = 0;
              pvStack_850 = extraout_r0_11;
              auStack_69c._16_4_ = pvVar43;
              auStack_69c._20_4_ = pvVar44;
              auStack_69c._24_4_ = pvVar45;
              auStack_69c._28_4_ = pvVar46;
              UnityEngine.Rect::_ctor
                        (__this_03,left_01,top_01,width_01,height_01,auStack_69c + 0x10);
              pUVar19 = (UIControl *)(auStack_69c + 0x20);
              if (pUStack_794 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              pvStack_850 = (void *)auStack_69c._28_4_;
              UIComboBox.UIItemIcon::set_Rect(pUStack_794,__this_03,(void *)auStack_69c._16_4_);
              uStack_79c = 0;
              pUVar9 = pUStack_790;
            }
            pUVar19 = pUVar7;
            if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_16c,0x1f);
            uStack_160 = 0xffffffff;
            pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
            if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            UVar34 = UIControl::get_Rect((UIControl *)auStack_69c,pvVar14);
            pvStack_36c = (void *)auStack_69c._0_4_;
            pvStack_368 = (void *)auStack_69c._4_4_;
            pvStack_364 = (void *)auStack_69c._8_4_;
            pvStack_360 = (void *)auStack_69c._12_4_;
            uStack_160 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar34,&pvStack_36c);
            auVar28._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
            auVar28._4_12_ = extraout_var_09;
            uVar50 = FixedToFP(auVar28._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(uVar50,0x3f0000003f000000,2,0x20);
            uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),uVar50,2);
            if ((float)uVar48 <= (float)uVar50) {
              if (pUVar7[1].m_Id != 0) {
                uStack_160 = 0xffffffff;
                func_0x00e97d5c(&uStack_16c,0x1f);
                uStack_160 = 0xffffffff;
                pUVar8 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
                if (pUVar7[1].m_Id != 0) {
                  uStack_160 = 0xffffffff;
                  pUStack_794 = pUVar8;
                  func_0x00e97d5c(&uStack_16c,0x1f);
                  uStack_160 = 0xffffffff;
                  pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
                  if (pvVar14 != (void *)0x0) {
                    uStack_160 = 0xffffffff;
                    pUStack_790 = pUVar9;
                    UVar34 = UIControl::get_Rect((UIControl *)(auStack_6bc + 0x10),pvVar14);
                    pvStack_37c = (void *)auStack_6bc._16_4_;
                    pvStack_378 = pvStack_6a8;
                    pvStack_374 = pvStack_6a4;
                    pvStack_370 = pvStack_6a0;
                    uStack_160 = 0xffffffff;
                    UnityEngine.Rect::get_x(UVar34,&pvStack_37c);
                    if (pUVar7[1].m_Id != 0) {
                      fVar15 = pUVar7[1].m_ClipRect.m_XMin;
                      uStack_160 = 0xffffffff;
                      func_0x00e97d5c(&uStack_16c,0x1f);
                      uStack_160 = 0xffffffff;
                      pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
                      if (pvVar14 != (void *)0x0) {
                        uStack_160 = 0xffffffff;
                        puStack_798 = extraout_r0_13;
                        UVar34 = UIControl::get_Rect((UIControl *)auStack_6bc,pvVar14);
                        pvStack_38c = (void *)auStack_6bc._0_4_;
                        pvStack_388 = (void *)auStack_6bc._4_4_;
                        pvStack_384 = (void *)auStack_6bc._8_4_;
                        pvStack_380 = (void *)auStack_6bc._12_4_;
                        uStack_160 = 0xffffffff;
                        UnityEngine.Rect::get_width(UVar34,&pvStack_38c);
                        pUVar19 = extraout_r0_14;
                        if (pUVar7[1].m_Id != 0) {
                          uStack_160 = 0xffffffff;
                          func_0x00e97d5c(&uStack_16c,0x1f);
                          uStack_160 = 0xffffffff;
                          pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
                          pUVar19 = extraout_r0_14;
                          if (pvVar14 != (void *)0x0) {
                            uStack_160 = 0xffffffff;
                            UVar34 = UIControl::get_Rect((UIControl *)(auStack_6ec + 0x20),pvVar14);
                            uVar50 = FixedToFP(CONCAT44(fVar15,fVar15),0,0,0,0x20);
                            uVar50 = FloatVectorMult(uVar50,0xbf000000bf000000,2,0x20);
                            lStack_39c = auStack_6ec._32_8_;
                            pvStack_394 = (void *)auStack_6ec._40_4_;
                            pvStack_390 = (void *)auStack_6ec._44_4_;
                            FloatVectorAdd(uVar48,uVar50,2);
                            uStack_160 = 0xffffffff;
                            __this_04.m_XMin = UnityEngine.Rect::get_height(UVar34,&lStack_39c);
                            __this_04.m_YMin = (float)extraout_var_10._0_4_;
                            __this_04.m_Width = (float)extraout_var_10._4_4_;
                            __this_04.m_Height = (float)extraout_var_10._8_4_;
                            uStack_160 = 0xffffffff;
                            uStack_84c = 0;
                            pvStack_850 = extraout_r0_15;
                            auStack_6ec._16_4_ = pvVar43;
                            auStack_6ec._20_4_ = pvVar44;
                            auStack_6ec._24_4_ = pvVar45;
                            auStack_6ec._28_4_ = pvVar46;
                            UnityEngine.Rect::_ctor
                                      (__this_04,left_02,top_02,width_02,height_02,
                                       auStack_6ec + 0x10);
                            pUVar19 = extraout_r0_14;
                            if (pUStack_794 != (UIComboBox_UIItemIcon *)0x0) {
                              uStack_160 = 0xffffffff;
                              pvStack_850 = (void *)auStack_6ec._28_4_;
                              UIComboBox.UIItemIcon::set_Rect
                                        (pUStack_794,__this_04,(void *)auStack_6ec._16_4_);
                              goto code_r0x00279820;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto code_r0x0027a4b2;
            }
          }
          else {
            if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_16c,0x1f);
            uStack_160 = 0xffffffff;
            pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
            if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
            uVar48 = FloatVectorSub(uVar49,uVar50,2,0x20);
            uStack_160 = 0xffffffff;
            UVar34 = UIControl::get_Rect((UIControl *)auStack_6ec,pvVar14);
            pvStack_3ac = (void *)auStack_6ec._0_4_;
            pvStack_3a8 = (void *)auStack_6ec._4_4_;
            pvStack_3a4 = (void *)auStack_6ec._8_4_;
            pvStack_3a0 = (void *)auStack_6ec._12_4_;
            uStack_160 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar34,&pvStack_3ac);
            auVar25._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
            auVar25._4_12_ = extraout_var_03;
            uVar50 = FixedToFP(auVar25._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(uVar50,0x3f0000003f000000,2,0x20);
            uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),uVar50,2);
            if ((float)uVar48 < (float)uVar50) {
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pUVar8 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              pUStack_794 = pUVar8;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              pUStack_790 = pUVar9;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_70c + 0x10),pvVar14);
              pvStack_3bc = (void *)auStack_70c._16_4_;
              pvStack_3b8 = pvStack_6f8;
              pvStack_3b4 = pvStack_6f4;
              pvStack_3b0 = pvStack_6f0;
              uStack_160 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar34,&pvStack_3bc);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              puStack_798 = extraout_r0_01;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_70c,pvVar14);
              pvStack_3cc = (void *)auStack_70c._0_4_;
              pvStack_3c8 = (void *)auStack_70c._4_4_;
              pvStack_3c4 = (void *)auStack_70c._8_4_;
              pvStack_3c0 = (void *)auStack_70c._12_4_;
              uStack_160 = 0xffffffff;
              UnityEngine.Rect::get_y(UVar34,&pvStack_3cc);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_72c + 0x10),pvVar14);
              pvStack_3dc = (void *)auStack_72c._16_4_;
              pvStack_3d8 = pvStack_718;
              pvStack_3d4 = pvStack_714;
              pvStack_3d0 = pvStack_710;
              uStack_160 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar34,&pvStack_3dc);
              pUVar19 = extraout_r0_03;
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
              pUVar19 = extraout_r0_03;
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_72c,pvVar14);
              FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),CONCAT44(uVar47,0xc2200000),2);
              lStack_3ec = auStack_72c._0_8_;
              pvStack_3e4 = (void *)auStack_72c._8_4_;
              pvStack_3e0 = (void *)auStack_72c._12_4_;
              uStack_160 = 0xffffffff;
              __this_01.m_XMin = UnityEngine.Rect::get_height(UVar34,&lStack_3ec);
              __this_01.m_YMin = (float)extraout_var_04._0_4_;
              __this_01.m_Width = (float)extraout_var_04._4_4_;
              __this_01.m_Height = (float)extraout_var_04._8_4_;
              uStack_160 = 0xffffffff;
              uStack_84c = 0;
              pvStack_850 = extraout_r0_04;
              pvStack_73c = pvVar43;
              pvStack_738 = pvVar44;
              pvStack_734 = pvVar45;
              pvStack_730 = pvVar46;
              UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pvStack_73c);
              pUVar19 = extraout_r0_03;
              if (pUStack_794 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              pvStack_850 = pvStack_730;
              UIComboBox.UIItemIcon::set_Rect(pUStack_794,__this_01,pvStack_73c);
              uStack_79c = 0;
              pUVar9 = pUStack_790;
            }
            pUVar19 = pUVar7;
            if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_16c,0x1f);
            uStack_160 = 0xffffffff;
            pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
            if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            UVar34 = UIControl::get_Rect((UIControl *)(auStack_75c + 0x10),pvVar14);
            pvStack_3fc = (void *)auStack_75c._16_4_;
            pvStack_3f8 = pvStack_748;
            pvStack_3f4 = pvStack_744;
            pvStack_3f0 = pvStack_740;
            uStack_160 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar34,&pvStack_3fc);
            auVar26._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
            auVar26._4_12_ = extraout_var_05;
            uVar50 = FixedToFP(auVar26._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(uVar50,0x3f0000003f000000,2,0x20);
            uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar50,2);
            if ((float)uVar50 <= (float)uVar48) {
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pUVar8 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              pUStack_794 = pUVar8;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_75c,pvVar14);
              pvStack_40c = (void *)auStack_75c._0_4_;
              pvStack_408 = (void *)auStack_75c._4_4_;
              pvStack_404 = (void *)auStack_75c._8_4_;
              pvStack_400 = (void *)auStack_75c._12_4_;
              uStack_160 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar34,&pvStack_40c);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              fVar15 = pUVar7[1].m_ClipRect.m_XMin;
              uStack_160 = 0xffffffff;
              puStack_798 = extraout_r0_06;
              pUStack_790 = pUVar9;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_77c + 0x10),pvVar14);
              UStack_44c.m_ClipRect.m_Height = (float)auStack_77c._16_4_;
              pvStack_418 = pvStack_768;
              pvStack_414 = pvStack_764;
              pvStack_410 = pvStack_760;
              uStack_160 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar34,&UStack_44c.m_ClipRect.m_Height);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,pUVar11);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_77c,pvVar14);
              uVar50 = FixedToFP(CONCAT44(fVar15,fVar15),0,0,0,0x20);
              uVar50 = FloatVectorMult(uVar50,0xbf000000bf000000,2,0x20);
              UStack_44c.m_Visible = (bool)auStack_77c[0];
              UStack_44c.m_Enable = (bool)auStack_77c[1];
              UStack_44c.m_Clip = (bool)auStack_77c[2];
              UStack_44c._35_1_ = auStack_77c[3];
              UStack_44c.m_ClipRect.m_XMin = (float)auStack_77c._4_4_;
              UStack_44c.m_ClipRect.m_YMin = (float)auStack_77c._8_4_;
              UStack_44c.m_ClipRect.m_Width = (float)auStack_77c._12_4_;
              FloatVectorAdd(uVar48,uVar50,2);
              uStack_160 = 0xffffffff;
              __this_02.m_XMin = UnityEngine.Rect::get_height(UVar34,&UStack_44c.m_Visible);
              __this_02.m_YMin = (float)extraout_var_06._0_4_;
              __this_02.m_Width = (float)extraout_var_06._4_4_;
              __this_02.m_Height = (float)extraout_var_06._8_4_;
              uStack_160 = 0xffffffff;
              uStack_84c = 0;
              pvStack_850 = extraout_r0_07;
              pvStack_78c = pvVar43;
              pvStack_788 = pvVar44;
              pvStack_784 = pvVar45;
              pvStack_780 = pvVar46;
              UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pvStack_78c);
              pUVar19 = (UIControl *)auStack_77c;
              if (pUStack_794 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              pvStack_850 = pvStack_780;
              UIComboBox.UIItemIcon::set_Rect(pUStack_794,__this_02,pvStack_78c);
code_r0x00279820:
              pUVar9 = pUStack_790;
            }
          }
          pUVar11 = pUVar9;
        } while (pUVar7[1].m_Id != 0);
      }
code_r0x0027a196:
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      goto code_r0x0027a19e;
    }
    break;
  case 2:
    pvVar14 = (void *)pUVar7[1].m_Rect.m_YMin;
    if (pvVar14 != (void *)0x0) {
      uStack_160 = 0xffffffff;
      UVar34 = UIControl::get_Rect((UIControl *)(auStack_4cc + 0x10),pvVar14);
      pvStack_1dc = (void *)auStack_4cc._16_4_;
      pvStack_1d8 = pvStack_4b8;
      pvStack_1d4 = pvStack_4b4;
      pvStack_1d0 = pvStack_4b0;
      uStack_160 = 0xffffffff;
      UnityEngine.Rect::get_y(UVar34,&pvStack_1dc);
      auVar29._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
      auVar29._4_12_ = extraout_var_11;
      uVar49 = FixedToFP(auVar29._0_8_,0,0,0,0x20);
      uVar49 = FloatVectorMult(uVar49,0x3f0000003f000000,2,0x20);
      if (pUVar7[1].m_Id != 0) {
        uVar49 = FloatVectorAdd(CONCAT44(extraout_r0_16,extraout_r0_16),uVar49,2);
        uStack_79c = 1;
        pUVar11 = (UIComboBox_UIItemIcon *)0xffffffff;
        iVar6 = 0;
        do {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_16c,0x14);
          uStack_160 = 0xffffffff;
          iVar10 = (*(code *)*puStack_168)(uStack_16c);
          if (iVar10 <= iVar6) {
            if ((uStack_79c & 1) == 0) goto LAB_0027a572;
            uVar3 = 3;
            goto code_r0x0027a4d4;
          }
          pUVar19 = pUVar7;
          if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_16c,0x1f);
          uStack_160 = 0xffffffff;
          pUVar12 = (UIControl *)(*(code *)*puStack_168)(uStack_16c,iVar6);
          if (pUVar12 == (UIControl *)0x0) goto code_r0x0027a4b2;
          uStack_160 = 0xffffffff;
          UIControl::set_Enable(pUVar12,false,(void *)0x0);
          if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
          pvVar14 = pUVar7[1].m_Parent;
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_16c,0x14);
          uStack_160 = 0xffffffff;
          iVar10 = (*(code *)*puStack_168)(uStack_16c);
          iVar10 = (int)pUVar7[1].m_ClipRect.m_XMin * (int)((int)&pUVar11->klass + iVar10);
          uVar50 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
          if (pvVar14 == (void *)0x0) {
            if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_16c,0x1f);
            uStack_160 = 0xffffffff;
            pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
            if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
            uVar48 = FloatVectorSub(uVar49,uVar50,2,0x20);
            uStack_160 = 0xffffffff;
            UVar34 = UIControl::get_Rect((UIControl *)auStack_4cc,pvVar14);
            pvStack_1ec = (void *)auStack_4cc._0_4_;
            pvStack_1e8 = (void *)auStack_4cc._4_4_;
            pvStack_1e4 = (void *)auStack_4cc._8_4_;
            pvStack_1e0 = (void *)auStack_4cc._12_4_;
            uStack_160 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar34,&pvStack_1ec);
            auVar32._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
            auVar32._4_12_ = extraout_var_16;
            uVar50 = FixedToFP(auVar32._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(uVar50,0x3f0000003f000000,2,0x20);
            uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_25,extraout_r0_25),uVar50,2);
            if ((float)uVar48 < (float)uVar50) {
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pUVar9 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_168)(uStack_16c,iVar6);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              pUStack_794 = pUVar9;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_4ec + 0x10),pvVar14);
              pvStack_1fc = (void *)auStack_4ec._16_4_;
              pvStack_1f8 = pvStack_4d8;
              pvStack_1f4 = pvStack_4d4;
              pvStack_1f0 = pvStack_4d0;
              uStack_160 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar34,&pvStack_1fc);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              puStack_798 = extraout_r0_26;
              pUStack_790 = pUVar11;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_4ec,pvVar14);
              pvStack_20c = (void *)auStack_4ec._0_4_;
              pvStack_208 = (void *)auStack_4ec._4_4_;
              pvStack_204 = (void *)auStack_4ec._8_4_;
              pvStack_200 = (void *)auStack_4ec._12_4_;
              uStack_160 = 0xffffffff;
              UnityEngine.Rect::get_y(UVar34,&pvStack_20c);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_50c + 0x10),pvVar14);
              pvStack_21c = (void *)auStack_50c._16_4_;
              pvStack_218 = pvStack_4f8;
              pvStack_214 = pvStack_4f4;
              pvStack_210 = pvStack_4f0;
              uStack_160 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar34,&pvStack_21c);
              pUVar19 = extraout_r0_28;
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
              pUVar19 = extraout_r0_28;
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_50c,pvVar14);
              FloatVectorAdd(CONCAT44(extraout_r0_27,extraout_r0_27),CONCAT44(uVar4,0xc2200000),2);
              lStack_22c = auStack_50c._0_8_;
              pvStack_224 = (void *)auStack_50c._8_4_;
              pvStack_220 = (void *)auStack_50c._12_4_;
              uStack_160 = 0xffffffff;
              __this_07.m_XMin = UnityEngine.Rect::get_height(UVar34,&lStack_22c);
              __this_07.m_YMin = (float)extraout_var_17._0_4_;
              __this_07.m_Width = (float)extraout_var_17._4_4_;
              __this_07.m_Height = (float)extraout_var_17._8_4_;
              uStack_160 = 0xffffffff;
              uStack_84c = 0;
              pvStack_850 = extraout_r0_29;
              pvStack_51c = pvVar43;
              pvStack_518 = pvVar44;
              pvStack_514 = pvVar45;
              pvStack_510 = pvVar46;
              UnityEngine.Rect::_ctor(__this_07,left_05,top_05,width_05,height_05,&pvStack_51c);
              pUVar19 = extraout_r0_28;
              if (pUStack_794 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              pvStack_850 = pvStack_510;
              UIComboBox.UIItemIcon::set_Rect(pUStack_794,__this_07,pvStack_51c);
              uStack_79c = 0;
              pUVar11 = pUStack_790;
            }
            pUVar19 = pUVar7;
            if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_16c,0x1f);
            uStack_160 = 0xffffffff;
            pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
            if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            UVar34 = UIControl::get_Rect((UIControl *)(auStack_53c + 0x10),pvVar14);
            pvStack_23c = (void *)auStack_53c._16_4_;
            pvStack_238 = pvStack_528;
            pvStack_234 = pvStack_524;
            pvStack_230 = pvStack_520;
            uStack_160 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar34,&pvStack_23c);
            auVar33._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
            auVar33._4_12_ = extraout_var_18;
            uVar50 = FixedToFP(auVar33._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(uVar50,0x3f0000003f000000,2,0x20);
            uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_30,extraout_r0_30),uVar50,2);
            if ((float)uVar50 <= (float)uVar48) {
              if (pUVar7[1].m_Id != 0) {
                uStack_160 = 0xffffffff;
                func_0x00e97d5c(&uStack_16c,0x1f);
                uStack_160 = 0xffffffff;
                pUVar9 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_168)(uStack_16c,iVar6);
                if (pUVar7[1].m_Id != 0) {
                  uStack_160 = 0xffffffff;
                  pUStack_794 = pUVar9;
                  func_0x00e97d5c(&uStack_16c,0x1f);
                  uStack_160 = 0xffffffff;
                  pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
                  if (pvVar14 != (void *)0x0) {
                    uStack_160 = 0xffffffff;
                    pUStack_790 = pUVar11;
                    UVar34 = UIControl::get_Rect((UIControl *)auStack_53c,pvVar14);
                    pvStack_24c = (void *)auStack_53c._0_4_;
                    pvStack_248 = (void *)auStack_53c._4_4_;
                    pvStack_244 = (void *)auStack_53c._8_4_;
                    pvStack_240 = (void *)auStack_53c._12_4_;
                    uStack_160 = 0xffffffff;
                    UnityEngine.Rect::get_x(UVar34,&pvStack_24c);
                    if (pUVar7[1].m_Id != 0) {
                      fVar15 = pUVar7[1].m_ClipRect.m_XMin;
                      uStack_160 = 0xffffffff;
                      puStack_798 = extraout_r0_31;
                      func_0x00e97d5c(&uStack_16c,0x1f);
                      uStack_160 = 0xffffffff;
                      pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
                      if (pvVar14 != (void *)0x0) {
                        uStack_160 = 0xffffffff;
                        UVar34 = UIControl::get_Rect((UIControl *)(auStack_55c + 0x10),pvVar14);
                        pvStack_25c = (void *)auStack_55c._16_4_;
                        pvStack_258 = pvStack_548;
                        pvStack_254 = pvStack_544;
                        pvStack_250 = pvStack_540;
                        uStack_160 = 0xffffffff;
                        UnityEngine.Rect::get_width(UVar34,&pvStack_25c);
                        if (pUVar7[1].m_Id != 0) {
                          uStack_160 = 0xffffffff;
                          func_0x00e97d5c(&uStack_16c,0x1f);
                          uStack_160 = 0xffffffff;
                          pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
                          if (pvVar14 != (void *)0x0) {
                            uStack_160 = 0xffffffff;
                            UVar34 = UIControl::get_Rect((UIControl *)auStack_55c,pvVar14);
                            uVar50 = FixedToFP(CONCAT44(fVar15,fVar15),0,0,0,0x20);
                            uVar50 = FloatVectorMult(uVar50,0xbf000000bf000000,2,0x20);
                            lStack_26c = auStack_55c._0_8_;
                            pvStack_264 = (void *)auStack_55c._8_4_;
                            pvStack_260 = (void *)auStack_55c._12_4_;
                            FloatVectorAdd(uVar48,uVar50,2);
                            uStack_160 = 0xffffffff;
                            __this_06.m_XMin = UnityEngine.Rect::get_height(UVar34,&lStack_26c);
                            __this_06.m_YMin = (float)extraout_var_19._0_4_;
                            __this_06.m_Width = (float)extraout_var_19._4_4_;
                            __this_06.m_Height = (float)extraout_var_19._8_4_;
                            uStack_160 = 0xffffffff;
                            uStack_84c = 0;
                            pvStack_850 = extraout_r0_32;
                            pvStack_56c = pvVar43;
                            pvStack_568 = pvVar44;
                            pvStack_564 = pvVar45;
                            pvStack_560 = pvVar46;
                            UnityEngine.Rect::_ctor
                                      (__this_06,left_06,top_06,width_06,height_06,&pvStack_56c);
                            if (pUStack_794 != (UIComboBox_UIItemIcon *)0x0) {
                              ppvVar16 = &pvStack_56c;
                              goto code_r0x0027a172;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto code_r0x0027a4b2;
            }
          }
          else {
            if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_16c,0x1f);
            uStack_160 = 0xffffffff;
            pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
            if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
            uVar48 = FloatVectorAdd(uVar49,uVar50,2);
            uStack_160 = 0xffffffff;
            UVar34 = UIControl::get_Rect((UIControl *)(auStack_58c + 0x10),pvVar14);
            pvStack_27c = (void *)auStack_58c._16_4_;
            pvStack_278 = pvStack_578;
            pvStack_274 = pvStack_574;
            pvStack_270 = pvStack_570;
            uStack_160 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar34,&pvStack_27c);
            auVar30._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
            auVar30._4_12_ = extraout_var_12;
            uVar50 = FixedToFP(auVar30._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(uVar50,0x3f0000003f000000,2,0x20);
            uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_17,extraout_r0_17),uVar50,2);
            if ((float)uVar50 < (float)uVar48) {
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pUVar9 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_168)(uStack_16c,iVar6);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              pUStack_794 = pUVar9;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_58c,pvVar14);
              pvStack_28c = (void *)auStack_58c._0_4_;
              pvStack_288 = (void *)auStack_58c._4_4_;
              pvStack_284 = (void *)auStack_58c._8_4_;
              pvStack_280 = (void *)auStack_58c._12_4_;
              uStack_160 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar34,&pvStack_28c);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              puStack_798 = extraout_r0_18;
              pUStack_790 = pUVar11;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_5ac + 0x10),pvVar14);
              pvStack_29c = (void *)auStack_5ac._16_4_;
              pvStack_298 = pvStack_598;
              pvStack_294 = pvStack_594;
              pvStack_290 = pvStack_590;
              uStack_160 = 0xffffffff;
              UnityEngine.Rect::get_y(UVar34,&pvStack_29c);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_5ac,pvVar14);
              pvStack_2ac = (void *)auStack_5ac._0_4_;
              pvStack_2a8 = (void *)auStack_5ac._4_4_;
              pvStack_2a4 = (void *)auStack_5ac._8_4_;
              pvStack_2a0 = (void *)auStack_5ac._12_4_;
              uStack_160 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar34,&pvStack_2ac);
              pUVar19 = extraout_r0_20;
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
              pUVar19 = extraout_r0_20;
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_5dc + 0x20),pvVar14);
              FloatVectorAdd(CONCAT44(extraout_r0_19,extraout_r0_19),CONCAT44(uVar47,0x42200000),2);
              lStack_2bc = auStack_5dc._32_8_;
              pvStack_2b4 = (void *)auStack_5dc._40_4_;
              pvStack_2b0 = (void *)auStack_5dc._44_4_;
              uStack_160 = 0xffffffff;
              __this_05.m_XMin = UnityEngine.Rect::get_height(UVar34,&lStack_2bc);
              __this_05.m_YMin = (float)extraout_var_13._0_4_;
              __this_05.m_Width = (float)extraout_var_13._4_4_;
              __this_05.m_Height = (float)extraout_var_13._8_4_;
              uStack_160 = 0xffffffff;
              uStack_84c = 0;
              pvStack_850 = extraout_r0_21;
              auStack_5dc._16_4_ = pvVar43;
              auStack_5dc._20_4_ = pvVar44;
              auStack_5dc._24_4_ = pvVar45;
              auStack_5dc._28_4_ = pvVar46;
              UnityEngine.Rect::_ctor
                        (__this_05,left_03,top_03,width_03,height_03,auStack_5dc + 0x10);
              pUVar19 = extraout_r0_20;
              if (pUStack_794 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              pvStack_850 = (void *)auStack_5dc._28_4_;
              UIComboBox.UIItemIcon::set_Rect(pUStack_794,__this_05,(void *)auStack_5dc._16_4_);
              uStack_79c = 0;
              pUVar11 = pUStack_790;
            }
            pUVar19 = pUVar7;
            if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_16c,0x1f);
            uStack_160 = 0xffffffff;
            pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
            if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
            uStack_160 = 0xffffffff;
            UVar34 = UIControl::get_Rect((UIControl *)auStack_5dc,pvVar14);
            pvStack_2cc = (void *)auStack_5dc._0_4_;
            pvStack_2c8 = (void *)auStack_5dc._4_4_;
            pvStack_2c4 = (void *)auStack_5dc._8_4_;
            pvStack_2c0 = (void *)auStack_5dc._12_4_;
            uStack_160 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar34,&pvStack_2cc);
            auVar31._0_4_ = pUVar7[1].m_ClipRect.m_XMin;
            auVar31._4_12_ = extraout_var_14;
            uVar50 = FixedToFP(auVar31._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(uVar50,0x3f0000003f000000,2,0x20);
            uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_22,extraout_r0_22),uVar50,2);
            if ((float)uVar48 <= (float)uVar50) {
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pUStack_794 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_168)(uStack_16c,iVar6);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_5fc + 0x10),pvVar14);
              pvStack_2dc = (void *)auStack_5fc._16_4_;
              pvStack_2d8 = pvStack_5e8;
              pvStack_2d4 = pvStack_5e4;
              pvStack_2d0 = pvStack_5e0;
              uStack_160 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar34,&pvStack_2dc);
              puStack_798 = extraout_r0_23;
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              fVar15 = pUVar7[1].m_ClipRect.m_XMin;
              uStack_160 = 0xffffffff;
              pUStack_790 = pUVar11;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)auStack_5fc,pvVar14);
              pvStack_2ec = (void *)auStack_5fc._0_4_;
              pvStack_2e8 = (void *)auStack_5fc._4_4_;
              pvStack_2e4 = (void *)auStack_5fc._8_4_;
              pvStack_2e0 = (void *)auStack_5fc._12_4_;
              uStack_160 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar34,&pvStack_2ec);
              if (pUVar7[1].m_Id == 0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              func_0x00e97d5c(&uStack_16c,0x1f);
              uStack_160 = 0xffffffff;
              pvVar14 = (void *)(*(code *)*puStack_168)(uStack_16c,iVar6);
              if (pvVar14 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_160 = 0xffffffff;
              UVar34 = UIControl::get_Rect((UIControl *)(auStack_62c + 0x20),pvVar14);
              uVar50 = FixedToFP(CONCAT44(fVar15,fVar15),0,0,0,0x20);
              uVar50 = FloatVectorMult(uVar50,0xbf000000bf000000,2,0x20);
              lStack_2fc = auStack_62c._32_8_;
              pvStack_2f4 = (void *)auStack_62c._40_4_;
              pvStack_2f0 = (void *)auStack_62c._44_4_;
              FloatVectorAdd(uVar48,uVar50,2);
              uStack_160 = 0xffffffff;
              __this_06.m_XMin = UnityEngine.Rect::get_height(UVar34,&lStack_2fc);
              __this_06.m_YMin = (float)extraout_var_15._0_4_;
              __this_06.m_Width = (float)extraout_var_15._4_4_;
              __this_06.m_Height = (float)extraout_var_15._8_4_;
              uStack_160 = 0xffffffff;
              uStack_84c = 0;
              pvStack_850 = extraout_r0_24;
              auStack_62c._16_4_ = pvVar43;
              auStack_62c._20_4_ = pvVar44;
              auStack_62c._24_4_ = pvVar45;
              auStack_62c._28_4_ = pvVar46;
              UnityEngine.Rect::_ctor
                        (__this_06,left_04,top_04,width_04,height_04,auStack_62c + 0x10);
              if (pUStack_794 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              ppvVar16 = (void **)(auStack_62c + 0x10);
code_r0x0027a172:
              pvStack_850 = ppvVar16[3];
              uStack_160 = 0xffffffff;
              UIComboBox.UIItemIcon::set_Rect(pUStack_794,__this_06,*ppvVar16);
              pUVar11 = pUStack_790;
            }
          }
          pUVar11 = (UIComboBox_UIItemIcon *)((int)&pUVar11[-1].m_combo + 3);
          iVar6 = iVar6 + 1;
        } while (pUVar7[1].m_Id != 0);
      }
      goto code_r0x0027a196;
    }
    break;
  case 3:
code_r0x0027a19e:
    pUVar19 = pUVar7;
    if (pUVar7[1].m_Id != 0) {
      pUStack_790 = (UIComboBox_UIItemIcon *)0xffffffff;
      iVar6 = 0;
      do {
        uStack_160 = 0xffffffff;
        func_0x00e97d5c(&uStack_16c,0x14);
        uStack_160 = 0xffffffff;
        iVar10 = (*(code *)*puStack_168)(uStack_16c);
        if (iVar10 <= iVar6) goto LAB_0027a572;
        pUVar19 = pUVar7;
        if (pUVar7[1].m_Id == 0) break;
        pvVar17 = pUVar7[1].m_Parent;
        uStack_160 = 0xffffffff;
        func_0x00e97d5c(&uStack_16c,0x1f);
        uStack_160 = 0xffffffff;
        pUVar11 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_168)(uStack_16c,iVar6);
        pvVar14 = (void *)pUVar7[1].m_Rect.m_YMin;
        if (pvVar14 == (void *)0x0) break;
        if (pvVar17 == (void *)0x0) {
          uStack_160 = 0xffffffff;
          UVar34 = UIControl::get_Rect(&UStack_44c,pvVar14);
          pvStack_18c = UStack_44c.klass;
          pvStack_188 = UStack_44c.monitor;
          pvStack_184 = UStack_44c.m_Parent;
          pvStack_180 = (void *)UStack_44c.m_Id;
          uStack_160 = 0xffffffff;
          UnityEngine.Rect::get_x(UVar34,&pvStack_18c);
          pvVar14 = (void *)pUVar7[1].m_Rect.m_YMin;
          if (pvVar14 == (void *)0x0) break;
          uStack_160 = 0xffffffff;
          pUStack_794 = extraout_r0_34;
          UVar34 = UIControl::get_Rect((UIControl *)(auStack_46c + 0x10),pvVar14);
          pvStack_19c = (void *)auStack_46c._16_4_;
          pvStack_198 = pvStack_458;
          pvStack_194 = pvStack_454;
          pvStack_190 = pvStack_450;
          uStack_160 = 0xffffffff;
          UnityEngine.Rect::get_y(UVar34,&pvStack_19c);
          pvVar14 = (void *)pUVar7[1].m_Rect.m_YMin;
          pUVar19 = extraout_r0_35;
          if (pvVar14 == (void *)0x0) break;
          uStack_160 = 0xffffffff;
          UVar34 = UIControl::get_Rect((UIControl *)auStack_46c,pvVar14);
          pvStack_1ac = (void *)auStack_46c._0_4_;
          pvStack_1a8 = (void *)auStack_46c._4_4_;
          pvStack_1a4 = (void *)auStack_46c._8_4_;
          pvStack_1a0 = (void *)auStack_46c._12_4_;
          uStack_160 = 0xffffffff;
          UnityEngine.Rect::get_height(UVar34,&pvStack_1ac);
          pUVar19 = extraout_r0_35;
          if (pUVar7[1].m_Id == 0) break;
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_16c,0x14);
          uStack_160 = 0xffffffff;
          iVar10 = (*(code *)*puStack_168)(uStack_16c);
          uVar49 = FloatVectorAdd(CONCAT44(extraout_r0_35,extraout_r0_35),
                                  CONCAT44(extraout_r0_36,extraout_r0_36),2);
          fVar15 = pUVar7[1].m_ClipRect.m_XMin;
          uVar23 = pUVar7[1].m_Visible;
          uVar38 = pUVar7[1].m_Enable;
          uVar40 = pUVar7[1].m_Clip;
          uVar42 = pUVar7[1].field_0x23;
          auVar36[3] = uVar42;
          auVar36[2] = uVar40;
          auVar36[1] = uVar38;
          auVar36[0] = uVar23;
          auVar36._4_12_ = extraout_var_21;
          FixedToFP(auVar36._0_8_,0,0,0,0x20);
          iVar10 = (int)fVar15 * ((int)&pUStack_790->klass + iVar10 + 1);
          uStack_160 = 0xffffffff;
          uVar50 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
          uStack_84c = 0;
          __this_08._8_8_ = FloatVectorSub(uVar49,uVar50,2,0x20);
          __this_08._0_8_ = FixedToFP(CONCAT44(fVar15,fVar15),0,0,0,0x20);
          pvStack_850 = (void *)__this_08._0_8_;
          pvStack_47c = pvVar43;
          pvStack_478 = pvVar44;
          pvStack_474 = pvVar45;
          pvStack_470 = pvVar46;
          UnityEngine.Rect::_ctor(__this_08,left_08,top_08,width_08,height_08,&pvStack_47c);
          pUVar19 = pUVar7;
          if (pUVar11 == (UIComboBox_UIItemIcon *)0x0) break;
          pvStack_850 = pvStack_470;
          pvVar14 = pvStack_47c;
        }
        else {
          uStack_160 = 0xffffffff;
          UVar34 = UIControl::get_Rect((UIControl *)(auStack_49c + 0x10),pvVar14);
          pvStack_1bc = (void *)auStack_49c._16_4_;
          pvStack_1b8 = pvStack_488;
          pvStack_1b4 = pvStack_484;
          pvStack_1b0 = pvStack_480;
          uStack_160 = 0xffffffff;
          UnityEngine.Rect::get_x(UVar34,&pvStack_1bc);
          pvVar14 = (void *)pUVar7[1].m_Rect.m_YMin;
          if (pvVar14 == (void *)0x0) break;
          uStack_160 = 0xffffffff;
          UVar34 = UIControl::get_Rect((UIControl *)auStack_49c,pvVar14);
          pvStack_1cc = (void *)auStack_49c._0_4_;
          pvStack_1c8 = (void *)auStack_49c._4_4_;
          pvStack_1c4 = (void *)auStack_49c._8_4_;
          pvStack_1c0 = (void *)auStack_49c._12_4_;
          uStack_160 = 0xffffffff;
          UnityEngine.Rect::get_y(UVar34,&pvStack_1cc);
          if (pUVar7[1].m_Id == 0) break;
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_16c,0x14);
          uStack_160 = 0xffffffff;
          iVar10 = (*(code *)*puStack_168)(uStack_16c);
          fVar15 = pUVar7[1].m_ClipRect.m_XMin;
          uVar22 = pUVar7[1].m_Visible;
          uVar37 = pUVar7[1].m_Enable;
          uVar39 = pUVar7[1].m_Clip;
          uVar41 = pUVar7[1].field_0x23;
          auVar35[3] = uVar41;
          auVar35[2] = uVar39;
          auVar35[1] = uVar37;
          auVar35[0] = uVar22;
          auVar35._4_12_ = extraout_var_20;
          iVar10 = (int)fVar15 * ((int)&pUStack_790->klass + iVar10);
          FixedToFP(auVar35._0_8_,0,0,0,0x20);
          uStack_160 = 0xffffffff;
          uVar49 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
          uStack_84c = 0;
          __this_08._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_33,extraout_r0_33),uVar49,2);
          __this_08._0_8_ = FixedToFP(CONCAT44(fVar15,fVar15),0,0,0,0x20);
          pvStack_850 = (void *)__this_08._0_8_;
          pvStack_4ac = pvVar43;
          pvStack_4a8 = pvVar44;
          pvStack_4a4 = pvVar45;
          pvStack_4a0 = pvVar46;
          UnityEngine.Rect::_ctor(__this_08,left_07,top_07,width_07,height_07,&pvStack_4ac);
          if (pUVar11 == (UIComboBox_UIItemIcon *)0x0) break;
          pvStack_850 = pvStack_4a0;
          pvVar14 = pvStack_4ac;
        }
        uStack_160 = 0xffffffff;
        UIComboBox.UIItemIcon::set_Rect(pUVar11,__this_08,pvVar14);
        pUVar19 = pUVar7;
        if (pUVar7[1].m_Id == 0) break;
        uStack_160 = 0xffffffff;
        func_0x00e97d5c(&uStack_16c,0x1f);
        uStack_160 = 0xffffffff;
        pUVar11 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_168)(uStack_16c,iVar6);
        clip_rect.m_YMin = (float)extraout_var_22._0_4_;
        clip_rect.m_Width = (float)extraout_var_22._4_4_;
        clip_rect.m_Height = (float)extraout_var_22._8_4_;
        clip_rect.m_XMin = extraout_s0_00;
        if (pUVar11 == (UIComboBox_UIItemIcon *)0x0) break;
        pvStack_850 = pUVar7[2].klass;
        uStack_160 = 0xffffffff;
        UIComboBox.UIItemIcon::SetClip(pUVar11,clip_rect,(void *)pUVar7[1].m_ClipRect.m_YMin);
        if (pUVar7[1].m_Id == 0) break;
        uStack_160 = 0xffffffff;
        func_0x00e97d5c(&uStack_16c,0x1f);
        uStack_160 = 0xffffffff;
        pUVar12 = (UIControl *)(*(code *)*puStack_168)(uStack_16c,iVar6);
        if (pUVar12 == (UIControl *)0x0) break;
        uStack_160 = 0xffffffff;
        UIControl::set_Visible(pUVar12,false,(void *)0x0);
        if (pUVar7[1].m_Id == 0) break;
        uStack_160 = 0xffffffff;
        func_0x00e97d5c(&uStack_16c,0x1f);
        uStack_160 = 0xffffffff;
        pUVar12 = (UIControl *)(*(code *)*puStack_168)(uStack_16c,iVar6);
        if (pUVar12 == (UIControl *)0x0) break;
        uStack_160 = 0xffffffff;
        UIControl::set_Enable(pUVar12,false,(void *)0x0);
        iVar6 = iVar6 + 1;
        pUStack_790 = (UIComboBox_UIItemIcon *)((int)&pUStack_790[-1].m_combo + 3);
      } while (pUVar7[1].m_Id != 0);
    }
    break;
  default:
    goto LAB_0027a572;
  }
code_r0x0027a4b2:
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  pUVar7 = pUVar19;
code_r0x0027a4be:
  if ((uStack_79c & 1) != 0) {
    uVar3 = 0;
code_r0x0027a4d4:
    *(undefined1 *)&pUVar7[1].m_Rect.m_XMin = uVar3;
  }
LAB_0027a572:
  __Unwind_SjLj_Unregister(auStack_164);
  return;
}



// void UIComboBox__Update (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x274ba8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Update(UIComboBox *__this,void *method)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UIComboBox_UIItemIcon *pUVar5;
  undefined4 *extraout_r0_01;
  undefined4 extraout_r0_02;
  UIComboBox *extraout_r0_03;
  UIComboBox_UIItemIcon *extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 *extraout_r0_06;
  UIComboBox_UIItemIcon *extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 *extraout_r0_09;
  UIComboBox *extraout_r0_10;
  UIComboBox_UIItemIcon *extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 *extraout_r0_13;
  UIComboBox *extraout_r0_14;
  UIComboBox_UIItemIcon *extraout_r0_15;
  undefined4 extraout_r0_16;
  void *pvVar6;
  undefined4 extraout_r0_17;
  undefined4 *extraout_r0_18;
  undefined4 extraout_r0_19;
  UIComboBox *extraout_r0_20;
  UIComboBox_UIItemIcon *extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 *extraout_r0_23;
  UIComboBox_UIItemIcon *extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 *extraout_r0_26;
  undefined4 extraout_r0_27;
  UIComboBox *extraout_r0_28;
  UIComboBox_UIItemIcon *extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 *extraout_r0_31;
  UIComboBox_UIItemIcon *extraout_r0_32;
  int iVar7;
  UIComboBox_UIItemIcon *pUVar8;
  undefined4 extraout_r0_33;
  UIComboBox_UIItemIcon *extraout_r0_34;
  UIComboBox *extraout_r0_35;
  undefined4 extraout_r0_36;
  UIControl *pUVar9;
  UnityEngine_GUILayoutEntry *pUVar10;
  UIComboBox_UIItemIcon *pUVar11;
  UIComboBox_UIItemIcon *pUVar12;
  int iVar13;
  undefined4 extraout_r2;
  void *method_00;
  void *method_01;
  UIComboBox_UIItemIcon *extraout_r3;
  undefined4 extraout_r3_00;
  void **ppvVar14;
  undefined4 uVar15;
  UIComboBox *pUVar16;
  code *pcVar17;
  undefined4 uVar18;
  int iVar19;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_05 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_07 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_09 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_11 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_14 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_16 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_18 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect UVar30;
  undefined1 extraout_var_20 [12];
  undefined1 auVar31 [16];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_21 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect clip_rect;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float left_06;
  float left_07;
  float left_08;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float top_07;
  float top_08;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float width_07;
  float width_08;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  float height_07;
  float height_08;
  void *pvVar33;
  System_Collections_ArrayList *pSVar34;
  UIComboBox_UIItemIcon *pUVar35;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined4 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined4 uStack_894;
  undefined4 *puStack_890;
  undefined4 uStack_88c;
  undefined4 uStack_888;
  int iStack_884;
  undefined4 uStack_880;
  int iStack_87c;
  undefined1 **ppuStack_878;
  undefined4 uStack_874;
  UIComboBox_UIItemIcon *pUStack_870;
  undefined4 uStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  undefined4 uStack_860;
  undefined4 *puStack_85c;
  undefined4 *puStack_858;
  undefined4 *puStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined4 uStack_828;
  undefined4 uStack_824;
  undefined4 *puStack_820;
  undefined4 uStack_81c;
  undefined4 *puStack_818;
  undefined1 auStack_814 [4];
  int iStack_810;
  undefined *puStack_7fc;
  undefined *puStack_7f8;
  undefined1 **ppuStack_7f4;
  undefined *puStack_7f0;
  undefined1 *puStack_7ec;
  void *pvStack_7e0;
  System_Collections_ArrayList *pSStack_7dc;
  UIComboBox_UIItemIcon *pUStack_7d8;
  UIComboBox_UIItemIcon *pUStack_7d4;
  undefined1 *puStack_788;
  undefined4 uStack_784;
  UIComboBox_UIItemIcon *pUStack_780;
  undefined4 uStack_77c;
  undefined4 uStack_778;
  undefined4 uStack_774;
  undefined4 uStack_770;
  UIComboBox *pUStack_6d0;
  uint uStack_6cc;
  undefined4 *puStack_6c8;
  UIComboBox_UIItemIcon *pUStack_6c4;
  UIComboBox_UIItemIcon *pUStack_6c0;
  void *pvStack_6bc;
  System_Collections_ArrayList *pSStack_6b8;
  UIComboBox_UIItemIcon *pUStack_6b4;
  UIComboBox_UIItemIcon *pUStack_6b0;
  undefined1 auStack_6ac [20];
  System_Collections_ArrayList *pSStack_698;
  UIComboBox_UIItemIcon *pUStack_694;
  UIComboBox_UIItemIcon *pUStack_690;
  undefined1 auStack_68c [20];
  System_Collections_ArrayList *pSStack_678;
  UIComboBox_UIItemIcon *pUStack_674;
  UIComboBox_UIItemIcon *pUStack_670;
  void *pvStack_66c;
  System_Collections_ArrayList *pSStack_668;
  UIComboBox_UIItemIcon *pUStack_664;
  UIComboBox_UIItemIcon *pUStack_660;
  undefined1 auStack_65c [20];
  System_Collections_ArrayList *pSStack_648;
  UIComboBox_UIItemIcon *pUStack_644;
  UIComboBox_UIItemIcon *pUStack_640;
  undefined1 auStack_63c [20];
  System_Collections_ArrayList *pSStack_628;
  UIComboBox_UIItemIcon *pUStack_624;
  UIComboBox_UIItemIcon *pUStack_620;
  undefined1 auStack_61c [48];
  undefined1 auStack_5ec [20];
  System_Collections_ArrayList *pSStack_5d8;
  UIComboBox_UIItemIcon *pUStack_5d4;
  UIComboBox_UIItemIcon *pUStack_5d0;
  undefined1 auStack_5cc [48];
  undefined1 auStack_59c [20];
  System_Collections_ArrayList *pSStack_588;
  UIComboBox_UIItemIcon *pUStack_584;
  UIComboBox_UIItemIcon *pUStack_580;
  undefined1 auStack_57c [20];
  System_Collections_ArrayList *pSStack_568;
  UIComboBox_UIItemIcon *pUStack_564;
  UIComboBox_UIItemIcon *pUStack_560;
  undefined1 auStack_55c [48];
  undefined1 auStack_52c [20];
  System_Collections_ArrayList *pSStack_518;
  UIComboBox_UIItemIcon *pUStack_514;
  UIComboBox_UIItemIcon *pUStack_510;
  undefined1 auStack_50c [48];
  undefined1 auStack_4dc [20];
  System_Collections_ArrayList *pSStack_4c8;
  UIComboBox_UIItemIcon *pUStack_4c4;
  UIComboBox_UIItemIcon *pUStack_4c0;
  undefined1 auStack_4bc [20];
  System_Collections_ArrayList *pSStack_4a8;
  UIComboBox_UIItemIcon *pUStack_4a4;
  UIComboBox_UIItemIcon *pUStack_4a0;
  void *pvStack_49c;
  System_Collections_ArrayList *pSStack_498;
  UIComboBox_UIItemIcon *pUStack_494;
  UIComboBox_UIItemIcon *pUStack_490;
  undefined1 auStack_48c [20];
  System_Collections_ArrayList *pSStack_478;
  UIComboBox_UIItemIcon *pUStack_474;
  UIComboBox_UIItemIcon *pUStack_470;
  undefined1 auStack_46c [20];
  System_Collections_ArrayList *pSStack_458;
  UIComboBox_UIItemIcon *pUStack_454;
  UIComboBox_UIItemIcon *pUStack_450;
  void *pvStack_44c;
  System_Collections_ArrayList *pSStack_448;
  UIComboBox_UIItemIcon *pUStack_444;
  UIComboBox_UIItemIcon *pUStack_440;
  undefined1 auStack_43c [20];
  System_Collections_ArrayList *pSStack_428;
  UIComboBox_UIItemIcon *pUStack_424;
  UIComboBox_UIItemIcon *pUStack_420;
  undefined1 auStack_41c [20];
  System_Collections_ArrayList *pSStack_408;
  UIComboBox_UIItemIcon *pUStack_404;
  UIComboBox_UIItemIcon *pUStack_400;
  undefined1 auStack_3fc [20];
  System_Collections_ArrayList *pSStack_3e8;
  UIComboBox_UIItemIcon *pUStack_3e4;
  UIComboBox_UIItemIcon *pUStack_3e0;
  void *pvStack_3dc;
  System_Collections_ArrayList *pSStack_3d8;
  UIComboBox_UIItemIcon *pUStack_3d4;
  UIComboBox_UIItemIcon *pUStack_3d0;
  undefined1 auStack_3cc [20];
  System_Collections_ArrayList *pSStack_3b8;
  UIComboBox_UIItemIcon *pUStack_3b4;
  UIComboBox_UIItemIcon *pUStack_3b0;
  void *pvStack_3ac;
  System_Collections_ArrayList *pSStack_3a8;
  UIComboBox_UIItemIcon *pUStack_3a4;
  UIComboBox_UIItemIcon *pUStack_3a0;
  undefined1 auStack_39c [20];
  System_Collections_ArrayList *pSStack_388;
  UIComboBox_UIItemIcon *pUStack_384;
  UIComboBox_UIItemIcon *pUStack_380;
  UIControl UStack_37c;
  System_Collections_ArrayList *pSStack_348;
  UIComboBox_UIItemIcon *pUStack_344;
  UIComboBox_UIItemIcon *pUStack_340;
  void *pvStack_33c;
  System_Collections_ArrayList *pSStack_338;
  UIComboBox_UIItemIcon *pUStack_334;
  UIComboBox_UIItemIcon *pUStack_330;
  void *pvStack_32c;
  System_Collections_ArrayList *pSStack_328;
  UIComboBox_UIItemIcon *pUStack_324;
  UIComboBox_UIItemIcon *pUStack_320;
  longlong lStack_31c;
  UIComboBox_UIItemIcon *pUStack_314;
  UIComboBox_UIItemIcon *pUStack_310;
  void *pvStack_30c;
  System_Collections_ArrayList *pSStack_308;
  UIComboBox_UIItemIcon *pUStack_304;
  UIComboBox_UIItemIcon *pUStack_300;
  void *pvStack_2fc;
  System_Collections_ArrayList *pSStack_2f8;
  UIComboBox_UIItemIcon *pUStack_2f4;
  UIComboBox_UIItemIcon *pUStack_2f0;
  void *pvStack_2ec;
  System_Collections_ArrayList *pSStack_2e8;
  UIComboBox_UIItemIcon *pUStack_2e4;
  UIComboBox_UIItemIcon *pUStack_2e0;
  void *pvStack_2dc;
  System_Collections_ArrayList *pSStack_2d8;
  UIComboBox_UIItemIcon *pUStack_2d4;
  UIComboBox_UIItemIcon *pUStack_2d0;
  longlong lStack_2cc;
  UIComboBox_UIItemIcon *pUStack_2c4;
  UIComboBox_UIItemIcon *pUStack_2c0;
  void *pvStack_2bc;
  System_Collections_ArrayList *pSStack_2b8;
  UIComboBox_UIItemIcon *pUStack_2b4;
  UIComboBox_UIItemIcon *pUStack_2b0;
  void *pvStack_2ac;
  System_Collections_ArrayList *pSStack_2a8;
  UIComboBox_UIItemIcon *pUStack_2a4;
  UIComboBox_UIItemIcon *pUStack_2a0;
  void *pvStack_29c;
  System_Collections_ArrayList *pSStack_298;
  UIComboBox_UIItemIcon *pUStack_294;
  UIComboBox_UIItemIcon *pUStack_290;
  longlong lStack_28c;
  UIComboBox_UIItemIcon *pUStack_284;
  UIComboBox_UIItemIcon *pUStack_280;
  void *pvStack_27c;
  System_Collections_ArrayList *pSStack_278;
  UIComboBox_UIItemIcon *pUStack_274;
  UIComboBox_UIItemIcon *pUStack_270;
  void *pvStack_26c;
  System_Collections_ArrayList *pSStack_268;
  UIComboBox_UIItemIcon *pUStack_264;
  UIComboBox_UIItemIcon *pUStack_260;
  void *pvStack_25c;
  System_Collections_ArrayList *pSStack_258;
  UIComboBox_UIItemIcon *pUStack_254;
  UIComboBox_UIItemIcon *pUStack_250;
  void *pvStack_24c;
  System_Collections_ArrayList *pSStack_248;
  UIComboBox_UIItemIcon *pUStack_244;
  UIComboBox_UIItemIcon *pUStack_240;
  void *pvStack_23c;
  System_Collections_ArrayList *pSStack_238;
  UIComboBox_UIItemIcon *pUStack_234;
  UIComboBox_UIItemIcon *pUStack_230;
  longlong lStack_22c;
  UIComboBox_UIItemIcon *pUStack_224;
  UIComboBox_UIItemIcon *pUStack_220;
  void *pvStack_21c;
  System_Collections_ArrayList *pSStack_218;
  UIComboBox_UIItemIcon *pUStack_214;
  UIComboBox_UIItemIcon *pUStack_210;
  void *pvStack_20c;
  System_Collections_ArrayList *pSStack_208;
  UIComboBox_UIItemIcon *pUStack_204;
  UIComboBox_UIItemIcon *pUStack_200;
  void *pvStack_1fc;
  System_Collections_ArrayList *pSStack_1f8;
  UIComboBox_UIItemIcon *pUStack_1f4;
  UIComboBox_UIItemIcon *pUStack_1f0;
  longlong lStack_1ec;
  UIComboBox_UIItemIcon *pUStack_1e4;
  UIComboBox_UIItemIcon *pUStack_1e0;
  void *pvStack_1dc;
  System_Collections_ArrayList *pSStack_1d8;
  UIComboBox_UIItemIcon *pUStack_1d4;
  UIComboBox_UIItemIcon *pUStack_1d0;
  void *pvStack_1cc;
  System_Collections_ArrayList *pSStack_1c8;
  UIComboBox_UIItemIcon *pUStack_1c4;
  UIComboBox_UIItemIcon *pUStack_1c0;
  void *pvStack_1bc;
  System_Collections_ArrayList *pSStack_1b8;
  UIComboBox_UIItemIcon *pUStack_1b4;
  UIComboBox_UIItemIcon *pUStack_1b0;
  void *pvStack_1ac;
  System_Collections_ArrayList *pSStack_1a8;
  UIComboBox_UIItemIcon *pUStack_1a4;
  UIComboBox_UIItemIcon *pUStack_1a0;
  longlong lStack_19c;
  UIComboBox_UIItemIcon *pUStack_194;
  UIComboBox_UIItemIcon *pUStack_190;
  void *pvStack_18c;
  System_Collections_ArrayList *pSStack_188;
  UIComboBox_UIItemIcon *pUStack_184;
  UIComboBox_UIItemIcon *pUStack_180;
  void *pvStack_17c;
  System_Collections_ArrayList *pSStack_178;
  UIComboBox_UIItemIcon *pUStack_174;
  UIComboBox_UIItemIcon *pUStack_170;
  void *pvStack_16c;
  System_Collections_ArrayList *pSStack_168;
  UIComboBox_UIItemIcon *pUStack_164;
  UIComboBox_UIItemIcon *pUStack_160;
  longlong lStack_15c;
  UIComboBox_UIItemIcon *pUStack_154;
  UIComboBox_UIItemIcon *pUStack_150;
  void *pvStack_14c;
  System_Collections_ArrayList *pSStack_148;
  UIComboBox_UIItemIcon *pUStack_144;
  UIComboBox_UIItemIcon *pUStack_140;
  void *pvStack_13c;
  System_Collections_ArrayList *pSStack_138;
  UIComboBox_UIItemIcon *pUStack_134;
  UIComboBox_UIItemIcon *pUStack_130;
  void *pvStack_12c;
  System_Collections_ArrayList *pSStack_128;
  UIComboBox_UIItemIcon *pUStack_124;
  UIComboBox_UIItemIcon *pUStack_120;
  void *pvStack_11c;
  System_Collections_ArrayList *pSStack_118;
  UIComboBox_UIItemIcon *pUStack_114;
  UIComboBox_UIItemIcon *pUStack_110;
  void *pvStack_10c;
  System_Collections_ArrayList *pSStack_108;
  UIComboBox_UIItemIcon *pUStack_104;
  UIComboBox_UIItemIcon *pUStack_100;
  void *pvStack_fc;
  System_Collections_ArrayList *pSStack_f8;
  UIComboBox_UIItemIcon *pUStack_f4;
  UIComboBox_UIItemIcon *pUStack_f0;
  void *pvStack_ec;
  System_Collections_ArrayList *pSStack_e8;
  UIComboBox_UIItemIcon *pUStack_e4;
  UIComboBox_UIItemIcon *pUStack_e0;
  void *pvStack_dc;
  System_Collections_ArrayList *pSStack_d8;
  UIComboBox_UIItemIcon *pUStack_d4;
  UIComboBox_UIItemIcon *pUStack_d0;
  void *pvStack_cc;
  System_Collections_ArrayList *pSStack_c8;
  UIComboBox_UIItemIcon *pUStack_c4;
  UIComboBox_UIItemIcon *pUStack_c0;
  void *pvStack_bc;
  System_Collections_ArrayList *pSStack_b8;
  UIComboBox_UIItemIcon *pUStack_b4;
  UIComboBox_UIItemIcon *pUStack_b0;
  float fStack_ac;
  System_Collections_ArrayList *pSStack_a8;
  UIComboBox_UIItemIcon *pUStack_a4;
  UIComboBox_UIItemIcon *pUStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar1 = cRam0141ee20;
  puStack_6c = (undefined1 *)&pUStack_780;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125bb58;
  puStack_70 = &UNK_00278edb;
  puStack_74 = auStack_68 + 0x60;
  UVar30.m_XMin = (float)__Unwind_SjLj_Register(auStack_94);
  UVar30.m_YMin = (float)extraout_var._0_4_;
  UVar30.m_Width = (float)extraout_var._4_4_;
  UVar30.m_Height = (float)extraout_var._8_4_;
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x466);
    *(undefined4 *)PTR_DAT_0127f38c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000262);
    *(undefined4 *)PTR_DAT_0127f414 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000263);
    *(undefined4 *)PTR_DAT_0127f33c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000264);
    UVar30.m_YMin = (float)extraout_var_00._0_4_;
    UVar30.m_Width = (float)extraout_var_00._4_4_;
    UVar30.m_Height = (float)extraout_var_00._8_4_;
    UVar30.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
    cRam0141ee20 = '\x01';
  }
  pvVar33 = (void *)0x0;
  pSVar34 = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar35 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar11 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_ac = 0.0;
  pvStack_bc = (void *)0x0;
  pvStack_cc = (void *)0x0;
  pvStack_dc = (void *)0x0;
  pvStack_ec = (void *)0x0;
  pvStack_fc = (void *)0x0;
  pvStack_11c = (void *)0x0;
  pvStack_12c = (void *)0x0;
  pvStack_13c = (void *)0x0;
  pvStack_14c = (void *)0x0;
  lStack_15c = ZEXT48(pSVar34) << 0x20;
  pUStack_150 = pUVar11;
  pUStack_154 = pUVar35;
  pvStack_16c = (void *)0x0;
  pvStack_17c = (void *)0x0;
  pvStack_18c = (void *)0x0;
  lStack_19c = ZEXT48(pSVar34) << 0x20;
  pUStack_190 = pUVar11;
  pUStack_194 = pUVar35;
  pvStack_1ac = (void *)0x0;
  pvStack_1bc = (void *)0x0;
  pvStack_1cc = (void *)0x0;
  pvStack_1dc = (void *)0x0;
  lStack_1ec = ZEXT48(pSVar34) << 0x20;
  pUStack_1e0 = pUVar11;
  pUStack_1e4 = pUVar35;
  pvStack_1fc = (void *)0x0;
  pvStack_20c = (void *)0x0;
  pvStack_21c = (void *)0x0;
  lStack_22c = ZEXT48(pSVar34) << 0x20;
  pUStack_220 = pUVar11;
  pUStack_224 = pUVar35;
  pvStack_24c = (void *)0x0;
  pvStack_25c = (void *)0x0;
  pvStack_26c = (void *)0x0;
  pvStack_27c = (void *)0x0;
  lStack_28c = ZEXT48(pSVar34) << 0x20;
  pUStack_280 = pUVar11;
  pUStack_284 = pUVar35;
  pvStack_29c = (void *)0x0;
  pvStack_2ac = (void *)0x0;
  pvStack_2bc = (void *)0x0;
  lStack_2cc = ZEXT48(pSVar34) << 0x20;
  pUStack_2c0 = pUVar11;
  pUStack_2c4 = pUVar35;
  pvStack_2dc = (void *)0x0;
  pvStack_2ec = (void *)0x0;
  pvStack_2fc = (void *)0x0;
  pvStack_30c = (void *)0x0;
  lStack_31c = ZEXT48(pSVar34) << 0x20;
  pUStack_310 = pUVar11;
  pUStack_314 = pUVar35;
  pvStack_32c = (void *)0x0;
  pvStack_33c = (void *)0x0;
  UStack_37c.m_ClipRect.m_Height = 0.0;
  pvStack_10c = (void *)0x0;
  pvStack_23c = (void *)0x0;
  UStack_37c._32_8_ = ZEXT48(pSVar34) << 0x20;
  UStack_37c.m_ClipRect.m_Width = (float)pUVar11;
  UStack_37c.m_ClipRect.m_YMin = (float)pUVar35;
  uVar4 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
  uVar36 = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  pSStack_348 = pSVar34;
  pUStack_344 = pUVar35;
  pUStack_340 = pUVar11;
  pSStack_338 = pSVar34;
  pUStack_334 = pUVar35;
  pUStack_330 = pUVar11;
  pSStack_328 = pSVar34;
  pUStack_324 = pUVar35;
  pUStack_320 = pUVar11;
  pSStack_308 = pSVar34;
  pUStack_304 = pUVar35;
  pUStack_300 = pUVar11;
  pSStack_2f8 = pSVar34;
  pUStack_2f4 = pUVar35;
  pUStack_2f0 = pUVar11;
  pSStack_2e8 = pSVar34;
  pUStack_2e4 = pUVar35;
  pUStack_2e0 = pUVar11;
  pSStack_2d8 = pSVar34;
  pUStack_2d4 = pUVar35;
  pUStack_2d0 = pUVar11;
  pSStack_2b8 = pSVar34;
  pUStack_2b4 = pUVar35;
  pUStack_2b0 = pUVar11;
  pSStack_2a8 = pSVar34;
  pUStack_2a4 = pUVar35;
  pUStack_2a0 = pUVar11;
  pSStack_298 = pSVar34;
  pUStack_294 = pUVar35;
  pUStack_290 = pUVar11;
  pSStack_278 = pSVar34;
  pUStack_274 = pUVar35;
  pUStack_270 = pUVar11;
  pSStack_268 = pSVar34;
  pUStack_264 = pUVar35;
  pUStack_260 = pUVar11;
  pSStack_258 = pSVar34;
  pUStack_254 = pUVar35;
  pUStack_250 = pUVar11;
  pSStack_248 = pSVar34;
  pUStack_244 = pUVar35;
  pUStack_240 = pUVar11;
  pSStack_238 = pSVar34;
  pUStack_234 = pUVar35;
  pUStack_230 = pUVar11;
  pSStack_218 = pSVar34;
  pUStack_214 = pUVar35;
  pUStack_210 = pUVar11;
  pSStack_208 = pSVar34;
  pUStack_204 = pUVar35;
  pUStack_200 = pUVar11;
  pSStack_1f8 = pSVar34;
  pUStack_1f4 = pUVar35;
  pUStack_1f0 = pUVar11;
  pSStack_1d8 = pSVar34;
  pUStack_1d4 = pUVar35;
  pUStack_1d0 = pUVar11;
  pSStack_1c8 = pSVar34;
  pUStack_1c4 = pUVar35;
  pUStack_1c0 = pUVar11;
  pSStack_1b8 = pSVar34;
  pUStack_1b4 = pUVar35;
  pUStack_1b0 = pUVar11;
  pSStack_1a8 = pSVar34;
  pUStack_1a4 = pUVar35;
  pUStack_1a0 = pUVar11;
  pSStack_188 = pSVar34;
  pUStack_184 = pUVar35;
  pUStack_180 = pUVar11;
  pSStack_178 = pSVar34;
  pUStack_174 = pUVar35;
  pUStack_170 = pUVar11;
  pSStack_168 = pSVar34;
  pUStack_164 = pUVar35;
  pUStack_160 = pUVar11;
  pSStack_148 = pSVar34;
  pUStack_144 = pUVar35;
  pUStack_140 = pUVar11;
  pSStack_138 = pSVar34;
  pUStack_134 = pUVar35;
  pUStack_130 = pUVar11;
  pSStack_128 = pSVar34;
  pUStack_124 = pUVar35;
  pUStack_120 = pUVar11;
  pSStack_118 = pSVar34;
  pUStack_114 = pUVar35;
  pUStack_110 = pUVar11;
  pSStack_108 = pSVar34;
  pUStack_104 = pUVar35;
  pUStack_100 = pUVar11;
  pSStack_f8 = pSVar34;
  pUStack_f4 = pUVar35;
  pUStack_f0 = pUVar11;
  pSStack_e8 = pSVar34;
  pUStack_e4 = pUVar35;
  pUStack_e0 = pUVar11;
  pSStack_d8 = pSVar34;
  pUStack_d4 = pUVar35;
  pUStack_d0 = pUVar11;
  pSStack_c8 = pSVar34;
  pUStack_c4 = pUVar35;
  pUStack_c0 = pUVar11;
  pSStack_b8 = pSVar34;
  pUStack_b4 = pUVar35;
  pUStack_b0 = pUVar11;
  pSStack_a8 = pSVar34;
  pUStack_a4 = pUVar35;
  pUStack_a0 = pUVar11;
  pUVar16 = __this;
  switch(__this->m_state) {
  case 0:
    pUStack_6d0 = __this;
    if (__this->m_itemList != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&fStack_ac,__this->m_itemList);
      pUStack_6c4 = (UIComboBox_UIItemIcon *)PTR_DAT_0127f2ec;
      puStack_6c8 = (undefined4 *)PTR_DAT_0127f33c;
      while( true ) {
        uStack_90 = 5;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_ac,pUStack_6c4->klass);
        if (!bVar2) break;
        uStack_90 = 6;
        pUVar8 = (UIComboBox_UIItemIcon *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_ac,(void *)*puStack_6c8);
        if (pUVar8 == (UIComboBox_UIItemIcon *)0x0) {
          uStack_90 = 1;
          UVar30.m_XMin = (float)func_0x00e899f0();
          UVar30.m_YMin = (float)extraout_var_01._0_4_;
          UVar30.m_Width = (float)extraout_var_01._4_4_;
          UVar30.m_Height = (float)extraout_var_01._8_4_;
          pUVar8 = extraout_r3;
        }
        uStack_90 = 2;
        pUStack_6c0 = pUVar8;
        UIControl::set_Visible((UIControl *)pUVar8,true,(void *)0x0);
        uStack_90 = 3;
        UIControl::set_Enable((UIControl *)pUStack_6c0,true,(void *)0x0);
        pUStack_780 = (UIComboBox_UIItemIcon *)(pUStack_6d0->m_showRect).m_Height;
        uStack_90 = 4;
        UIComboBox.UIItemIcon::SetClip(pUStack_6c0,UVar30,(void *)(pUStack_6d0->m_showRect).m_XMin);
      }
      UStack_37c.m_Rect.m_XMin = fStack_ac;
      UStack_37c.m_Rect.m_YMin = (float)pSStack_a8;
      UStack_37c.m_Rect.m_Width = (float)pUStack_a4;
      UStack_37c.m_Rect.m_Height = (float)pUStack_a0;
      uStack_90 = 0xffffffff;
      iVar19 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
      if (iVar19 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        goto LAB_0027a572;
      }
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00237844(0);
      uStack_90 = 0xffffffff;
      uVar38 = __Unwind_SjLj_Resume();
      cVar1 = cRam0141ee24;
      uStack_850 = (undefined4)((ulonglong)uVar38 >> 0x20);
      iVar19 = (int)uVar38;
      uStack_784 = 0x27a5bd;
      puStack_7ec = (undefined1 *)&pUStack_870;
      puStack_7fc = PTR____gxx_personality_sj0_0127c070;
      puStack_7f8 = &UNK_0125bb70;
      puStack_7f0 = &UNK_0027a7f5;
      uStack_84c = extraout_r2;
      uStack_848 = extraout_r3_00;
      ppuStack_7f4 = &puStack_788;
      pvStack_7e0 = pvVar33;
      pSStack_7dc = pSVar34;
      pUStack_7d8 = pUVar35;
      pUStack_7d4 = pUVar11;
      puStack_788 = auStack_68 + 0x60;
      __Unwind_SjLj_Register(auStack_814);
      if (cVar1 == '\0') {
        iStack_810 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x466);
        *(undefined4 *)PTR_DAT_0127f38c = uVar4;
        iStack_810 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar4;
        iStack_810 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000262);
        *(undefined4 *)PTR_DAT_0127f414 = uVar4;
        iStack_810 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000263);
        *(undefined4 *)PTR_DAT_0127f33c = uVar4;
        iStack_810 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000264);
        *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
        cRam0141ee24 = '\x01';
      }
      uVar15 = uStack_770;
      uVar18 = uStack_774;
      uVar36 = uStack_778;
      uVar4 = uStack_77c;
      uStack_830 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_82c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_828 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_834 = 0;
      if (*(char *)(iVar19 + 0x44) == '\x03') {
        if (*(int *)(iVar19 + 0x48) != 0) {
          iStack_810 = 0xffffffff;
          func_0x00e97d5c(&uStack_81c,8);
          iStack_810 = 0xffffffff;
          pUStack_870 = pUStack_780;
          uStack_86c = uStack_77c;
          uStack_868 = uStack_778;
          uStack_864 = uStack_774;
          uStack_860 = uStack_770;
          puStack_85c = puStack_818;
          (*(code *)*puStack_818)(uStack_81c,uStack_850,uStack_84c,uStack_848);
LAB_0027a880:
          __Unwind_SjLj_Unregister(auStack_814);
          return;
        }
LAB_0027a8b4:
        iStack_810 = 0xffffffff;
        func_0x00e899f0();
      }
      else {
        if (*(char *)(iVar19 + 0x44) != '\0') goto LAB_0027a880;
        if (*(int *)(iVar19 + 0x48) == 0) goto LAB_0027a8b4;
        iStack_810 = 0xffffffff;
        func_0x00e97d5c(&uStack_81c,8);
        iStack_810 = 0xffffffff;
        pUStack_870 = pUStack_780;
        uStack_86c = uVar4;
        uStack_868 = uVar36;
        uStack_864 = uVar18;
        uStack_860 = uVar15;
        puStack_85c = puStack_818;
        iVar7 = (*(code *)*puStack_818)(uStack_81c,uStack_850,uStack_84c,uStack_848);
        if (iVar7 != 0) goto LAB_0027a880;
        if (*(void **)(iVar19 + 0x40) == (void *)0x0) goto LAB_0027a8b4;
        iStack_810 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_834,*(void **)(iVar19 + 0x40));
        puStack_858 = (undefined4 *)PTR_DAT_0127f2ec;
        puStack_854 = (undefined4 *)PTR_DAT_0127f33c;
        do {
          iStack_810 = 4;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_834,(void *)*puStack_858);
          if (!bVar2) {
            uVar15 = 0;
            goto LAB_0027a828;
          }
          iStack_810 = 5;
          pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_834,(void *)*puStack_854);
          if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
            iStack_810 = 1;
            func_0x00e899f0();
          }
          iStack_810 = 2;
          func_0x00e97d5c(&uStack_824,8);
          iStack_810 = 3;
          pUStack_870 = pUStack_780;
          uStack_86c = uStack_77c;
          uStack_868 = uStack_778;
          uStack_864 = uStack_774;
          uStack_860 = uStack_770;
          puStack_85c = puStack_820;
          iVar19 = (*(code *)*puStack_820)(uStack_824,uStack_850,uStack_84c,uStack_848);
        } while (iVar19 == 0);
        uVar15 = 1;
LAB_0027a828:
        uVar18 = 0;
        iVar19 = -1;
        uStack_844 = uStack_834;
        uStack_840 = uStack_830;
        uStack_83c = uStack_82c;
        uStack_838 = uStack_828;
        iStack_810 = 0xffffffff;
        iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
        if (iVar7 != 0) {
          iStack_810 = 0xffffffff;
          func_0x00e97d9c(&uStack_81c,0,*(undefined4 *)PTR_DAT_0127c314);
          iStack_810 = 0xffffffff;
          (*(code *)*puStack_818)(uStack_81c);
          goto LAB_0027a880;
        }
      }
      iStack_810 = iVar19;
      func_0x00e899f0();
      iStack_810 = 0xffffffff;
      __Unwind_SjLj_Resume();
      iStack_810 = 0xffffffff;
      uVar38 = func_0x00237844(uVar18);
      pUVar35 = (UIComboBox_UIItemIcon *)((ulonglong)uVar38 >> 0x20);
      pUVar16 = (UIComboBox *)uVar38;
      iStack_87c = (int)&puStack_788 * 8;
      iVar7 = iVar19 * 0x80;
      uStack_874 = 0x27a8db;
      uStack_888 = uVar36;
      uStack_88c = uVar18;
      iStack_884 = iVar19;
      uStack_880 = uVar15;
      ppuStack_878 = &puStack_788;
      if (cRam0141ee28 == '\0') {
        uVar4 = func_0x00e8e7f8(0x150);
        *(undefined4 *)PTR_DAT_0127d394 = uVar4;
        cRam0141ee28 = '\x01';
      }
      if (pUVar35 == pUVar16->m_currentItem) {
        if (pUVar16->m_state == 0) {
          pUVar16->m_state = 2;
          if (pUVar16->m_Parent == (void *)0x0) goto LAB_0027aa8a;
          func_0x00e97d9c(&uStack_894,1,*(undefined4 *)PTR_DAT_0127d394);
          pcVar17 = (code *)*puStack_890;
          uVar4 = 0;
        }
        else {
          if (pUVar16->m_state != 3 || iVar7 != 2) {
            return;
          }
          pUVar16->m_state = 1;
          if (pUVar16->m_Parent == (void *)0x0) goto LAB_0027aa8a;
          func_0x00e97d9c(&uStack_894,1,*(undefined4 *)PTR_DAT_0127d394);
          pcVar17 = (code *)*puStack_890;
          uVar4 = 1;
        }
        (*pcVar17)(uStack_894,pUVar16,uVar4,0,0,puStack_890);
        return;
      }
      if (pUVar16->m_itemList != (void *)0x0) {
        iVar19 = 0;
        do {
          func_0x00e97d5c(&uStack_894,0x14);
          iVar13 = (*(code *)*puStack_890)(uStack_894);
          if (iVar13 <= iVar19) {
            return;
          }
          if (pUVar16->m_itemList == (void *)0x0) break;
          func_0x00e97d5c(&uStack_894,0x1f);
          pUVar11 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_890)(uStack_894,iVar19);
          if (pUVar11 == pUVar35) {
            if (iVar7 == 4) {
              if (pUVar16->m_itemList != (void *)0x0) {
                func_0x00e97d5c(&uStack_894,0x1f);
                uVar38 = (*(code *)*puStack_890)(uStack_894,iVar19);
                if ((int)uVar38 != 0) {
                  if (*(char *)((int)uVar38 + 0x6c) == '\0') {
                    ClearActiveItem(pUVar16,(void *)((ulonglong)uVar38 >> 0x20));
                    SetActiveItem(pUVar16,iVar19,method_01);
                    return;
                  }
                  return;
                }
              }
            }
            else {
              if (iVar7 != 2) {
                return;
              }
              SetSelection(pUVar16,iVar19,method_00);
              if (pUVar16->m_Parent != (void *)0x0) {
                func_0x00e97d9c(&uStack_894,1,*(undefined4 *)PTR_DAT_0127d394);
                uVar38 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                (*(code *)*puStack_890)(uStack_894,pUVar16,3,(int)uVar38,0,puStack_890);
                pUVar16->m_state = 2;
                return;
              }
            }
            break;
          }
          iVar19 = iVar19 + 1;
        } while (pUVar16->m_itemList != (void *)0x0);
      }
LAB_0027aa8a:
      uVar38 = func_0x00e899f0();
      UIPanelX::_ctor((UIPanelX *)uVar38,(void *)0x0);
      ((UIPanelX *)uVar38)[1].klass = (void *)((ulonglong)uVar38 >> 0x20);
      return;
    }
    break;
  case 1:
    if (__this->m_currentItem != (UIComboBox_UIItemIcon *)0x0) {
      uStack_90 = 0xffffffff;
      UVar30 = UIControl::get_Rect((UIControl *)auStack_55c,__this->m_currentItem);
      pvStack_23c = (void *)auStack_55c._0_4_;
      pSStack_238 = (System_Collections_ArrayList *)auStack_55c._4_4_;
      pUStack_234 = (UIComboBox_UIItemIcon *)auStack_55c._8_4_;
      pUStack_230 = (UIComboBox_UIItemIcon *)auStack_55c._12_4_;
      uStack_90 = 0xffffffff;
      UnityEngine.Rect::get_y(UVar30,&pvStack_23c);
      auVar20._0_4_ = __this->m_IconHeight;
      auVar20._4_12_ = extraout_var_02;
      uVar38 = FixedToFP(auVar20._0_8_,0,0,0,0x20);
      uVar38 = FloatVectorMult(uVar38,0x3f0000003f000000,2,0x20);
      if (__this->m_itemList != (void *)0x0) {
        uVar38 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar38,2);
        uStack_6cc = 1;
        pUVar8 = (UIComboBox_UIItemIcon *)0x0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_9c,0x14);
          uStack_90 = 0xffffffff;
          iVar19 = (*(code *)*puStack_98)(uStack_9c);
          if (iVar19 <= (int)pUVar8) goto code_r0x0027a4be;
          pUVar16 = __this;
          if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_9c,0x1f);
          uStack_90 = 0xffffffff;
          pUVar9 = (UIControl *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
          if (pUVar9 == (UIControl *)0x0) goto code_r0x0027a4b2;
          uStack_90 = 0xffffffff;
          UIControl::set_Visible(pUVar9,true,(void *)0x0);
          pUVar12 = (UIComboBox_UIItemIcon *)((int)&pUVar8->klass + 1);
          iVar19 = __this->m_IconHeight * (int)pUVar12;
          uVar39 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
          if (__this->m_Dir == 0) {
            if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_9c,0x1f);
            uStack_90 = 0xffffffff;
            pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
            if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
            uVar37 = FloatVectorAdd(uVar38,uVar39,2);
            uStack_90 = 0xffffffff;
            UVar30 = UIControl::get_Rect((UIControl *)(auStack_57c + 0x10),pvVar6);
            pvStack_24c = (void *)auStack_57c._16_4_;
            pSStack_248 = pSStack_568;
            pUStack_244 = pUStack_564;
            pUStack_240 = pUStack_560;
            uStack_90 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar30,&pvStack_24c);
            auVar23._0_4_ = __this->m_IconHeight;
            auVar23._4_12_ = extraout_var_07;
            uVar39 = FixedToFP(auVar23._0_8_,0,0,0,0x20);
            uVar39 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
            uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar39,2);
            if ((float)uVar39 < (float)uVar37) {
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pUStack_6c4 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              pUStack_6c0 = pUVar12;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)auStack_57c,pvVar6);
              pvStack_25c = (void *)auStack_57c._0_4_;
              pSStack_258 = (System_Collections_ArrayList *)auStack_57c._4_4_;
              pUStack_254 = (UIComboBox_UIItemIcon *)auStack_57c._8_4_;
              pUStack_250 = (UIComboBox_UIItemIcon *)auStack_57c._12_4_;
              uStack_90 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar30,&pvStack_25c);
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              puStack_6c8 = extraout_r0_09;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)(auStack_59c + 0x10),pvVar6);
              pvStack_26c = (void *)auStack_59c._16_4_;
              pSStack_268 = pSStack_588;
              pUStack_264 = pUStack_584;
              pUStack_260 = pUStack_580;
              uStack_90 = 0xffffffff;
              UnityEngine.Rect::get_y(UVar30,&pvStack_26c);
              pUVar16 = extraout_r0_10;
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
              pUVar16 = extraout_r0_10;
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)auStack_59c,pvVar6);
              pvStack_27c = (void *)auStack_59c._0_4_;
              pSStack_278 = (System_Collections_ArrayList *)auStack_59c._4_4_;
              pUStack_274 = (UIComboBox_UIItemIcon *)auStack_59c._8_4_;
              pUStack_270 = (UIComboBox_UIItemIcon *)auStack_59c._12_4_;
              uStack_90 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar30,&pvStack_27c);
              pUVar16 = extraout_r0_10;
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
              pUVar16 = extraout_r0_10;
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)(auStack_5cc + 0x20),pvVar6);
              FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),CONCAT44(uVar4,0x42200000),2);
              lStack_28c = auStack_5cc._32_8_;
              pUStack_284 = (UIComboBox_UIItemIcon *)auStack_5cc._40_4_;
              pUStack_280 = (UIComboBox_UIItemIcon *)auStack_5cc._44_4_;
              uStack_90 = 0xffffffff;
              __this_02.m_XMin = UnityEngine.Rect::get_height(UVar30,&lStack_28c);
              __this_02.m_YMin = (float)extraout_var_08._0_4_;
              __this_02.m_Width = (float)extraout_var_08._4_4_;
              __this_02.m_Height = (float)extraout_var_08._8_4_;
              uStack_90 = 0xffffffff;
              uStack_77c = 0;
              pUStack_780 = extraout_r0_11;
              auStack_5cc._16_4_ = pvVar33;
              auStack_5cc._20_4_ = pSVar34;
              auStack_5cc._24_4_ = pUVar35;
              auStack_5cc._28_4_ = pUVar11;
              UnityEngine.Rect::_ctor
                        (__this_02,left_01,top_01,width_01,height_01,auStack_5cc + 0x10);
              pUVar16 = (UIComboBox *)(auStack_5cc + 0x20);
              if (pUStack_6c4 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              pUStack_780 = (UIComboBox_UIItemIcon *)auStack_5cc._28_4_;
              UIComboBox.UIItemIcon::set_Rect(pUStack_6c4,__this_02,(void *)auStack_5cc._16_4_);
              uStack_6cc = 0;
              pUVar12 = pUStack_6c0;
            }
            pUVar16 = __this;
            if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_9c,0x1f);
            uStack_90 = 0xffffffff;
            pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
            if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            UVar30 = UIControl::get_Rect((UIControl *)auStack_5cc,pvVar6);
            pvStack_29c = (void *)auStack_5cc._0_4_;
            pSStack_298 = (System_Collections_ArrayList *)auStack_5cc._4_4_;
            pUStack_294 = (UIComboBox_UIItemIcon *)auStack_5cc._8_4_;
            pUStack_290 = (UIComboBox_UIItemIcon *)auStack_5cc._12_4_;
            uStack_90 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar30,&pvStack_29c);
            auVar24._0_4_ = __this->m_IconHeight;
            auVar24._4_12_ = extraout_var_09;
            uVar39 = FixedToFP(auVar24._0_8_,0,0,0,0x20);
            uVar39 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
            uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),uVar39,2);
            if ((float)uVar37 <= (float)uVar39) {
              if (__this->m_itemList != (void *)0x0) {
                uStack_90 = 0xffffffff;
                func_0x00e97d5c(&uStack_9c,0x1f);
                uStack_90 = 0xffffffff;
                pUVar5 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
                if (__this->m_itemList != (void *)0x0) {
                  uStack_90 = 0xffffffff;
                  pUStack_6c4 = pUVar5;
                  func_0x00e97d5c(&uStack_9c,0x1f);
                  uStack_90 = 0xffffffff;
                  pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
                  if (pvVar6 != (void *)0x0) {
                    uStack_90 = 0xffffffff;
                    pUStack_6c0 = pUVar12;
                    UVar30 = UIControl::get_Rect((UIControl *)(auStack_5ec + 0x10),pvVar6);
                    pvStack_2ac = (void *)auStack_5ec._16_4_;
                    pSStack_2a8 = pSStack_5d8;
                    pUStack_2a4 = pUStack_5d4;
                    pUStack_2a0 = pUStack_5d0;
                    uStack_90 = 0xffffffff;
                    UnityEngine.Rect::get_x(UVar30,&pvStack_2ac);
                    if (__this->m_itemList != (void *)0x0) {
                      iVar19 = __this->m_IconHeight;
                      uStack_90 = 0xffffffff;
                      func_0x00e97d5c(&uStack_9c,0x1f);
                      uStack_90 = 0xffffffff;
                      pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
                      if (pvVar6 != (void *)0x0) {
                        uStack_90 = 0xffffffff;
                        puStack_6c8 = extraout_r0_13;
                        UVar30 = UIControl::get_Rect((UIControl *)auStack_5ec,pvVar6);
                        pvStack_2bc = (void *)auStack_5ec._0_4_;
                        pSStack_2b8 = (System_Collections_ArrayList *)auStack_5ec._4_4_;
                        pUStack_2b4 = (UIComboBox_UIItemIcon *)auStack_5ec._8_4_;
                        pUStack_2b0 = (UIComboBox_UIItemIcon *)auStack_5ec._12_4_;
                        uStack_90 = 0xffffffff;
                        UnityEngine.Rect::get_width(UVar30,&pvStack_2bc);
                        pUVar16 = extraout_r0_14;
                        if (__this->m_itemList != (void *)0x0) {
                          uStack_90 = 0xffffffff;
                          func_0x00e97d5c(&uStack_9c,0x1f);
                          uStack_90 = 0xffffffff;
                          pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
                          pUVar16 = extraout_r0_14;
                          if (pvVar6 != (void *)0x0) {
                            uStack_90 = 0xffffffff;
                            UVar30 = UIControl::get_Rect((UIControl *)(auStack_61c + 0x20),pvVar6);
                            uVar39 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                            uVar39 = FloatVectorMult(uVar39,0xbf000000bf000000,2,0x20);
                            lStack_2cc = auStack_61c._32_8_;
                            pUStack_2c4 = (UIComboBox_UIItemIcon *)auStack_61c._40_4_;
                            pUStack_2c0 = (UIComboBox_UIItemIcon *)auStack_61c._44_4_;
                            FloatVectorAdd(uVar37,uVar39,2);
                            uStack_90 = 0xffffffff;
                            __this_03.m_XMin = UnityEngine.Rect::get_height(UVar30,&lStack_2cc);
                            __this_03.m_YMin = (float)extraout_var_10._0_4_;
                            __this_03.m_Width = (float)extraout_var_10._4_4_;
                            __this_03.m_Height = (float)extraout_var_10._8_4_;
                            uStack_90 = 0xffffffff;
                            uStack_77c = 0;
                            pUStack_780 = extraout_r0_15;
                            auStack_61c._16_4_ = pvVar33;
                            auStack_61c._20_4_ = pSVar34;
                            auStack_61c._24_4_ = pUVar35;
                            auStack_61c._28_4_ = pUVar11;
                            UnityEngine.Rect::_ctor
                                      (__this_03,left_02,top_02,width_02,height_02,
                                       auStack_61c + 0x10);
                            pUVar16 = extraout_r0_14;
                            if (pUStack_6c4 != (UIComboBox_UIItemIcon *)0x0) {
                              uStack_90 = 0xffffffff;
                              pUStack_780 = (UIComboBox_UIItemIcon *)auStack_61c._28_4_;
                              UIComboBox.UIItemIcon::set_Rect
                                        (pUStack_6c4,__this_03,(void *)auStack_61c._16_4_);
                              goto code_r0x00279820;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto code_r0x0027a4b2;
            }
          }
          else {
            if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_9c,0x1f);
            uStack_90 = 0xffffffff;
            pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
            if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
            uVar37 = FloatVectorSub(uVar38,uVar39,2,0x20);
            uStack_90 = 0xffffffff;
            UVar30 = UIControl::get_Rect((UIControl *)auStack_61c,pvVar6);
            pvStack_2dc = (void *)auStack_61c._0_4_;
            pSStack_2d8 = (System_Collections_ArrayList *)auStack_61c._4_4_;
            pUStack_2d4 = (UIComboBox_UIItemIcon *)auStack_61c._8_4_;
            pUStack_2d0 = (UIComboBox_UIItemIcon *)auStack_61c._12_4_;
            uStack_90 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar30,&pvStack_2dc);
            auVar21._0_4_ = __this->m_IconHeight;
            auVar21._4_12_ = extraout_var_03;
            uVar39 = FixedToFP(auVar21._0_8_,0,0,0,0x20);
            uVar39 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
            uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),uVar39,2);
            if ((float)uVar37 < (float)uVar39) {
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pUVar5 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              pUStack_6c4 = pUVar5;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              pUStack_6c0 = pUVar12;
              UVar30 = UIControl::get_Rect((UIControl *)(auStack_63c + 0x10),pvVar6);
              pvStack_2ec = (void *)auStack_63c._16_4_;
              pSStack_2e8 = pSStack_628;
              pUStack_2e4 = pUStack_624;
              pUStack_2e0 = pUStack_620;
              uStack_90 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar30,&pvStack_2ec);
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              puStack_6c8 = extraout_r0_01;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)auStack_63c,pvVar6);
              pvStack_2fc = (void *)auStack_63c._0_4_;
              pSStack_2f8 = (System_Collections_ArrayList *)auStack_63c._4_4_;
              pUStack_2f4 = (UIComboBox_UIItemIcon *)auStack_63c._8_4_;
              pUStack_2f0 = (UIComboBox_UIItemIcon *)auStack_63c._12_4_;
              uStack_90 = 0xffffffff;
              UnityEngine.Rect::get_y(UVar30,&pvStack_2fc);
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)(auStack_65c + 0x10),pvVar6);
              pvStack_30c = (void *)auStack_65c._16_4_;
              pSStack_308 = pSStack_648;
              pUStack_304 = pUStack_644;
              pUStack_300 = pUStack_640;
              uStack_90 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar30,&pvStack_30c);
              pUVar16 = extraout_r0_03;
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
              pUVar16 = extraout_r0_03;
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)auStack_65c,pvVar6);
              FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),CONCAT44(uVar36,0xc2200000),2);
              lStack_31c = auStack_65c._0_8_;
              pUStack_314 = (UIComboBox_UIItemIcon *)auStack_65c._8_4_;
              pUStack_310 = (UIComboBox_UIItemIcon *)auStack_65c._12_4_;
              uStack_90 = 0xffffffff;
              __this_00.m_XMin = UnityEngine.Rect::get_height(UVar30,&lStack_31c);
              __this_00.m_YMin = (float)extraout_var_04._0_4_;
              __this_00.m_Width = (float)extraout_var_04._4_4_;
              __this_00.m_Height = (float)extraout_var_04._8_4_;
              uStack_90 = 0xffffffff;
              uStack_77c = 0;
              pUStack_780 = extraout_r0_04;
              pvStack_66c = pvVar33;
              pSStack_668 = pSVar34;
              pUStack_664 = pUVar35;
              pUStack_660 = pUVar11;
              UnityEngine.Rect::_ctor(__this_00,left,top,width,height,&pvStack_66c);
              pUVar16 = extraout_r0_03;
              if (pUStack_6c4 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              pUStack_780 = pUStack_660;
              UIComboBox.UIItemIcon::set_Rect(pUStack_6c4,__this_00,pvStack_66c);
              uStack_6cc = 0;
              pUVar12 = pUStack_6c0;
            }
            pUVar16 = __this;
            if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_9c,0x1f);
            uStack_90 = 0xffffffff;
            pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
            if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            UVar30 = UIControl::get_Rect((UIControl *)(auStack_68c + 0x10),pvVar6);
            pvStack_32c = (void *)auStack_68c._16_4_;
            pSStack_328 = pSStack_678;
            pUStack_324 = pUStack_674;
            pUStack_320 = pUStack_670;
            uStack_90 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar30,&pvStack_32c);
            auVar22._0_4_ = __this->m_IconHeight;
            auVar22._4_12_ = extraout_var_05;
            uVar39 = FixedToFP(auVar22._0_8_,0,0,0,0x20);
            uVar39 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
            uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar39,2);
            if ((float)uVar39 <= (float)uVar37) {
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pUVar5 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              pUStack_6c4 = pUVar5;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)auStack_68c,pvVar6);
              pvStack_33c = (void *)auStack_68c._0_4_;
              pSStack_338 = (System_Collections_ArrayList *)auStack_68c._4_4_;
              pUStack_334 = (UIComboBox_UIItemIcon *)auStack_68c._8_4_;
              pUStack_330 = (UIComboBox_UIItemIcon *)auStack_68c._12_4_;
              uStack_90 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar30,&pvStack_33c);
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              iVar19 = __this->m_IconHeight;
              uStack_90 = 0xffffffff;
              puStack_6c8 = extraout_r0_06;
              pUStack_6c0 = pUVar12;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)(auStack_6ac + 0x10),pvVar6);
              UStack_37c.m_ClipRect.m_Height = (float)auStack_6ac._16_4_;
              pSStack_348 = pSStack_698;
              pUStack_344 = pUStack_694;
              pUStack_340 = pUStack_690;
              uStack_90 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar30,&UStack_37c.m_ClipRect.m_Height);
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,pUVar8);
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)auStack_6ac,pvVar6);
              uVar39 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
              uVar39 = FloatVectorMult(uVar39,0xbf000000bf000000,2,0x20);
              UStack_37c.m_Visible = (bool)auStack_6ac[0];
              UStack_37c.m_Enable = (bool)auStack_6ac[1];
              UStack_37c.m_Clip = (bool)auStack_6ac[2];
              UStack_37c._35_1_ = auStack_6ac[3];
              UStack_37c.m_ClipRect.m_XMin = (float)auStack_6ac._4_4_;
              UStack_37c.m_ClipRect.m_YMin = (float)auStack_6ac._8_4_;
              UStack_37c.m_ClipRect.m_Width = (float)auStack_6ac._12_4_;
              FloatVectorAdd(uVar37,uVar39,2);
              uStack_90 = 0xffffffff;
              __this_01.m_XMin = UnityEngine.Rect::get_height(UVar30,&UStack_37c.m_Visible);
              __this_01.m_YMin = (float)extraout_var_06._0_4_;
              __this_01.m_Width = (float)extraout_var_06._4_4_;
              __this_01.m_Height = (float)extraout_var_06._8_4_;
              uStack_90 = 0xffffffff;
              uStack_77c = 0;
              pUStack_780 = extraout_r0_07;
              pvStack_6bc = pvVar33;
              pSStack_6b8 = pSVar34;
              pUStack_6b4 = pUVar35;
              pUStack_6b0 = pUVar11;
              UnityEngine.Rect::_ctor(__this_01,left_00,top_00,width_00,height_00,&pvStack_6bc);
              pUVar16 = (UIComboBox *)auStack_6ac;
              if (pUStack_6c4 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              pUStack_780 = pUStack_6b0;
              UIComboBox.UIItemIcon::set_Rect(pUStack_6c4,__this_01,pvStack_6bc);
code_r0x00279820:
              pUVar12 = pUStack_6c0;
            }
          }
          pUVar8 = pUVar12;
        } while (__this->m_itemList != (void *)0x0);
      }
code_r0x0027a196:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      goto code_r0x0027a19e;
    }
    break;
  case 2:
    if (__this->m_currentItem != (UIComboBox_UIItemIcon *)0x0) {
      uStack_90 = 0xffffffff;
      UVar30 = UIControl::get_Rect((UIControl *)(auStack_3fc + 0x10),__this->m_currentItem);
      pvStack_10c = (void *)auStack_3fc._16_4_;
      pSStack_108 = pSStack_3e8;
      pUStack_104 = pUStack_3e4;
      pUStack_100 = pUStack_3e0;
      uStack_90 = 0xffffffff;
      UnityEngine.Rect::get_y(UVar30,&pvStack_10c);
      auVar25._0_4_ = __this->m_IconHeight;
      auVar25._4_12_ = extraout_var_11;
      uVar38 = FixedToFP(auVar25._0_8_,0,0,0,0x20);
      uVar38 = FloatVectorMult(uVar38,0x3f0000003f000000,2,0x20);
      if (__this->m_itemList != (void *)0x0) {
        uVar38 = FloatVectorAdd(CONCAT44(extraout_r0_16,extraout_r0_16),uVar38,2);
        uStack_6cc = 1;
        pUVar8 = (UIComboBox_UIItemIcon *)0xffffffff;
        iVar19 = 0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_9c,0x14);
          uStack_90 = 0xffffffff;
          iVar7 = (*(code *)*puStack_98)(uStack_9c);
          if (iVar7 <= iVar19) {
            if ((uStack_6cc & 1) == 0) goto LAB_0027a572;
            bVar3 = 3;
            goto code_r0x0027a4d4;
          }
          pUVar16 = __this;
          if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_9c,0x1f);
          uStack_90 = 0xffffffff;
          pUVar9 = (UIControl *)(*(code *)*puStack_98)(uStack_9c,iVar19);
          if (pUVar9 == (UIControl *)0x0) goto code_r0x0027a4b2;
          uStack_90 = 0xffffffff;
          UIControl::set_Enable(pUVar9,false,(void *)0x0);
          if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
          iVar13 = __this->m_Dir;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_9c,0x14);
          uStack_90 = 0xffffffff;
          iVar7 = (*(code *)*puStack_98)(uStack_9c);
          iVar7 = __this->m_IconHeight * (int)((int)&pUVar8->klass + iVar7);
          uVar39 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
          if (iVar13 == 0) {
            if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_9c,0x1f);
            uStack_90 = 0xffffffff;
            pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
            if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
            uVar37 = FloatVectorSub(uVar38,uVar39,2,0x20);
            uStack_90 = 0xffffffff;
            UVar30 = UIControl::get_Rect((UIControl *)auStack_3fc,pvVar6);
            pvStack_11c = (void *)auStack_3fc._0_4_;
            pSStack_118 = (System_Collections_ArrayList *)auStack_3fc._4_4_;
            pUStack_114 = (UIComboBox_UIItemIcon *)auStack_3fc._8_4_;
            pUStack_110 = (UIComboBox_UIItemIcon *)auStack_3fc._12_4_;
            uStack_90 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar30,&pvStack_11c);
            auVar28._0_4_ = __this->m_IconHeight;
            auVar28._4_12_ = extraout_var_16;
            uVar39 = FixedToFP(auVar28._0_8_,0,0,0,0x20);
            uVar39 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
            uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_25,extraout_r0_25),uVar39,2);
            if ((float)uVar37 < (float)uVar39) {
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pUVar12 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_98)(uStack_9c,iVar19);
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              pUStack_6c4 = pUVar12;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)(auStack_41c + 0x10),pvVar6);
              pvStack_12c = (void *)auStack_41c._16_4_;
              pSStack_128 = pSStack_408;
              pUStack_124 = pUStack_404;
              pUStack_120 = pUStack_400;
              uStack_90 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar30,&pvStack_12c);
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              puStack_6c8 = extraout_r0_26;
              pUStack_6c0 = pUVar8;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)auStack_41c,pvVar6);
              pvStack_13c = (void *)auStack_41c._0_4_;
              pSStack_138 = (System_Collections_ArrayList *)auStack_41c._4_4_;
              pUStack_134 = (UIComboBox_UIItemIcon *)auStack_41c._8_4_;
              pUStack_130 = (UIComboBox_UIItemIcon *)auStack_41c._12_4_;
              uStack_90 = 0xffffffff;
              UnityEngine.Rect::get_y(UVar30,&pvStack_13c);
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)(auStack_43c + 0x10),pvVar6);
              pvStack_14c = (void *)auStack_43c._16_4_;
              pSStack_148 = pSStack_428;
              pUStack_144 = pUStack_424;
              pUStack_140 = pUStack_420;
              uStack_90 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar30,&pvStack_14c);
              pUVar16 = extraout_r0_28;
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
              pUVar16 = extraout_r0_28;
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)auStack_43c,pvVar6);
              FloatVectorAdd(CONCAT44(extraout_r0_27,extraout_r0_27),CONCAT44(uVar4,0xc2200000),2);
              lStack_15c = auStack_43c._0_8_;
              pUStack_154 = (UIComboBox_UIItemIcon *)auStack_43c._8_4_;
              pUStack_150 = (UIComboBox_UIItemIcon *)auStack_43c._12_4_;
              uStack_90 = 0xffffffff;
              __this_06.m_XMin = UnityEngine.Rect::get_height(UVar30,&lStack_15c);
              __this_06.m_YMin = (float)extraout_var_17._0_4_;
              __this_06.m_Width = (float)extraout_var_17._4_4_;
              __this_06.m_Height = (float)extraout_var_17._8_4_;
              uStack_90 = 0xffffffff;
              uStack_77c = 0;
              pUStack_780 = extraout_r0_29;
              pvStack_44c = pvVar33;
              pSStack_448 = pSVar34;
              pUStack_444 = pUVar35;
              pUStack_440 = pUVar11;
              UnityEngine.Rect::_ctor(__this_06,left_05,top_05,width_05,height_05,&pvStack_44c);
              pUVar16 = extraout_r0_28;
              if (pUStack_6c4 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              pUStack_780 = pUStack_440;
              UIComboBox.UIItemIcon::set_Rect(pUStack_6c4,__this_06,pvStack_44c);
              uStack_6cc = 0;
              pUVar8 = pUStack_6c0;
            }
            pUVar16 = __this;
            if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_9c,0x1f);
            uStack_90 = 0xffffffff;
            pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
            if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            UVar30 = UIControl::get_Rect((UIControl *)(auStack_46c + 0x10),pvVar6);
            pvStack_16c = (void *)auStack_46c._16_4_;
            pSStack_168 = pSStack_458;
            pUStack_164 = pUStack_454;
            pUStack_160 = pUStack_450;
            uStack_90 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar30,&pvStack_16c);
            auVar29._0_4_ = __this->m_IconHeight;
            auVar29._4_12_ = extraout_var_18;
            uVar39 = FixedToFP(auVar29._0_8_,0,0,0,0x20);
            uVar39 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
            uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_30,extraout_r0_30),uVar39,2);
            if ((float)uVar39 <= (float)uVar37) {
              if (__this->m_itemList != (void *)0x0) {
                uStack_90 = 0xffffffff;
                func_0x00e97d5c(&uStack_9c,0x1f);
                uStack_90 = 0xffffffff;
                pUVar12 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_98)(uStack_9c,iVar19);
                if (__this->m_itemList != (void *)0x0) {
                  uStack_90 = 0xffffffff;
                  pUStack_6c4 = pUVar12;
                  func_0x00e97d5c(&uStack_9c,0x1f);
                  uStack_90 = 0xffffffff;
                  pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
                  if (pvVar6 != (void *)0x0) {
                    uStack_90 = 0xffffffff;
                    pUStack_6c0 = pUVar8;
                    UVar30 = UIControl::get_Rect((UIControl *)auStack_46c,pvVar6);
                    pvStack_17c = (void *)auStack_46c._0_4_;
                    pSStack_178 = (System_Collections_ArrayList *)auStack_46c._4_4_;
                    pUStack_174 = (UIComboBox_UIItemIcon *)auStack_46c._8_4_;
                    pUStack_170 = (UIComboBox_UIItemIcon *)auStack_46c._12_4_;
                    uStack_90 = 0xffffffff;
                    UnityEngine.Rect::get_x(UVar30,&pvStack_17c);
                    if (__this->m_itemList != (void *)0x0) {
                      iVar7 = __this->m_IconHeight;
                      uStack_90 = 0xffffffff;
                      puStack_6c8 = extraout_r0_31;
                      func_0x00e97d5c(&uStack_9c,0x1f);
                      uStack_90 = 0xffffffff;
                      pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
                      if (pvVar6 != (void *)0x0) {
                        uStack_90 = 0xffffffff;
                        UVar30 = UIControl::get_Rect((UIControl *)(auStack_48c + 0x10),pvVar6);
                        pvStack_18c = (void *)auStack_48c._16_4_;
                        pSStack_188 = pSStack_478;
                        pUStack_184 = pUStack_474;
                        pUStack_180 = pUStack_470;
                        uStack_90 = 0xffffffff;
                        UnityEngine.Rect::get_width(UVar30,&pvStack_18c);
                        if (__this->m_itemList != (void *)0x0) {
                          uStack_90 = 0xffffffff;
                          func_0x00e97d5c(&uStack_9c,0x1f);
                          uStack_90 = 0xffffffff;
                          pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
                          if (pvVar6 != (void *)0x0) {
                            uStack_90 = 0xffffffff;
                            UVar30 = UIControl::get_Rect((UIControl *)auStack_48c,pvVar6);
                            uVar39 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                            uVar39 = FloatVectorMult(uVar39,0xbf000000bf000000,2,0x20);
                            lStack_19c = auStack_48c._0_8_;
                            pUStack_194 = (UIComboBox_UIItemIcon *)auStack_48c._8_4_;
                            pUStack_190 = (UIComboBox_UIItemIcon *)auStack_48c._12_4_;
                            FloatVectorAdd(uVar37,uVar39,2);
                            uStack_90 = 0xffffffff;
                            __this_05.m_XMin = UnityEngine.Rect::get_height(UVar30,&lStack_19c);
                            __this_05.m_YMin = (float)extraout_var_19._0_4_;
                            __this_05.m_Width = (float)extraout_var_19._4_4_;
                            __this_05.m_Height = (float)extraout_var_19._8_4_;
                            uStack_90 = 0xffffffff;
                            uStack_77c = 0;
                            pUStack_780 = extraout_r0_32;
                            pvStack_49c = pvVar33;
                            pSStack_498 = pSVar34;
                            pUStack_494 = pUVar35;
                            pUStack_490 = pUVar11;
                            UnityEngine.Rect::_ctor
                                      (__this_05,left_06,top_06,width_06,height_06,&pvStack_49c);
                            if (pUStack_6c4 != (UIComboBox_UIItemIcon *)0x0) {
                              ppvVar14 = &pvStack_49c;
                              goto code_r0x0027a172;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto code_r0x0027a4b2;
            }
          }
          else {
            if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_9c,0x1f);
            uStack_90 = 0xffffffff;
            pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
            if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
            uVar37 = FloatVectorAdd(uVar38,uVar39,2);
            uStack_90 = 0xffffffff;
            UVar30 = UIControl::get_Rect((UIControl *)(auStack_4bc + 0x10),pvVar6);
            pvStack_1ac = (void *)auStack_4bc._16_4_;
            pSStack_1a8 = pSStack_4a8;
            pUStack_1a4 = pUStack_4a4;
            pUStack_1a0 = pUStack_4a0;
            uStack_90 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar30,&pvStack_1ac);
            auVar26._0_4_ = __this->m_IconHeight;
            auVar26._4_12_ = extraout_var_12;
            uVar39 = FixedToFP(auVar26._0_8_,0,0,0,0x20);
            uVar39 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
            uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_17,extraout_r0_17),uVar39,2);
            if ((float)uVar39 < (float)uVar37) {
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pUVar12 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_98)(uStack_9c,iVar19);
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              pUStack_6c4 = pUVar12;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)auStack_4bc,pvVar6);
              pvStack_1bc = (void *)auStack_4bc._0_4_;
              pSStack_1b8 = (System_Collections_ArrayList *)auStack_4bc._4_4_;
              pUStack_1b4 = (UIComboBox_UIItemIcon *)auStack_4bc._8_4_;
              pUStack_1b0 = (UIComboBox_UIItemIcon *)auStack_4bc._12_4_;
              uStack_90 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar30,&pvStack_1bc);
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              puStack_6c8 = extraout_r0_18;
              pUStack_6c0 = pUVar8;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)(auStack_4dc + 0x10),pvVar6);
              pvStack_1cc = (void *)auStack_4dc._16_4_;
              pSStack_1c8 = pSStack_4c8;
              pUStack_1c4 = pUStack_4c4;
              pUStack_1c0 = pUStack_4c0;
              uStack_90 = 0xffffffff;
              UnityEngine.Rect::get_y(UVar30,&pvStack_1cc);
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)auStack_4dc,pvVar6);
              pvStack_1dc = (void *)auStack_4dc._0_4_;
              pSStack_1d8 = (System_Collections_ArrayList *)auStack_4dc._4_4_;
              pUStack_1d4 = (UIComboBox_UIItemIcon *)auStack_4dc._8_4_;
              pUStack_1d0 = (UIComboBox_UIItemIcon *)auStack_4dc._12_4_;
              uStack_90 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar30,&pvStack_1dc);
              pUVar16 = extraout_r0_20;
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
              pUVar16 = extraout_r0_20;
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)(auStack_50c + 0x20),pvVar6);
              FloatVectorAdd(CONCAT44(extraout_r0_19,extraout_r0_19),CONCAT44(uVar36,0x42200000),2);
              lStack_1ec = auStack_50c._32_8_;
              pUStack_1e4 = (UIComboBox_UIItemIcon *)auStack_50c._40_4_;
              pUStack_1e0 = (UIComboBox_UIItemIcon *)auStack_50c._44_4_;
              uStack_90 = 0xffffffff;
              __this_04.m_XMin = UnityEngine.Rect::get_height(UVar30,&lStack_1ec);
              __this_04.m_YMin = (float)extraout_var_13._0_4_;
              __this_04.m_Width = (float)extraout_var_13._4_4_;
              __this_04.m_Height = (float)extraout_var_13._8_4_;
              uStack_90 = 0xffffffff;
              uStack_77c = 0;
              pUStack_780 = extraout_r0_21;
              auStack_50c._16_4_ = pvVar33;
              auStack_50c._20_4_ = pSVar34;
              auStack_50c._24_4_ = pUVar35;
              auStack_50c._28_4_ = pUVar11;
              UnityEngine.Rect::_ctor
                        (__this_04,left_03,top_03,width_03,height_03,auStack_50c + 0x10);
              pUVar16 = extraout_r0_20;
              if (pUStack_6c4 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              pUStack_780 = (UIComboBox_UIItemIcon *)auStack_50c._28_4_;
              UIComboBox.UIItemIcon::set_Rect(pUStack_6c4,__this_04,(void *)auStack_50c._16_4_);
              uStack_6cc = 0;
              pUVar8 = pUStack_6c0;
            }
            pUVar16 = __this;
            if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_9c,0x1f);
            uStack_90 = 0xffffffff;
            pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
            if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
            uStack_90 = 0xffffffff;
            UVar30 = UIControl::get_Rect((UIControl *)auStack_50c,pvVar6);
            pvStack_1fc = (void *)auStack_50c._0_4_;
            pSStack_1f8 = (System_Collections_ArrayList *)auStack_50c._4_4_;
            pUStack_1f4 = (UIComboBox_UIItemIcon *)auStack_50c._8_4_;
            pUStack_1f0 = (UIComboBox_UIItemIcon *)auStack_50c._12_4_;
            uStack_90 = 0xffffffff;
            UnityEngine.Rect::get_y(UVar30,&pvStack_1fc);
            auVar27._0_4_ = __this->m_IconHeight;
            auVar27._4_12_ = extraout_var_14;
            uVar39 = FixedToFP(auVar27._0_8_,0,0,0,0x20);
            uVar39 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
            uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_22,extraout_r0_22),uVar39,2);
            if ((float)uVar37 <= (float)uVar39) {
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pUStack_6c4 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_98)(uStack_9c,iVar19);
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)(auStack_52c + 0x10),pvVar6);
              pvStack_20c = (void *)auStack_52c._16_4_;
              pSStack_208 = pSStack_518;
              pUStack_204 = pUStack_514;
              pUStack_200 = pUStack_510;
              uStack_90 = 0xffffffff;
              UnityEngine.Rect::get_x(UVar30,&pvStack_20c);
              puStack_6c8 = extraout_r0_23;
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              iVar7 = __this->m_IconHeight;
              uStack_90 = 0xffffffff;
              pUStack_6c0 = pUVar8;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)auStack_52c,pvVar6);
              pvStack_21c = (void *)auStack_52c._0_4_;
              pSStack_218 = (System_Collections_ArrayList *)auStack_52c._4_4_;
              pUStack_214 = (UIComboBox_UIItemIcon *)auStack_52c._8_4_;
              pUStack_210 = (UIComboBox_UIItemIcon *)auStack_52c._12_4_;
              uStack_90 = 0xffffffff;
              UnityEngine.Rect::get_width(UVar30,&pvStack_21c);
              if (__this->m_itemList == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_9c,0x1f);
              uStack_90 = 0xffffffff;
              pvVar6 = (void *)(*(code *)*puStack_98)(uStack_9c,iVar19);
              if (pvVar6 == (void *)0x0) goto code_r0x0027a4b2;
              uStack_90 = 0xffffffff;
              UVar30 = UIControl::get_Rect((UIControl *)(auStack_55c + 0x20),pvVar6);
              uVar39 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uVar39 = FloatVectorMult(uVar39,0xbf000000bf000000,2,0x20);
              lStack_22c = auStack_55c._32_8_;
              pUStack_224 = (UIComboBox_UIItemIcon *)auStack_55c._40_4_;
              pUStack_220 = (UIComboBox_UIItemIcon *)auStack_55c._44_4_;
              FloatVectorAdd(uVar37,uVar39,2);
              uStack_90 = 0xffffffff;
              __this_05.m_XMin = UnityEngine.Rect::get_height(UVar30,&lStack_22c);
              __this_05.m_YMin = (float)extraout_var_15._0_4_;
              __this_05.m_Width = (float)extraout_var_15._4_4_;
              __this_05.m_Height = (float)extraout_var_15._8_4_;
              uStack_90 = 0xffffffff;
              uStack_77c = 0;
              pUStack_780 = extraout_r0_24;
              auStack_55c._16_4_ = pvVar33;
              auStack_55c._20_4_ = pSVar34;
              auStack_55c._24_4_ = pUVar35;
              auStack_55c._28_4_ = pUVar11;
              UnityEngine.Rect::_ctor
                        (__this_05,left_04,top_04,width_04,height_04,auStack_55c + 0x10);
              if (pUStack_6c4 == (UIComboBox_UIItemIcon *)0x0) goto code_r0x0027a4b2;
              ppvVar14 = (void **)(auStack_55c + 0x10);
code_r0x0027a172:
              pUStack_780 = ppvVar14[3];
              uStack_90 = 0xffffffff;
              UIComboBox.UIItemIcon::set_Rect(pUStack_6c4,__this_05,*ppvVar14);
              pUVar8 = pUStack_6c0;
            }
          }
          pUVar8 = (UIComboBox_UIItemIcon *)((int)&pUVar8[-1].m_combo + 3);
          iVar19 = iVar19 + 1;
        } while (__this->m_itemList != (void *)0x0);
      }
      goto code_r0x0027a196;
    }
    break;
  case 3:
code_r0x0027a19e:
    pUVar16 = __this;
    if (__this->m_itemList != (void *)0x0) {
      pUStack_6c0 = (UIComboBox_UIItemIcon *)0xffffffff;
      iVar19 = 0;
      do {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_9c,0x14);
        uStack_90 = 0xffffffff;
        iVar7 = (*(code *)*puStack_98)(uStack_9c);
        if (iVar7 <= iVar19) goto LAB_0027a572;
        pUVar16 = __this;
        if (__this->m_itemList == (void *)0x0) break;
        iVar7 = __this->m_Dir;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_9c,0x1f);
        uStack_90 = 0xffffffff;
        pUVar8 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_98)(uStack_9c,iVar19);
        pUVar12 = __this->m_currentItem;
        if (pUVar12 == (UIComboBox_UIItemIcon *)0x0) break;
        if (iVar7 == 0) {
          uStack_90 = 0xffffffff;
          UVar30 = UIControl::get_Rect(&UStack_37c,pUVar12);
          pvStack_bc = UStack_37c.klass;
          pSStack_b8 = UStack_37c.monitor;
          pUStack_b4 = UStack_37c.m_Parent;
          pUStack_b0 = (UIComboBox_UIItemIcon *)UStack_37c.m_Id;
          uStack_90 = 0xffffffff;
          UnityEngine.Rect::get_x(UVar30,&pvStack_bc);
          if (__this->m_currentItem == (UIComboBox_UIItemIcon *)0x0) break;
          uStack_90 = 0xffffffff;
          pUStack_6c4 = extraout_r0_34;
          UVar30 = UIControl::get_Rect((UIControl *)(auStack_39c + 0x10),__this->m_currentItem);
          pvStack_cc = (void *)auStack_39c._16_4_;
          pSStack_c8 = pSStack_388;
          pUStack_c4 = pUStack_384;
          pUStack_c0 = pUStack_380;
          uStack_90 = 0xffffffff;
          UnityEngine.Rect::get_y(UVar30,&pvStack_cc);
          pUVar16 = extraout_r0_35;
          if (__this->m_currentItem == (UIComboBox_UIItemIcon *)0x0) break;
          uStack_90 = 0xffffffff;
          UVar30 = UIControl::get_Rect((UIControl *)auStack_39c,__this->m_currentItem);
          pvStack_dc = (void *)auStack_39c._0_4_;
          pSStack_d8 = (System_Collections_ArrayList *)auStack_39c._4_4_;
          pUStack_d4 = (UIComboBox_UIItemIcon *)auStack_39c._8_4_;
          pUStack_d0 = (UIComboBox_UIItemIcon *)auStack_39c._12_4_;
          uStack_90 = 0xffffffff;
          UnityEngine.Rect::get_height(UVar30,&pvStack_dc);
          pUVar16 = extraout_r0_35;
          if (__this->m_itemList == (void *)0x0) break;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_9c,0x14);
          uStack_90 = 0xffffffff;
          iVar7 = (*(code *)*puStack_98)(uStack_9c);
          uVar38 = FloatVectorAdd(CONCAT44(extraout_r0_35,extraout_r0_35),
                                  CONCAT44(extraout_r0_36,extraout_r0_36),2);
          iVar13 = __this->m_IconHeight;
          auVar32._0_4_ = __this->m_IconWidth;
          auVar32._4_12_ = extraout_var_21;
          FixedToFP(auVar32._0_8_,0,0,0,0x20);
          iVar7 = iVar13 * ((int)&pUStack_6c0->klass + iVar7 + 1);
          uStack_90 = 0xffffffff;
          uVar39 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
          uStack_77c = 0;
          __this_07._8_8_ = FloatVectorSub(uVar38,uVar39,2,0x20);
          __this_07._0_8_ = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
          pUStack_780 = (UIComboBox_UIItemIcon *)__this_07._0_8_;
          pvStack_3ac = pvVar33;
          pSStack_3a8 = pSVar34;
          pUStack_3a4 = pUVar35;
          pUStack_3a0 = pUVar11;
          UnityEngine.Rect::_ctor(__this_07,left_08,top_08,width_08,height_08,&pvStack_3ac);
          pUVar16 = __this;
          if (pUVar8 == (UIComboBox_UIItemIcon *)0x0) break;
          pUStack_780 = pUStack_3a0;
          pvVar6 = pvStack_3ac;
        }
        else {
          uStack_90 = 0xffffffff;
          UVar30 = UIControl::get_Rect((UIControl *)(auStack_3cc + 0x10),pUVar12);
          pvStack_ec = (void *)auStack_3cc._16_4_;
          pSStack_e8 = pSStack_3b8;
          pUStack_e4 = pUStack_3b4;
          pUStack_e0 = pUStack_3b0;
          uStack_90 = 0xffffffff;
          UnityEngine.Rect::get_x(UVar30,&pvStack_ec);
          if (__this->m_currentItem == (UIComboBox_UIItemIcon *)0x0) break;
          uStack_90 = 0xffffffff;
          UVar30 = UIControl::get_Rect((UIControl *)auStack_3cc,__this->m_currentItem);
          pvStack_fc = (void *)auStack_3cc._0_4_;
          pSStack_f8 = (System_Collections_ArrayList *)auStack_3cc._4_4_;
          pUStack_f4 = (UIComboBox_UIItemIcon *)auStack_3cc._8_4_;
          pUStack_f0 = (UIComboBox_UIItemIcon *)auStack_3cc._12_4_;
          uStack_90 = 0xffffffff;
          UnityEngine.Rect::get_y(UVar30,&pvStack_fc);
          if (__this->m_itemList == (void *)0x0) break;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_9c,0x14);
          uStack_90 = 0xffffffff;
          iVar7 = (*(code *)*puStack_98)(uStack_9c);
          iVar13 = __this->m_IconHeight;
          auVar31._0_4_ = __this->m_IconWidth;
          auVar31._4_12_ = extraout_var_20;
          iVar7 = iVar13 * ((int)&pUStack_6c0->klass + iVar7);
          FixedToFP(auVar31._0_8_,0,0,0,0x20);
          uStack_90 = 0xffffffff;
          uVar38 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
          uStack_77c = 0;
          __this_07._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_33,extraout_r0_33),uVar38,2);
          __this_07._0_8_ = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
          pUStack_780 = (UIComboBox_UIItemIcon *)__this_07._0_8_;
          pvStack_3dc = pvVar33;
          pSStack_3d8 = pSVar34;
          pUStack_3d4 = pUVar35;
          pUStack_3d0 = pUVar11;
          UnityEngine.Rect::_ctor(__this_07,left_07,top_07,width_07,height_07,&pvStack_3dc);
          if (pUVar8 == (UIComboBox_UIItemIcon *)0x0) break;
          pUStack_780 = pUStack_3d0;
          pvVar6 = pvStack_3dc;
        }
        uStack_90 = 0xffffffff;
        UIComboBox.UIItemIcon::set_Rect(pUVar8,__this_07,pvVar6);
        pUVar16 = __this;
        if (__this->m_itemList == (void *)0x0) break;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_9c,0x1f);
        uStack_90 = 0xffffffff;
        pUVar8 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_98)(uStack_9c,iVar19);
        clip_rect.m_YMin = (float)extraout_var_22._0_4_;
        clip_rect.m_Width = (float)extraout_var_22._4_4_;
        clip_rect.m_Height = (float)extraout_var_22._8_4_;
        clip_rect.m_XMin = extraout_s0_00;
        if (pUVar8 == (UIComboBox_UIItemIcon *)0x0) break;
        pUStack_780 = (UIComboBox_UIItemIcon *)(__this->m_showRect).m_Height;
        uStack_90 = 0xffffffff;
        UIComboBox.UIItemIcon::SetClip(pUVar8,clip_rect,(void *)(__this->m_showRect).m_XMin);
        if (__this->m_itemList == (void *)0x0) break;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_9c,0x1f);
        uStack_90 = 0xffffffff;
        pUVar9 = (UIControl *)(*(code *)*puStack_98)(uStack_9c,iVar19);
        if (pUVar9 == (UIControl *)0x0) break;
        uStack_90 = 0xffffffff;
        UIControl::set_Visible(pUVar9,false,(void *)0x0);
        if (__this->m_itemList == (void *)0x0) break;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_9c,0x1f);
        uStack_90 = 0xffffffff;
        pUVar9 = (UIControl *)(*(code *)*puStack_98)(uStack_9c,iVar19);
        if (pUVar9 == (UIControl *)0x0) break;
        uStack_90 = 0xffffffff;
        UIControl::set_Enable(pUVar9,false,(void *)0x0);
        iVar19 = iVar19 + 1;
        pUStack_6c0 = (UIComboBox_UIItemIcon *)((int)&pUStack_6c0[-1].m_combo + 3);
      } while (__this->m_itemList != (void *)0x0);
    }
    break;
  default:
    goto LAB_0027a572;
  }
code_r0x0027a4b2:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  __this = pUVar16;
code_r0x0027a4be:
  if ((uStack_6cc & 1) != 0) {
    bVar3 = 0;
code_r0x0027a4d4:
    __this->m_state = bVar3;
  }
LAB_0027a572:
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// bool UIComboBox__HandleInput (UIComboBox_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2765bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIComboBox::HandleInput(UIComboBox *__this,UITouchInner touch,void *method)

{
  undefined1 *puVar1;
  char cVar2;
  bool bVar3;
  undefined1 extraout_r0;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  int iVar7;
  UIComboBox *__this_00;
  UIComboBox_UIItemIcon *pUVar8;
  UIComboBox_UIItemIcon *extraout_r0_00;
  UIComboBox_UIItemIcon *pUVar9;
  int iVar10;
  void *method_00;
  void *method_01;
  code *pcVar11;
  int iVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  int iStack_10c;
  float fStack_108;
  UIComboBox *pUStack_104;
  int iStack_100;
  int iStack_fc;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  int iStack_e4;
  int iStack_e0;
  undefined4 *puStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  float fStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  UIComboBox *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141ee24;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&fStack_f0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125bb70;
  puStack_70 = &UNK_0027a7f5;
  iStack_d0 = touch.fingerId;
  fStack_cc = touch.position.x;
  fStack_c8 = touch.position.y;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    pUStack_90 = (UIComboBox *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x466);
    *(undefined4 *)PTR_DAT_0127f38c = uVar4;
    pUStack_90 = (UIComboBox *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pUStack_90 = (UIComboBox *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000262);
    *(undefined4 *)PTR_DAT_0127f414 = uVar4;
    pUStack_90 = (UIComboBox *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000263);
    *(undefined4 *)PTR_DAT_0127f33c = uVar4;
    pUStack_90 = (UIComboBox *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000264);
    *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
    cRam0141ee24 = '\x01';
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar5 = touch.phase;
  iVar12 = touch.tapCount;
  uStack_b4 = 0;
  fVar16 = touch.deltaTime;
  fVar15 = touch.deltaPosition.y;
  fVar14 = touch.deltaPosition.x;
  if (__this->m_state == 3) {
    if (__this->m_currentItem == (UIComboBox_UIItemIcon *)0x0) goto LAB_0027a8b4;
    pUStack_90 = (UIComboBox *)0xffffffff;
    func_0x00e97d5c(&uStack_9c,8);
    pUStack_90 = (UIComboBox *)0xffffffff;
    puStack_dc = puStack_98;
    fStack_f0 = fVar14;
    fStack_ec = fVar15;
    fStack_e8 = fVar16;
    iStack_e4 = iVar12;
    iStack_e0 = iVar5;
    iVar5 = (*(code *)*puStack_98)(uStack_9c,iStack_d0,fStack_cc,fStack_c8);
    if (iVar5 != 0) {
LAB_0027a742:
      iVar5 = 1;
      goto LAB_0027a880;
    }
  }
  else if (__this->m_state == 0) {
    if (__this->m_currentItem == (UIComboBox_UIItemIcon *)0x0) {
LAB_0027a8b4:
      pUStack_90 = (UIComboBox *)0xffffffff;
      func_0x00e899f0();
    }
    else {
      pUStack_90 = (UIComboBox *)0xffffffff;
      func_0x00e97d5c(&uStack_9c,8);
      pUStack_90 = (UIComboBox *)0xffffffff;
      puStack_dc = puStack_98;
      fStack_f0 = fVar14;
      fStack_ec = fVar15;
      fStack_e8 = fVar16;
      iStack_e4 = iVar12;
      iStack_e0 = iVar5;
      iVar10 = (*(code *)*puStack_98)(uStack_9c,iStack_d0,fStack_cc,fStack_c8);
      if (iVar10 != 0) goto LAB_0027a742;
      if (__this->m_itemList == (void *)0x0) goto LAB_0027a8b4;
      pUStack_90 = (UIComboBox *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b4,__this->m_itemList);
      puStack_d8 = (undefined4 *)PTR_DAT_0127f2ec;
      puStack_d4 = (undefined4 *)PTR_DAT_0127f33c;
      do {
        pUStack_90 = (UIComboBox *)0x4;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_b4,(void *)*puStack_d8);
        if (!bVar3) {
          iVar10 = 0x67;
          iVar5 = 0;
          goto LAB_0027a828;
        }
        pUStack_90 = (UIComboBox *)0x5;
        pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_b4,(void *)*puStack_d4);
        if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
          pUStack_90 = (UIComboBox *)0x1;
          func_0x00e899f0();
        }
        pUStack_90 = (UIComboBox *)0x2;
        func_0x00e97d5c(&uStack_a4,8);
        pUStack_90 = (UIComboBox *)0x3;
        puStack_dc = puStack_a0;
        fStack_f0 = fVar14;
        fStack_ec = fVar15;
        fStack_e8 = fVar16;
        iStack_e4 = iVar12;
        iStack_e0 = iVar5;
        iVar10 = (*(code *)*puStack_a0)(uStack_a4,iStack_d0,fStack_cc,fStack_c8);
      } while (iVar10 == 0);
      iVar5 = 1;
      iVar10 = 0x8d;
LAB_0027a828:
      iVar12 = 0;
      __this = (UIComboBox *)0xffffffff;
      uStack_c4 = uStack_b4;
      uStack_c0 = uStack_b0;
      uStack_bc = uStack_ac;
      uStack_b8 = uStack_a8;
      pUStack_90 = (UIComboBox *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
      if (iVar7 != 0) {
        pUStack_90 = (UIComboBox *)0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        pUStack_90 = (UIComboBox *)0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        if ((iVar10 != 0x67) && (iVar10 == 0x8d)) goto LAB_0027a880;
        goto LAB_0027a87e;
      }
    }
    pUStack_90 = __this;
    func_0x00e899f0();
    pUStack_90 = (UIComboBox *)0xffffffff;
    __Unwind_SjLj_Resume();
    pUStack_90 = (UIComboBox *)0xffffffff;
    uVar13 = func_0x00237844(iVar12);
    pUVar9 = (UIComboBox_UIItemIcon *)((ulonglong)uVar13 >> 0x20);
    __this_00 = (UIComboBox *)uVar13;
    iStack_fc = (int)puVar1 * 8;
    iVar10 = (int)__this * 0x80;
    uStack_f4 = 0x27a8db;
    iStack_10c = iVar12;
    fStack_108 = fVar16;
    pUStack_104 = __this;
    iStack_100 = iVar5;
    puStack_f8 = puVar1;
    if (cRam0141ee28 == '\0') {
      uVar4 = func_0x00e8e7f8(0x150);
      *(undefined4 *)PTR_DAT_0127d394 = uVar4;
      cRam0141ee28 = '\x01';
    }
    if (pUVar9 != __this_00->m_currentItem) {
      if (__this_00->m_itemList != (void *)0x0) {
        iVar5 = 0;
        do {
          func_0x00e97d5c(&uStack_114,0x14);
          pUVar8 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_110)(uStack_114);
          if ((int)pUVar8 <= iVar5) goto LAB_0027aa82;
          if (__this_00->m_itemList == (void *)0x0) break;
          func_0x00e97d5c(&uStack_114,0x1f);
          pUVar8 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_110)(uStack_114,iVar5);
          if (pUVar8 == pUVar9) {
            if (iVar10 == 4) {
              if (__this_00->m_itemList != (void *)0x0) {
                func_0x00e97d5c(&uStack_114,0x1f);
                uVar13 = (*(code *)*puStack_110)(uStack_114,iVar5);
                if ((int)uVar13 != 0) {
                  pUVar8 = (UIComboBox_UIItemIcon *)(uint)*(byte *)((int)uVar13 + 0x6c);
                  if (pUVar8 == (UIComboBox_UIItemIcon *)0x0) {
                    ClearActiveItem(__this_00,(void *)((ulonglong)uVar13 >> 0x20));
                    SetActiveItem(__this_00,iVar5,method_01);
                    pUVar8 = extraout_r0_00;
                  }
                  goto LAB_0027aa82;
                }
              }
            }
            else {
              if (iVar10 != 2) goto LAB_0027aa82;
              SetSelection(__this_00,iVar5,method_00);
              if (__this_00->m_Parent != (void *)0x0) {
                func_0x00e97d9c(&uStack_114,1,*(undefined4 *)PTR_DAT_0127d394);
                uVar13 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                (*(code *)*puStack_110)(uStack_114,__this_00,3,(int)uVar13,0,puStack_110);
                pUVar8 = (UIComboBox_UIItemIcon *)0x2;
                __this_00->m_state = 2;
                goto LAB_0027aa82;
              }
            }
            break;
          }
          iVar5 = iVar5 + 1;
        } while (__this_00->m_itemList != (void *)0x0);
      }
LAB_0027aa8a:
      uVar13 = func_0x00e899f0();
      UIPanelX::_ctor((UIPanelX *)uVar13,(void *)0x0);
      ((UIPanelX *)uVar13)[1].klass = (void *)((ulonglong)uVar13 >> 0x20);
      return (bool)extraout_r0;
    }
    pUVar8 = (UIComboBox_UIItemIcon *)(uint)__this_00->m_state;
    if (pUVar8 == (UIComboBox_UIItemIcon *)0x0) {
      __this_00->m_state = 2;
      if (__this_00->m_Parent == (void *)0x0) goto LAB_0027aa8a;
      func_0x00e97d9c(&uStack_114,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar11 = (code *)*puStack_110;
      uVar4 = 0;
    }
    else {
      if (pUVar8 != (UIComboBox_UIItemIcon *)0x3 || iVar10 != 2) goto LAB_0027aa82;
      __this_00->m_state = 1;
      if (__this_00->m_Parent == (void *)0x0) goto LAB_0027aa8a;
      func_0x00e97d9c(&uStack_114,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar11 = (code *)*puStack_110;
      uVar4 = 1;
    }
    pUVar8 = (UIComboBox_UIItemIcon *)(*pcVar11)(uStack_114,__this_00,uVar4,0,0,puStack_110);
LAB_0027aa82:
    return SUB41(pUVar8,0);
  }
LAB_0027a87e:
  iVar5 = 0;
LAB_0027a880:
  __Unwind_SjLj_Unregister(auStack_94);
  return SUB41(iVar5,0);
}



// void UIComboBox__HandleEvent (UIComboBox_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2768e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::HandleEvent
               (UIComboBox *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  int iVar2;
  UIControl *pUVar3;
  void *method_00;
  void *method_01;
  int index;
  code *pcVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ee28 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ee28 = '\x01';
  }
  if ((UIComboBox_UIItemIcon *)control == __this->m_currentItem) {
    if (__this->m_state == 0) {
      __this->m_state = 2;
      if (__this->m_Parent == (void *)0x0) goto LAB_0027aa8a;
      func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar4 = (code *)*puStack_20;
      uVar1 = 0;
    }
    else {
      if (__this->m_state != 3 || command != 2) {
        return;
      }
      __this->m_state = 1;
      if (__this->m_Parent == (void *)0x0) goto LAB_0027aa8a;
      func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar4 = (code *)*puStack_20;
      uVar1 = 1;
    }
    (*pcVar4)(uStack_24,__this,uVar1,0,0,puStack_20);
    return;
  }
  if (__this->m_itemList != (void *)0x0) {
    index = 0;
    do {
      func_0x00e97d5c(&uStack_24,0x14);
      iVar2 = (*(code *)*puStack_20)(uStack_24);
      if (iVar2 <= index) {
        return;
      }
      if (__this->m_itemList == (void *)0x0) break;
      func_0x00e97d5c(&uStack_24,0x1f);
      pUVar3 = (UIControl *)(*(code *)*puStack_20)(uStack_24,index);
      if (pUVar3 == control) {
        if (command == 4) {
          if (__this->m_itemList != (void *)0x0) {
            func_0x00e97d5c(&uStack_24,0x1f);
            uVar5 = (*(code *)*puStack_20)(uStack_24,index);
            if ((int)uVar5 != 0) {
              if (*(char *)((int)uVar5 + 0x6c) == '\0') {
                ClearActiveItem(__this,(void *)((ulonglong)uVar5 >> 0x20));
                SetActiveItem(__this,index,method_01);
                return;
              }
              return;
            }
          }
        }
        else {
          if (command != 2) {
            return;
          }
          SetSelection(__this,index,method_00);
          if (__this->m_Parent != (void *)0x0) {
            func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394);
            uVar5 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
            (*(code *)*puStack_20)(uStack_24,__this,3,(int)uVar5,0,puStack_20);
            __this->m_state = 2;
            return;
          }
        }
        break;
      }
      index = index + 1;
    } while (__this->m_itemList != (void *)0x0);
  }
LAB_0027aa8a:
  uVar5 = func_0x00e899f0();
  UIPanelX::_ctor((UIPanelX *)uVar5,(void *)0x0);
  ((UIPanelX *)uVar5)[1].klass = (void *)((ulonglong)uVar5 >> 0x20);
  return;
}



