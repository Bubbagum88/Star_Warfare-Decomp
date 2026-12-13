// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__DrawComparsion (CustomizeUI_o* __this, int32_t type, float oldValue, float newValue, const MethodInfo* method);
// RVA 0x3504cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::DrawComparsion
               (CustomizeUI *__this,int type,float oldValue,float newValue,void *method)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  UIControlVisible *pUVar4;
  undefined4 uVar5;
  float *pfVar6;
  float in_r3;
  int iVar7;
  UIControl *pUVar8;
  void *pvVar9;
  int iVar10;
  uint uVar11;
  UIImage *__this_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect clip_rect;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect clip_rect_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect clip_rect_01;
  undefined1 extraout_var_06 [12];
  void *pvStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [20];
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  void *pvStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined1 auStack_110 [20];
  void *pvStack_fc;
  float fStack_f8;
  float fStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  void *pvStack_e8;
  float fStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  float fStack_d8;
  float fStack_d4;
  float afStack_d0 [4];
  void *pvStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  float fStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  float fStack_98;
  float fStack_94;
  float afStack_90 [4];
  void *pvStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  float fStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  float fStack_48;
  float fStack_44;
  
  fStack_44 = 0.0;
  fStack_48 = 0.0;
  pvStack_4c = (void *)0x0;
  fStack_54 = 0.0;
  fStack_58 = 0.0;
  pvStack_5c = (void *)0x0;
  fStack_64 = 0.0;
  pvStack_68 = (void *)0x0;
  pvStack_6c = (void *)0x0;
  fStack_74 = 0.0;
  fStack_78 = 0.0;
  fStack_7c = 0.0;
  afStack_90[3] = 0.0;
  afStack_90[2] = 0.0;
  afStack_90[1] = 0.0;
  fStack_94 = 0.0;
  fStack_98 = 0.0;
  pvStack_9c = (void *)0x0;
  fStack_a4 = 0.0;
  pvStack_a8 = (void *)0x0;
  pvStack_ac = (void *)0x0;
  fStack_b4 = 0.0;
  fStack_b8 = 0.0;
  fStack_bc = 0.0;
  afStack_d0[3] = 0.0;
  afStack_d0[2] = 0.0;
  afStack_d0[1] = 0.0;
  fStack_d4 = 0.0;
  fStack_d8 = 0.0;
  pvStack_dc = (void *)0x0;
  fStack_e4 = 0.0;
  pvStack_e8 = (void *)0x0;
  pvStack_ec = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  afStack_90[0] = 0.0;
  pvStack_a0 = (void *)0x0;
  pvStack_b0 = (void *)0x0;
  pvStack_c0 = (void *)0x0;
  afStack_d0[0] = 0.0;
  pvStack_e0 = (void *)0x0;
  pvStack_f0 = (void *)0x0;
  iVar7 = __this->compareImg;
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  puVar1 = *(uint **)(iVar7 + 8);
  if (*puVar1 <= (uint)type) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    puVar1 = *(uint **)(iVar7 + 8);
  }
  uVar11 = puVar1[2];
  if (uVar11 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  pUVar8 = *(UIControl **)(iVar7 + uVar11 * type * 4 + 0x14);
  if (pUVar8 == (UIControl *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible(pUVar8,false,(void *)0x0);
  iVar7 = __this->compareImg;
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  puVar1 = *(uint **)(iVar7 + 8);
  if (*puVar1 <= (uint)type) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    puVar1 = *(uint **)(iVar7 + 8);
  }
  uVar11 = puVar1[2];
  if (uVar11 < 3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  pUVar8 = *(UIControl **)(iVar7 + uVar11 * type * 4 + 0x18);
  if (pUVar8 == (UIControl *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible(pUVar8,false,(void *)0x0);
  iVar7 = __this->compareImg;
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  puVar1 = *(uint **)(iVar7 + 8);
  if (*puVar1 <= (uint)type) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    puVar1 = *(uint **)(iVar7 + 8);
  }
  uVar11 = puVar1[2];
  if (uVar11 < 4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  pUVar8 = *(UIControl **)(iVar7 + uVar11 * type * 4 + 0x1c);
  if (pUVar8 == (UIControl *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible(pUVar8,false,(void *)0x0);
  iVar7 = __this->compareImg;
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  puVar1 = *(uint **)(iVar7 + 8);
  if (*puVar1 <= (uint)type) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    puVar1 = *(uint **)(iVar7 + 8);
  }
  uVar11 = puVar1[2];
  if (uVar11 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  pvVar9 = *(void **)(iVar7 + uVar11 * type * 4 + 0x14);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (UIImage *)(auStack_110 + 0x10);
  UIImage::get_Rect(__this_00,pvVar9);
  pvStack_50 = (void *)auStack_110._16_4_;
  pvStack_4c = pvStack_fc;
  fStack_48 = fStack_f8;
  fStack_44 = fStack_f4;
  uVar2 = func_0x00ae9118(&pvStack_50,0);
  if (in_r3 <= (float)method) {
    iVar7 = __this->compareImg;
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar7 + 8);
    if ((float)method <= in_r3) {
      if (*puVar1 <= (uint)type) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
        puVar1 = *(uint **)(iVar7 + 8);
      }
      uVar11 = puVar1[2];
      if (uVar11 < 4) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      pUVar8 = *(UIControl **)(iVar7 + uVar11 * type * 4 + 0x1c);
      if (pUVar8 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar8,true,(void *)0x0);
      iVar7 = __this->compareImg;
      if (iVar7 == 0) {
        func_0x00bbf674();
      }
      puVar1 = *(uint **)(iVar7 + 8);
      if (*puVar1 <= (uint)type) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
        puVar1 = *(uint **)(iVar7 + 8);
      }
      uVar11 = puVar1[2];
      if (uVar11 < 4) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      iVar10 = __this->compareImg;
      pUVar4 = *(UIControlVisible **)(iVar7 + uVar11 * type * 4 + 0x1c);
      if (iVar10 == 0) {
        func_0x00bbf674();
      }
      puVar1 = *(uint **)(iVar10 + 8);
      if (*puVar1 <= (uint)type) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
        puVar1 = *(uint **)(iVar10 + 8);
      }
      uVar11 = puVar1[2];
      if (uVar11 < 4) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      pvVar9 = *(void **)(iVar10 + uVar11 * type * 4 + 0x1c);
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect(__this_00,pvVar9);
      pvStack_e0 = (void *)auStack_110._16_4_;
      pvStack_dc = pvStack_fc;
      fStack_d8 = fStack_f8;
      fStack_d4 = fStack_f4;
      uVar3 = func_0x00ae9138(&pvStack_e0,0);
      iVar7 = __this->compareImg;
      if (iVar7 == 0) {
        func_0x00bbf674();
      }
      puVar1 = *(uint **)(iVar7 + 8);
      if (*puVar1 <= (uint)type) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
        puVar1 = *(uint **)(iVar7 + 8);
      }
      uVar11 = puVar1[2];
      if (uVar11 < 4) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pvVar9 = *(void **)(iVar7 + uVar11 * type * 4 + 0x1c);
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_110,pvVar9);
      pvStack_f0 = (void *)auStack_110._0_4_;
      pvStack_ec = (void *)auStack_110._4_4_;
      pvStack_e8 = (void *)auStack_110._8_4_;
      fStack_e4 = (float)auStack_110._12_4_;
      uVar5 = func_0x00ae92b8(&pvStack_f0,0);
      fStack_114 = 0.0;
      fStack_118 = 0.0;
      fStack_11c = 0.0;
      pvStack_120 = (void *)0x0;
      clip_rect_01.m_XMin = (float)func_0x00ae90c0(&pvStack_120,uVar2,uVar3,method,uVar5,0);
      clip_rect_01.m_YMin = (float)extraout_var_05._0_4_;
      clip_rect_01.m_Width = (float)extraout_var_05._4_4_;
      clip_rect_01.m_Height = (float)extraout_var_05._8_4_;
      if (pUVar4 == (UIControlVisible *)0x0) {
        clip_rect_01.m_XMin = (float)func_0x00bbf674();
        clip_rect_01.m_YMin = (float)extraout_var_06._0_4_;
        clip_rect_01.m_Width = (float)extraout_var_06._4_4_;
        clip_rect_01.m_Height = (float)extraout_var_06._8_4_;
      }
      pvVar9 = pvStack_120;
      goto LAB_0036124c;
    }
    if (*puVar1 <= (uint)type) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar1 = *(uint **)(iVar7 + 8);
    }
    uVar11 = puVar1[2];
    if (uVar11 < 3) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar8 = *(UIControl **)(iVar7 + uVar11 * type * 4 + 0x18);
    if (pUVar8 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible(pUVar8,true,(void *)0x0);
    iVar7 = __this->compareImg;
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar7 + 8);
    if (*puVar1 <= (uint)type) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar1 = *(uint **)(iVar7 + 8);
    }
    uVar11 = puVar1[2];
    if (uVar11 < 4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar8 = *(UIControl **)(iVar7 + uVar11 * type * 4 + 0x1c);
    if (pUVar8 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible(pUVar8,true,(void *)0x0);
    iVar7 = __this->compareImg;
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar7 + 8);
    if (*puVar1 <= (uint)type) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar1 = *(uint **)(iVar7 + 8);
    }
    uVar11 = puVar1[2];
    if (uVar11 < 3) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar10 = __this->compareImg;
    pUVar4 = *(UIControlVisible **)(iVar7 + uVar11 * type * 4 + 0x18);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar10 + 8);
    if (*puVar1 <= (uint)type) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar1 = *(uint **)(iVar10 + 8);
    }
    uVar11 = puVar1[2];
    if (uVar11 < 4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar9 = *(void **)(iVar10 + uVar11 * type * 4 + 0x1c);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect(__this_00,pvVar9);
    pvStack_a0 = (void *)auStack_110._16_4_;
    pvStack_9c = pvStack_fc;
    fStack_98 = fStack_f8;
    fStack_94 = fStack_f4;
    uVar3 = func_0x00ae9138(&pvStack_a0,0);
    iVar7 = __this->compareImg;
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar7 + 8);
    if (*puVar1 <= (uint)type) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
      puVar1 = *(uint **)(iVar7 + 8);
    }
    uVar11 = puVar1[2];
    if (uVar11 < 4) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pvVar9 = *(void **)(iVar7 + uVar11 * type * 4 + 0x1c);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_110,pvVar9);
    pvStack_b0 = (void *)auStack_110._0_4_;
    pvStack_ac = (void *)auStack_110._4_4_;
    pvStack_a8 = (void *)auStack_110._8_4_;
    fStack_a4 = (float)auStack_110._12_4_;
    uVar5 = func_0x00ae92b8(&pvStack_b0,0);
    fStack_114 = 0.0;
    fStack_118 = 0.0;
    fStack_11c = 0.0;
    pvStack_120 = (void *)0x0;
    clip_rect_00.m_XMin = (float)func_0x00ae90c0(&pvStack_120,uVar2,uVar3,method,uVar5,0);
    clip_rect_00.m_YMin = (float)extraout_var_01._0_4_;
    clip_rect_00.m_Width = (float)extraout_var_01._4_4_;
    clip_rect_00.m_Height = (float)extraout_var_01._8_4_;
    if (pUVar4 == (UIControlVisible *)0x0) {
      clip_rect_00.m_XMin = (float)func_0x00bbf674();
      clip_rect_00.m_YMin = (float)extraout_var_02._0_4_;
      clip_rect_00.m_Width = (float)extraout_var_02._4_4_;
      clip_rect_00.m_Height = (float)extraout_var_02._8_4_;
    }
    UIControlVisible::SetClip(pUVar4,clip_rect_00,pvStack_120);
    iVar7 = __this->compareImg;
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar7 + 8);
    if (*puVar1 <= (uint)type) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar1 = *(uint **)(iVar7 + 8);
    }
    uVar11 = puVar1[2];
    if (uVar11 < 4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar10 = __this->compareImg;
    pUVar4 = *(UIControlVisible **)(iVar7 + uVar11 * type * 4 + 0x1c);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar10 + 8);
    if (*puVar1 <= (uint)type) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar1 = *(uint **)(iVar10 + 8);
    }
    uVar11 = puVar1[2];
    if (uVar11 < 4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar9 = *(void **)(iVar10 + uVar11 * type * 4 + 0x1c);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_140 + 0x10),pvVar9);
    pvStack_c0 = (void *)auStack_140._16_4_;
    fStack_bc = fStack_12c;
    fStack_b8 = fStack_128;
    fStack_b4 = fStack_124;
    uVar3 = func_0x00ae9138(&pvStack_c0,0);
    iVar7 = __this->compareImg;
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar7 + 8);
    if (*puVar1 <= (uint)type) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
      puVar1 = *(uint **)(iVar7 + 8);
    }
    uVar11 = puVar1[2];
    if (uVar11 < 4) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pvVar9 = *(void **)(iVar7 + uVar11 * type * 4 + 0x1c);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_140,pvVar9);
    pfVar6 = afStack_d0;
  }
  else {
    iVar7 = __this->compareImg;
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar7 + 8);
    if (*puVar1 <= (uint)type) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar1 = *(uint **)(iVar7 + 8);
    }
    uVar11 = puVar1[2];
    if (uVar11 < 4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar8 = *(UIControl **)(iVar7 + uVar11 * type * 4 + 0x1c);
    if (pUVar8 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible(pUVar8,true,(void *)0x0);
    iVar7 = __this->compareImg;
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar7 + 8);
    if (*puVar1 <= (uint)type) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar1 = *(uint **)(iVar7 + 8);
    }
    uVar11 = puVar1[2];
    if (uVar11 < 2) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar8 = *(UIControl **)(iVar7 + uVar11 * type * 4 + 0x14);
    if (pUVar8 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible(pUVar8,true,(void *)0x0);
    iVar7 = __this->compareImg;
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar7 + 8);
    if (*puVar1 <= (uint)type) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar1 = *(uint **)(iVar7 + 8);
    }
    uVar11 = puVar1[2];
    if (uVar11 < 4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar10 = __this->compareImg;
    pUVar4 = *(UIControlVisible **)(iVar7 + uVar11 * type * 4 + 0x1c);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar10 + 8);
    if (*puVar1 <= (uint)type) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar1 = *(uint **)(iVar10 + 8);
    }
    uVar11 = puVar1[2];
    if (uVar11 < 4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar9 = *(void **)(iVar10 + uVar11 * type * 4 + 0x1c);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect(__this_00,pvVar9);
    pvStack_60 = (void *)auStack_110._16_4_;
    pvStack_5c = pvStack_fc;
    fStack_58 = fStack_f8;
    fStack_54 = fStack_f4;
    uVar3 = func_0x00ae9138(&pvStack_60,0);
    iVar7 = __this->compareImg;
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar7 + 8);
    if (*puVar1 <= (uint)type) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
      puVar1 = *(uint **)(iVar7 + 8);
    }
    uVar11 = puVar1[2];
    if (uVar11 < 4) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pvVar9 = *(void **)(iVar7 + uVar11 * type * 4 + 0x1c);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_110,pvVar9);
    pvStack_70 = (void *)auStack_110._0_4_;
    pvStack_6c = (void *)auStack_110._4_4_;
    pvStack_68 = (void *)auStack_110._8_4_;
    fStack_64 = (float)auStack_110._12_4_;
    uVar5 = func_0x00ae92b8(&pvStack_70,0);
    fStack_114 = 0.0;
    fStack_118 = 0.0;
    fStack_11c = 0.0;
    pvStack_120 = (void *)0x0;
    clip_rect.m_XMin = (float)func_0x00ae90c0(&pvStack_120,uVar2,uVar3,method,uVar5,0);
    clip_rect.m_YMin = (float)extraout_var._0_4_;
    clip_rect.m_Width = (float)extraout_var._4_4_;
    clip_rect.m_Height = (float)extraout_var._8_4_;
    if (pUVar4 == (UIControlVisible *)0x0) {
      clip_rect.m_XMin = (float)func_0x00bbf674();
      clip_rect.m_YMin = (float)extraout_var_00._0_4_;
      clip_rect.m_Width = (float)extraout_var_00._4_4_;
      clip_rect.m_Height = (float)extraout_var_00._8_4_;
    }
    UIControlVisible::SetClip(pUVar4,clip_rect,pvStack_120);
    iVar7 = __this->compareImg;
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar7 + 8);
    if (*puVar1 <= (uint)type) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar1 = *(uint **)(iVar7 + 8);
    }
    uVar11 = puVar1[2];
    if (uVar11 < 2) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar10 = __this->compareImg;
    pUVar4 = *(UIControlVisible **)(iVar7 + uVar11 * type * 4 + 0x14);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar10 + 8);
    if (*puVar1 <= (uint)type) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      puVar1 = *(uint **)(iVar10 + 8);
    }
    uVar11 = puVar1[2];
    if (uVar11 < 4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar9 = *(void **)(iVar10 + uVar11 * type * 4 + 0x1c);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_140 + 0x10),pvVar9);
    pvStack_80 = (void *)auStack_140._16_4_;
    fStack_7c = fStack_12c;
    fStack_78 = fStack_128;
    fStack_74 = fStack_124;
    uVar3 = func_0x00ae9138(&pvStack_80,0);
    iVar7 = __this->compareImg;
    if (iVar7 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(uint **)(iVar7 + 8);
    if (*puVar1 <= (uint)type) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
      puVar1 = *(uint **)(iVar7 + 8);
    }
    uVar11 = puVar1[2];
    if (uVar11 < 4) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pvVar9 = *(void **)(iVar7 + uVar11 * type * 4 + 0x1c);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_140,pvVar9);
    pfVar6 = afStack_90;
  }
  *pfVar6 = (float)auStack_140._0_4_;
  pfVar6[1] = (float)auStack_140._4_4_;
  pfVar6[2] = (float)auStack_140._8_4_;
  pfVar6[3] = (float)auStack_140._12_4_;
  uVar5 = func_0x00ae92b8(pfVar6,0);
  uStack_144 = 0;
  uStack_148 = 0;
  uStack_14c = 0;
  pvStack_150 = (void *)0x0;
  clip_rect_01.m_XMin = (float)func_0x00ae90c0(&pvStack_150,uVar2,uVar3,in_r3,uVar5,0);
  clip_rect_01.m_YMin = (float)extraout_var_03._0_4_;
  clip_rect_01.m_Width = (float)extraout_var_03._4_4_;
  clip_rect_01.m_Height = (float)extraout_var_03._8_4_;
  if (pUVar4 == (UIControlVisible *)0x0) {
    clip_rect_01.m_XMin = (float)func_0x00bbf674();
    clip_rect_01.m_YMin = (float)extraout_var_04._0_4_;
    clip_rect_01.m_Width = (float)extraout_var_04._4_4_;
    clip_rect_01.m_Height = (float)extraout_var_04._8_4_;
  }
  pvVar9 = pvStack_150;
LAB_0036124c:
  UIControlVisible::SetClip(pUVar4,clip_rect_01,pvVar9);
  return;
}
