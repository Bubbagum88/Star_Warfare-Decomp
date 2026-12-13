// CoopBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopBattleHUD__UpdateBossHP (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21e1bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateBossHP(CoopBattleHUD *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  int iVar7;
  Enemy *pEVar8;
  int iVar9;
  GameMode *__this_00;
  void *pvVar10;
  int iVar11;
  Player *pPVar12;
  UnityEngine_GameObject *x;
  UIControl *pUVar13;
  void *pvVar14;
  undefined4 extraout_r0;
  int iVar15;
  UIControlVisible *__this_01;
  UIStateManager *method_00;
  UIImage *pUVar16;
  void **ppvVar17;
  ulonglong uVar18;
  undefined8 uVar20;
  UnityEngine_Rect UVar19;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  void *pvVar21;
  float fVar22;
  uint uVar23;
  void *pvVar24;
  float fVar25;
  undefined8 unaff_d10;
  float fVar26;
  undefined8 unaff_d11;
  undefined4 uVar27;
  undefined8 unaff_d12;
  undefined4 uVar28;
  undefined8 uVar29;
  void *pvStack_328;
  uint uStack_324;
  void *pvStack_320;
  float fStack_31c;
  undefined1 auStack_318 [32];
  undefined1 auStack_2f8 [32];
  longlong lStack_2d8;
  void *pvStack_2d0;
  float fStack_2cc;
  longlong lStack_2c8;
  void *pvStack_2c0;
  float fStack_2bc;
  longlong lStack_2b8;
  void *pvStack_2b0;
  float fStack_2ac;
  longlong lStack_2a8;
  void *pvStack_2a0;
  float fStack_29c;
  undefined4 uStack_298;
  undefined4 *puStack_294;
  void *pvStack_290;
  float fStack_28c;
  void *pvStack_288;
  float fStack_284;
  undefined8 uStack_280;
  undefined8 uStack_270;
  void *pvStack_230;
  float fStack_22c;
  void *pvStack_228;
  float fStack_224;
  undefined1 auStack_220 [32];
  void *pvStack_200;
  float fStack_1fc;
  void *pvStack_1f8;
  float fStack_1f4;
  undefined1 auStack_1f0 [32];
  void *pvStack_1d0;
  float fStack_1cc;
  void *pvStack_1c8;
  float fStack_1c4;
  undefined1 auStack_1c0 [32];
  void *pvStack_1a0;
  float fStack_19c;
  void *pvStack_198;
  float fStack_194;
  undefined1 auStack_190 [32];
  void *pvStack_170;
  float fStack_16c;
  void *pvStack_168;
  float fStack_164;
  undefined1 auStack_160 [32];
  void *pvStack_140;
  float fStack_13c;
  void *pvStack_138;
  float fStack_134;
  undefined1 auStack_130 [32];
  longlong lStack_110;
  void *pvStack_108;
  float fStack_104;
  longlong lStack_100;
  void *pvStack_f8;
  float fStack_f4;
  longlong lStack_f0;
  void *pvStack_e8;
  float fStack_e4;
  longlong lStack_e0;
  void *pvStack_d8;
  float fStack_d4;
  longlong lStack_d0;
  void *pvStack_c8;
  float fStack_c4;
  longlong lStack_c0;
  void *pvStack_b8;
  float fStack_b4;
  longlong lStack_b0;
  void *pvStack_a8;
  float fStack_a4;
  longlong lStack_a0;
  void *pvStack_98;
  float fStack_94;
  longlong lStack_90;
  void *pvStack_88;
  float fStack_84;
  longlong lStack_80;
  void *pvStack_78;
  float fStack_74;
  longlong lStack_70;
  void *pvStack_68;
  float fStack_64;
  longlong lStack_60;
  void *pvStack_58;
  float fStack_54;
  
  if (cRam0141e744 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e744 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  pvVar21 = (void *)0x0;
  fVar22 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar25 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_70 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_64 = fVar25;
  pvStack_68 = pvVar24;
  lStack_80 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_74 = fVar25;
  pvStack_78 = pvVar24;
  lStack_90 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_84 = fVar25;
  pvStack_88 = pvVar24;
  lStack_b0 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_a4 = fVar25;
  pvStack_a8 = pvVar24;
  lStack_c0 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_b4 = fVar25;
  pvStack_b8 = pvVar24;
  lStack_d0 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_c4 = fVar25;
  pvStack_c8 = pvVar24;
  lStack_e0 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_d4 = fVar25;
  pvStack_d8 = pvVar24;
  lStack_f0 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_e4 = fVar25;
  pvStack_e8 = pvVar24;
  lStack_100 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_f4 = fVar25;
  pvStack_f8 = pvVar24;
  lStack_60 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_54 = fVar25;
  pvStack_58 = pvVar24;
  lStack_a0 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_94 = fVar25;
  pvStack_98 = pvVar24;
  lStack_110 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_104 = fVar25;
  pvStack_108 = pvVar24;
  if (__this->bHasBoss == false) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 != (GameApp *)0x0) &&
     (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) {
    bVar3 = GameWorld::get_InBossBattle(pGVar6,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if (__this->stageProcessImg != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->stageProcessImg,false,(void *)0x0);
      if (__this->bugImg != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->bugImg,false,(void *)0x0);
        if (__this->stageProcessMarkImg != (UIImage *)0x0) {
          UIControl::set_Visible((UIControl *)__this->stageProcessMarkImg,false,(void *)0x0);
          if (__this->bossHPImg != (UIImage *)0x0) {
            bVar1 = __this->bossCount;
            UIControl::set_Visible((UIControl *)__this->bossHPImg,true,(void *)0x0);
            uVar4 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
            uVar28 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
            uVar27 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
            if (bVar1 == 1) {
              if (__this->bossImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)__this->bossImg,true,(void *)0x0);
                if (__this->bossMarkHPImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this->bossMarkHPImg,true,(void *)0x0);
                  iVar7 = *(int *)puVar2;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar5 != (GameApp *)0x0) &&
                      (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0),
                      pGVar6 != (GameWorld *)0x0)) &&
                     (pEVar8 = GameWorld::GetBoss(pGVar6,0,(void *)0x0), pEVar8 != (Enemy *)0x0)) {
                    unaff_d10 = CONCAT44(uVar4,(__this->bossHPInitWH).x);
                    iVar7 = Enemy::get_HP(pEVar8,(void *)0x0);
                    iVar9 = Enemy::get_MaxHP(pEVar8,(void *)0x0);
                    pUVar16 = __this->bossHPImg;
                    uVar29 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                    uVar20 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                    uVar29 = FloatVectorMult(unaff_d10,uVar29,2,0x20);
                    unaff_d12 = CONCAT44(uVar28,(float)uVar29 / (float)uVar20);
                    if (pUVar16 != (UIImage *)0x0) {
                      unaff_d10 = CONCAT44(uVar4,(__this->bossHPInitPos).x);
                      fVar26 = (__this->bossHPInitWH).x;
                      UVar19 = UIImage::get_Rect((UIImage *)(auStack_130 + 0x10),pUVar16);
                      lStack_60 = auStack_130._16_8_;
                      pvStack_58 = (void *)auStack_130._24_4_;
                      fStack_54 = (float)auStack_130._28_4_;
                      UnityEngine.Rect::get_y(UVar19,&lStack_60);
                      if (__this->bossHPImg != (UIImage *)0x0) {
                        uVar18 = FPToFixed(unaff_d12,0,0,3,0x20);
                        UVar19 = UIImage::get_Rect((UIImage *)auStack_130,__this->bossHPImg);
                        uVar29 = FixedToFP((uVar18 << 0x20) + (uVar18 & 0xffffffff),0,0,0,0x20);
                        lStack_70 = auStack_130._0_8_;
                        pvStack_68 = (void *)auStack_130._8_4_;
                        fStack_64 = (float)auStack_130._12_4_;
                        uVar29 = FloatVectorSub(CONCAT44(uVar27,fVar26),uVar29,2,0x20);
                        unaff_d10 = FloatVectorSub(unaff_d10,uVar29,2,0x20);
                        __this_02.m_XMin = UnityEngine.Rect::get_height(UVar19,&lStack_70);
                        __this_02.m_YMin = (float)extraout_var._0_4_;
                        __this_02.m_Width = (float)extraout_var._4_4_;
                        __this_02.m_Height = (float)extraout_var._8_4_;
                        pvStack_140 = pvVar21;
                        fStack_13c = fVar22;
                        pvStack_138 = pvVar24;
                        fStack_134 = fVar25;
                        UnityEngine.Rect::_ctor(__this_02,left,top,width,height,&pvStack_140);
                        UIImage::set_Rect(pUVar16,__this_02,pvStack_140);
                        pUVar16 = __this->bossHPImg;
                        if (pUVar16 != (UIImage *)0x0) {
                          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                               (__this->bossHPInitPos).x);
                          UVar19 = UIImage::get_Rect((UIImage *)(auStack_160 + 0x10),pUVar16);
                          lStack_80 = auStack_160._16_8_;
                          pvStack_78 = (void *)auStack_160._24_4_;
                          fStack_74 = (float)auStack_160._28_4_;
                          UnityEngine.Rect::get_y(UVar19,&lStack_80);
                          if (__this->bossHPImg != (UIImage *)0x0) {
                            UVar19 = UIImage::get_Rect((UIImage *)auStack_160,__this->bossHPImg);
                            lStack_90 = auStack_160._0_8_;
                            pvStack_88 = (void *)auStack_160._8_4_;
                            fStack_84 = (float)auStack_160._12_4_;
                            __this_03.m_XMin = UnityEngine.Rect::get_height(UVar19,&lStack_90);
                            __this_03.m_YMin = (float)extraout_var_00._0_4_;
                            __this_03.m_Width = (float)extraout_var_00._4_4_;
                            __this_03.m_Height = (float)extraout_var_00._8_4_;
                            pvStack_170 = pvVar21;
                            fStack_16c = fVar22;
                            pvStack_168 = pvVar24;
                            fStack_164 = fVar25;
                            UnityEngine.Rect::_ctor
                                      (__this_03,left_00,top_00,width_00,height_00,&pvStack_170);
                            ppvVar17 = &pvStack_170;
LAB_002227b8:
                            UIControlVisible::SetClip
                                      ((UIControlVisible *)pUVar16,__this_03,*ppvVar17);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else if (__this->otherbossHPImg != (UIImage *)0x0) {
              UIControl::set_Visible((UIControl *)__this->otherbossHPImg,true,(void *)0x0);
              if (__this->bossImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)__this->bossImg,true,(void *)0x0);
                if (__this->bossMarkHPImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this->bossMarkHPImg,true,(void *)0x0);
                  iVar7 = *(int *)puVar2;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar5 != (GameApp *)0x0) &&
                      (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0),
                      pGVar6 != (GameWorld *)0x0)) &&
                     (pEVar8 = GameWorld::GetBoss(pGVar6,0,(void *)0x0), pEVar8 != (Enemy *)0x0)) {
                    unaff_d10 = CONCAT44(uVar4,(__this->bossHPInitWH).x);
                    iVar7 = Enemy::get_HP(pEVar8,(void *)0x0);
                    iVar9 = Enemy::get_MaxHP(pEVar8,(void *)0x0);
                    pUVar16 = __this->bossHPImg;
                    uVar29 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                    uVar20 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                    uVar29 = FloatVectorMult(unaff_d10,uVar29,2,0x20);
                    unaff_d12 = CONCAT44(uVar28,(float)uVar29 / (float)uVar20);
                    if (pUVar16 != (UIImage *)0x0) {
                      unaff_d10 = CONCAT44(uVar4,(__this->bossHPInitPos).x);
                      fVar26 = (__this->bossHPInitWH).x;
                      UVar19 = UIImage::get_Rect((UIImage *)(auStack_190 + 0x10),pUVar16);
                      lStack_a0 = auStack_190._16_8_;
                      pvStack_98 = (void *)auStack_190._24_4_;
                      fStack_94 = (float)auStack_190._28_4_;
                      UnityEngine.Rect::get_y(UVar19,&lStack_a0);
                      if (__this->bossHPImg != (UIImage *)0x0) {
                        uVar18 = FPToFixed(unaff_d12,0,0,3,0x20);
                        UVar19 = UIImage::get_Rect((UIImage *)auStack_190,__this->bossHPImg);
                        uVar29 = FixedToFP((uVar18 << 0x20) + (uVar18 & 0xffffffff),0,0,0,0x20);
                        lStack_b0 = auStack_190._0_8_;
                        pvStack_a8 = (void *)auStack_190._8_4_;
                        fStack_a4 = (float)auStack_190._12_4_;
                        uVar29 = FloatVectorSub(CONCAT44(uVar27,fVar26),uVar29,2,0x20);
                        unaff_d10 = FloatVectorAdd(unaff_d10,uVar29,2);
                        UVar19.m_XMin = UnityEngine.Rect::get_height(UVar19,&lStack_b0);
                        UVar19.m_YMin = (float)extraout_var_01._0_4_;
                        UVar19.m_Width = (float)extraout_var_01._4_4_;
                        UVar19.m_Height = (float)extraout_var_01._8_4_;
                        pvStack_1a0 = pvVar21;
                        fStack_19c = fVar22;
                        pvStack_198 = pvVar24;
                        fStack_194 = fVar25;
                        UnityEngine.Rect::_ctor
                                  (UVar19,left_01,top_01,width_01,height_01,&pvStack_1a0);
                        UIImage::set_Rect(pUVar16,UVar19,pvStack_1a0);
                        pUVar16 = __this->bossHPImg;
                        if (pUVar16 != (UIImage *)0x0) {
                          uVar4 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                          unaff_d10 = CONCAT44(uVar4,(__this->bossHPInitPos).x);
                          UVar19 = UIImage::get_Rect((UIImage *)(auStack_1c0 + 0x10),pUVar16);
                          lStack_c0 = auStack_1c0._16_8_;
                          pvStack_b8 = (void *)auStack_1c0._24_4_;
                          fStack_b4 = (float)auStack_1c0._28_4_;
                          UnityEngine.Rect::get_y(UVar19,&lStack_c0);
                          if (__this->bossHPImg != (UIImage *)0x0) {
                            UVar19 = UIImage::get_Rect((UIImage *)auStack_1c0,__this->bossHPImg);
                            lStack_d0 = auStack_1c0._0_8_;
                            pvStack_c8 = (void *)auStack_1c0._8_4_;
                            fStack_c4 = (float)auStack_1c0._12_4_;
                            __this_04.m_XMin = UnityEngine.Rect::get_height(UVar19,&lStack_d0);
                            __this_04.m_YMin = (float)extraout_var_02._0_4_;
                            __this_04.m_Width = (float)extraout_var_02._4_4_;
                            __this_04.m_Height = (float)extraout_var_02._8_4_;
                            pvStack_1d0 = pvVar21;
                            fStack_1cc = fVar22;
                            pvStack_1c8 = pvVar24;
                            fStack_1c4 = fVar25;
                            UnityEngine.Rect::_ctor
                                      (__this_04,left_02,top_02,width_02,height_02,&pvStack_1d0);
                            UIControlVisible::SetClip
                                      ((UIControlVisible *)pUVar16,__this_04,pvStack_1d0);
                            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if (pGVar5 != (GameApp *)0x0) {
                              pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
                              if ((pGVar6 != (GameWorld *)0x0) &&
                                 (pEVar8 = GameWorld::GetBoss(pGVar6,1,(void *)0x0),
                                 pEVar8 != (Enemy *)0x0)) {
                                unaff_d10 = CONCAT44(uVar4,(__this->otherbossHPInitWH).x);
                                iVar7 = Enemy::get_HP(pEVar8,(void *)0x0);
                                iVar9 = Enemy::get_MaxHP(pEVar8,(void *)0x0);
                                pUVar16 = __this->otherbossHPImg;
                                uVar29 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                                uVar20 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                                uVar29 = FloatVectorMult(unaff_d10,uVar29,2,0x20);
                                unaff_d12 = CONCAT44(uVar28,(float)uVar29 / (float)uVar20);
                                if (pUVar16 != (UIImage *)0x0) {
                                  unaff_d10 = CONCAT44(uVar4,(__this->otherbossHPInitPos).x);
                                  fVar26 = (__this->otherbossHPInitWH).x;
                                  UVar19 = UIImage::get_Rect((UIImage *)(auStack_1f0 + 0x10),pUVar16
                                                            );
                                  lStack_e0 = auStack_1f0._16_8_;
                                  pvStack_d8 = (void *)auStack_1f0._24_4_;
                                  fStack_d4 = (float)auStack_1f0._28_4_;
                                  UnityEngine.Rect::get_y(UVar19,&lStack_e0);
                                  if (__this->otherbossHPImg != (UIImage *)0x0) {
                                    uVar18 = FPToFixed(unaff_d12,0,0,3,0x20);
                                    UVar19 = UIImage::get_Rect((UIImage *)auStack_1f0,
                                                               __this->otherbossHPImg);
                                    uVar29 = FixedToFP((uVar18 << 0x20) + (uVar18 & 0xffffffff),0,0,
                                                       0,0x20);
                                    lStack_f0 = auStack_1f0._0_8_;
                                    pvStack_e8 = (void *)auStack_1f0._8_4_;
                                    fStack_e4 = (float)auStack_1f0._12_4_;
                                    uVar29 = FloatVectorSub(CONCAT44(uVar27,fVar26),uVar29,2,0x20);
                                    unaff_d10 = FloatVectorSub(unaff_d10,uVar29,2,0x20);
                                    __this_05.m_XMin =
                                         UnityEngine.Rect::get_height(UVar19,&lStack_f0);
                                    __this_05.m_YMin = (float)extraout_var_03._0_4_;
                                    __this_05.m_Width = (float)extraout_var_03._4_4_;
                                    __this_05.m_Height = (float)extraout_var_03._8_4_;
                                    pvStack_200 = pvVar21;
                                    fStack_1fc = fVar22;
                                    pvStack_1f8 = pvVar24;
                                    fStack_1f4 = fVar25;
                                    UnityEngine.Rect::_ctor
                                              (__this_05,left_03,top_03,width_03,height_03,
                                               &pvStack_200);
                                    UIImage::set_Rect(pUVar16,__this_05,pvStack_200);
                                    pUVar16 = __this->otherbossHPImg;
                                    if (pUVar16 != (UIImage *)0x0) {
                                      unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                           (__this->otherbossHPInitPos).x);
                                      UVar19 = UIImage::get_Rect((UIImage *)(auStack_220 + 0x10),
                                                                 pUVar16);
                                      lStack_100 = auStack_220._16_8_;
                                      pvStack_f8 = (void *)auStack_220._24_4_;
                                      fStack_f4 = (float)auStack_220._28_4_;
                                      UnityEngine.Rect::get_y(UVar19,&lStack_100);
                                      if (__this->otherbossHPImg != (UIImage *)0x0) {
                                        UVar19 = UIImage::get_Rect((UIImage *)auStack_220,
                                                                   __this->otherbossHPImg);
                                        lStack_110 = auStack_220._0_8_;
                                        pvStack_108 = (void *)auStack_220._8_4_;
                                        fStack_104 = (float)auStack_220._12_4_;
                                        __this_03.m_XMin =
                                             UnityEngine.Rect::get_height(UVar19,&lStack_110);
                                        __this_03.m_YMin = (float)extraout_var_04._0_4_;
                                        __this_03.m_Width = (float)extraout_var_04._4_4_;
                                        __this_03.m_Height = (float)extraout_var_04._8_4_;
                                        pvStack_230 = pvVar21;
                                        fStack_22c = fVar22;
                                        pvStack_228 = pvVar24;
                                        fStack_224 = fVar25;
                                        UnityEngine.Rect::_ctor
                                                  (__this_03,left_04,top_04,width_04,height_04,
                                                   &pvStack_230);
                                        ppvVar17 = &pvStack_230;
                                        goto LAB_002227b8;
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
  iVar7 = func_0x00e899f0();
  pvStack_290 = pvVar21;
  fStack_28c = fVar22;
  pvStack_288 = pvVar24;
  fStack_284 = fVar25;
  uStack_280 = unaff_d10;
  uStack_270 = unaff_d12;
  if (cRam0141e748 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141e748 = '\x01';
  }
  pvVar21 = (void *)0x0;
  uVar23 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar22 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_2a8 = (ulonglong)uVar23 << 0x20;
  fStack_29c = fVar22;
  pvStack_2a0 = pvVar24;
  lStack_2b8 = (ulonglong)uVar23 << 0x20;
  fStack_2ac = fVar22;
  pvStack_2b0 = pvVar24;
  lStack_2c8 = (ulonglong)uVar23 << 0x20;
  fStack_2bc = fVar22;
  pvStack_2c0 = pvVar24;
  lStack_2d8 = (ulonglong)uVar23 << 0x20;
  fStack_2cc = fVar22;
  pvStack_2d0 = pvVar24;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar3 = GameMode::IsCoopMode(__this_00,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar5 != (GameApp *)0x0) &&
        (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) &&
       (pvVar10 = GameWorld::GetRemotePlayers(pGVar6,(void *)0x0), pvVar10 != (void *)0x0)) {
      iVar9 = 0;
      do {
        func_0x00e97d5c(&uStack_298,0x14,pvVar10);
        iVar11 = (*(code *)*puStack_294)(uStack_298);
        if (iVar11 <= iVar9) {
          return;
        }
        func_0x00e97d5c(&uStack_298,0x1f,pvVar10);
        pPVar12 = (Player *)(*(code *)*puStack_294)(uStack_298,iVar9);
        if (pPVar12 == (Player *)0x0) break;
        x = Player::GetGameObject(pPVar12,(void *)0x0);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar3) {
          if (x == (UnityEngine_GameObject *)0x0) break;
          bVar3 = UnityEngine.GameObject::get_active(x,(void *)0x0);
          if (!bVar3) goto LAB_00222b88;
          if (*(int *)(iVar7 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pUVar13 = (UIControl *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if ((pUVar13 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar13,true,(void *)0x0), *(int *)(iVar7 + 0x98) == 0)) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pUVar13 = (UIControl *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if ((pUVar13 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar13,true,(void *)0x0), *(int *)(iVar7 + 0x9c) == 0)) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pUVar13 = (UIControl *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if (pUVar13 == (UIControl *)0x0) break;
          UIControl::set_Visible(pUVar13,true,(void *)0x0);
          func_0x00e97d5c(&uStack_298,0x1f,pvVar10);
          pPVar12 = (Player *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if ((pPVar12 == (Player *)0x0) ||
             (iVar11 = Player::get_Hp(pPVar12,(void *)0x0), *(int *)(iVar7 + 0x98) == 0)) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pvVar14 = (void *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if (pvVar14 == (void *)0x0) break;
          UVar19 = UIImage::get_Rect((UIImage *)(auStack_2f8 + 0x10),pvVar14);
          lStack_2a8 = auStack_2f8._16_8_;
          pvStack_2a0 = (void *)auStack_2f8._24_4_;
          fStack_29c = (float)auStack_2f8._28_4_;
          UnityEngine.Rect::get_width(UVar19,&lStack_2a8);
          func_0x00e97d5c(&uStack_298,0x1f,pvVar10);
          pPVar12 = (Player *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if (pPVar12 == (Player *)0x0) break;
          iVar15 = Player::get_MaxHp(pPVar12,(void *)0x0);
          uVar29 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
          if (*(int *)(iVar7 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          __this_01 = (UIControlVisible *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if (*(int *)(iVar7 + 0x98) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pvVar14 = (void *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if (pvVar14 == (void *)0x0) break;
          UVar19 = UIImage::get_Rect((UIImage *)auStack_2f8,pvVar14);
          lStack_2b8 = auStack_2f8._0_8_;
          pvStack_2b0 = (void *)auStack_2f8._8_4_;
          fStack_2ac = (float)auStack_2f8._12_4_;
          UnityEngine.Rect::get_x(UVar19,&lStack_2b8);
          if (*(int *)(iVar7 + 0x98) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pvVar14 = (void *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if (pvVar14 == (void *)0x0) break;
          UVar19 = UIImage::get_Rect((UIImage *)(auStack_318 + 0x10),pvVar14);
          lStack_2c8 = auStack_318._16_8_;
          pvStack_2c0 = (void *)auStack_318._24_4_;
          fStack_2bc = (float)auStack_318._28_4_;
          UnityEngine.Rect::get_y(UVar19,&lStack_2c8);
          if (*(int *)(iVar7 + 0x98) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pvVar14 = (void *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if (pvVar14 == (void *)0x0) break;
          FloatVectorMult(uVar29,CONCAT44(extraout_r0,extraout_r0),2,0x20);
          FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
          UVar19 = UIImage::get_Rect((UIImage *)auStack_318,pvVar14);
          lStack_2d8 = auStack_318._0_8_;
          pvStack_2d0 = (void *)auStack_318._8_4_;
          fStack_2cc = (float)auStack_318._12_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_height(UVar19,&lStack_2d8);
          __this_06.m_YMin = (float)extraout_var_05._0_4_;
          __this_06.m_Width = (float)extraout_var_05._4_4_;
          __this_06.m_Height = (float)extraout_var_05._8_4_;
          pvStack_328 = pvVar21;
          uStack_324 = uVar23;
          pvStack_320 = pvVar24;
          fStack_31c = fVar22;
          UnityEngine.Rect::_ctor(__this_06,left_05,top_05,width_05,height_05,&pvStack_328);
          if (__this_01 == (UIControlVisible *)0x0) break;
          UIControlVisible::SetClip(__this_01,__this_06,pvStack_328);
        }
        else {
LAB_00222b88:
          if (*(int *)(iVar7 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pUVar13 = (UIControl *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if ((pUVar13 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar13,false,(void *)0x0), *(int *)(iVar7 + 0x98) == 0))
          break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pUVar13 = (UIControl *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if ((pUVar13 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar13,false,(void *)0x0), *(int *)(iVar7 + 0x9c) == 0))
          break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pUVar13 = (UIControl *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if (pUVar13 == (UIControl *)0x0) break;
          UIControl::set_Visible(pUVar13,false,(void *)0x0);
        }
        iVar9 = iVar9 + 1;
      } while( true );
    }
  }
  uVar29 = func_0x00e899f0();
  method_00 = (UIStateManager *)((ulonglong)uVar29 >> 0x20);
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar29,method_00);
  ((VersusBattleHUD *)uVar29)->stateMgr = method_00;
  return;
}
