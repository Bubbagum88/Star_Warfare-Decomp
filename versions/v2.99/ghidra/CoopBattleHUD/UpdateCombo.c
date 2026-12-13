// CoopBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopBattleHUD__UpdateCombo (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2603ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateCombo(CoopBattleHUD *__this,void *method)

{
  uint uVar1;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  byte bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  void *arg0;
  System_String *pSVar5;
  int iVar6;
  void *pvVar7;
  Player *__this_00;
  UIImage *pUVar8;
  UINumeric *pUVar9;
  UnitUI *ui;
  uint in_fpscr;
  uint uVar10;
  float fVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  UnityEngine_Vector2 UVar12;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar13;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 uVar14;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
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
  void *pvStack_38;
  undefined4 uStack_34;
  void *pvStack_2c;
  
  if (cRam00e72713 == '\0') {
    func_0x00b9583c(0xa7d);
    cRam00e72713 = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = pRVar3->vUI;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar7 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar7 + 0x10);
  if (ui != (UnitUI *)0x0) {
    __this_00 = __this->player;
    if (__this_00 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = (void *)Player::GetCombo(__this_00,(void *)0x0);
    if ((int)pvVar7 < 2) {
      __this->comboZoom = 1.0;
      __this->prevCombo = 0;
      pUVar8 = __this->comboImg;
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar8,false,(void *)0x0);
      pUVar9 = __this->comboNum;
      if (pUVar9 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar9,false,(void *)0x0);
      pUVar8 = __this->comboEFXImg;
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar8,false,(void *)0x0);
      pUVar9 = __this->comboEFXNum;
      if (pUVar9 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      pUVar9->m_Visible = false;
      return;
    }
    pUVar8 = __this->comboImg;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar8,true,(void *)0x0);
    pUVar9 = __this->comboNum;
    if (pUVar9 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar9,true,(void *)0x0);
    pUVar9 = __this->comboNum;
    pvStack_50 = pvVar7;
    arg0 = (void *)func_0x00bcd24c(_DAT_00e635dc,&pvStack_50);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = System.String::Format((void *)0x0,_DAT_00e70f90,arg0,(void *)0x0);
    if (pUVar9 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar9,ui,1,pSVar5,(void *)0x0);
    if ((void *)__this->prevCombo == pvVar7) {
      fVar11 = __this->comboZoom + 0.05;
    }
    else {
      fVar11 = 1.05;
      __this->comboZoom = 1.0;
      __this->prevCombo = (int)pvVar7;
    }
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar11 < 2.0) << 0x1f | (uint)(fVar11 == 2.0) << 0x1e;
    uVar10 = uVar1 | (uint)NAN(fVar11) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar10 >> 0x1c) & 1)) {
      fVar11 = 2.0;
    }
    __this->comboZoom = fVar11;
    pUVar8 = __this->comboEFXImg;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar8,true,(void *)0x0);
    pUVar9 = __this->comboEFXNum;
    if (pUVar9 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar9,true,(void *)0x0);
    pUVar9 = __this->comboEFXNum;
    pvStack_2c = pvVar7;
    pvVar7 = (void *)func_0x00bcd24c(_DAT_00e635dc,&pvStack_2c);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = System.String::Format((void *)0x0,_DAT_00e70f90,pvVar7,(void *)0x0);
    if (pUVar9 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar9,ui,1,pSVar5,(void *)0x0);
    uVar13 = VectorSignedToFloat((int)((__this->comboSize).x * __this->comboZoom),
                                 (byte)(uVar10 >> 0x16) & 3);
    uVar4 = VectorSignedToFloat((int)(__this->comboZoom * (__this->comboSize).y),
                                (byte)(uVar10 >> 0x16) & 3);
    pUVar8 = __this->comboEFXImg;
    uStack_34 = 0;
    pvStack_38 = (void *)0x0;
    UVar12 = (UnityEngine_Vector2)func_0x00ae916c(&pvStack_38,uVar13,uVar4,0);
    if (pUVar8 == (UIImage *)0x0) {
      UVar12 = (UnityEngine_Vector2)func_0x00bbf674();
    }
    UIImage::SetSize(pUVar8,UVar12,pvStack_38);
    uVar4 = VectorSignedToFloat((int)((__this->comboNumSize).x * __this->comboZoom),
                                (byte)(uVar10 >> 0x16) & 3);
    uVar13 = VectorSignedToFloat((int)(__this->comboZoom * (__this->comboNumSize).y),
                                 (byte)(uVar10 >> 0x16) & 3);
    pUVar9 = __this->comboEFXNum;
    uStack_3c = 0;
    pvStack_40 = (void *)0x0;
    UVar12 = (UnityEngine_Vector2)func_0x00ae916c(&pvStack_40,uVar4,uVar13,0);
    if (pUVar9 == (UINumeric *)0x0) {
      UVar12 = (UnityEngine_Vector2)func_0x00bbf674();
    }
    UINumeric::SetSize(pUVar9,UVar12,pvStack_40);
    pUVar8 = __this->comboEFXImg;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar6 = *(int *)(_DAT_00e64fdc + 0x50);
    uStack_44 = 0;
    uStack_48 = 0;
    uStack_4c = 0;
    pvStack_50 = (void *)0x0;
    func_0x0091c4f0(&pvStack_50,*(undefined4 *)(iVar6 + 0x1a4),*(undefined4 *)(iVar6 + 0x1a8),
                    *(undefined4 *)(iVar6 + 0x1ac),
                    (*(float *)(iVar6 + 0x1b0) + 1.0) - __this->comboZoom,0);
    uVar4 = extraout_s0;
    uVar13 = extraout_s1;
    uVar14 = extraout_s2;
    fVar11 = extraout_s3;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
      uVar4 = extraout_s0_00;
      uVar13 = extraout_s1_00;
      uVar14 = extraout_s2_00;
      fVar11 = extraout_s3_00;
    }
    color.g = (float)uVar13;
    color.r = (float)uVar4;
    color.b = (float)uVar14;
    color.a = fVar11;
    UIImage::SetColor(pUVar8,color,pvStack_50);
    iVar6 = *(int *)(_DAT_00e64fdc + 0x50);
    pUVar9 = __this->comboEFXNum;
    uStack_54 = 0;
    uStack_58 = 0;
    uStack_5c = 0;
    pvStack_60 = (void *)0x0;
    func_0x0091c4f0(&pvStack_60,*(undefined4 *)(iVar6 + 0x1a4),*(undefined4 *)(iVar6 + 0x1a8),
                    *(undefined4 *)(iVar6 + 0x1ac),
                    (*(float *)(iVar6 + 0x1b0) + 1.0) - __this->comboZoom,0);
    uVar4 = extraout_s0_01;
    uVar13 = extraout_s1_01;
    uVar14 = extraout_s2_01;
    fVar11 = extraout_s3_01;
    if (pUVar9 == (UINumeric *)0x0) {
      func_0x00bbf674();
      uVar4 = extraout_s0_02;
      uVar13 = extraout_s1_02;
      uVar14 = extraout_s2_02;
      fVar11 = extraout_s3_02;
    }
    color_00.g = (float)uVar13;
    color_00.r = (float)uVar4;
    color_00.b = (float)uVar14;
    color_00.a = fVar11;
    UINumeric::SetColor(pUVar9,color_00,pvStack_60);
  }
  return;
}
