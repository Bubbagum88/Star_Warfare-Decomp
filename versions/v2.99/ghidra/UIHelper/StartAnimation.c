// UIHelper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIHelper__StartAnimation (UIHelper_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4ca13c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHelper::StartAnimation(UIHelper *__this,int index,void *method)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  UIAnimations *pUVar4;
  int iVar5;
  int *piVar6;
  void *__this_00;
  System_Type *pSVar7;
  System_String *b;
  UIButtonBase *pUVar8;
  int extraout_r0;
  UIImage *__this_01;
  int *method_00;
  float *pfVar9;
  int extraout_r0_00;
  int extraout_r0_01;
  void *pvVar10;
  System_Collections_ArrayList *pSVar11;
  int iVar12;
  System_Collections_Hashtable *pSVar13;
  UIAnimations *__this_02;
  void *pvStack_12c;
  void *pvStack_128;
  void *pvStack_124;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [32];
  void *pvStack_f0;
  void *pvStack_ec;
  void *pvStack_e8;
  UISpriteX *pUStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  void *pvStack_d8;
  UISpriteX *pUStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  void *pvStack_c8;
  UISpriteX *pUStack_c4;
  void *pvStack_c0;
  void *pvStack_bc;
  void *pvStack_b8;
  UISpriteX *pUStack_b4;
  float afStack_b0 [4];
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  UISpriteX *pUStack_94;
  float afStack_90 [4];
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  UISpriteX *pUStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [2];
  
  if (cRam00e72fc3 == '\0') {
    func_0x00b9583c(0x2cde);
    cRam00e72fc3 = '\x01';
  }
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_5c = 0;
  uStack_64 = 0;
  uStack_68 = 0;
  uStack_6c = 0;
  pUStack_74 = (UISpriteX *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_7c = (void *)0x0;
  afStack_90[3] = 0.0;
  afStack_90[2] = 0.0;
  afStack_90[1] = 0.0;
  pUStack_94 = (UISpriteX *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  afStack_b0[3] = 0.0;
  afStack_b0[2] = 0.0;
  afStack_b0[1] = 0.0;
  pUStack_b4 = (UISpriteX *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_bc = (void *)0x0;
  pUStack_c4 = (UISpriteX *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_cc = (void *)0x0;
  pUStack_d4 = (UISpriteX *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_dc = (void *)0x0;
  pUStack_e4 = (UISpriteX *)0x0;
  pvStack_e8 = (void *)0x0;
  pvStack_ec = (void *)0x0;
  uStack_60 = 0;
  uStack_70 = 0;
  pvStack_80 = (void *)0x0;
  afStack_90[0] = 0.0;
  pvStack_a0 = (void *)0x0;
  afStack_b0[0] = 0.0;
  pvStack_c0 = (void *)0x0;
  pvStack_d0 = (void *)0x0;
  pvStack_e0 = (void *)0x0;
  pvStack_f0 = (void *)0x0;
  pSVar13 = __this->m_animations;
  auStack_110._28_4_ = index;
  uVar3 = func_0x00bcd24c(_DAT_00e635dc,auStack_110 + 0x1c);
  if (pSVar13 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = (UIAnimations *)
           (**(code **)((int)pSVar13->klass + 0x17c))
                     (pSVar13,uVar3,*(undefined4 *)((int)pSVar13->klass + 0x180));
  __this_02 = (UIAnimations *)0x0;
  if (pUVar4 != (UIAnimations *)0x0) {
    pvVar10 = pUVar4->klass;
    if (((uint)*(byte *)((int)pvVar10 + 0xac) < (uint)*(byte *)(_DAT_00e65c84 + 0xac)) ||
       (__this_02 = pUVar4,
       *(int *)(*(int *)((int)pvVar10 + 0x58) + (uint)*(byte *)(_DAT_00e65c84 + 0xac) * 4 + -4) !=
       _DAT_00e65c84)) {
      func_0x00bec858(&uStack_50,*(undefined4 *)((int)pvVar10 + 0x18));
      uVar3 = func_0x00bc0478(uStack_50);
      __this_02 = (UIAnimations *)0x0;
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&uStack_50);
    }
  }
  iVar12 = 0;
  do {
    if (__this_02 == (UIAnimations *)0x0) {
      func_0x00bbf674();
    }
    pSVar11 = __this_02->control_data;
    if (pSVar11 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = (**(code **)((int)pSVar11->klass + 0x16c))
                      (pSVar11,*(undefined4 *)((int)pSVar11->klass + 0x170));
    if (iVar5 <= iVar12) {
      UIAnimations::Reset(__this_02,(void *)0x0);
      UIAnimations::Start(__this_02,(void *)0x0);
      return;
    }
    pSVar11 = __this_02->control_data;
    if (pSVar11 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    piVar6 = (int *)(**(code **)((int)pSVar11->klass + 0x15c))
                              (pSVar11,iVar12,*(undefined4 *)((int)pSVar11->klass + 0x160));
    if (piVar6 == (int *)0x0) {
LAB_004da4bc:
      func_0x00bbf674();
      piVar6 = (int *)0x0;
      bVar1 = true;
    }
    else {
      iVar5 = *piVar6;
      if ((uint)*(byte *)(iVar5 + 0xac) < (uint)*(byte *)(_DAT_00e65c88 + 0xac)) {
LAB_004da498:
        func_0x00bec858(&uStack_4c,*(undefined4 *)(iVar5 + 0x18));
        uVar3 = func_0x00bc0478(uStack_4c);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_4c);
        goto LAB_004da4bc;
      }
      bVar1 = false;
      if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(_DAT_00e65c88 + 0xac) * 4 + -4) !=
          _DAT_00e65c88) goto LAB_004da498;
    }
    pvVar10 = (void *)piVar6[2];
    pSVar13 = __this->m_control_table;
    auStack_110._0_4_ = pvVar10;
    uVar3 = func_0x00bcd24c(_DAT_00e635dc,auStack_110);
    if (pSVar13 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (void *)(**(code **)((int)pSVar13->klass + 0x17c))
                                  (pSVar13,uVar3,*(undefined4 *)((int)pSVar13->klass + 0x180));
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    pSVar7 = System.Object::GetType(__this_00,(void *)0x0);
    if (pSVar7 == (System_Type *)0x0) {
      func_0x00bbf674();
    }
    b = (System_String *)
        (**(code **)((int)pSVar7->klass + 0xcc))(pSVar7,*(undefined4 *)((int)pSVar7->klass + 0xd0));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = System.String::op_Equality((void *)0x0,_DAT_00e720cc,b,(void *)0x0);
    if (bVar2) {
      pSVar13 = __this->m_control_table;
      auStack_110._24_4_ = pvVar10;
      uVar3 = func_0x00bcd24c(_DAT_00e635dc,auStack_110 + 0x18);
      if (pSVar13 == (System_Collections_Hashtable *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = (UIButtonBase *)
               (**(code **)((int)pSVar13->klass + 0x17c))
                         (pSVar13,uVar3,*(undefined4 *)((int)pSVar13->klass + 0x180));
      if (pUVar8 == (UIButtonBase *)0x0) {
        pUVar8 = (UIButtonBase *)0x0;
      }
      else {
        pvVar10 = pUVar8->klass;
        if ((uint)*(byte *)(_DAT_00e64fe4 + 0xac) <= (uint)*(byte *)((int)pvVar10 + 0xac)) {
          if (*(int *)(*(int *)((int)pvVar10 + 0x58) + (uint)*(byte *)(_DAT_00e64fe4 + 0xac) * 4 +
                      -4) == _DAT_00e64fe4) goto LAB_004da968;
        }
        func_0x00bec858(&uStack_48,*(undefined4 *)((int)pvVar10 + 0x18));
        uVar3 = func_0x00bc0478(uStack_48);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_48);
        pUVar8 = (UIButtonBase *)0x0;
      }
LAB_004da968:
      if (bVar1) {
        func_0x00bbf674();
      }
      if (pUVar8 == (UIButtonBase *)0x0) {
        func_0x00bbf674();
      }
      func_0x00111e3c(&uStack_60,&pUVar8->m_Rect,0x10);
      iVar5 = func_0x00ae9118(&uStack_60,0);
      piVar6[3] = iVar5;
      if (bVar1) {
        func_0x00bbf674();
      }
      func_0x00111e3c(&uStack_70,&pUVar8->m_Rect,0x10);
      iVar5 = func_0x00ae9138(&uStack_70,0);
      piVar6[4] = iVar5;
      UIButtonBase::GetRotate(pUVar8,(void *)0x0);
      if (bVar1) {
        func_0x00bbf674();
      }
      piVar6[5] = extraout_r0;
      goto LAB_004da3f0;
    }
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = System.String::op_Equality((void *)0x0,_DAT_00e720d0,b,(void *)0x0);
    if (bVar2) {
      pSVar13 = __this->m_control_table;
      auStack_110._20_4_ = pvVar10;
      uVar3 = func_0x00bcd24c(_DAT_00e635dc,auStack_110 + 0x14);
      if (pSVar13 == (System_Collections_Hashtable *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = (UIButtonBase *)
               (**(code **)((int)pSVar13->klass + 0x17c))
                         (pSVar13,uVar3,*(undefined4 *)((int)pSVar13->klass + 0x180));
      if (pUVar8 == (UIButtonBase *)0x0) {
LAB_004da740:
        pUVar8 = (UIButtonBase *)0x0;
      }
      else {
        pvVar10 = pUVar8->klass;
        if ((uint)*(byte *)((int)pvVar10 + 0xac) < (uint)*(byte *)(_DAT_00e65c78 + 0xac)) {
LAB_004da71c:
          func_0x00bec858(&uStack_44,*(undefined4 *)((int)pvVar10 + 0x18));
          uVar3 = func_0x00bc0478(uStack_44);
          func_0x00bbf534(uVar3,0);
          func_0x00bf260c(&uStack_44);
          goto LAB_004da740;
        }
        if (*(int *)(*(int *)((int)pvVar10 + 0x58) + (uint)*(byte *)(_DAT_00e65c78 + 0xac) * 4 + -4)
            != _DAT_00e65c78) goto LAB_004da71c;
      }
      if (bVar1) {
        func_0x00bbf674();
      }
      if (pUVar8 == (UIButtonBase *)0x0) {
        func_0x00bbf674();
      }
      UIPushButton::get_Rect((UIPushButton *)auStack_110,pUVar8);
      pvStack_80 = (void *)auStack_110._0_4_;
      pvStack_7c = (void *)auStack_110._4_4_;
      pvStack_78 = (void *)auStack_110._8_4_;
      pUStack_74 = (UISpriteX *)auStack_110._12_4_;
      iVar5 = func_0x00ae9118(&pvStack_80,0);
      piVar6[3] = iVar5;
      if (bVar1) {
        func_0x00bbf674();
      }
      if (pUVar8 == (UIButtonBase *)0x0) {
        func_0x00bbf674();
        UIPushButton::get_Rect((UIPushButton *)auStack_120,(void *)0x0);
        pfVar9 = afStack_90;
LAB_004daccc:
        *pfVar9 = (float)auStack_120._0_4_;
        pfVar9[1] = (float)auStack_120._4_4_;
        pfVar9[2] = (float)auStack_120._8_4_;
        pfVar9[3] = (float)auStack_120._12_4_;
        iVar5 = func_0x00ae9138(pfVar9,0);
        piVar6[4] = iVar5;
        func_0x00bbf674();
      }
      else {
        UIPushButton::get_Rect((UIPushButton *)auStack_120,pUVar8);
        pfVar9 = afStack_90;
LAB_004da944:
        *pfVar9 = (float)auStack_120._0_4_;
        pfVar9[1] = (float)auStack_120._4_4_;
        pfVar9[2] = (float)auStack_120._8_4_;
        pfVar9[3] = (float)auStack_120._12_4_;
        iVar5 = func_0x00ae9138(pfVar9,0);
        piVar6[4] = iVar5;
      }
      UIButtonBase::GetRotate(pUVar8,(void *)0x0);
      piVar6[5] = extraout_r0_00;
    }
    else {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = System.String::op_Equality((void *)0x0,_DAT_00e720d4,b,(void *)0x0);
      if (bVar2) {
        pSVar13 = __this->m_control_table;
        pvStack_124 = pvVar10;
        uVar3 = func_0x00bcd24c(_DAT_00e635dc,&pvStack_124);
        if (pSVar13 == (System_Collections_Hashtable *)0x0) {
          func_0x00bbf674();
        }
        pUVar8 = (UIButtonBase *)
                 (**(code **)((int)pSVar13->klass + 0x17c))
                           (pSVar13,uVar3,*(undefined4 *)((int)pSVar13->klass + 0x180));
        if (pUVar8 == (UIButtonBase *)0x0) {
LAB_004da8b8:
          pUVar8 = (UIButtonBase *)0x0;
        }
        else {
          pvVar10 = pUVar8->klass;
          if ((uint)*(byte *)((int)pvVar10 + 0xac) < (uint)*(byte *)(_DAT_00e65c7c + 0xac)) {
LAB_004da894:
            func_0x00bec858(&uStack_40,*(undefined4 *)((int)pvVar10 + 0x18));
            uVar3 = func_0x00bc0478(uStack_40);
            func_0x00bbf534(uVar3,0);
            func_0x00bf260c(&uStack_40);
            goto LAB_004da8b8;
          }
          if (*(int *)(*(int *)((int)pvVar10 + 0x58) + (uint)*(byte *)(_DAT_00e65c7c + 0xac) * 4 +
                      -4) != _DAT_00e65c7c) goto LAB_004da894;
        }
        if (bVar1) {
          func_0x00bbf674();
        }
        if (pUVar8 == (UIButtonBase *)0x0) {
          func_0x00bbf674();
        }
        UISelectButton::get_Rect((UISelectButton *)auStack_110,pUVar8);
        pvStack_a0 = (void *)auStack_110._0_4_;
        pvStack_9c = (void *)auStack_110._4_4_;
        pvStack_98 = (void *)auStack_110._8_4_;
        pUStack_94 = (UISpriteX *)auStack_110._12_4_;
        iVar5 = func_0x00ae9118(&pvStack_a0,0);
        piVar6[3] = iVar5;
        if (bVar1) {
          func_0x00bbf674();
        }
        if (pUVar8 == (UIButtonBase *)0x0) {
          func_0x00bbf674();
          UISelectButton::get_Rect((UISelectButton *)auStack_120,(void *)0x0);
          pfVar9 = afStack_b0;
          goto LAB_004daccc;
        }
        UISelectButton::get_Rect((UISelectButton *)auStack_120,pUVar8);
        pfVar9 = afStack_b0;
        goto LAB_004da944;
      }
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = System.String::op_Equality((void *)0x0,_DAT_00e72088,b,(void *)0x0);
      if (bVar2) {
        pSVar13 = __this->m_control_table;
        pvStack_128 = pvVar10;
        uVar3 = func_0x00bcd24c(_DAT_00e635dc,&pvStack_128);
        if (pSVar13 == (System_Collections_Hashtable *)0x0) {
          func_0x00bbf674();
        }
        __this_01 = (UIImage *)
                    (**(code **)((int)pSVar13->klass + 0x17c))
                              (pSVar13,uVar3,*(undefined4 *)((int)pSVar13->klass + 0x180));
        if (__this_01 == (UIImage *)0x0) {
          __this_01 = (UIImage *)0x0;
        }
        else {
          pvVar10 = __this_01->klass;
          if ((uint)*(byte *)(_DAT_00e64fe0 + 0xac) <= (uint)*(byte *)((int)pvVar10 + 0xac)) {
            if (*(int *)(*(int *)((int)pvVar10 + 0x58) + (uint)*(byte *)(_DAT_00e64fe0 + 0xac) * 4 +
                        -4) == _DAT_00e64fe0) goto LAB_004dad04;
          }
          func_0x00bec858(&uStack_3c,*(undefined4 *)((int)pvVar10 + 0x18));
          uVar3 = func_0x00bc0478(uStack_3c);
          func_0x00bbf534(uVar3,0);
          func_0x00bf260c(&uStack_3c);
          __this_01 = (UIImage *)0x0;
        }
LAB_004dad04:
        if (bVar1) {
          func_0x00bbf674();
        }
        if (__this_01 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)auStack_110,__this_01);
        pvStack_c0 = (void *)auStack_110._0_4_;
        pvStack_bc = (void *)auStack_110._4_4_;
        pvStack_b8 = (void *)auStack_110._8_4_;
        pUStack_b4 = (UISpriteX *)auStack_110._12_4_;
        iVar5 = func_0x00ae9118(&pvStack_c0,0);
        piVar6[3] = iVar5;
        if (bVar1) {
          func_0x00bbf674();
        }
        if (__this_01 == (UIImage *)0x0) {
          func_0x00bbf674();
          UIImage::get_Rect((UIImage *)auStack_120,(void *)0x0);
          pvStack_d0 = (void *)auStack_120._0_4_;
          pvStack_cc = (void *)auStack_120._4_4_;
          pvStack_c8 = (void *)auStack_120._8_4_;
          pUStack_c4 = (UISpriteX *)auStack_120._12_4_;
          iVar5 = func_0x00ae9138(&pvStack_d0,0);
          piVar6[4] = iVar5;
          func_0x00bbf674();
        }
        else {
          UIImage::get_Rect((UIImage *)auStack_120,__this_01);
          pvStack_d0 = (void *)auStack_120._0_4_;
          pvStack_cc = (void *)auStack_120._4_4_;
          pvStack_c8 = (void *)auStack_120._8_4_;
          pUStack_c4 = (UISpriteX *)auStack_120._12_4_;
          iVar5 = func_0x00ae9138(&pvStack_d0,0);
          piVar6[4] = iVar5;
        }
        UIImage::GetRotation(__this_01,(void *)0x0);
        piVar6[5] = extraout_r0_01;
      }
      else {
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = System.String::op_Equality((void *)0x0,_DAT_00e7208c,b,(void *)0x0);
        if (bVar2) {
          pSVar13 = __this->m_control_table;
          pvStack_12c = pvVar10;
          uVar3 = func_0x00bcd24c(_DAT_00e635dc,&pvStack_12c);
          if (pSVar13 == (System_Collections_Hashtable *)0x0) {
            func_0x00bbf674();
          }
          method_00 = (int *)(**(code **)((int)pSVar13->klass + 0x17c))
                                       (pSVar13,uVar3,*(undefined4 *)((int)pSVar13->klass + 0x180));
          if (method_00 == (int *)0x0) {
LAB_004dac08:
            method_00 = (int *)0x0;
          }
          else {
            iVar5 = *method_00;
            if ((uint)*(byte *)(iVar5 + 0xac) < (uint)*(byte *)(_DAT_00e651dc + 0xac)) {
LAB_004dabe4:
              func_0x00bec858(auStack_38,*(undefined4 *)(iVar5 + 0x18));
              uVar3 = func_0x00bc0478(auStack_38[0]);
              func_0x00bbf534(uVar3,0);
              func_0x00bf260c(auStack_38);
              goto LAB_004dac08;
            }
            if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(_DAT_00e651dc + 0xac) * 4 + -4) !=
                _DAT_00e651dc) goto LAB_004dabe4;
          }
          if (bVar1) {
            func_0x00bbf674();
          }
          if (method_00 == (int *)0x0) {
            func_0x00bbf674();
          }
          FrUIText::get_Rect((FrUIText *)auStack_110,method_00);
          pvStack_e0 = (void *)auStack_110._0_4_;
          pvStack_dc = (void *)auStack_110._4_4_;
          pvStack_d8 = (void *)auStack_110._8_4_;
          pUStack_d4 = (UISpriteX *)auStack_110._12_4_;
          iVar5 = func_0x00ae9118(&pvStack_e0,0);
          piVar6[3] = iVar5;
          if (bVar1) {
            func_0x00bbf674();
          }
          if (method_00 == (int *)0x0) {
            func_0x00bbf674();
          }
          FrUIText::get_Rect((FrUIText *)auStack_120,method_00);
          pvStack_f0 = (void *)auStack_120._0_4_;
          pvStack_ec = (void *)auStack_120._4_4_;
          pvStack_e8 = (void *)auStack_120._8_4_;
          pUStack_e4 = (UISpriteX *)auStack_120._12_4_;
          iVar5 = func_0x00ae9138(&pvStack_f0,0);
          piVar6[4] = iVar5;
        }
      }
    }
LAB_004da3f0:
    iVar12 = iVar12 + 1;
  } while( true );
}
