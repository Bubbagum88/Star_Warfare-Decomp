// RefuelUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RefuelUI__ChangeWeapon (RefuelUI_o* __this, int32_t gunID, const MethodInfo* method);
// RVA 0x394d18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::ChangeWeapon(RefuelUI *__this,int gunID,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  float fVar3;
  void *pvVar4;
  UnitUI *ui;
  UITextImage *pUVar5;
  UIImage *pUVar6;
  int iVar7;
  uint in_fpscr;
  undefined4 uVar8;
  UnityEngine_Vector2 size;
  undefined4 uVar11;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_02 [12];
  void *pvStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [20];
  FrUIText *pFStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined1 auStack_98 [36];
  float fStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  FrUIText *pFStack_5c;
  float fStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  void *pvStack_40;
  FrUIText *pFStack_3c;
  float fStack_38;
  float fStack_34;
  
  fStack_34 = 0.0;
  fStack_38 = 0.0;
  pFStack_3c = (FrUIText *)0x0;
  fStack_44 = 0.0;
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  fStack_54 = 0.0;
  fStack_58 = 0.0;
  pFStack_5c = (FrUIText *)0x0;
  pvStack_64 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_6c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)gunID);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = pRVar1->vUI;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 0x15) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  ui = *(UnitUI **)((int)pvVar4 + 0x60);
  if (ui != (UnitUI *)0x0) {
    pUVar6 = __this->costImg;
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::SetTexture(pUVar6,ui,0,gunID,(void *)0x0);
    pUVar5 = __this->costTxtImg;
    pUVar6 = __this->costImg;
    iVar7 = __this->gunIconWidth;
    if (pUVar5 == (UITextImage *)0x0) {
      func_0x00bbf674();
    }
    UITextImage::get_Rect((UITextImage *)(auStack_98 + 0x18),pUVar5);
    pvStack_40 = (void *)auStack_98._24_4_;
    pFStack_3c = (FrUIText *)auStack_98._28_4_;
    fStack_38 = (float)auStack_98._32_4_;
    fStack_34 = fStack_74;
    uVar2 = func_0x00ae92b8(&pvStack_40,0);
    uVar8 = VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    auStack_98._20_4_ = (void *)0x0;
    auStack_98._16_4_ = (void *)0x0;
    auVar9._0_4_ = func_0x00ae916c(auStack_98 + 0x10,uVar8,uVar2,0);
    auVar9._4_12_ = extraout_var;
    size = auVar9._0_8_;
    if (pUVar6 == (UIImage *)0x0) {
      auVar10._0_4_ = func_0x00bbf674();
      auVar10._4_12_ = extraout_var_00;
      size = auVar10._0_8_;
    }
    UIImage::SetSize(pUVar6,size,(void *)auStack_98._16_4_);
    pUVar5 = __this->costTxtImg;
    pUVar6 = __this->costImg;
    if (pUVar5 == (UITextImage *)0x0) {
      func_0x00bbf674();
    }
    UITextImage::get_Rect((UITextImage *)auStack_98,pUVar5);
    pvStack_50 = (void *)auStack_98._0_4_;
    pvStack_4c = (void *)auStack_98._4_4_;
    pvStack_48 = (void *)auStack_98._8_4_;
    fStack_44 = (float)auStack_98._12_4_;
    fVar3 = (float)func_0x00ae9118(&pvStack_50,0);
    pUVar5 = __this->costTxtImg;
    if (pUVar5 == (UITextImage *)0x0) {
      func_0x00bbf674();
    }
    UITextImage::get_Rect((UITextImage *)(auStack_b8 + 0x10),pUVar5);
    pvStack_60 = (void *)auStack_b8._16_4_;
    pFStack_5c = pFStack_a4;
    fStack_58 = fStack_a0;
    fStack_54 = fStack_9c;
    uVar2 = func_0x00ae9138(&pvStack_60,0);
    pUVar5 = __this->costTxtImg;
    iVar7 = __this->gunIconWidth;
    if (pUVar5 == (UITextImage *)0x0) {
      func_0x00bbf674();
    }
    UITextImage::get_Rect((UITextImage *)auStack_b8,pUVar5);
    pvStack_70 = (void *)auStack_b8._0_4_;
    pvStack_6c = (void *)auStack_b8._4_4_;
    pvStack_68 = (void *)auStack_b8._8_4_;
    pvStack_64 = (void *)auStack_b8._12_4_;
    uVar8 = func_0x00ae92b8(&pvStack_70,0);
    uVar11 = VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    uStack_bc = 0;
    uStack_c0 = 0;
    uStack_c4 = 0;
    pvStack_c8 = (void *)0x0;
    value.m_XMin = (float)func_0x00ae90c0(&pvStack_c8,fVar3 + 5.0,uVar2,uVar11,uVar8,0);
    value.m_YMin = (float)extraout_var_01._0_4_;
    value.m_Width = (float)extraout_var_01._4_4_;
    value.m_Height = (float)extraout_var_01._8_4_;
    if (pUVar6 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_02._0_4_;
      value.m_Width = (float)extraout_var_02._4_4_;
      value.m_Height = (float)extraout_var_02._8_4_;
    }
    UIImage::set_Rect(pUVar6,value,pvStack_c8);
  }
  return;
}
