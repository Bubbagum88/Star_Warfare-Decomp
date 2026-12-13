// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MainMenuUI__Update (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27d658

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0028e284) */
/* WARNING: Removing unreachable block (ram,0x0028e288) */
/* WARNING: Removing unreachable block (ram,0x0028e28c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUI::Update(MainMenuUI *__this,void *method)

{
  longlong lVar1;
  UITouchInner touch;
  bool bVar2;
  byte bVar3;
  int iVar4;
  System_String *pSVar5;
  undefined *puVar6;
  undefined4 uVar7;
  GameApp *__this_00;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  void *pvVar11;
  void *method_00;
  uint extraout_r2;
  UIStateManager *pUVar12;
  UIManager *pUVar13;
  UIImage *pUVar14;
  UIAnimation *pUVar15;
  NavigationMenuUI *pNVar16;
  UnityEngine_GameObject *__this_01;
  MessageBoxUI *pMVar17;
  NavigationMenuUI *pNVar18;
  uint unaff_r7;
  uint unaff_r8;
  uint uVar19;
  undefined4 unaff_r9;
  void *pvVar20;
  undefined1 uVar21;
  bool bVar22;
  byte bVar23;
  uint in_fpscr;
  undefined4 uVar24;
  undefined1 extraout_var [12];
  UnityEngine_Rect pos;
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rct;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect pos_00;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_04 [12];
  void *in_stack_ffffff28;
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  IAPUI *pIStack_98;
  UIImage *pUStack_94;
  UIImage *pUStack_90;
  UIImage *pUStack_8c;
  undefined1 auStack_88 [20];
  UITextButton *pUStack_74;
  UITextButton *pUStack_70;
  UITextButton *pUStack_6c;
  void *pvStack_68;
  System_Collections_ArrayList *pSStack_64;
  void *pvStack_60;
  UIStateManager *pUStack_5c;
  IAPUI *pIStack_58;
  UIImage *pUStack_54;
  UIImage *pUStack_50;
  UIImage *pUStack_4c;
  IAPUI *pIStack_48;
  UIImage *pUStack_44;
  UITextButton *pUStack_40;
  UITextButton *pUStack_3c;
  IAPUI *pIStack_38;
  UITextButton *pUStack_34;
  UITextButton *pUStack_30;
  UITextButton *pUStack_2c;
  
  if (cRam00e7276b == '\0') {
    func_0x00b9583c(0x1a08);
    cRam00e7276b = '\x01';
  }
  iVar4 = 0;
  pUStack_2c = (UITextButton *)0x0;
  pUStack_30 = (UITextButton *)0x0;
  pUStack_34 = (UITextButton *)0x0;
  pUStack_3c = (UITextButton *)0x0;
  pUStack_40 = (UITextButton *)0x0;
  pUStack_44 = (UIImage *)0x0;
  pUStack_4c = (UIImage *)0x0;
  pUStack_50 = (UIImage *)0x0;
  pUStack_54 = (UIImage *)0x0;
  pIStack_38 = (IAPUI *)0x0;
  pIStack_48 = (IAPUI *)0x0;
  pIStack_58 = (IAPUI *)0x0;
  pvVar11 = (void *)(uint)__this->state;
  if (pvVar11 < (void *)0x6) {
    iVar4 = (int)pvVar11 + 3;
  }
  switch(iVar4) {
  case 0:
  case 4:
    goto code_r0x0028e1d8;
  default:
    goto LAB_0028e228;
  case 3:
    Create(__this,pvVar11);
    if (((*(byte *)(_DAT_00e656b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656b0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(char *)(*(int *)(_DAT_00e656b0 + 0x50) + 3) == '\0') {
      __this->state = 5;
      pUVar14 = __this->touchToMenu;
      if (pUVar14 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar14,false,(void *)0x0);
      pUVar14 = __this->titleImg;
      if (pUVar14 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar14,true,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUStack_5c = (UIStateManager *)0x0;
      pvStack_60 = (void *)0x0;
      pSStack_64 = (System_Collections_ArrayList *)0x0;
      pvStack_68 = (void *)0x0;
      pos_00.m_XMin =
           (float)func_0x00ae90c0(&pvStack_68,0,0,
                                  *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),0x43160000,0);
      pos_00.m_YMin = (float)extraout_var_02._0_4_;
      pos_00.m_Width = (float)extraout_var_02._4_4_;
      pos_00.m_Height = (float)extraout_var_02._8_4_;
      pUVar12 = pUStack_5c;
      SetPosition(__this,pos_00,pvStack_68);
      pNVar16 = __this->navigationMenu;
      if (pNVar16 == (NavigationMenuUI *)0x0) {
        func_0x00bbf674();
      }
      NavigationMenuUI::get_Rect((NavigationMenuUI *)(auStack_88 + 0x10),pNVar16);
      pIStack_38 = (IAPUI *)auStack_88._16_4_;
      pUStack_34 = pUStack_74;
      pUStack_30 = pUStack_70;
      pUStack_2c = pUStack_6c;
      uVar7 = func_0x00ae9118(&pIStack_38,0,auStack_88._16_4_,pUStack_74,pUVar12);
      pNVar18 = __this->navigationMenu;
      iVar4 = __this->navigationMenuPosY;
      if (pNVar18 == (NavigationMenuUI *)0x0) {
        func_0x00bbf674();
      }
      NavigationMenuUI::get_Rect((NavigationMenuUI *)auStack_88,pNVar18);
      pIStack_48 = (IAPUI *)auStack_88._0_4_;
      pUStack_44 = (UIImage *)auStack_88._4_4_;
      pUStack_40 = (UITextButton *)auStack_88._8_4_;
      pUStack_3c = (UITextButton *)auStack_88._12_4_;
      uVar8 = func_0x00ae9298(&pIStack_48,0);
      pNVar18 = __this->navigationMenu;
      if (pNVar18 == (NavigationMenuUI *)0x0) {
        func_0x00bbf674();
      }
      NavigationMenuUI::get_Rect((NavigationMenuUI *)&pIStack_98,pNVar18);
      pIStack_58 = pIStack_98;
      pUStack_54 = pUStack_94;
      pUStack_50 = pUStack_90;
      pUStack_4c = pUStack_8c;
      uVar9 = func_0x00ae92b8(&pIStack_58,0);
      uVar24 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      uStack_9c = 0;
      uStack_a0 = 0;
      uStack_a4 = 0;
      pvStack_a8 = (void *)0x0;
      value_00.m_XMin = (float)func_0x00ae90c0(&pvStack_a8,uVar7,uVar24,uVar8,uVar9,0);
      value_00.m_YMin = (float)extraout_var_03._0_4_;
      value_00.m_Width = (float)extraout_var_03._4_4_;
      value_00.m_Height = (float)extraout_var_03._8_4_;
      if (pNVar16 == (NavigationMenuUI *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_04._0_4_;
        value_00.m_Width = (float)extraout_var_04._4_4_;
        value_00.m_Height = (float)extraout_var_04._8_4_;
      }
      NavigationMenuUI::set_Rect(pNVar16,value_00,pvStack_a8);
      return false;
    }
    __this->state = 2;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUStack_5c = (UIStateManager *)0x0;
    pvStack_60 = (void *)0x0;
    pSStack_64 = (System_Collections_ArrayList *)0x0;
    pvStack_68 = (void *)0x0;
    pos.m_XMin = (float)func_0x00ae90c0(&pvStack_68,0,0xc3160000,
                                        *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                                        0x43160000,0);
    pos.m_YMin = (float)extraout_var._0_4_;
    pos.m_Width = (float)extraout_var._4_4_;
    pos.m_Height = (float)extraout_var._8_4_;
    SetPosition(__this,pos,pvStack_68);
    pUVar14 = __this->titleImg;
    pUVar15 = __this->titleAnima;
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    value = UIImage::get_Rect((UIImage *)(auStack_88 + 0x10),pUVar14);
    if (pUVar15 == (UIAnimation *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    UIControl::set_Rect((UIControl *)pUVar15,value,(void *)auStack_88._16_4_);
    pUVar14 = __this->titleImg;
    pUVar15 = __this->titleAnima;
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    rct = UIImage::get_Rect((UIImage *)auStack_88,pUVar14);
    if (pUVar15 == (UIAnimation *)0x0) {
      rct.m_XMin = (float)func_0x00bbf674();
      rct.m_YMin = (float)extraout_var_01._0_4_;
      rct.m_Width = (float)extraout_var_01._4_4_;
      rct.m_Height = (float)extraout_var_01._8_4_;
    }
    UIAnimation::SetPostion(pUVar15,_DAT_00e716a8,rct,(void *)auStack_88._0_4_);
    pUVar15 = __this->titleAnima;
    if (pUVar15 == (UIAnimation *)0x0) {
      func_0x00bbf674();
    }
    UIAnimation::PlayAnimation(pUVar15,_DAT_00e716a8,(void *)0x0);
    pUVar15 = __this->titleAnima;
    if (pUVar15 == (UIAnimation *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar15,true,(void *)0x0);
    if (((*(byte *)(_DAT_00e656b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656b0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    *(undefined1 *)(*(int *)(_DAT_00e656b0 + 0x50) + 3) = 0;
    break;
  case 5:
    iVar4 = __this->count + 1;
    __this->count = iVar4;
    pUVar14 = __this->touchToMenu;
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar14,iVar4 % 0x32 < 0x19,(void *)0x0);
    pUVar15 = __this->titleAnima;
    if (pUVar15 == (UIAnimation *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = UIAnimation::IsOverPlayAnimation(pUVar15,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar19 = 0;
      pvVar11 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      do {
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if ((int)*(uint *)((int)pvVar11 + 0xc) <= (int)uVar19) goto code_r0x0028e1d4;
        if (*(uint *)((int)pvVar11 + 0xc) <= uVar19) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        iVar4 = *(int *)((int)pvVar11 + uVar19 * 0x20 + 0x2c);
        pUVar12 = __this->stateMgr;
        if (pUVar12 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar13 = pUVar12->m_UIManager;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        uVar19 = uVar19 + 1;
      } while (iVar4 != 3 || !bVar2);
      __this->state = 3;
      pUVar14 = __this->titleImg;
      if (pUVar14 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar14,true,(void *)0x0);
      pUVar14 = __this->touchToMenu;
      if (pUVar14 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar14,false,(void *)0x0);
      pUVar15 = __this->titleAnima;
      if (pUVar15 == (UIAnimation *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar15,false,(void *)0x0);
    }
    break;
  case 6:
    bVar2 = UpdateAnima(__this,pvVar11);
    if (!bVar2) break;
    __this->state = 4;
    goto code_r0x0028e1e0;
  case 7:
    bVar2 = UpdateNavMenu(__this,pvVar11);
    if (bVar2) {
      __this->state = 5;
      pUVar12 = __this->stateMgr;
      bVar3 = 1;
      uVar21 = 1;
      if (pUVar12 == (UIStateManager *)0x0) goto code_r0x0028e258;
      pvVar11 = pUVar12->klass;
      uVar19 = (uint)*(byte *)(_DAT_00e656b0 + 0xac);
      unaff_r7 = (uint)*(byte *)((int)pvVar11 + 0xac);
      uVar21 = unaff_r7 == uVar19;
      bVar3 = false;
      if (uVar19 <= unaff_r7) {
        unaff_r7 = *(uint *)((int)pvVar11 + 0x58);
        uVar19 = *(uint *)(unaff_r7 + uVar19 * 4 + -4);
        bVar3 = _DAT_00e656b0 <= uVar19;
        uVar21 = false;
        if (uVar19 == _DAT_00e656b0) {
          if (*(char *)((int)&pUVar12[2].nPhasePrevious + 1) == '\x01') {
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar5 = UIConstant::GetMessage((void *)0x0,0x2b,(void *)0x0);
            if (pSVar5 == (System_String *)0x0) {
              func_0x00bbf674();
            }
            pSVar5 = System.String::Replace(pSVar5,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
            pMVar17 = __this->msgUI;
            if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar3 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x1b);
            bVar23 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
            if (pMVar17 == (MessageBoxUI *)0x0) {
              func_0x00bbf674();
            }
            MessageBoxUI::CreateConfirm(pMVar17,pSVar5,bVar23,bVar3,in_stack_ffffff28);
            goto code_r0x0028e1b0;
          }
          break;
        }
      }
      func_0x00bec858(&pvStack_68,*(undefined4 *)((int)pvVar11 + 0x18));
      uVar7 = func_0x00bc0478(pvStack_68);
      func_0x00bbf534(uVar7,0);
      func_0x00bf260c(&pvStack_68);
code_r0x0028e258:
      iVar4 = func_0x00bbf674();
      func_0x00bf260c(&pvStack_68);
      puVar6 = &UNK_0028e270;
      iVar10 = func_0x00112bc8(iVar4);
      bVar2 = false;
      bVar23 = bVar3;
      if ((bool)uVar21) {
        puVar6 = &UNK_0028e270 + unaff_r7;
        uVar19 = iVar4 << (unaff_r7 & 0xff);
        bVar23 = CARRY4((uint)__this,uVar19) || CARRY4((int)&__this->klass + uVar19,(uint)bVar3);
        bVar2 = (int)&__this->klass + bVar3 + uVar19 == 0;
      }
      bVar3 = bVar23;
      if (bVar2) {
        bVar3 = (undefined *)0xffeb8ebf < puVar6 || CARRY4((uint)(puVar6 + 0x147140),(uint)bVar23);
      }
      bVar22 = false;
      if (bVar2 && puVar6 + bVar23 + 0x147140 == (undefined *)0x0) {
        lVar1 = (ulonglong)extraout_r2 * (ulonglong)unaff_r8 + CONCAT44(__this,unaff_r9);
        bVar22 = lVar1 == 0;
        __this = (MainMenuUI *)((ulonglong)lVar1 >> 0x20);
      }
                    /* WARNING: Could not recover jumptable at 0x0028e280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      if (bVar22) {
        uVar21 = (*(code *)((int)__this + (uint)bVar3 + iVar10 * 0x10000))();
        return (bool)uVar21;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    break;
  case 8:
    ShowRewardMsg(__this,pvVar11);
    ShowPromotion(__this,method_00);
    if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar11 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    uVar19 = 0;
    puVar6 = &DAT_00e64378;
    while( true ) {
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674(puVar6);
      }
      if ((int)*(uint *)((int)pvVar11 + 0xc) <= (int)uVar19) break;
      if (*(uint *)((int)pvVar11 + 0xc) <= uVar19) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pvVar20 = *(void **)((int)pvVar11 + uVar19 * 0x20 + 0x1c);
      touch = *(UITouchInner *)((int)pvVar11 + uVar19 * 0x20 + 0x10);
      pUVar12 = __this->stateMgr;
      if (pUVar12 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = pUVar12->m_UIManager;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      puVar6 = (undefined *)(uint)bVar2;
      if (puVar6 == (undefined *)0x1) {
        pUVar12 = __this->stateMgr;
        if (pUVar12 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar13 = pUVar12->m_UIManager;
        if (pUVar13 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = UIManager::HandleInput(pUVar13,touch,(void *)0x0);
        puVar6 = (undefined *)(uint)bVar2;
        in_stack_ffffff28 = pvVar20;
      }
      uVar19 = uVar19 + 1;
    }
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Input::GetKeyDown((void *)0x0,0x1b,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = GameApp::get_AppSNSStatus(__this_00,(void *)0x0);
      if (bVar3 == 0) {
        pMVar17 = __this->msgUI;
        if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar3 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 4);
        bVar23 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
        if (pMVar17 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
      }
      else {
        UnityEngine.Random::Range((void *)0x0,0,10,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8(_DAT_00e64fbc);
        }
        pMVar17 = __this->msgUI;
        if (*(char *)(*(int *)(_DAT_00e64fbc + 0x50) + 8) == '\0') {
          if (((*(ushort *)(_DAT_00e650c4 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          bVar3 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 4);
          bVar23 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
          if (pMVar17 == (MessageBoxUI *)0x0) {
            func_0x00bbf674();
          }
        }
        else {
          if (((*(ushort *)(_DAT_00e650c4 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          bVar3 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 4);
          bVar23 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
          if (pMVar17 == (MessageBoxUI *)0x0) {
            func_0x00bbf674();
          }
        }
      }
      MessageBoxUI::CreateQuery(pMVar17,_DAT_00e716b8,bVar23,bVar3,in_stack_ffffff28);
code_r0x0028e1b0:
      pMVar17 = __this->msgUI;
      if (pMVar17 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pMVar17->klass + 0x124))
                (pMVar17,*(undefined4 *)((int)pMVar17->klass + 0x128));
    }
  }
code_r0x0028e1d4:
  pvVar11 = (void *)(uint)__this->state;
code_r0x0028e1d8:
  if (pvVar11 != (void *)0x0) {
code_r0x0028e1e0:
    pNVar16 = __this->navigationMenu;
    if (pNVar16 == (NavigationMenuUI *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = NavigationMenuUI::IsWorkingIAP(pNVar16,(void *)0x0);
    __this_01 = __this->blink;
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(__this_01,!bVar2,(void *)0x0);
  }
LAB_0028e228:
  return false;
}
