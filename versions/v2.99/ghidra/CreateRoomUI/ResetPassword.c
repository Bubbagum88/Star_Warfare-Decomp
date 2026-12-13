// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomUI__ResetPassword (CreateRoomUI_o* __this, UISliderNum_o* num, const MethodInfo* method);
// RVA 0x273378

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetPassword(CreateRoomUI *__this,UISliderNum *num,void *method)

{
  bool bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UnitUI *ui;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  void *pvVar11;
  int iVar12;
  void *pvVar13;
  UISliderNum *__this_00;
  UIImage *pUVar14;
  uint uVar15;
  int iVar16;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  void *pvStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [20];
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined1 auStack_d8 [20];
  void *pvStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 auStack_b8 [32];
  void *pvStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  float fStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_5c;
  
  if (cRam00e72752 == '\0') {
    func_0x00b9583c(0xab7);
    cRam00e72752 = '\x01';
  }
  fStack_5c = 0.0;
  pvStack_60 = (void *)0x0;
  pvStack_64 = (void *)0x0;
  fStack_6c = 0.0;
  fStack_70 = 0.0;
  pvStack_74 = (void *)0x0;
  fStack_7c = 0.0;
  pvStack_80 = (void *)0x0;
  pvStack_84 = (void *)0x0;
  fStack_8c = 0.0;
  fStack_90 = 0.0;
  fStack_94 = 0.0;
  auStack_b8._28_4_ = 0.0;
  auStack_b8._24_4_ = (void *)0x0;
  auStack_b8._20_4_ = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  auStack_b8._16_4_ = (void *)0x0;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar11 = pRVar2->vUI;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar11 + 0xc) < 6) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar11 + 0x24);
  iVar16 = 4;
  while( true ) {
    pvVar11 = __this->passwordNum;
    uVar15 = iVar16 - 4;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = __this->bPasswordOn;
    if (*(int *)((int)pvVar11 + 0xc) <= (int)uVar15) break;
    pvVar11 = __this->passwordNum;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar11 + 0xc) <= uVar15) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar12 = *(int *)((int)pvVar11 + iVar16 * 4);
    if (iVar12 == 0) {
      func_0x00bbf674();
    }
    pvVar11 = *(void **)(iVar12 + 0x3c);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar11,0,_DAT_00e68a84);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = *(UIImage **)((int)pvVar11 + 0x3c);
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    if (bVar1 == false) {
      iVar12 = 10;
    }
    else {
      iVar12 = 0;
    }
    UIImage::SetTexture(pUVar14,ui,1,iVar12,(void *)0x0);
    pvVar11 = __this->passwordNum;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar11 + 0xc) <= uVar15) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar12 = *(int *)((int)pvVar11 + iVar16 * 4);
    if (iVar12 == 0) {
      func_0x00bbf674();
    }
    pvVar11 = *(void **)(iVar12 + 0x3c);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar11,0,_DAT_00e68a84);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar11 = *(void **)((int)pvVar11 + 0x3c);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::GetObjectRect((UIImage *)auStack_b8,pvVar11);
    pvStack_68 = (void *)auStack_b8._0_4_;
    pvStack_64 = (void *)auStack_b8._4_4_;
    pvStack_60 = (void *)auStack_b8._8_4_;
    fStack_5c = (float)auStack_b8._12_4_;
    pvVar11 = __this->passwordNum;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar11 + 0xc) <= uVar15) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar12 = *(int *)((int)pvVar11 + iVar16 * 4);
    if (iVar12 == 0) {
      func_0x00bbf674();
    }
    pvVar11 = *(void **)(iVar12 + 0x3c);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar11,0,_DAT_00e68a84);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar13 = __this->passwordMaskImg;
    pUVar14 = *(UIImage **)((int)pvVar11 + 0x3c);
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) <= uVar15) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar11 = *(void **)((int)pvVar13 + iVar16 * 4);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_d8 + 0x10),pvVar11);
    pvStack_78 = (void *)auStack_d8._16_4_;
    pvStack_74 = pvStack_c4;
    fStack_70 = fStack_c0;
    fStack_6c = fStack_bc;
    fVar4 = (float)func_0x00ae9118(&pvStack_78,0);
    pvVar11 = __this->passwordMaskImg;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar11 + 0xc) <= uVar15) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar11 = *(void **)((int)pvVar11 + iVar16 * 4);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_d8,pvVar11);
    pvStack_88 = (void *)auStack_d8._0_4_;
    pvStack_84 = (void *)auStack_d8._4_4_;
    pvStack_80 = (void *)auStack_d8._8_4_;
    fStack_7c = (float)auStack_d8._12_4_;
    fVar5 = (float)func_0x00ae9298(&pvStack_88,0);
    fVar6 = (float)func_0x00ae9298(&pvStack_68,0);
    pvVar11 = __this->passwordMaskImg;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar11 + 0xc) <= uVar15) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar11 = *(void **)((int)pvVar11 + iVar16 * 4);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_f8 + 0x10),pvVar11);
    pvStack_98 = (void *)auStack_f8._16_4_;
    fStack_94 = fStack_e4;
    fStack_90 = fStack_e0;
    fStack_8c = fStack_dc;
    fVar7 = (float)func_0x00ae9138(&pvStack_98,0);
    pvVar11 = __this->passwordMaskImg;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar11 + 0xc) <= uVar15) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar11 = *(void **)((int)pvVar11 + iVar16 * 4);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_f8,pvVar11);
    auStack_b8._16_4_ = auStack_f8._0_4_;
    auStack_b8._20_4_ = auStack_f8._4_4_;
    auStack_b8._24_4_ = auStack_f8._8_4_;
    auStack_b8._28_4_ = auStack_f8._12_4_;
    fVar8 = (float)func_0x00ae92b8(auStack_b8 + 0x10,0);
    fVar9 = (float)func_0x00ae92b8(&pvStack_68,0);
    uVar3 = func_0x00ae9298(&pvStack_68,0);
    uVar10 = func_0x00ae92b8(&pvStack_68,0);
    uStack_fc = 0;
    uStack_100 = 0;
    uStack_104 = 0;
    pvStack_108 = (void *)0x0;
    value.m_XMin = (float)func_0x00ae90c0(&pvStack_108,fVar4 + (fVar5 - fVar6) * 0.5,
                                          fVar7 + (fVar8 - fVar9) * 0.5,uVar3,uVar10,0);
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
    if (pUVar14 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    UIImage::set_Rect(pUVar14,value,pvStack_108);
    pvVar11 = __this->passwordNum;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar11 + 0xc) <= uVar15) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    if (*(UISliderNum **)((int)pvVar11 + iVar16 * 4) != num) {
      pvVar11 = __this->passwordNum;
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar11 + 0xc) <= uVar15) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      __this_00 = *(UISliderNum **)((int)pvVar11 + iVar16 * 4);
      if (__this_00 == (UISliderNum *)0x0) {
        func_0x00bbf674();
      }
      UISliderNum::SetSelection(__this_00,0,(void *)0x0);
    }
    iVar16 = iVar16 + 1;
  }
  pUVar14 = __this->passwordImg;
  if (pUVar14 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  if (bVar1 == false) {
    iVar16 = 0x3a;
  }
  else {
    iVar16 = 0x3b;
  }
  UIImage::SetTexture(pUVar14,ui,0,iVar16,(void *)0x0);
  return;
}
