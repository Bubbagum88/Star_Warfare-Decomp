// CoopBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopBattleHUD__UpdateBossHP (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x260c2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateBossHP(CoopBattleHUD *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  GameApp *pGVar3;
  GameWorld *pGVar4;
  Enemy *pEVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  void *method_00;
  UIImage *pUVar10;
  UIImage *pUVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect clip_rect;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect clip_rect_00;
  undefined1 extraout_var_10 [12];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  void *pvStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [20];
  void *pvStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  void *pvStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  undefined1 auStack_190 [20];
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  void *pvStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  undefined1 auStack_160 [20];
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  void *pvStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined1 auStack_130 [20];
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  void *pvStack_110;
  void *pvStack_10c;
  void *pvStack_108;
  float fStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  float fStack_f8;
  float fStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  void *pvStack_e8;
  int iStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  void *pvStack_c8;
  int iStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  int iStack_a4;
  void *pvStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  int iStack_84;
  void *pvStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  int iStack_64;
  void *pvStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  
  if (cRam00e72716 == '\0') {
    func_0x00b9583c(0xa7c);
    cRam00e72716 = '\x01';
  }
  fStack_54 = 0.0;
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  iStack_64 = 0;
  pvStack_68 = (void *)0x0;
  pvStack_6c = (void *)0x0;
  fStack_74 = 0.0;
  fStack_78 = 0.0;
  fStack_7c = 0.0;
  iStack_84 = 0;
  pvStack_88 = (void *)0x0;
  pvStack_8c = (void *)0x0;
  fStack_94 = 0.0;
  fStack_98 = 0.0;
  fStack_9c = 0.0;
  iStack_a4 = 0;
  pvStack_a8 = (void *)0x0;
  pvStack_ac = (void *)0x0;
  fStack_b4 = 0.0;
  fStack_b8 = 0.0;
  fStack_bc = 0.0;
  iStack_c4 = 0;
  pvStack_c8 = (void *)0x0;
  pvStack_cc = (void *)0x0;
  fStack_d4 = 0.0;
  fStack_d8 = 0.0;
  fStack_dc = 0.0;
  iStack_e4 = 0;
  pvStack_e8 = (void *)0x0;
  pvStack_ec = (void *)0x0;
  fStack_f4 = 0.0;
  fStack_f8 = 0.0;
  pvStack_fc = (void *)0x0;
  fStack_104 = 0.0;
  pvStack_108 = (void *)0x0;
  pvStack_10c = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pvStack_b0 = (void *)0x0;
  pvStack_c0 = (void *)0x0;
  pvStack_d0 = (void *)0x0;
  pvStack_e0 = (void *)0x0;
  pvStack_f0 = (void *)0x0;
  pvStack_100 = (void *)0x0;
  pvStack_110 = (void *)0x0;
  if (__this->bHasBoss != false) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (pGVar4 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameWorld::get_InBossBattle(pGVar4,(void *)0x0);
    if (bVar2) {
      pUVar10 = __this->stageProcessImg;
      if (pUVar10 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar10,false,(void *)0x0);
      pUVar10 = __this->bugImg;
      if (pUVar10 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar10,false,(void *)0x0);
      pUVar10 = __this->stageProcessMarkImg;
      if (pUVar10 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar10,false,(void *)0x0);
      pUVar10 = __this->bossHPImg;
      bVar1 = __this->bossCount;
      if (pUVar10 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar10,true,(void *)0x0);
      if (bVar1 == 1) {
        pUVar10 = __this->bossImg;
        if (pUVar10 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar10,true,(void *)0x0);
        pUVar10 = __this->bossMarkHPImg;
        if (pUVar10 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar10,true,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
        if (pGVar4 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pEVar5 = GameWorld::GetBoss(pGVar4,0,(void *)0x0);
        fVar14 = (__this->bossHPInitWH).x;
        if (pEVar5 == (Enemy *)0x0) {
          func_0x00bbf674();
          iVar6 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          iVar6 = Enemy::get_HP(pEVar5,(void *)0x0);
        }
        iVar7 = Enemy::get_MaxHP(pEVar5,(void *)0x0);
        fVar12 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
        pUVar10 = __this->bossHPImg;
        fVar16 = (__this->bossHPInitWH).x;
        fVar15 = (__this->bossHPInitPos).x;
        if (pUVar10 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)(auStack_130 + 0x10),pUVar10);
        pvStack_60 = (void *)auStack_130._16_4_;
        fStack_5c = fStack_11c;
        fStack_58 = fStack_118;
        fStack_54 = fStack_114;
        uVar8 = func_0x00ae9138(&pvStack_60,0);
        pUVar11 = __this->bossHPImg;
        fVar17 = (__this->bossHPInitWH).x;
        if (pUVar11 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)auStack_130,pUVar11);
        pvStack_70 = (void *)auStack_130._0_4_;
        pvStack_6c = (void *)auStack_130._4_4_;
        pvStack_68 = (void *)auStack_130._8_4_;
        iStack_64 = auStack_130._12_4_;
        uVar9 = func_0x00ae92b8(&pvStack_70,0);
        fVar14 = (float)VectorSignedToFloat((int)((fVar14 * fVar12) / fVar13),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fStack_134 = 0.0;
        fStack_138 = 0.0;
        fStack_13c = 0.0;
        pvStack_140 = (void *)0x0;
        value.m_XMin = (float)func_0x00ae90c0(&pvStack_140,fVar15 - (fVar16 - fVar14),uVar8,fVar17,
                                              uVar9,0);
        value.m_YMin = (float)extraout_var._0_4_;
        value.m_Width = (float)extraout_var._4_4_;
        value.m_Height = (float)extraout_var._8_4_;
        if (pUVar10 == (UIImage *)0x0) {
          value.m_XMin = (float)func_0x00bbf674();
          value.m_YMin = (float)extraout_var_00._0_4_;
          value.m_Width = (float)extraout_var_00._4_4_;
          value.m_Height = (float)extraout_var_00._8_4_;
        }
        uVar8 = 0;
        fVar14 = fStack_134;
        UIImage::set_Rect(pUVar10,value,pvStack_140);
        pUVar10 = __this->bossHPImg;
        fVar12 = (__this->bossHPInitPos).x;
        if (pUVar10 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)(auStack_160 + 0x10),pUVar10);
        pvStack_80 = (void *)auStack_160._16_4_;
        fStack_7c = fStack_14c;
        fStack_78 = fStack_148;
        fStack_74 = fStack_144;
        uVar8 = func_0x00ae9138(&pvStack_80,0,auStack_160._16_4_,fStack_14c,fVar14,uVar8);
        pUVar11 = __this->bossHPImg;
        fVar14 = (__this->bossHPInitWH).x;
        if (pUVar11 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)auStack_160,pUVar11);
        pvStack_90 = (void *)auStack_160._0_4_;
        pvStack_8c = (void *)auStack_160._4_4_;
        pvStack_88 = (void *)auStack_160._8_4_;
        iStack_84 = auStack_160._12_4_;
        uVar9 = func_0x00ae92b8(&pvStack_90,0);
        fStack_164 = 0.0;
        fStack_168 = 0.0;
        fStack_16c = 0.0;
        pvStack_170 = (void *)0x0;
        clip_rect_00.m_XMin = (float)func_0x00ae90c0(&pvStack_170,fVar12,uVar8,fVar14,uVar9,0);
        clip_rect_00.m_YMin = (float)extraout_var_01._0_4_;
        clip_rect_00.m_Width = (float)extraout_var_01._4_4_;
        clip_rect_00.m_Height = (float)extraout_var_01._8_4_;
        if (pUVar10 == (UIImage *)0x0) {
          clip_rect_00.m_XMin = (float)func_0x00bbf674();
          clip_rect_00.m_YMin = (float)extraout_var_02._0_4_;
          clip_rect_00.m_Width = (float)extraout_var_02._4_4_;
          clip_rect_00.m_Height = (float)extraout_var_02._8_4_;
        }
        method_00 = pvStack_170;
      }
      else {
        pUVar10 = __this->otherbossHPImg;
        if (pUVar10 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar10,true,(void *)0x0);
        pUVar10 = __this->bossImg;
        if (pUVar10 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar10,true,(void *)0x0);
        pUVar10 = __this->bossMarkHPImg;
        if (pUVar10 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar10,true,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
        if (pGVar4 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pEVar5 = GameWorld::GetBoss(pGVar4,0,(void *)0x0);
        fVar14 = (__this->bossHPInitWH).x;
        if (pEVar5 == (Enemy *)0x0) {
          func_0x00bbf674();
          iVar6 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          iVar6 = Enemy::get_HP(pEVar5,(void *)0x0);
        }
        iVar7 = Enemy::get_MaxHP(pEVar5,(void *)0x0);
        fVar12 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
        pUVar10 = __this->bossHPImg;
        fVar16 = (__this->bossHPInitWH).x;
        fVar15 = (__this->bossHPInitPos).x;
        if (pUVar10 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)(auStack_130 + 0x10),pUVar10);
        pvStack_a0 = (void *)auStack_130._16_4_;
        fStack_9c = fStack_11c;
        fStack_98 = fStack_118;
        fStack_94 = fStack_114;
        uVar8 = func_0x00ae9138(&pvStack_a0,0);
        pUVar11 = __this->bossHPImg;
        fVar17 = (__this->bossHPInitWH).x;
        if (pUVar11 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)auStack_130,pUVar11);
        pvStack_b0 = (void *)auStack_130._0_4_;
        pvStack_ac = (void *)auStack_130._4_4_;
        pvStack_a8 = (void *)auStack_130._8_4_;
        iStack_a4 = auStack_130._12_4_;
        uVar9 = func_0x00ae92b8(&pvStack_b0,0);
        fVar14 = (float)VectorSignedToFloat((int)((fVar14 * fVar12) / fVar13),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fStack_134 = 0.0;
        fStack_138 = 0.0;
        fStack_13c = 0.0;
        pvStack_140 = (void *)0x0;
        value_00.m_XMin =
             (float)func_0x00ae90c0(&pvStack_140,fVar15 + (fVar16 - fVar14),uVar8,fVar17,uVar9,0);
        value_00.m_YMin = (float)extraout_var_03._0_4_;
        value_00.m_Width = (float)extraout_var_03._4_4_;
        value_00.m_Height = (float)extraout_var_03._8_4_;
        if (pUVar10 == (UIImage *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_04._0_4_;
          value_00.m_Width = (float)extraout_var_04._4_4_;
          value_00.m_Height = (float)extraout_var_04._8_4_;
        }
        uVar8 = 0;
        fVar14 = fStack_134;
        UIImage::set_Rect(pUVar10,value_00,pvStack_140);
        pUVar10 = __this->bossHPImg;
        fVar12 = (__this->bossHPInitPos).x;
        if (pUVar10 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)(auStack_160 + 0x10),pUVar10);
        pvStack_c0 = (void *)auStack_160._16_4_;
        fStack_bc = fStack_14c;
        fStack_b8 = fStack_148;
        fStack_b4 = fStack_144;
        uVar8 = func_0x00ae9138(&pvStack_c0,0,auStack_160._16_4_,fStack_14c,fVar14,uVar8);
        pUVar11 = __this->bossHPImg;
        fVar14 = (__this->bossHPInitWH).x;
        if (pUVar11 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)auStack_160,pUVar11);
        pvStack_d0 = (void *)auStack_160._0_4_;
        pvStack_cc = (void *)auStack_160._4_4_;
        pvStack_c8 = (void *)auStack_160._8_4_;
        iStack_c4 = auStack_160._12_4_;
        uVar9 = func_0x00ae92b8(&pvStack_d0,0);
        fStack_164 = 0.0;
        fStack_168 = 0.0;
        fStack_16c = 0.0;
        pvStack_170 = (void *)0x0;
        clip_rect.m_XMin = (float)func_0x00ae90c0(&pvStack_170,fVar12,uVar8,fVar14,uVar9,0);
        clip_rect.m_YMin = (float)extraout_var_05._0_4_;
        clip_rect.m_Width = (float)extraout_var_05._4_4_;
        clip_rect.m_Height = (float)extraout_var_05._8_4_;
        if (pUVar10 == (UIImage *)0x0) {
          clip_rect.m_XMin = (float)func_0x00bbf674();
          clip_rect.m_YMin = (float)extraout_var_06._0_4_;
          clip_rect.m_Width = (float)extraout_var_06._4_4_;
          clip_rect.m_Height = (float)extraout_var_06._8_4_;
        }
        UIControlVisible::SetClip((UIControlVisible *)pUVar10,clip_rect,pvStack_170);
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
        if (pGVar4 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pEVar5 = GameWorld::GetBoss(pGVar4,1,(void *)0x0);
        fVar14 = (__this->otherbossHPInitWH).x;
        if (pEVar5 == (Enemy *)0x0) {
          func_0x00bbf674();
          iVar6 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          iVar6 = Enemy::get_HP(pEVar5,(void *)0x0);
        }
        iVar7 = Enemy::get_MaxHP(pEVar5,(void *)0x0);
        fVar12 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
        pUVar10 = __this->otherbossHPImg;
        fVar16 = (__this->otherbossHPInitWH).x;
        fVar15 = (__this->otherbossHPInitPos).x;
        if (pUVar10 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)(auStack_190 + 0x10),pUVar10);
        pvStack_e0 = (void *)auStack_190._16_4_;
        fStack_dc = fStack_17c;
        fStack_d8 = fStack_178;
        fStack_d4 = fStack_174;
        uVar8 = func_0x00ae9138(&pvStack_e0,0);
        pUVar11 = __this->otherbossHPImg;
        fVar17 = (__this->otherbossHPInitWH).x;
        if (pUVar11 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)auStack_190,pUVar11);
        pvStack_f0 = (void *)auStack_190._0_4_;
        pvStack_ec = (void *)auStack_190._4_4_;
        pvStack_e8 = (void *)auStack_190._8_4_;
        iStack_e4 = auStack_190._12_4_;
        uVar9 = func_0x00ae92b8(&pvStack_f0,0);
        fVar14 = (float)VectorSignedToFloat((int)((fVar14 * fVar12) / fVar13),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fStack_194 = 0.0;
        fStack_198 = 0.0;
        fStack_19c = 0.0;
        pvStack_1a0 = (void *)0x0;
        value_01.m_XMin =
             (float)func_0x00ae90c0(&pvStack_1a0,fVar15 - (fVar16 - fVar14),uVar8,fVar17,uVar9,0);
        value_01.m_YMin = (float)extraout_var_07._0_4_;
        value_01.m_Width = (float)extraout_var_07._4_4_;
        value_01.m_Height = (float)extraout_var_07._8_4_;
        if (pUVar10 == (UIImage *)0x0) {
          value_01.m_XMin = (float)func_0x00bbf674();
          value_01.m_YMin = (float)extraout_var_08._0_4_;
          value_01.m_Width = (float)extraout_var_08._4_4_;
          value_01.m_Height = (float)extraout_var_08._8_4_;
        }
        uVar8 = 0;
        fVar14 = fStack_194;
        UIImage::set_Rect(pUVar10,value_01,pvStack_1a0);
        pUVar10 = __this->otherbossHPImg;
        fVar12 = (__this->otherbossHPInitPos).x;
        if (pUVar10 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)(auStack_1c0 + 0x10),pUVar10);
        pvStack_100 = (void *)auStack_1c0._16_4_;
        pvStack_fc = pvStack_1ac;
        fStack_f8 = fStack_1a8;
        fStack_f4 = fStack_1a4;
        uVar8 = func_0x00ae9138(&pvStack_100,0,auStack_1c0._16_4_,pvStack_1ac,fVar14,uVar8);
        pUVar11 = __this->otherbossHPImg;
        fVar14 = (__this->otherbossHPInitWH).x;
        if (pUVar11 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)auStack_1c0,pUVar11);
        pvStack_110 = (void *)auStack_1c0._0_4_;
        pvStack_10c = (void *)auStack_1c0._4_4_;
        pvStack_108 = (void *)auStack_1c0._8_4_;
        fStack_104 = (float)auStack_1c0._12_4_;
        uVar9 = func_0x00ae92b8(&pvStack_110,0);
        uStack_1c4 = 0;
        uStack_1c8 = 0;
        uStack_1cc = 0;
        pvStack_1d0 = (void *)0x0;
        clip_rect_00.m_XMin = (float)func_0x00ae90c0(&pvStack_1d0,fVar12,uVar8,fVar14,uVar9,0);
        clip_rect_00.m_YMin = (float)extraout_var_09._0_4_;
        clip_rect_00.m_Width = (float)extraout_var_09._4_4_;
        clip_rect_00.m_Height = (float)extraout_var_09._8_4_;
        if (pUVar10 == (UIImage *)0x0) {
          clip_rect_00.m_XMin = (float)func_0x00bbf674();
          clip_rect_00.m_YMin = (float)extraout_var_10._0_4_;
          clip_rect_00.m_Width = (float)extraout_var_10._4_4_;
          clip_rect_00.m_Height = (float)extraout_var_10._8_4_;
        }
        method_00 = pvStack_1d0;
      }
      UIControlVisible::SetClip((UIControlVisible *)pUVar10,clip_rect_00,method_00);
    }
  }
  return;
}
