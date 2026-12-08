// NetStatisticsUIForCTFTDM.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIForCTFTDM_UIPlayerScoreIcon___ctor (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x24a520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
               (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UIImage *pUVar3;
  UINumeric *pUVar4;
  
  if (cRam0141eb40 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar2;
    cRam0141eb40 = '\x01';
  }
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  puVar1 = PTR_DAT_0127d3a0;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_background = pUVar3;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_ranking = pUVar3;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_flagIcon = pUVar3;
  puVar1 = PTR_DAT_0127d3ac;
  pUVar4 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor(pUVar4,(void *)0x0);
  __this->m_secureFlagsNum = pUVar4;
  pUVar4 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar4,(void *)0x0);
  __this->m_assistFlagsNum = pUVar4;
  pUVar4 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar4,(void *)0x0);
  __this->m_killsNum = pUVar4;
  pUVar4 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar4,(void *)0x0);
  __this->m_scoreNum = pUVar4;
  pUVar4 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar4,(void *)0x0);
  __this->m_cashNum = pUVar4;
  return;
}



// void NetStatisticsUIForCTFTDM_UIPlayerScoreIcon__SetAlpha (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon_o* __this, float alpha, const MethodInfo* method);
// RVA 0x24a608

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
               (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this,float alpha,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Color __this_01;
  UnityEngine_Color color_00;
  UnityEngine_Color __this_02;
  UnityEngine_Color color_01;
  UnityEngine_Color __this_03;
  UnityEngine_Color color_02;
  UnityEngine_Color __this_04;
  UnityEngine_Color color_03;
  UnityEngine_Color __this_05;
  UnityEngine_Color color_04;
  UnityEngine_Color __this_06;
  UnityEngine_Color color_05;
  void *pvVar1;
  int iVar2;
  UIPanelX *__this_07;
  UIImage *pUVar3;
  UINumeric *pUVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 in_s1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined8 in_d1;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined8 extraout_d1_06;
  undefined8 extraout_d1_07;
  undefined8 extraout_d1_08;
  undefined8 extraout_d1_09;
  undefined8 extraout_d1_10;
  undefined8 extraout_d1_11;
  float in_s4;
  float r;
  float r_00;
  float r_01;
  float r_02;
  float r_03;
  float r_04;
  float in_s5;
  float g;
  float g_00;
  float g_01;
  float g_02;
  float g_03;
  float g_04;
  float in_s6;
  float b;
  float b_00;
  float b_01;
  float b_02;
  float b_03;
  float b_04;
  float in_s7;
  float a;
  float a_00;
  float a_01;
  float a_02;
  float a_03;
  float a_04;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  int iStack_dc;
  undefined1 ***pppuStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  void *pvStack_c8;
  undefined1 **ppuStack_c4;
  undefined4 uStack_c0;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *pNStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  void *pvStack_b0;
  undefined4 uStack_ac;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  pvVar1 = (void *)0x0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar3 = __this->m_background;
  pvStack_40 = (void *)0x0;
  uStack_ac = 0;
  __this_00.g = (float)in_s1;
  __this_00.r = alpha;
  __this_00._8_8_ = in_d1;
  pvStack_b0 = method;
  uStack_3c = uVar5;
  uStack_38 = uVar6;
  uStack_34 = uVar7;
  UnityEngine.Color::_ctor(__this_00,in_s4,in_s5,in_s6,in_s7,&pvStack_40);
  if (pUVar3 != (UIImage *)0x0) {
    pvStack_b0 = (void *)uStack_34;
    uStack_ac = 0;
    color.g = (float)extraout_s1;
    color.r = (float)extraout_s0;
    color.b = (float)(int)extraout_d1;
    color.a = (float)(int)((ulonglong)extraout_d1 >> 0x20);
    UIImage::SetColor(pUVar3,color,pvStack_40);
    pUVar3 = __this->m_ranking;
    uStack_ac = 0;
    __this_01.g = (float)extraout_s1_00;
    __this_01.r = (float)extraout_s0_00;
    __this_01.b = (float)(int)extraout_d1_00;
    __this_01.a = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
    pvStack_b0 = method;
    pvStack_50 = pvVar1;
    uStack_4c = uVar5;
    uStack_48 = uVar6;
    uStack_44 = uVar7;
    UnityEngine.Color::_ctor(__this_01,r,g,b,a,&pvStack_50);
    if (pUVar3 != (UIImage *)0x0) {
      pvStack_b0 = (void *)uStack_44;
      uStack_ac = 0;
      color_00.g = (float)extraout_s1_01;
      color_00.r = (float)extraout_s0_01;
      color_00.b = (float)(int)extraout_d1_01;
      color_00.a = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
      UIImage::SetColor(pUVar3,color_00,pvStack_50);
      pUVar4 = __this->m_secureFlagsNum;
      uStack_ac = 0;
      __this_02.g = (float)extraout_s1_02;
      __this_02.r = (float)extraout_s0_02;
      __this_02.b = (float)(int)extraout_d1_02;
      __this_02.a = (float)(int)((ulonglong)extraout_d1_02 >> 0x20);
      pvStack_b0 = method;
      pvStack_60 = pvVar1;
      uStack_5c = uVar5;
      uStack_58 = uVar6;
      uStack_54 = uVar7;
      UnityEngine.Color::_ctor(__this_02,r_00,g_00,b_00,a_00,&pvStack_60);
      if (pUVar4 != (UINumeric *)0x0) {
        pvStack_b0 = (void *)uStack_54;
        uStack_ac = 0;
        color_01.g = (float)extraout_s1_03;
        color_01.r = (float)extraout_s0_03;
        color_01.b = (float)(int)extraout_d1_03;
        color_01.a = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
        UINumeric::SetColor(pUVar4,color_01,pvStack_60);
        pUVar4 = __this->m_assistFlagsNum;
        uStack_ac = 0;
        __this_03.g = (float)extraout_s1_04;
        __this_03.r = (float)extraout_s0_04;
        __this_03.b = (float)(int)extraout_d1_04;
        __this_03.a = (float)(int)((ulonglong)extraout_d1_04 >> 0x20);
        pvStack_b0 = method;
        pvStack_70 = pvVar1;
        uStack_6c = uVar5;
        uStack_68 = uVar6;
        uStack_64 = uVar7;
        UnityEngine.Color::_ctor(__this_03,r_01,g_01,b_01,a_01,&pvStack_70);
        if (pUVar4 != (UINumeric *)0x0) {
          pvStack_b0 = (void *)uStack_64;
          uStack_ac = 0;
          color_02.g = (float)extraout_s1_05;
          color_02.r = (float)extraout_s0_05;
          color_02.b = (float)(int)extraout_d1_05;
          color_02.a = (float)(int)((ulonglong)extraout_d1_05 >> 0x20);
          UINumeric::SetColor(pUVar4,color_02,pvStack_70);
          pUVar4 = __this->m_killsNum;
          uStack_ac = 0;
          __this_04.g = (float)extraout_s1_06;
          __this_04.r = (float)extraout_s0_06;
          __this_04.b = (float)(int)extraout_d1_06;
          __this_04.a = (float)(int)((ulonglong)extraout_d1_06 >> 0x20);
          pvStack_b0 = method;
          pvStack_80 = pvVar1;
          uStack_7c = uVar5;
          uStack_78 = uVar6;
          uStack_74 = uVar7;
          UnityEngine.Color::_ctor(__this_04,r_02,g_02,b_02,a_02,&pvStack_80);
          if (pUVar4 != (UINumeric *)0x0) {
            pvStack_b0 = (void *)uStack_74;
            uStack_ac = 0;
            color_03.g = (float)extraout_s1_07;
            color_03.r = (float)extraout_s0_07;
            color_03.b = (float)(int)extraout_d1_07;
            color_03.a = (float)(int)((ulonglong)extraout_d1_07 >> 0x20);
            UINumeric::SetColor(pUVar4,color_03,pvStack_80);
            pUVar4 = __this->m_scoreNum;
            uStack_ac = 0;
            __this_05.g = (float)extraout_s1_08;
            __this_05.r = (float)extraout_s0_08;
            __this_05.b = (float)(int)extraout_d1_08;
            __this_05.a = (float)(int)((ulonglong)extraout_d1_08 >> 0x20);
            pvStack_b0 = method;
            pvStack_90 = pvVar1;
            uStack_8c = uVar5;
            uStack_88 = uVar6;
            uStack_84 = uVar7;
            UnityEngine.Color::_ctor(__this_05,r_03,g_03,b_03,a_03,&pvStack_90);
            if (pUVar4 != (UINumeric *)0x0) {
              pvStack_b0 = (void *)uStack_84;
              uStack_ac = 0;
              color_04.g = (float)extraout_s1_09;
              color_04.r = (float)extraout_s0_09;
              color_04.b = (float)(int)extraout_d1_09;
              color_04.a = (float)(int)((ulonglong)extraout_d1_09 >> 0x20);
              UINumeric::SetColor(pUVar4,color_04,pvStack_90);
              pUVar4 = __this->m_cashNum;
              uStack_ac = 0;
              __this_06.g = (float)extraout_s1_10;
              __this_06.r = (float)extraout_s0_10;
              __this_06.b = (float)(int)extraout_d1_10;
              __this_06.a = (float)(int)((ulonglong)extraout_d1_10 >> 0x20);
              pvStack_b0 = method;
              pvStack_a0 = pvVar1;
              uStack_9c = uVar5;
              uStack_98 = uVar6;
              uStack_94 = uVar7;
              UnityEngine.Color::_ctor(__this_06,r_04,g_04,b_04,a_04,&pvStack_a0);
              __this = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0;
              if (pUVar4 != (UINumeric *)0x0) {
                pvStack_b0 = (void *)uStack_94;
                uStack_ac = 0;
                color_05.g = (float)extraout_s1_11;
                color_05.r = (float)extraout_s0_11;
                color_05.b = (float)(int)extraout_d1_11;
                color_05.a = (float)(int)((ulonglong)extraout_d1_11 >> 0x20);
                UINumeric::SetColor(pUVar4,color_05,pvStack_a0);
                return;
              }
            }
          }
        }
      }
    }
  }
  pvVar1 = (void *)func_0x00e899f0();
  uStack_b4 = 0x24e7eb;
  pNStack_bc = __this;
  puStack_b8 = auStack_30 + 0x28;
  if (*(UIControl **)((int)pvVar1 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)((int)pvVar1 + 0x3c),pvVar1,(void *)0x0);
    if (*(UIControl **)((int)pvVar1 + 0x54) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)((int)pvVar1 + 0x54),pvVar1,(void *)0x0);
      if (*(UIControl **)((int)pvVar1 + 0x40) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)((int)pvVar1 + 0x40),pvVar1,(void *)0x0);
        if (*(UIControl **)((int)pvVar1 + 0x44) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)((int)pvVar1 + 0x44),pvVar1,(void *)0x0);
          if (*(UIControl **)((int)pvVar1 + 0x48) != (UIControl *)0x0) {
            UIControl::SetParent(*(UIControl **)((int)pvVar1 + 0x48),pvVar1,(void *)0x0);
            if (*(UIControl **)((int)pvVar1 + 0x4c) != (UIControl *)0x0) {
              UIControl::SetParent(*(UIControl **)((int)pvVar1 + 0x4c),pvVar1,(void *)0x0);
              if (*(UIControl **)((int)pvVar1 + 0x50) != (UIControl *)0x0) {
                UIControl::SetParent(*(UIControl **)((int)pvVar1 + 0x50),pvVar1,(void *)0x0);
                if (*(int *)((int)pvVar1 + 0x58) != 0) {
                  *(void **)(*(int *)((int)pvVar1 + 0x58) + 8) = pvVar1;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_c0 = 0x24e85d;
  pvStack_c8 = pvVar1;
  ppuStack_c4 = &puStack_b8;
  if (*(int *)(iVar2 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_d0,5);
    (*(code *)*puStack_cc)(uStack_d0);
    if (*(int *)(iVar2 + 0x54) != 0) {
      func_0x00e97d5c(&uStack_d0,5);
      (*(code *)*puStack_cc)(uStack_d0);
      if (*(int *)(iVar2 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_d0,5);
        (*(code *)*puStack_cc)(uStack_d0);
        if (*(int *)(iVar2 + 0x44) != 0) {
          func_0x00e97d5c(&uStack_d0,5);
          (*(code *)*puStack_cc)(uStack_d0);
          if (*(int *)(iVar2 + 0x48) != 0) {
            func_0x00e97d5c(&uStack_d0,5);
            (*(code *)*puStack_cc)(uStack_d0);
            if (*(int *)(iVar2 + 0x4c) != 0) {
              func_0x00e97d5c(&uStack_d0,5);
              (*(code *)*puStack_cc)(uStack_d0);
              if (*(int *)(iVar2 + 0x50) != 0) {
                func_0x00e97d5c(&uStack_d0,5);
                (*(code *)*puStack_cc)(uStack_d0);
                if (*(int *)(iVar2 + 0x58) != 0) {
                  func_0x00e97d5c(&uStack_d0,5);
                  (*(code *)*puStack_cc)(uStack_d0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  __this_07 = (UIPanelX *)func_0x00e899f0();
  uStack_d4 = 0x24e913;
  iStack_dc = iVar2;
  pppuStack_d8 = &ppuStack_c4;
  UIPanelX::Destory(__this_07,(void *)0x0);
  if (__this_07[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_e4,7);
    (*(code *)*puStack_e0)(uStack_e4);
  }
  if (__this_07[1].m_Rect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_e4,7);
    (*(code *)*puStack_e0)(uStack_e4);
  }
  if (__this_07[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_e4,7);
    (*(code *)*puStack_e0)(uStack_e4);
  }
  if (__this_07[1].m_Parent != (void *)0x0) {
    func_0x00e97d5c(&uStack_e4,7);
    (*(code *)*puStack_e0)(uStack_e4);
  }
  if (__this_07[1].m_Id != 0) {
    func_0x00e97d5c(&uStack_e4,7);
    (*(code *)*puStack_e0)(uStack_e4);
  }
  if (__this_07[1].m_Rect.m_XMin != 0.0) {
    func_0x00e97d5c(&uStack_e4,7);
    (*(code *)*puStack_e0)(uStack_e4);
  }
  if (__this_07[1].m_Rect.m_YMin != 0.0) {
    func_0x00e97d5c(&uStack_e4,7);
    (*(code *)*puStack_e0)(uStack_e4);
  }
  if (__this_07[1].m_Rect.m_Height != 0.0) {
    func_0x00e97d5c(&uStack_e4,7);
    (*(code *)*puStack_e0)(uStack_e4);
  }
  return;
}



// void NetStatisticsUIForCTFTDM_UIPlayerScoreIcon__SetParentEx (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x24a7ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetParentEx
               (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this,void *method)

{
  UIPanelX *__this_00;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *pNStack_18;
  int *piStack_14;
  int iStack_10;
  
  piStack_14 = (int *)((int)register0x00000054 + -8);
  if (__this->m_background != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)__this->m_background,__this,(void *)0x0);
    if (__this->m_ranking != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_ranking,__this,(void *)0x0);
      if (__this->m_flagIcon != (UIImage *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_flagIcon,__this,(void *)0x0);
        if (__this->m_secureFlagsNum != (UINumeric *)0x0) {
          UIControl::SetParent((UIControl *)__this->m_secureFlagsNum,__this,(void *)0x0);
          if (__this->m_assistFlagsNum != (UINumeric *)0x0) {
            UIControl::SetParent((UIControl *)__this->m_assistFlagsNum,__this,(void *)0x0);
            if (__this->m_killsNum != (UINumeric *)0x0) {
              UIControl::SetParent((UIControl *)__this->m_killsNum,__this,(void *)0x0);
              if (__this->m_scoreNum != (UINumeric *)0x0) {
                UIControl::SetParent((UIControl *)__this->m_scoreNum,__this,(void *)0x0);
                if (__this->m_cashNum != (UINumeric *)0x0) {
                  __this->m_cashNum->m_Parent = __this;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iStack_2c = func_0x00e899f0();
  iStack_10 = 0x24e85d;
  ppiStack_28 = &piStack_14;
  pNStack_18 = __this;
  if (*(int *)(iStack_2c + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_20,5);
    (*(code *)*puStack_1c)(uStack_20);
    if (*(int *)(iStack_2c + 0x54) != 0) {
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
      if (*(int *)(iStack_2c + 0x40) != 0) {
        func_0x00e97d5c(&uStack_20,5);
        (*(code *)*puStack_1c)(uStack_20);
        if (*(int *)(iStack_2c + 0x44) != 0) {
          func_0x00e97d5c(&uStack_20,5);
          (*(code *)*puStack_1c)(uStack_20);
          if (*(int *)(iStack_2c + 0x48) != 0) {
            func_0x00e97d5c(&uStack_20,5);
            (*(code *)*puStack_1c)(uStack_20);
            if (*(int *)(iStack_2c + 0x4c) != 0) {
              func_0x00e97d5c(&uStack_20,5);
              (*(code *)*puStack_1c)(uStack_20);
              if (*(int *)(iStack_2c + 0x50) != 0) {
                func_0x00e97d5c(&uStack_20,5);
                (*(code *)*puStack_1c)(uStack_20);
                if (*(int *)(iStack_2c + 0x58) != 0) {
                  func_0x00e97d5c(&uStack_20,5);
                  (*(code *)*puStack_1c)(uStack_20);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  __this_00 = (UIPanelX *)func_0x00e899f0();
  uStack_24 = 0x24e913;
  UIPanelX::Destory(__this_00,(void *)0x0);
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (__this_00[1].m_Rect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (__this_00[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (__this_00[1].m_Parent != (void *)0x0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (__this_00[1].m_Id != 0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (__this_00[1].m_Rect.m_XMin != 0.0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (__this_00[1].m_Rect.m_YMin != 0.0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (__this_00[1].m_Rect.m_Height != 0.0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  return;
}



// void NetStatisticsUIForCTFTDM_UIPlayerScoreIcon__Draw (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x24a85c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::Draw
               (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this,void *method)

{
  UIPanelX *__this_00;
  undefined8 uVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *pNStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = CONCAT44(method,__this);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    uVar1 = (*(code *)*uStack_10)(uStack_14);
    if (__this->m_ranking != (UIImage *)0x0) {
      func_0x00e97d5c(&uStack_14,5);
      uVar1 = (*(code *)*uStack_10)(uStack_14);
      if (__this->m_flagIcon != (UIImage *)0x0) {
        func_0x00e97d5c(&uStack_14,5);
        uVar1 = (*(code *)*uStack_10)(uStack_14);
        if (__this->m_secureFlagsNum != (UINumeric *)0x0) {
          func_0x00e97d5c(&uStack_14,5);
          uVar1 = (*(code *)*uStack_10)(uStack_14);
          if (__this->m_assistFlagsNum != (UINumeric *)0x0) {
            func_0x00e97d5c(&uStack_14,5);
            uVar1 = (*(code *)*uStack_10)(uStack_14);
            if (__this->m_killsNum != (UINumeric *)0x0) {
              func_0x00e97d5c(&uStack_14,5);
              uVar1 = (*(code *)*uStack_10)(uStack_14);
              if (__this->m_scoreNum != (UINumeric *)0x0) {
                func_0x00e97d5c(&uStack_14,5);
                uVar1 = (*(code *)*uStack_10)(uStack_14);
                if (__this->m_cashNum != (UINumeric *)0x0) {
                  func_0x00e97d5c(&uStack_14,5);
                  (*(code *)*uStack_10)(uStack_14);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  __this_00 = (UIPanelX *)func_0x00e899f0((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  uStack_18 = 0x24e913;
  pNStack_20 = __this;
  iStack_1c = (int)register0x00000054 + -8;
  UIPanelX::Destory(__this_00,(void *)0x0);
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Parent != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Id != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_XMin != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_YMin != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_Height != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  return;
}



// void NetStatisticsUIForCTFTDM_UIPlayerScoreIcon__Destory (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x24a914

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::Destory
               (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_ranking != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_flagIcon != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_secureFlagsNum != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_assistFlagsNum != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_killsNum != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_scoreNum != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_cashNum != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



