// NetStageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStageChoiseUI__ResetUIStage (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x4399e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::ResetUIStage(NetStageChoiseUI *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  int iVar4;
  UISliderStage_UIStageIcon *__this_00;
  UIClickButton *pUVar5;
  UIImage *pUVar6;
  GameApp *__this_01;
  UserState *__this_02;
  uint *puVar7;
  undefined4 uVar8;
  float spacing;
  uint module;
  code *pcVar9;
  UISliderStage *pUVar10;
  void *pvVar11;
  int iVar12;
  UIClickButton *state;
  uint uVar13;
  UnitUI *ui;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  uint in_fpscr;
  float extraout_s0;
  float fVar17;
  float extraout_s1;
  float extraout_s1_00;
  float max;
  float extraout_s2;
  UnityEngine_Rect UVar18;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect clip;
  undefined1 extraout_var_15 [12];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar19;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float fVar20;
  UnityEngine_Rect rct;
  Frame *pFVar21;
  UnitUI UStack_60;
  float fStack_48;
  float fStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  Anim *pAStack_38;
  Frame *pFStack_34;
  
  if (cRam00e72e6f == '\0') {
    func_0x00b9583c(0x1c74);
    method = (void *)0x1;
    cRam00e72e6f = '\x01';
  }
  pFStack_34 = (Frame *)0x0;
  pAStack_38 = (Anim *)0x0;
  pvStack_3c = (void *)0x0;
  fStack_44 = 0.0;
  fStack_48 = 0.0;
  UStack_60.sDibInfo = (void *)0x0;
  pvStack_40 = (void *)0x0;
  UStack_60.vModule = (void *)0x0;
  pUVar10 = __this->swapStage;
  if (pUVar10 == (UISliderStage *)0x0) {
    func_0x00bbf674(0,method);
  }
  UISliderStage::Clear(pUVar10,(void *)0x0);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar11 = pRVar2->vUI;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar11 + 0xc) < 4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar11 + 0x1c);
  __this->stageCount = 0;
  if (__this->gameMode == 2) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this->stageCount = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
    iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
  }
  else if (__this->gameMode == 1) {
    if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    __this->stageCount = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
    iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
  }
  else {
    if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    __this->stageCount = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x5c);
    iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x5c) + 2;
  }
  if (0 < iVar4) {
    iVar16 = 0;
    do {
      __this_00 = (UISliderStage_UIStageIcon *)func_0x00bcd2dc(_DAT_00e65774);
      UISliderStage.UIStageIcon::_ctor(__this_00,(void *)0x0);
      pUVar5 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
      UIClickButton::_ctor(pUVar5,(void *)0x0);
      if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_00->m_background = pUVar5;
      iVar12 = __this->gameMode;
      func_0x00112ae4(iVar16,__this->stageCount);
      if (iVar12 == 1) {
        if (pUVar5 == (UIClickButton *)0x0) {
          func_0x00bbf674();
        }
        UIButtonBase::AddObject((UIButtonBase *)pUVar5,0,ui,8,module,(void *)0x0);
        pUVar5 = __this_00->m_background;
        if (pUVar5 == (UIClickButton *)0x0) {
          func_0x00bbf674();
        }
        UIButtonBase::AddObject((UIButtonBase *)pUVar5,1,ui,8,module,(void *)0x0);
      }
      else {
        if (pUVar5 == (UIClickButton *)0x0) {
          func_0x00bbf674();
        }
        if (iVar12 == 2) {
          UIButtonBase::AddObject((UIButtonBase *)pUVar5,0,ui,9,module,(void *)0x0);
          if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
            func_0x00bbf674();
          }
          pUVar5 = __this_00->m_background;
          if (pUVar5 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          iVar12 = 9;
        }
        else {
          UIButtonBase::AddObject((UIButtonBase *)pUVar5,0,ui,10,module,(void *)0x0);
          if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
            func_0x00bbf674();
          }
          pUVar5 = __this_00->m_background;
          if (pUVar5 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          iVar12 = 10;
        }
        UIButtonBase::AddObject((UIButtonBase *)pUVar5,1,ui,iVar12,module,(void *)0x0);
      }
      if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
        func_0x00bbf674();
        pUVar5 = pURam00000044;
        func_0x00bbf674();
        state = pURam00000044;
      }
      else {
        pUVar5 = __this_00->m_background;
        state = pUVar5;
      }
      if (state == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UVar18 = UIButtonBase::GetObjectRect((UIButtonBase *)&UStack_60,(int)state,(void *)0x0);
      if (pUVar5 == (UIClickButton *)0x0) {
        UVar18.m_XMin = (float)func_0x00bbf674();
        UVar18.m_YMin = (float)extraout_var._0_4_;
        UVar18.m_Width = (float)extraout_var._4_4_;
        UVar18.m_Height = (float)extraout_var._8_4_;
      }
      UIClickButton::set_Rect(pUVar5,UVar18,UStack_60.klass);
      pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar6,(void *)0x0);
      if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_00->m_Lock = pUVar6;
      if (__this->gameMode == 1) {
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if ((int)module < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50)) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (__this_01 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          __this_02 = GameApp::GetUserState(__this_01,(void *)0x0);
          if (__this_02 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          pvVar11 = UserState::GetStageState(__this_02,(void *)0x0);
          if (pvVar11 == (void *)0x0) {
            func_0x00bbf674();
          }
          puVar7 = *(uint **)((int)pvVar11 + 8);
          if (*puVar7 <= module) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
            puVar7 = *(uint **)((int)pvVar11 + 8);
          }
          uVar13 = puVar7[2];
          if (uVar13 == 0) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          if (*(char *)((int)pvVar11 + uVar13 * module + 0x10) == '\0') {
            if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
              func_0x00bbf674();
            }
            pUVar6 = __this_00->m_Lock;
            if (pUVar6 == (UIImage *)0x0) {
              func_0x00bbf674();
            }
            UIImage::AddObject(pUVar6,ui,0,0x1c,(void *)0x0);
            pUVar6 = __this_00->m_Lock;
            if (pUVar6 == (UIImage *)0x0) {
              func_0x00bbf674();
              UIImage::GetObjectRect((UIImage *)&UStack_60,(void *)0x0);
              value.m_XMin = (float)func_0x00bbf674();
              value.m_YMin = (float)extraout_var_00._0_4_;
              value.m_Width = (float)extraout_var_00._4_4_;
              value.m_Height = (float)extraout_var_00._8_4_;
            }
            else {
              value = UIImage::GetObjectRect((UIImage *)&UStack_60,pUVar6);
            }
            UIImage::set_Rect(pUVar6,value,UStack_60.klass);
            __this_00->m_bLock = true;
          }
        }
      }
      if (ui == (UnitUI *)0x0) {
        func_0x00bbf674();
      }
      UnitUI::GetModulePositionRect(&UStack_60,(int)ui,0,0,(void *)0x1f);
      pvVar11 = UStack_60.klass;
      pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
      value_00.m_XMin = extraout_s0;
      UIImage::_ctor(pUVar6,(void *)0x0);
      if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_02._0_4_;
        value_00.m_Width = (float)extraout_var_02._4_4_;
        value_00.m_Height = (float)extraout_var_02._8_4_;
      }
      __this_00->m_level = pUVar6;
      if (__this->gameMode == 2) {
        pUVar6 = __this_00->m_level;
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          value_00.m_XMin = (float)func_0x00ba83b8();
          value_00.m_YMin = (float)extraout_var_07._0_4_;
          value_00.m_Width = (float)extraout_var_07._4_4_;
          value_00.m_Height = (float)extraout_var_07._8_4_;
        }
        iVar12 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x3c);
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          value_00.m_XMin = (float)func_0x00ba83b8();
          value_00.m_YMin = (float)extraout_var_08._0_4_;
          value_00.m_Width = (float)extraout_var_08._4_4_;
          value_00.m_Height = (float)extraout_var_08._8_4_;
        }
        iVar14 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
        if (iVar12 == 0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_09._0_4_;
          value_00.m_Width = (float)extraout_var_09._4_4_;
          value_00.m_Height = (float)extraout_var_09._8_4_;
        }
        uVar13 = iVar14 + module;
        if (*(uint *)(iVar12 + 0xc) <= uVar13) {
          uVar3 = func_0x00bc04b4();
          value_00.m_XMin = (float)func_0x00bbf534(uVar3,0);
          value_00.m_YMin = (float)extraout_var_10._0_4_;
          value_00.m_Width = (float)extraout_var_10._4_4_;
          value_00.m_Height = (float)extraout_var_10._8_4_;
        }
        bVar1 = *(byte *)(iVar12 + uVar13 + 0x10);
        if (pUVar6 == (UIImage *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_11._0_4_;
          value_00.m_Width = (float)extraout_var_11._4_4_;
          value_00.m_Height = (float)extraout_var_11._8_4_;
        }
        UIImage::AddObject(pUVar6,ui,7,(uint)bVar1,(void *)0x0);
      }
      else if (__this->gameMode == 1) {
        pUVar6 = __this_00->m_level;
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          value_00.m_XMin = (float)func_0x00ba83b8();
          value_00.m_YMin = (float)extraout_var_03._0_4_;
          value_00.m_Width = (float)extraout_var_03._4_4_;
          value_00.m_Height = (float)extraout_var_03._8_4_;
        }
        iVar12 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x3c);
        if (iVar12 == 0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_04._0_4_;
          value_00.m_Width = (float)extraout_var_04._4_4_;
          value_00.m_Height = (float)extraout_var_04._8_4_;
        }
        if (*(uint *)(iVar12 + 0xc) <= module) {
          uVar3 = func_0x00bc04b4();
          value_00.m_XMin = (float)func_0x00bbf534(uVar3,0);
          value_00.m_YMin = (float)extraout_var_05._0_4_;
          value_00.m_Width = (float)extraout_var_05._4_4_;
          value_00.m_Height = (float)extraout_var_05._8_4_;
        }
        bVar1 = *(byte *)(iVar12 + module + 0x10);
        if (pUVar6 == (UIImage *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_06._0_4_;
          value_00.m_Width = (float)extraout_var_06._4_4_;
          value_00.m_Height = (float)extraout_var_06._8_4_;
        }
        UIImage::AddObject(pUVar6,ui,7,(uint)bVar1,(void *)0x0);
      }
      if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_12._0_4_;
        value_00.m_Width = (float)extraout_var_12._4_4_;
        value_00.m_Height = (float)extraout_var_12._8_4_;
      }
      pUVar6 = __this_00->m_level;
      if (pUVar6 == (UIImage *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_13._0_4_;
        value_00.m_Width = (float)extraout_var_13._4_4_;
        value_00.m_Height = (float)extraout_var_13._8_4_;
      }
      UIImage::set_Rect(pUVar6,value_00,pvVar11);
      __this_00->m_bLevel = true;
      UIControl::set_Id((UIControl *)__this_00,module,(void *)0x0);
      pUVar5 = __this_00->m_background;
      if (pUVar5 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UVar18 = UIClickButton::get_Rect((UIClickButton *)&UStack_60,pUVar5);
      uVar3 = 0;
      pFVar21 = UStack_60.vFrame;
      UIControl::set_Rect((UIControl *)__this_00,UVar18,UStack_60.klass);
      pcVar9 = *(code **)((int)__this_00->klass + 300);
      (*pcVar9)(__this_00,__this_00->m_background,*(undefined4 *)((int)__this_00->klass + 0x130),
                pcVar9,pFVar21,uVar3);
      (**(code **)((int)__this_00->klass + 300))
                (__this_00,__this_00->m_Lock,*(undefined4 *)((int)__this_00->klass + 0x130));
      (**(code **)((int)__this_00->klass + 300))
                (__this_00,__this_00->m_level,*(undefined4 *)((int)__this_00->klass + 0x130));
      (**(code **)((int)__this_00->klass + 0x124))
                (__this_00,*(undefined4 *)((int)__this_00->klass + 0x128));
      pUVar10 = __this->swapStage;
      if (pUVar10 == (UISliderStage *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar10->klass + 0x13c))
                (pUVar10,__this_00,*(undefined4 *)((int)pUVar10->klass + 0x140));
      iVar16 = iVar16 + 1;
    } while (iVar4 != iVar16);
  }
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_60,(int)ui,0,0,(void *)0x2);
  pvStack_40 = UStack_60.klass;
  pvStack_3c = UStack_60.monitor;
  pAStack_38 = UStack_60.vAnim;
  pFStack_34 = UStack_60.vFrame;
  uVar3 = func_0x00ae9138(&pvStack_40,0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar15 = *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  uVar8 = func_0x00ae92b8(&pvStack_40,0);
  clip.m_XMin = (float)func_0x00ae90c0(&UStack_60.vModule,0,uVar3,uVar15,uVar8,0);
  pvVar11 = UStack_60.vModule;
  clip.m_YMin = (float)extraout_var_14._0_4_;
  clip.m_Width = (float)extraout_var_14._4_4_;
  clip.m_Height = (float)extraout_var_14._8_4_;
  pUVar10 = __this->swapStage;
  if (pUVar10 == (UISliderStage *)0x0) {
    clip.m_XMin = (float)func_0x00bbf674();
    clip.m_YMin = (float)extraout_var_15._0_4_;
    clip.m_Width = (float)extraout_var_15._4_4_;
    clip.m_Height = (float)extraout_var_15._8_4_;
  }
  UISliderStage::SetClipRect(pUVar10,clip,pvVar11);
  spacing = (float)func_0x00ae9298(&pvStack_40,0);
  fVar20 = spacing + -250.0;
  pUVar10 = __this->swapStage;
  uVar3 = extraout_s4;
  uVar8 = extraout_s5;
  uVar15 = extraout_s6;
  max = extraout_s1;
  uVar19 = extraout_s3;
  if (pUVar10 == (UISliderStage *)0x0) {
    func_0x00bbf674();
    uVar3 = extraout_s4_00;
    uVar8 = extraout_s5_00;
    uVar15 = extraout_s6_00;
    max = extraout_s1_00;
    spacing = extraout_s2;
    uVar19 = extraout_s3_00;
  }
  fVar17 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  rct.m_YMin = (float)uVar3;
  rct.m_XMin = (float)uVar19;
  rct.m_Height = (float)uVar15;
  rct.m_Width = (float)uVar8;
  UISliderStage::SetScroller(pUVar10,fVar17 * fVar20,max,spacing,rct,(void *)0x0);
  if (__this->gameMode == 1) {
    pUVar10 = __this->swapStage;
    uVar13 = (uint)__this->stageIdx;
    if (pUVar10 == (UISliderStage *)0x0) {
      func_0x00bbf674();
    }
  }
  else {
    bVar1 = __this->stageIdx;
    pUVar10 = __this->swapStage;
    if (__this->gameMode == 2) {
      if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
      if (pUVar10 == (UISliderStage *)0x0) {
        func_0x00bbf674();
      }
      uVar13 = (uint)bVar1 - iVar4;
    }
    else {
      if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
      iVar16 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
      if (pUVar10 == (UISliderStage *)0x0) {
        func_0x00bbf674();
      }
      uVar13 = ((uint)bVar1 - iVar16) - iVar4;
    }
  }
  UISliderStage::SetSelection(pUVar10,uVar13,(void *)0x0);
  return;
}
