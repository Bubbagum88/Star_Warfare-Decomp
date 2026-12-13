// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleHUD__ResetUIWeapon (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2191c4

/* WARNING: Instruction at (ram,0x0021e5b8) overlaps instruction at (ram,0x0021e5b6)
    */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::ResetUIWeapon(BattleHUD *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined *puVar14;
  bool bVar15;
  undefined1 uVar16;
  undefined4 uVar17;
  Res2DManager *pRVar18;
  BattleHUD *pBVar19;
  int iVar20;
  uint uVar21;
  UIPanelX *__this_00;
  UIImage *pUVar22;
  undefined4 extraout_r0;
  int extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined2 *puVar23;
  int iVar24;
  int *piVar25;
  Weapon *pWVar26;
  InputController *pIVar27;
  InputInfo *pIVar28;
  UIControl *pUVar29;
  float extraout_r0_03;
  UnityEngine_GUILayoutEntry *pUVar30;
  Player *pPVar31;
  float extraout_r0_04;
  UIControlVisible *__this_01;
  Timer *__this_02;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  Timer *extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  float extraout_r0_13;
  Timer *extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 *puVar32;
  uint uVar33;
  UserStateUI *pUVar34;
  UnitUI *ui;
  void *pvVar35;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UIImage *extraout_r1_00;
  void *extraout_r1_01;
  Timer *extraout_r1_02;
  UIImage *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  UIImage *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  uint extraout_r2;
  float extraout_r2_00;
  UIImage *extraout_r3;
  UIImage *extraout_r3_00;
  float extraout_r3_01;
  BattleHUD *__this_03;
  byte *__this_04;
  UserState *unaff_r5;
  UserState *ui_00;
  UserState *pUVar36;
  PlayerState *pPVar37;
  float *unaff_r6;
  undefined *puVar38;
  int unaff_r8;
  bool *method_00;
  UISliderItem *__this_05;
  undefined1 uVar39;
  float fVar40;
  float fVar41;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 UVar42;
  UnityEngine_Rect UVar43;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  undefined1 auVar44 [16];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_09 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  UnityEngine_Color UVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 auVar58 [16];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined4 extraout_s4;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined4 extraout_s5;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined4 extraout_s5_00;
  ulonglong uVar61;
  undefined4 extraout_s6;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined8 extraout_d3_03;
  undefined8 extraout_d3_04;
  undefined8 extraout_d3_05;
  undefined4 extraout_s7;
  ulonglong uVar62;
  ulonglong uVar63;
  ulonglong uVar64;
  int *extraout_s12;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  void *pvVar65;
  void *pvVar66;
  float fVar67;
  byte *pbVar68;
  void *pvVar69;
  undefined8 unaff_d10;
  undefined8 uVar70;
  longlong unaff_d13;
  undefined8 uVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  UnityEngine_Rect rct;
  byte *pbStackY_440;
  undefined4 uStackY_43c;
  undefined4 uStackY_400;
  undefined4 uStackY_3fc;
  undefined4 uStackY_3f8;
  Timer *pTStackY_3f4;
  UIImage *pUStackY_3f0;
  undefined4 *puStackY_3ec;
  int iStackY_3e8;
  undefined4 *puStackY_3e4;
  int iStackY_3e0;
  longlong lStackY_3dc;
  undefined8 uStackY_3d4;
  void *pvStackY_3cc;
  void *pvStackY_3c8;
  void *pvStackY_3c4;
  byte *pbStackY_3c0;
  undefined1 auStackY_3bc [32];
  undefined1 auStackY_39c [32];
  void *pvStackY_37c;
  void *pvStackY_378;
  void *pvStackY_374;
  byte *pbStackY_370;
  undefined1 auStackY_36c [32];
  undefined1 auStackY_34c [32];
  UIImage UStackY_32c;
  undefined1 auStackY_2ec [16];
  undefined1 auStackY_2dc [16];
  void *pvStackY_2cc;
  undefined4 uStackY_2c8;
  void *pvStackY_2c4;
  void *pvStackY_2c0;
  void *pvStackY_2bc;
  byte *pbStackY_2b8;
  undefined1 auStackY_2b4 [12];
  byte *pbStackY_2a8;
  undefined1 auStackY_2a4 [16];
  undefined1 auStackY_294 [16];
  undefined1 auStackY_284 [16];
  void *pvStackY_274;
  undefined4 uStackY_270;
  longlong lStackY_26c;
  undefined8 uStackY_264;
  longlong lStackY_25c;
  void *pvStackY_254;
  byte *pbStackY_250;
  longlong lStackY_24c;
  void *pvStackY_244;
  byte *pbStackY_240;
  longlong lStackY_23c;
  void *pvStackY_234;
  byte *pbStackY_230;
  longlong lStackY_22c;
  void *pvStackY_224;
  byte *pbStackY_220;
  longlong lStackY_21c;
  void *pvStackY_214;
  byte *pbStackY_210;
  longlong lStackY_20c;
  void *pvStackY_204;
  byte *pbStackY_200;
  longlong lStackY_1fc;
  void *pvStackY_1f4;
  byte *pbStackY_1f0;
  longlong lStackY_1ec;
  void *pvStackY_1e4;
  byte *pbStackY_1e0;
  longlong lStackY_1dc;
  void *pvStackY_1d4;
  byte *pbStackY_1d0;
  longlong lStackY_1cc;
  undefined8 uStackY_1c4;
  undefined4 uStackY_1bc;
  undefined4 *puStackY_1b8;
  undefined1 auStackY_1b4 [4];
  int iStackY_1b0;
  undefined *puStackY_19c;
  undefined *puStackY_198;
  int *piStackY_194;
  undefined *puStackY_190;
  undefined1 *puStackY_18c;
  void *pvStackY_180;
  uint uStackY_17c;
  float fStackY_178;
  float fStackY_174;
  undefined8 uStackY_170;
  int aiStackY_124 [3];
  undefined4 *puStackY_118;
  int iStackY_114;
  undefined1 ***pppuStackY_110;
  undefined4 uStackY_10c;
  undefined2 *puStackY_108;
  PlayerState *pPStackY_104;
  undefined *puStackY_100;
  undefined1 **ppuStackY_fc;
  undefined4 uStackY_f8;
  BattleHUD *pBStackY_f4;
  UserState *pUStackY_f0;
  undefined *puStackY_ec;
  undefined1 *puStackY_e8;
  undefined4 uStackY_e4;
  void *pvStack_a8;
  uint uStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined1 auStack_98 [32];
  UIImage UStack_78;
  
  __this_03 = (BattleHUD *)&cRam0141e6e0;
  if (cRam0141e6e0 == '\0') {
    uVar17 = func_0x00e8e7f8(0x3d3);
    *(undefined4 *)PTR_DAT_0127ef88 = uVar17;
    uVar17 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    cRam0141e6e0 = '\x01';
  }
  pvVar65 = (void *)0x0;
  uVar33 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar41 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar67 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_78._32_8_ = (ulonglong)uVar33 << 0x20;
  UStack_78.m_ClipRect.m_Width = fVar67;
  UStack_78.m_ClipRect.m_YMin = fVar41;
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    __this_03 = pRVar18->vUI;
  }
  if (pRVar18 != (Res2DManager *)0x0 && __this_03 != (BattleHUD *)0x0) {
    if (__this_03->player == (Player *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui_00 = __this_03->userState;
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 != (Res2DManager *)0x0) {
      __this_03 = pRVar18->vUI;
    }
    unaff_r5 = ui_00;
    if (pRVar18 != (Res2DManager *)0x0 && __this_03 != (BattleHUD *)0x0) {
      if (__this_03->player < (Player *)0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this->swapWeapon != (UISliderItem *)0x0) {
        ui = (UnitUI *)__this_03->joystick;
        UISliderItem::Clear(__this->swapWeapon,(void *)0x0);
        if ((__this->player != (Player *)0x0) &&
           (pBVar19 = Player::GetWeaponList(__this->player,(void *)0x0), __this_03 = pBVar19,
           pBVar19 != (BattleHUD *)0x0)) {
          func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x14,pBVar19);
          iVar20 = (**(code **)UStack_78.m_SpriteSet)(UStack_78.m_ClipRect.m_Height);
          uVar21 = iVar20 - 1;
          if (uVar21 < 5) {
            pUVar36 = *(UserState **)(&UNK_011996c0 + uVar21 * 4);
            pvVar69 = *(void **)(&UNK_011996a0 + uVar21 * 4);
          }
          else {
            func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x14,pBVar19);
            pUVar36 = (UserState *)(**(code **)UStack_78.m_SpriteSet)(UStack_78.m_ClipRect.m_Height)
            ;
            pvVar69 = (void *)0x438e8000;
          }
          puVar14 = PTR_DAT_0127ef88;
          puVar38 = PTR_DAT_0127d3a0;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar69);
          if (0 < (int)pUVar36) {
            unaff_r8 = 0;
            do {
              __this_03 = (BattleHUD *)0x0;
              __this_00 = (UIPanelX *)func_0x00e919f4(*(undefined4 *)puVar14);
              UISliderItem.UIGunIcon::_ctor(__this_00,(void *)0x0);
              unaff_r5 = (UserState *)func_0x00e919f4(*(undefined4 *)puVar38);
              UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
              if (__this_00 != (UIPanelX *)0x0) {
                __this_00[1].klass = unaff_r5;
              }
              if (__this_00 == (UIPanelX *)0x0 || unaff_r5 == (UserState *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)ui_00,(uint)__this->frameIdx,8,
                                 (void *)0x0);
              unaff_r5 = __this_00[1].klass;
              if (unaff_r5 == (UserState *)0x0) goto LAB_0021d6d8;
              UVar43 = UIImage::GetObjectRect((UIImage *)&UStack_78.m_Rect,unaff_r5);
              UIImage::set_Rect((UIImage *)unaff_r5,UVar43,(void *)UStack_78.m_Rect.m_XMin);
              if (__this_00[1].klass == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].klass,false,(void *)0x0);
              pUVar22 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar38);
              UIImage::_ctor(pUVar22,(void *)0x0);
              unaff_r6 = &UStack_78.m_ClipRect.m_Height;
              __this_00[1].monitor = pUVar22;
              func_0x00e97d5c(unaff_r6,0x14,pBVar19);
              __this_03 = (BattleHUD *)
                          (**(code **)UStack_78.m_SpriteSet)(UStack_78.m_ClipRect.m_Height);
              func_0x00e97d5c(unaff_r6,0x1f,pBVar19);
              uVar17 = ___modsi3(unaff_r8,__this_03);
              unaff_r5 = (UserState *)
                         (**(code **)UStack_78.m_SpriteSet)(UStack_78.m_ClipRect.m_Height,uVar17);
              __this_00[1].m_Rect.m_YMin = (float)unaff_r5;
              if (unaff_r5 == (UserState *)0x0) goto LAB_0021d6d8;
              __this_03 = __this_00[1].monitor;
              iVar20 = Weapon::GetGunID((Weapon *)unaff_r5,(void *)0x0);
              if (__this_03 == (BattleHUD *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject((UIImage *)__this_03,ui,0,iVar20,(void *)0x0);
              if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
              __this_03 = __this_00[1].monitor;
              UVar43 = UIImage::get_Rect(&UStack_78,__this_00[1].klass);
              if (__this_03 == (BattleHUD *)0x0) goto LAB_0021d6d8;
              unaff_r6 = (float *)0x0;
              UIImage::set_Rect((UIImage *)__this_03,UVar43,UStack_78.klass);
              if (__this_00[1].monitor == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_00[1].monitor,false,(void *)0x0);
              __this_03 = (BattleHUD *)func_0x00e919f4(*(undefined4 *)puVar38);
              UIImage::_ctor((UIImage *)__this_03,(void *)0x0);
              __this_00[1].m_Parent = __this_03;
              iVar20 = Weapon::get_GunID((Weapon *)unaff_r5,(void *)0x0);
              if (iVar20 == 0x15) {
                *(undefined1 *)&__this_00[1].m_Id = 1;
                if (__this_00[1].m_Parent == (UIImage *)0x0) goto LAB_0021d6d8;
                UIImage::AddObject(__this_00[1].m_Parent,ui,0,0x27,(void *)0x0);
                __this_03 = __this;
                if (__this_00[1].klass == (void *)0x0) goto LAB_0021d6d8;
                pUVar22 = __this_00[1].m_Parent;
                UVar43 = UIImage::get_Rect((UIImage *)(auStack_98 + 0x10),__this_00[1].klass);
                if (pUVar22 == (UIImage *)0x0) goto LAB_0021d6d8;
                unaff_r6 = (float *)0x0;
                UIImage::set_Rect(pUVar22,UVar43,(void *)auStack_98._16_4_);
                if (__this_00[1].m_Parent == (UIControl *)0x0) goto LAB_0021d6d8;
                UIControl::set_Visible(__this_00[1].m_Parent,false,(void *)0x0);
              }
              unaff_r6 = (float *)0x0;
              if (__this->userState == (UserState *)0x0) goto LAB_0021d6d8;
              iVar20 = UserState::GetWeaponBagIndex
                                 (__this->userState,(Weapon *)unaff_r5,(void *)0x0);
              UIControl::set_Id((UIControl *)__this_00,iVar20,(void *)0x0);
              __this_03 = (BattleHUD *)0x0;
              if (__this->swapWeapon == (UISliderItem *)0x0) goto LAB_0021d6d8;
              func_0x00e97d5c(&UStack_78.m_ClipRect.m_Height,0x11);
              (**(code **)UStack_78.m_SpriteSet)(UStack_78.m_ClipRect.m_Height,__this_00);
              unaff_r8 = unaff_r8 + 1;
            } while (unaff_r8 < (int)pUVar36);
          }
          unaff_r5 = pUVar36;
          if (ui_00 != (UserState *)0x0) {
            UVar43 = UnitUI::GetModulePositionRect
                               ((UnitUI *)auStack_98,(int)ui_00,0,(uint)__this->frameIdx,(void *)0x8
                               );
            UStack_78.m_Visible = (bool)auStack_98[0];
            UStack_78.m_Enable = (bool)auStack_98[1];
            UStack_78.m_Clip = (bool)auStack_98[2];
            UStack_78._35_1_ = auStack_98[3];
            UStack_78.m_ClipRect.m_XMin = (float)auStack_98._4_4_;
            UStack_78.m_ClipRect.m_YMin = (float)auStack_98._8_4_;
            UStack_78.m_ClipRect.m_Width = (float)auStack_98._12_4_;
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              UVar43.m_XMin = (float)func_0x00e97f1c();
              UVar43.m_YMin = (float)extraout_var._0_4_;
              UVar43.m_Width = (float)extraout_var._4_4_;
              UVar43.m_Height = (float)extraout_var._8_4_;
            }
            bVar15 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
            if (bVar15) {
              iVar20 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              method_00 = &UStack_78.m_Visible;
              __this_06.m_XMin = UnityEngine.Rect::get_y(UVar43,method_00);
              __this_06.m_YMin = (float)extraout_var_00._0_4_;
              __this_06.m_Width = (float)extraout_var_00._4_4_;
              __this_06.m_Height = (float)extraout_var_00._8_4_;
              __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,method_00);
              __this_07.m_YMin = (float)extraout_var_01._0_4_;
              __this_07.m_Width = (float)extraout_var_01._4_4_;
              __this_07.m_Height = (float)extraout_var_01._8_4_;
              UnityEngine.Rect::get_height(__this_07,method_00);
              UVar43._8_8_ = extraout_var_02._4_8_;
              UVar43._0_8_ = FixedToFP(CONCAT44(iVar20 + -0x7b,iVar20 + -0x7b),0,0,0,0x20);
              UnityEngine.Rect::_ctor
                        (UVar43,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                         (float)extraout_d3,(float)((ulonglong)extraout_d3 >> 0x20),method_00);
            }
            unaff_r6 = (float *)&UStack_78.m_Visible;
            fVar40 = UnityEngine.Rect::get_height(UVar43,unaff_r6);
            __this_08.m_XMin =
                 UnityEngine.Mathf::Clamp
                           ((void *)0x0,fVar40,extraout_var_03._0_4_,extraout_var_03._4_4_,pvVar69);
            __this_08.m_YMin = (float)extraout_var_04._0_4_;
            __this_08.m_Width = (float)extraout_var_04._4_4_;
            __this_08.m_Height = (float)extraout_var_04._8_4_;
            uVar70 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
            __this_05 = __this->swapWeapon;
            __this_09.m_XMin = UnityEngine.Rect::get_x(__this_08,unaff_r6);
            __this_09.m_YMin = (float)extraout_var_05._0_4_;
            __this_09.m_Width = (float)extraout_var_05._4_4_;
            __this_09.m_Height = (float)extraout_var_05._8_4_;
            __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,unaff_r6);
            __this_10.m_YMin = (float)extraout_var_06._0_4_;
            __this_10.m_Width = (float)extraout_var_06._4_4_;
            __this_10.m_Height = (float)extraout_var_06._8_4_;
            UnityEngine.Rect::get_height(__this_10,unaff_r6);
            unaff_d10 = FixedToFP(uVar70,0,0,0,0x20);
            uVar72 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                     0x20);
            uVar70 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
            uVar72 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar72,2);
            __this_11._8_8_ = extraout_var_07._4_8_;
            __this_11._0_8_ = FloatVectorSub(uVar72,uVar70,2,0x20);
            __this_03 = (BattleHUD *)__this_11._0_8_;
            auVar44._0_4_ = UnityEngine.Rect::get_width(__this_11,unaff_r6);
            auVar44._4_12_ = extraout_var_08;
            __this_12._0_8_ = auVar44._0_8_;
            __this_12._8_8_ = extraout_var_08._4_8_;
            pvStack_a8 = pvVar65;
            uStack_a4 = uVar33;
            fStack_a0 = fVar41;
            fStack_9c = fVar67;
            UnityEngine.Rect::_ctor
                      (__this_12,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                       (float)extraout_d3_00,(float)((ulonglong)extraout_d3_00 >> 0x20),&pvStack_a8)
            ;
            unaff_r8 = extraout_r0_00;
            if (__this_05 != (UISliderItem *)0x0) {
              UISliderItem::SetClipRect(__this_05,__this_12,pvStack_a8);
              if ((int)pUVar36 < 2) {
                return;
              }
              if (__this->swapWeapon != (UISliderItem *)0x0) {
                uVar70 = FixedToFP(CONCAT44((int)pUVar36 * 0x3e,(int)pUVar36 * 0x3e),0,0,0,0x20);
                rct.m_XMin = __this_12.m_Height;
                rct.m_YMin = (undefined4)extraout_d2_01;
                rct.m_Width = (undefined4)((ulonglong)extraout_d2_01 >> 0x20);
                rct.m_Height = (undefined4)extraout_d3_01;
                UISliderItem::SetScroller
                          (__this->swapWeapon,(float)uVar70,(float)((ulonglong)uVar70 >> 0x20),
                           __this_12.m_Width,rct,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0021d6d8:
  uVar70 = func_0x00e899f0();
  puVar23 = (undefined2 *)uVar70;
  *puVar23 = (short)uVar70;
  puVar38 = (undefined *)((uint)unaff_r6 & ~(uint)((ulonglong)uVar70 >> 0x20));
  uStackY_e4 = 0x21d6dd;
  pPVar37 = (PlayerState *)&cRam0141e6e4;
  pBStackY_f4 = __this_03;
  pUStackY_f0 = unaff_r5;
  puStackY_ec = puVar38;
  puStackY_e8 = auStack_98 + 0x90;
  if (cRam0141e6e4 == '\0') {
    uVar17 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar17;
    cRam0141e6e4 = '\x01';
  }
  if (*(Player **)(puVar23 + 6) != (Player *)0x0) {
    pPVar37 = Player::get_State(*(Player **)(puVar23 + 6),(void *)0x0);
    puVar38 = PTR_DAT_0127cc68;
    iVar20 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)puVar38;
    }
    if (pPVar37 == *(PlayerState **)(*(int *)(iVar20 + 0x50) + 0x1c)) {
      return;
    }
    if (*(Player **)(puVar23 + 6) != (Player *)0x0) {
      Player::get_State(*(Player **)(puVar23 + 6),(void *)0x0);
      if ((*(byte *)(*(int *)puVar38 + 0xad) & 1) == 0) {
        return;
      }
      if (*(int *)(*(int *)puVar38 + 0x60) == 0) {
        func_0x00e97f1c();
        return;
      }
      return;
    }
  }
  iVar20 = func_0x00e899f0();
  uStackY_f8 = 0x21d77d;
  puStackY_108 = puVar23;
  pPStackY_104 = pPVar37;
  puStackY_100 = puVar38;
  ppuStackY_fc = &puStackY_e8;
  if (cRam0141e6e8 == '\0') {
    uVar17 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar17;
    cRam0141e6e8 = '\x01';
  }
  if (*(Player **)(iVar20 + 0xc) != (Player *)0x0) {
    pPVar37 = Player::get_State(*(Player **)(iVar20 + 0xc),(void *)0x0);
    puVar38 = PTR_DAT_0127cc68;
    iVar24 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar38;
    }
    if (pPVar37 == *(PlayerState **)(*(int *)(iVar24 + 0x50) + 0x10)) {
      return;
    }
    if (*(Player **)(iVar20 + 0xc) != (Player *)0x0) {
      pPVar37 = Player::get_State(*(Player **)(iVar20 + 0xc),(void *)0x0);
      iVar24 = *(int *)puVar38;
      if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar24 = *(int *)puVar38;
      }
      if (pPVar37 == *(PlayerState **)(*(int *)(iVar24 + 0x50) + 0x24)) {
        return;
      }
      if (*(Player **)(iVar20 + 0xc) != (Player *)0x0) {
        Player::get_State(*(Player **)(iVar20 + 0xc),(void *)0x0);
        if ((*(byte *)(*(int *)puVar38 + 0xad) & 1) == 0) {
          return;
        }
        if (*(int *)(*(int *)puVar38 + 0x60) == 0) {
          func_0x00e97f1c();
          return;
        }
        return;
      }
    }
  }
  piVar25 = (int *)func_0x00e899f0();
  uStackY_10c = 0x21d845;
  iStackY_114 = iVar20;
  pppuStackY_110 = &ppuStackY_fc;
  if (((Player *)piVar25[3] == (Player *)0x0) ||
     (pWVar26 = Player::GetWeapon((Player *)piVar25[3],(void *)0x0), pWVar26 == (Weapon *)0x0))
  goto LAB_0021da88;
  func_0x00e97d5c(aiStackY_124 + 2,6);
  iVar20 = (*(code *)*puStackY_118)(aiStackY_124[2]);
  if (iVar20 == 0x11) {
LAB_0021d8ca:
    if ((Player *)piVar25[3] == (Player *)0x0) {
LAB_0021da88:
      func_0x00e899f0();
    }
    else {
      pIVar27 = Player::get_inputController((Player *)piVar25[3],(void *)0x0);
      pIVar28 = (InputInfo *)0x0;
      if (pIVar27 != (InputController *)0x0) {
        pIVar28 = pIVar27->inputInfo;
      }
      if (pIVar27 == (InputController *)0x0 || pIVar28 == (InputInfo *)0x0) goto LAB_0021da88;
      if (pIVar28->fire == false) {
        if ((Player *)piVar25[3] != (Player *)0x0) {
          bVar15 = Player::get_JustMakeAShoot((Player *)piVar25[3],(void *)0x0);
          if (bVar15) {
            if ((Player *)piVar25[3] != (Player *)0x0) {
              Player::set_JustMakeAShoot((Player *)piVar25[3],false,(void *)0x0);
              if ((Timer *)piVar25[0x16] != (Timer *)0x0) {
                Timer::Do((Timer *)piVar25[0x16],(void *)0x0);
                if ((UIControl *)piVar25[0x13] != (UIControl *)0x0) {
                  UIControl::set_Visible((UIControl *)piVar25[0x13],true,(void *)0x0);
                  pUVar29 = (UIControl *)piVar25[0x12];
                  if (pUVar29 == (UIControl *)0x0) {
                    func_0x00e899f0();
                    goto LAB_0021d950;
                  }
                  goto LAB_0021da7c;
                }
              }
            }
          }
          else {
LAB_0021d950:
            if ((Timer *)piVar25[0x16] != (Timer *)0x0) {
              bVar15 = Timer::Ready((Timer *)piVar25[0x16],(void *)0x0);
              pUVar29 = (UIControl *)piVar25[0x13];
              if (pUVar29 != (UIControl *)0x0) {
                if (!bVar15) {
LAB_0021da0a:
                  UIControl::set_Visible(pUVar29,true,(void *)0x0);
                  pUVar29 = (UIControl *)piVar25[0x12];
                  if (pUVar29 == (UIControl *)0x0) {
                    func_0x00e899f0();
                    goto LAB_0021da1a;
                  }
LAB_0021da7c:
                  bVar15 = false;
LAB_0021da7e:
                  UIControl::set_Visible(pUVar29,bVar15,(void *)0x0);
                  return;
                }
                UIControl::set_Visible(pUVar29,false,(void *)0x0);
                pUVar29 = (UIControl *)piVar25[0x12];
                if (pUVar29 != (UIControl *)0x0) goto LAB_0021d900;
              }
            }
          }
        }
        goto LAB_0021da88;
      }
      if ((UIControl *)piVar25[0x13] == (UIControl *)0x0) goto LAB_0021da88;
      UIControl::set_Visible((UIControl *)piVar25[0x13],false,(void *)0x0);
      pUVar29 = (UIControl *)piVar25[0x12];
      if (pUVar29 != (UIControl *)0x0) {
LAB_0021d900:
        bVar15 = true;
        goto LAB_0021da7e;
      }
    }
    func_0x00e899f0();
  }
  else {
    if (((Player *)piVar25[3] == (Player *)0x0) ||
       (pWVar26 = Player::GetWeapon((Player *)piVar25[3],(void *)0x0), pWVar26 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_124 + 2,6);
    iVar20 = (*(code *)*puStackY_118)(aiStackY_124[2]);
    if (iVar20 == 0x12) goto LAB_0021d8ca;
    if (((Player *)piVar25[3] == (Player *)0x0) ||
       (pWVar26 = Player::GetWeapon((Player *)piVar25[3],(void *)0x0), pWVar26 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_124 + 2,6);
    iVar20 = (*(code *)*puStackY_118)(aiStackY_124[2]);
    if (iVar20 == 0x29) goto LAB_0021d8ca;
    if ((Player *)piVar25[3] == (Player *)0x0) goto LAB_0021da88;
    pIVar27 = Player::get_inputController((Player *)piVar25[3],(void *)0x0);
    pIVar28 = (InputInfo *)0x0;
    if (pIVar27 != (InputController *)0x0) {
      pIVar28 = pIVar27->inputInfo;
    }
    if (pIVar27 == (InputController *)0x0 || pIVar28 == (InputInfo *)0x0) goto LAB_0021da88;
    if (pIVar28->fire == false) {
LAB_0021da1a:
      if ((UIControl *)piVar25[0x13] != (UIControl *)0x0) {
        UIControl::set_Visible((UIControl *)piVar25[0x13],false,(void *)0x0);
        pUVar29 = (UIControl *)piVar25[0x12];
        if (pUVar29 != (UIControl *)0x0) goto LAB_0021d900;
        func_0x00e899f0();
LAB_0021da32:
        if ((UIControl *)piVar25[0x13] != (UIControl *)0x0) {
          UIControl::set_Visible((UIControl *)piVar25[0x13],true,(void *)0x0);
          pUVar29 = (UIControl *)piVar25[0x12];
          if (pUVar29 != (UIControl *)0x0) goto LAB_0021da7c;
        }
      }
      goto LAB_0021da88;
    }
    if (((Player *)piVar25[3] == (Player *)0x0) ||
       (pWVar26 = Player::GetWeapon((Player *)piVar25[3],(void *)0x0), pWVar26 == (Weapon *)0x0))
    goto LAB_0021da88;
    Weapon::get_AttackFrequency(pWVar26,(void *)0x0);
    if (extraout_r0_03 <= 0.4) goto LAB_0021da32;
    if ((Player *)piVar25[3] == (Player *)0x0) goto LAB_0021da88;
    bVar15 = Player::get_JustMakeAShoot((Player *)piVar25[3],(void *)0x0);
    if (bVar15) {
      if ((Player *)piVar25[3] != (Player *)0x0) {
        Player::set_JustMakeAShoot((Player *)piVar25[3],false,(void *)0x0);
        if ((Timer *)piVar25[0x16] != (Timer *)0x0) {
          Timer::Do((Timer *)piVar25[0x16],(void *)0x0);
          if ((UIControl *)piVar25[0x13] != (UIControl *)0x0) {
            UIControl::set_Visible((UIControl *)piVar25[0x13],true,(void *)0x0);
            pUVar29 = (UIControl *)piVar25[0x12];
            if (pUVar29 != (UIControl *)0x0) goto LAB_0021da7c;
            pUVar29 = (UIControl *)func_0x00e899f0();
            goto LAB_0021da0a;
          }
        }
      }
      goto LAB_0021da88;
    }
    if ((Timer *)piVar25[0x16] == (Timer *)0x0) goto LAB_0021da88;
    bVar15 = Timer::Ready((Timer *)piVar25[0x16],(void *)0x0);
    pUVar29 = (UIControl *)piVar25[0x13];
    if (pUVar29 == (UIControl *)0x0) goto LAB_0021da88;
    if (bVar15) {
      UIControl::set_Visible(pUVar29,false,(void *)0x0);
      pUVar29 = (UIControl *)piVar25[0x12];
      if (pUVar29 != (UIControl *)0x0) goto LAB_0021d900;
      pUVar29 = (UIControl *)func_0x00e899f0();
    }
    UIControl::set_Visible(pUVar29,true,(void *)0x0);
    pUVar29 = (UIControl *)piVar25[0x12];
    if (pUVar29 != (UIControl *)0x0) goto LAB_0021da7c;
  }
  func_0x00e899f0();
  iVar20 = *piVar25;
  aiStackY_124[0] = piVar25[4];
  aiStackY_124[1] = 0x21da95;
  puStackY_18c = (undefined1 *)&pbStackY_440;
  __this_04 = &bRam0141e6ec;
  fVar40 = (float)(uint)bRam0141e6ec;
  puStackY_19c = PTR____gxx_personality_sj0_0127c070;
  puStackY_198 = &UNK_0125b33c;
  puStackY_190 = &UNK_0021e3bf;
  piStackY_194 = aiStackY_124;
  pvStackY_180 = pvVar65;
  uStackY_17c = uVar33;
  fStackY_178 = fVar41;
  fStackY_174 = fVar67;
  uStackY_170 = unaff_d10;
  __Unwind_SjLj_Register(auStackY_1b4,&UNK_0021e3bf,piVar25[1],piVar25[2]);
  if (fVar40 == 0.0) {
    fVar40 = -NAN;
    iStackY_1b0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar17;
    iStackY_1b0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    iStackY_1b0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar17;
    iStackY_1b0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar17;
    iStackY_1b0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar17;
    bRam0141e6ec = 1;
  }
  pvVar65 = (void *)0x0;
  pvVar69 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar66 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pbVar68 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStackY_1cc = ZEXT48(pvVar69) << 0x20;
  uStackY_1c4 = CONCAT44(pbVar68,pvVar66);
  lStackY_1dc = ZEXT48(pvVar69) << 0x20;
  pbStackY_1d0 = pbVar68;
  pvStackY_1d4 = pvVar66;
  lStackY_1ec = ZEXT48(pvVar69) << 0x20;
  pbStackY_1e0 = pbVar68;
  pvStackY_1e4 = pvVar66;
  lStackY_1fc = ZEXT48(pvVar69) << 0x20;
  pbStackY_1f0 = pbVar68;
  pvStackY_1f4 = pvVar66;
  lStackY_20c = ZEXT48(pvVar69) << 0x20;
  pbStackY_200 = pbVar68;
  pvStackY_204 = pvVar66;
  lStackY_21c = ZEXT48(pvVar69) << 0x20;
  pbStackY_210 = pbVar68;
  pvStackY_214 = pvVar66;
  lStackY_22c = ZEXT48(pvVar69) << 0x20;
  pbStackY_220 = pbVar68;
  pvStackY_224 = pvVar66;
  lStackY_23c = ZEXT48(pvVar69) << 0x20;
  pbStackY_230 = pbVar68;
  pvStackY_234 = pvVar66;
  lStackY_24c = ZEXT48(pvVar69) << 0x20;
  pbStackY_240 = pbVar68;
  pvStackY_244 = pvVar66;
  lStackY_25c = ZEXT48(pvVar69) << 0x20;
  pbStackY_250 = pbVar68;
  pvStackY_254 = pvVar66;
  if (*(int *)(iVar20 + 0x5c) == 0) {
LAB_0021e4be:
    uVar39 = 1;
    uVar16 = 1;
    iStackY_1b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_04 = (byte *)0xffffffff;
    iStackY_1b0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_1bc,0x14);
    iStackY_1b0 = 0xffffffff;
    iVar24 = (*(code *)*puStackY_1b8)(uStackY_1bc);
    auVar13._12_4_ = 0;
    auVar13._0_12_ = extraout_var_09;
    __this_13 = (UnityEngine_Rect)(auVar13 << 0x20);
    if (iVar24 == 0) {
LAB_0021e49a:
      __Unwind_SjLj_Unregister(auStackY_1b4);
      return;
    }
    iStackY_3e8 = iVar20;
    if (*(void **)(iVar20 + 0x5c) == (void *)0x0) goto LAB_0021e4be;
    __this_04 = (byte *)&lStackY_26c;
    iStackY_1b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_04,*(void **)(iVar20 + 0x5c));
    lStackY_1cc = lStackY_26c;
    uStackY_1c4 = uStackY_264;
    puStackY_3e4 = (undefined4 *)PTR_DAT_0127ed30;
    puStackY_3ec = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      iStackY_1b0 = 0x56;
      uVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&lStackY_1cc,(void *)*puStackY_3e4);
      if (!(bool)uVar16) break;
      iStackY_1b0 = 0x57;
      pUVar30 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&lStackY_1cc,(void *)*puStackY_3ec);
      if (pUVar30 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStackY_1b0 = 1;
        func_0x00e899f0();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_13;
        __this_13 = (UnityEngine_Rect)(auVar1 << 0x20);
        pUVar30 = extraout_r1;
      }
      uVar70 = CONCAT44(pUVar30,pUVar30[1].minWidth);
      if (pUVar30[1].minWidth == 0.0) {
        iStackY_1b0 = 2;
        uVar70 = func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_14;
        __this_13 = (UnityEngine_Rect)(auVar2 << 0x20);
      }
      iStackY_3e0 = (int)((ulonglong)uVar70 >> 0x20);
      iStackY_1b0 = 3;
      UIControl::set_Visible((UIControl *)uVar70,true,(void *)0x0);
      pPVar31 = *(Player **)(iStackY_3e8 + 0xc);
      if (pPVar31 == (Player *)0x0) {
        iStackY_1b0 = 4;
        pPVar31 = (Player *)func_0x00e899f0();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_15;
        __this_13 = (UnityEngine_Rect)(auVar3 << 0x20);
      }
      iStackY_1b0 = 5;
      bVar15 = Player::IsPowerUpCoolDown(pPVar31,*(int *)(iStackY_3e0 + 0x54),(void *)0x0);
      pUVar29 = *(UIControl **)(iStackY_3e0 + 0x3c);
      uVar33 = (uint)((ulonglong)unaff_d13 >> 0x20);
      if (bVar15) {
        if (pUVar29 == (UIControl *)0x0) {
          iStackY_1b0 = 6;
          pUVar29 = (UIControl *)func_0x00e899f0();
          auVar4._12_4_ = 0;
          auVar4._0_12_ = extraout_var_16;
          __this_13 = (UnityEngine_Rect)(auVar4 << 0x20);
        }
        iStackY_1b0 = 7;
        UIControl::set_Enable(pUVar29,true,(void *)0x0);
        if (*(char *)(iStackY_3e0 + 0x44) != '\0') {
          auVar45._4_12_ = __this_13._4_12_;
          auVar45._0_4_ = *(undefined4 *)(iStackY_3e0 + 0x48);
          uVar70 = FloatVectorAdd(auVar45._0_8_,
                                  CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0x3e19999a),2);
          fVar41 = (float)uVar70;
          *(float *)(iStackY_3e0 + 0x48) = fVar41;
          iStackY_1b0 = 8;
          UnityEngine.Mathf::Min
                    ((void *)0x0,fVar41,(float)((ulonglong)uVar70 >> 0x20),(void *)fVar41);
          auVar46._8_8_ = extraout_var_10._4_8_;
          auVar46._4_4_ = extraout_r0_04;
          auVar46._0_4_ = extraout_r0_04;
          *(float *)(iStackY_3e0 + 0x48) = extraout_r0_04;
          if (0.0 <= extraout_r0_04) {
            *(undefined4 *)(iStackY_3e0 + 0x48) = 0x3f800000;
            auVar53._4_12_ = auVar46._4_12_;
            auVar53._0_4_ = *(undefined4 *)(iStackY_3e0 + 0x4c);
            auVar54._12_4_ = extraout_var_10._8_4_;
            auVar54._0_8_ = auVar53._0_8_;
            auVar54._8_4_ = *(undefined4 *)(iStackY_3e0 + 0x50);
            uVar70 = FPToFixed(auVar54._0_8_,0,0,3,0x20);
            pUStackY_3f0 = *(UIImage **)(iStackY_3e0 + 0x40);
            uVar72 = FPToFixed(auVar54._8_8_,0,0,3,0x20);
            uStackY_270 = 0;
            auVar55._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar70,0,0,0,0x20);
            pvStackY_274 = (void *)0x0;
            auVar55._8_8_ = FixedToFP(uVar72,0,0,0,0x20);
            iStackY_1b0 = 9;
            UnityEngine.Vector2::_ctor
                      (auVar55._0_8_,(float)auVar55._8_8_,(float)((ulonglong)auVar55._8_8_ >> 0x20),
                       &pvStackY_274);
            UVar42 = auVar55._0_8_;
            pUVar22 = pUStackY_3f0;
            if (pUStackY_3f0 == (UIImage *)0x0) {
              iStackY_1b0 = 10;
              auVar57._0_4_ = func_0x00e899f0();
              auVar57._4_12_ = extraout_var_23;
              UVar42 = auVar57._0_8_;
              pUVar22 = extraout_r3;
            }
            iStackY_1b0 = 0xb;
            UIImage::SetSize(pUVar22,UVar42,pvStackY_274);
            pUStackY_3f0 = *(UIImage **)(iStackY_3e0 + 0x40);
            iStackY_1b0 = 0xc;
            UnityEngine.Color::get_white(auStackY_284,(void *)0x0);
            iStackY_1b0 = 0xd;
            UnityEngine.Color::get_white(auStackY_294,(void *)0x0);
            unaff_d13 = (ulonglong)uVar33 << 0x20;
            iStackY_1b0 = 0xe;
            UnityEngine.Color::get_white(auStackY_2a4,(void *)0x0);
            iStackY_1b0 = 0xf;
            UVar50 = UnityEngine.Color::get_white(auStackY_2b4,(void *)0x0);
            auVar56._4_12_ = UVar50._4_12_;
            auVar56._0_4_ = pbStackY_2a8;
            iStackY_1b0 = 0x10;
            uStackY_43c = 0;
            pbStackY_440 = pbStackY_2a8;
            __this_13._0_8_ = auVar56._0_8_;
            __this_13._8_8_ = UVar50._8_8_;
            pvStackY_2c4 = pvVar65;
            pvStackY_2c0 = pvVar69;
            pvStackY_2bc = pvVar66;
            pbStackY_2b8 = pbVar68;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_13,(float)extraout_d2_05,
                       (float)((ulonglong)extraout_d2_05 >> 0x20),(float)extraout_d3_05,
                       (float)((ulonglong)extraout_d3_05 >> 0x20),&pvStackY_2c4);
            pUVar22 = pUStackY_3f0;
            if (pUStackY_3f0 == (UIImage *)0x0) {
              iStackY_1b0 = 0x11;
              pUVar22 = (UIImage *)func_0x00e899f0();
              __this_13.m_YMin = (float)extraout_var_26._0_4_;
              __this_13.m_Width = (float)extraout_var_26._4_4_;
              __this_13.m_Height = (float)extraout_var_26._8_4_;
              __this_13.m_XMin = extraout_s0;
            }
            __this_04 = pbStackY_2b8;
            iStackY_1b0 = 0x12;
            pbStackY_440 = pbStackY_2b8;
            uStackY_43c = 0;
            UIImage::SetColor(pUVar22,(UnityEngine_Color)__this_13,pvStackY_2c4);
            pUVar29 = *(UIControl **)(iStackY_3e0 + 0x40);
            if (pUVar29 == (UIControl *)0x0) {
              iStackY_1b0 = 0x13;
              pUVar29 = (UIControl *)func_0x00e899f0();
              auVar12._12_4_ = 0;
              auVar12._0_12_ = extraout_var_27;
              __this_13 = (UnityEngine_Rect)(auVar12 << 0x20);
            }
            iStackY_1b0 = 0x14;
            UIControl::set_Visible(pUVar29,false,(void *)0x0);
            *(undefined1 *)(iStackY_3e0 + 0x44) = 0;
          }
          else {
            pUVar29 = *(UIControl **)(iStackY_3e0 + 0x40);
            if (pUVar29 == (UIControl *)0x0) {
              iStackY_1b0 = 0x15;
              pUVar29 = (UIControl *)func_0x00e899f0();
              auVar10._12_4_ = 0;
              auVar10._0_12_ = extraout_var_22;
              auVar46 = auVar10 << 0x20;
            }
            iStackY_1b0 = 0x16;
            UIControl::set_Visible(pUVar29,true,(void *)0x0);
            __this_01 = *(UIControlVisible **)(iStackY_3e0 + 0x40);
            if (__this_01 == (UIControlVisible *)0x0) {
              iStackY_1b0 = 0x17;
              __this_01 = (UIControlVisible *)func_0x00e899f0();
              auVar11._12_4_ = 0;
              auVar11._0_12_ = extraout_var_24;
              auVar46 = auVar11 << 0x20;
            }
            iStackY_1b0 = 0x18;
            UIControlVisible::ClearClip(__this_01,(void *)0x0);
            auVar47._4_12_ = auVar46._4_12_;
            auVar47._0_4_ = *(undefined4 *)(iStackY_3e0 + 0x48);
            auVar48._12_4_ = auVar46._12_4_;
            auVar48._0_8_ = auVar47._0_8_;
            auVar48._8_4_ = *(undefined4 *)(iStackY_3e0 + 0x4c);
            uVar70 = FloatVectorMult(auVar48._8_8_,auVar48._0_8_,2,0x20);
            pUStackY_3f0 = *(UIImage **)(iStackY_3e0 + 0x40);
            uVar72 = FloatVectorMult(auVar48._0_8_,
                                     CONCAT44(extraout_s5,*(undefined4 *)(iStackY_3e0 + 0x50)),2,
                                     0x20);
            uStackY_2c8 = 0;
            uVar70 = FPToFixed(uVar70,0,0,3,0x20);
            pvStackY_2cc = (void *)0x0;
            uVar72 = FPToFixed(uVar72,0,0,3,0x20);
            iStackY_1b0 = 0x19;
            auVar49._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar70,0,0,0,0x20);
            auVar49._8_8_ = FixedToFP(uVar72,0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar49._0_8_,(float)auVar49._8_8_,(float)((ulonglong)auVar49._8_8_ >> 0x20),
                       &pvStackY_2cc);
            UVar42 = auVar49._0_8_;
            pUVar22 = pUStackY_3f0;
            if (pUStackY_3f0 == (UIImage *)0x0) {
              iStackY_1b0 = 0x1a;
              auVar58._0_4_ = func_0x00e899f0();
              auVar58._4_12_ = extraout_var_25;
              UVar42 = auVar58._0_8_;
              pUVar22 = extraout_r3_00;
            }
            iStackY_1b0 = 0x1b;
            UIImage::SetSize(pUVar22,UVar42,pvStackY_2cc);
            pUStackY_3f0 = *(UIImage **)(iStackY_3e0 + 0x40);
            iStackY_1b0 = 0x1c;
            UnityEngine.Color::get_white(auStackY_2dc,(void *)0x0);
            iStackY_1b0 = 0x1d;
            UnityEngine.Color::get_white(auStackY_2ec,(void *)0x0);
            unaff_d13 = (ulonglong)uVar33 << 0x20;
            iStackY_1b0 = 0x1e;
            UnityEngine.Color::get_white(&UStackY_32c.m_ClipRect.m_Height,(void *)0x0);
            iStackY_1b0 = 0x1f;
            UVar50 = UnityEngine.Color::get_white(&UStackY_32c.m_Visible,(void *)0x0);
            auVar51._4_12_ = UVar50._4_12_;
            auVar51._0_4_ = UStackY_32c.m_ClipRect.m_Width;
            auVar52._0_8_ = auVar51._0_8_;
            uVar70 = FloatVectorAdd(auVar52._0_8_,0x3f8000003f800000,2);
            auVar52._12_4_ = UVar50.a;
            auVar52._8_4_ = *(undefined4 *)(iStackY_3e0 + 0x48);
            __this_13._8_8_ = auVar52._8_8_;
            __this_13._0_8_ = FloatVectorSub(uVar70,__this_13._8_8_,2,0x20);
            iStackY_1b0 = 0x20;
            uStackY_43c = 0;
            pbStackY_440 = (byte *)__this_13._0_8_;
            UStackY_32c.m_Rect.m_XMin = (float)pvVar65;
            UStackY_32c.m_Rect.m_YMin = (float)pvVar69;
            UStackY_32c.m_Rect.m_Width = (float)pvVar66;
            UStackY_32c.m_Rect.m_Height = (float)pbVar68;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_13,(float)extraout_d2_02,
                       (float)((ulonglong)extraout_d2_02 >> 0x20),(float)extraout_d3_02,
                       (float)((ulonglong)extraout_d3_02 >> 0x20),&UStackY_32c.m_Rect);
            pUVar22 = pUStackY_3f0;
            if (pUStackY_3f0 == (UIImage *)0x0) {
              iStackY_1b0 = 0x21;
              pUVar22 = (UIImage *)func_0x00e899f0();
              __this_13.m_YMin = (float)extraout_var_28._0_4_;
              __this_13.m_Width = (float)extraout_var_28._4_4_;
              __this_13.m_Height = (float)extraout_var_28._8_4_;
              __this_13.m_XMin = extraout_s0_00;
            }
            __this_04 = (byte *)UStackY_32c.m_Rect.m_Height;
            iStackY_1b0 = 0x22;
            pbStackY_440 = (byte *)UStackY_32c.m_Rect.m_Height;
            uStackY_43c = 0;
            UIImage::SetColor(pUVar22,(UnityEngine_Color)__this_13,(void *)UStackY_32c.m_Rect.m_XMin
                             );
          }
        }
      }
      else {
        if (pUVar29 == (UIControl *)0x0) {
          iStackY_1b0 = 0x23;
          pUVar29 = (UIControl *)func_0x00e899f0();
          auVar5._12_4_ = 0;
          auVar5._0_12_ = extraout_var_17;
          __this_13 = (UnityEngine_Rect)(auVar5 << 0x20);
        }
        iStackY_1b0 = 0x24;
        UIControl::set_Enable(pUVar29,false,(void *)0x0);
        pPVar31 = *(Player **)(iStackY_3e8 + 0xc);
        if (pPVar31 == (Player *)0x0) {
          iStackY_1b0 = 0x25;
          pPVar31 = (Player *)func_0x00e899f0();
          auVar6._12_4_ = 0;
          auVar6._0_12_ = extraout_var_18;
          __this_13 = (UnityEngine_Rect)(auVar6 << 0x20);
        }
        iStackY_1b0 = 0x26;
        pUVar22 = (UIImage *)Player::GetPowerTimer(pPVar31,*(int *)(iStackY_3e0 + 0x54),(void *)0x0)
        ;
        if (pUVar22 == (UIImage *)0x0) {
          iStackY_1b0 = 0x27;
          func_0x00e899f0();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_19;
          __this_13 = (UnityEngine_Rect)(auVar7 << 0x20);
          pUVar22 = extraout_r1_00;
        }
        iStackY_1b0 = 0x28;
        pUStackY_3f0 = pUVar22;
        bVar15 = Timer::Ready((Timer *)pUVar22,(void *)0x0);
        if (bVar15) {
          uVar70 = CONCAT44(iStackY_3e0,*(int *)(iStackY_3e8 + 0xc));
          if (*(int *)(iStackY_3e8 + 0xc) == 0) {
            iStackY_1b0 = 0x3e;
            uVar70 = func_0x00e899f0();
            auVar8._12_4_ = 0;
            auVar8._0_12_ = extraout_var_20;
            __this_13 = (UnityEngine_Rect)(auVar8 << 0x20);
          }
          iStackY_1b0 = 0x3f;
          __this_02 = Player::GetPowerCDTimer
                                ((Player *)uVar70,*(int *)((int)((ulonglong)uVar70 >> 0x20) + 0x54),
                                 (void *)0x0);
          if (__this_02 == (Timer *)0x0) {
            iStackY_1b0 = 0x40;
            func_0x00e899f0();
            auVar9._12_4_ = 0;
            auVar9._0_12_ = extraout_var_21;
            __this_13 = (UnityEngine_Rect)(auVar9 << 0x20);
            __this_02 = extraout_r1_02;
          }
          iStackY_1b0 = 0x41;
          pTStackY_3f4 = __this_02;
          bVar15 = Timer::Ready(__this_02,(void *)0x0);
          if (!bVar15) {
            pUVar29 = *(UIControl **)(iStackY_3e0 + 0x40);
            if (pUVar29 == (UIControl *)0x0) {
              iStackY_1b0 = 0x42;
              pUVar29 = (UIControl *)func_0x00e899f0();
            }
            iStackY_1b0 = 0x43;
            UIControl::set_Visible(pUVar29,true,(void *)0x0);
            pvVar35 = *(void **)(iStackY_3e0 + 0x40);
            if (pvVar35 == (void *)0x0) {
              iStackY_1b0 = 0x44;
              func_0x00e899f0();
              pvVar35 = extraout_r1_05;
            }
            iStackY_1b0 = 0x45;
            UVar43 = UIImage::get_Rect((UIImage *)(auStackY_39c + 0x10),pvVar35);
            lStackY_22c = auStackY_39c._16_8_;
            pvStackY_224 = (void *)auStackY_39c._24_4_;
            pbStackY_220 = (byte *)auStackY_39c._28_4_;
            iStackY_1b0 = 0x46;
            UnityEngine.Rect::get_height(UVar43,&lStackY_22c);
            iStackY_1b0 = 0x47;
            uStackY_3f8 = extraout_r0_05;
            Timer::GetTimeSpan(pTStackY_3f4,(void *)0x0);
            iStackY_1b0 = 0x48;
            uStackY_3fc = extraout_r0_06;
            Timer::GetTimeSpan((Timer *)pUStackY_3f0,(void *)0x0);
            iStackY_1b0 = 0x49;
            uStackY_400 = extraout_r0_07;
            Timer::GetInterval(pTStackY_3f4,(void *)0x0);
            iStackY_1b0 = 0x4a;
            pTStackY_3f4 = (Timer *)extraout_r0_08;
            Timer::GetInterval((Timer *)pUStackY_3f0,(void *)0x0);
            uVar72 = FloatVectorSub(CONCAT44(uStackY_3fc,uStackY_3fc),
                                    CONCAT44(uStackY_400,uStackY_400),2,0x20);
            pUVar22 = *(UIImage **)(iStackY_3e0 + 0x40);
            uVar70 = FloatVectorSub(CONCAT44(pTStackY_3f4,pTStackY_3f4),
                                    CONCAT44(extraout_r0_09,extraout_r0_09),2,0x20);
            uVar72 = FloatVectorMult(CONCAT44(uStackY_3f8,uStackY_3f8),uVar72,2,0x20);
            unaff_d13 = CONCAT44(uVar33,(float)uVar72 / (float)uVar70);
            if (pUVar22 == (UIImage *)0x0) {
              iStackY_1b0 = 0x4b;
              func_0x00e899f0();
              pUVar22 = extraout_r1_08;
            }
            iStackY_1b0 = 0x4c;
            pUStackY_3f0 = pUVar22;
            UVar43 = UIImage::get_Rect((UIImage *)auStackY_39c,pUVar22);
            lStackY_23c = auStackY_39c._0_8_;
            pvStackY_234 = (void *)auStackY_39c._8_4_;
            pbStackY_230 = (byte *)auStackY_39c._12_4_;
            iStackY_1b0 = 0x4d;
            UnityEngine.Rect::get_x(UVar43,&lStackY_23c);
            pvVar35 = *(void **)(iStackY_3e0 + 0x40);
            pTStackY_3f4 = extraout_r0_10;
            if (pvVar35 == (void *)0x0) {
              iStackY_1b0 = 0x4e;
              func_0x00e899f0();
              pvVar35 = extraout_r1_09;
            }
            iStackY_1b0 = 0x4f;
            UVar43 = UIImage::get_Rect((UIImage *)(auStackY_3bc + 0x10),pvVar35);
            lStackY_24c = auStackY_3bc._16_8_;
            pvStackY_244 = (void *)auStackY_3bc._24_4_;
            pbStackY_240 = (byte *)auStackY_3bc._28_4_;
            iStackY_1b0 = 0x50;
            UnityEngine.Rect::get_y(UVar43,&lStackY_24c);
            pvVar35 = *(void **)(iStackY_3e0 + 0x40);
            if (pvVar35 == (void *)0x0) {
              iStackY_1b0 = 0x51;
              func_0x00e899f0();
              pvVar35 = extraout_r1_10;
            }
            iStackY_1b0 = 0x52;
            UVar43 = UIImage::get_Rect((UIImage *)auStackY_3bc,pvVar35);
            lStackY_25c = auStackY_3bc._0_8_;
            pvStackY_254 = (void *)auStackY_3bc._8_4_;
            pbStackY_250 = (byte *)auStackY_3bc._12_4_;
            iStackY_1b0 = 0x53;
            UnityEngine.Rect::get_width(UVar43,&lStackY_25c);
            __this_13._8_8_ = extraout_var_11._4_8_;
            uVar61 = FPToFixed(unaff_d13,0,0,3,0x20);
            __this_13._0_8_ = FixedToFP((uVar61 << 0x20) + (uVar61 & 0xffffffff),0,0,0,0x20);
            iStackY_1b0 = 0x54;
            uStackY_43c = 0;
            pbStackY_440 = (byte *)__this_13._0_8_;
            pvStackY_3cc = pvVar65;
            pvStackY_3c8 = pvVar69;
            pvStackY_3c4 = pvVar66;
            pbStackY_3c0 = pbVar68;
            UnityEngine.Rect::_ctor
                      (__this_13,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                       (float)extraout_d3_03,(float)((ulonglong)extraout_d3_03 >> 0x20),
                       &pvStackY_3cc);
            iStackY_1b0 = 0x55;
            pbStackY_440 = pbStackY_3c0;
            uStackY_43c = 0;
            UIControlVisible::SetClip((UIControlVisible *)pUStackY_3f0,__this_13,pvStackY_3cc);
          }
          *(undefined1 *)(iStackY_3e0 + 0x44) = 1;
          *(undefined4 *)(iStackY_3e0 + 0x48) = 0x3f800000;
        }
        else {
          pvVar35 = *(void **)(iStackY_3e0 + 0x40);
          if (pvVar35 == (void *)0x0) {
            iStackY_1b0 = 0x29;
            func_0x00e899f0();
            pvVar35 = extraout_r1_01;
          }
          iStackY_1b0 = 0x2a;
          UVar43 = UIImage::get_Rect(&UStackY_32c,pvVar35);
          lStackY_1dc._0_4_ = UStackY_32c.klass;
          lStackY_1dc._4_4_ = UStackY_32c.monitor;
          pvStackY_1d4 = UStackY_32c.m_Parent;
          pbStackY_1d0 = (byte *)UStackY_32c.m_Id;
          iStackY_1b0 = 0x2b;
          UnityEngine.Rect::get_height(UVar43,&lStackY_1dc);
          iStackY_1b0 = 0x2c;
          pTStackY_3f4 = (Timer *)extraout_r0_11;
          Timer::GetTimeSpan((Timer *)pUStackY_3f0,(void *)0x0);
          iStackY_1b0 = 0x2d;
          uStackY_3f8 = extraout_r0_12;
          Timer::GetInterval((Timer *)pUStackY_3f0,(void *)0x0);
          pUVar29 = *(UIControl **)(iStackY_3e0 + 0x40);
          uVar70 = FloatVectorMult(CONCAT44(pTStackY_3f4,pTStackY_3f4),
                                   CONCAT44(uStackY_3f8,uStackY_3f8),2,0x20);
          unaff_d13 = CONCAT44(uVar33,(float)uVar70 / extraout_r0_13);
          if (pUVar29 == (UIControl *)0x0) {
            iStackY_1b0 = 0x2e;
            pUVar29 = (UIControl *)func_0x00e899f0();
          }
          iStackY_1b0 = 0x2f;
          UIControl::set_Visible(pUVar29,true,(void *)0x0);
          pUVar22 = *(UIImage **)(iStackY_3e0 + 0x40);
          if (pUVar22 == (UIImage *)0x0) {
            iStackY_1b0 = 0x30;
            func_0x00e899f0();
            pUVar22 = extraout_r1_03;
          }
          iStackY_1b0 = 0x31;
          pUStackY_3f0 = pUVar22;
          UVar43 = UIImage::get_Rect((UIImage *)(auStackY_34c + 0x10),pUVar22);
          lStackY_1ec = auStackY_34c._16_8_;
          pvStackY_1e4 = (void *)auStackY_34c._24_4_;
          pbStackY_1e0 = (byte *)auStackY_34c._28_4_;
          iStackY_1b0 = 0x32;
          UnityEngine.Rect::get_x(UVar43,&lStackY_1ec);
          pvVar35 = *(void **)(iStackY_3e0 + 0x40);
          pTStackY_3f4 = extraout_r0_14;
          if (pvVar35 == (void *)0x0) {
            iStackY_1b0 = 0x33;
            func_0x00e899f0();
            pvVar35 = extraout_r1_04;
          }
          iStackY_1b0 = 0x34;
          UVar43 = UIImage::get_Rect((UIImage *)auStackY_34c,pvVar35);
          lStackY_1fc = auStackY_34c._0_8_;
          pvStackY_1f4 = (void *)auStackY_34c._8_4_;
          pbStackY_1f0 = (byte *)auStackY_34c._12_4_;
          iStackY_1b0 = 0x35;
          UnityEngine.Rect::get_y(UVar43,&lStackY_1fc);
          pvVar35 = *(void **)(iStackY_3e0 + 0x40);
          if (pvVar35 == (void *)0x0) {
            iStackY_1b0 = 0x36;
            func_0x00e899f0();
            pvVar35 = extraout_r1_06;
          }
          iStackY_1b0 = 0x37;
          UVar43 = UIImage::get_Rect((UIImage *)(auStackY_36c + 0x10),pvVar35);
          lStackY_20c = auStackY_36c._16_8_;
          pvStackY_204 = (void *)auStackY_36c._24_4_;
          pbStackY_200 = (byte *)auStackY_36c._28_4_;
          iStackY_1b0 = 0x38;
          UnityEngine.Rect::get_width(UVar43,&lStackY_20c);
          pvVar35 = *(void **)(iStackY_3e0 + 0x40);
          if (pvVar35 == (void *)0x0) {
            iStackY_1b0 = 0x39;
            func_0x00e899f0();
            pvVar35 = extraout_r1_07;
          }
          iStackY_1b0 = 0x3a;
          UVar43 = UIImage::get_Rect((UIImage *)auStackY_36c,pvVar35);
          lStackY_21c = auStackY_36c._0_8_;
          pvStackY_214 = (void *)auStackY_36c._8_4_;
          pbStackY_210 = (byte *)auStackY_36c._12_4_;
          iStackY_1b0 = 0x3b;
          UnityEngine.Rect::get_height(UVar43,&lStackY_21c);
          __this_13._8_8_ = extraout_var_12._4_8_;
          uVar61 = FPToFixed(unaff_d13,0,0,3,0x20);
          uVar70 = FixedToFP((uVar61 << 0x20) + (uVar61 & 0xffffffff),0,0,0,0x20);
          iStackY_1b0 = 0x3c;
          __this_13._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_15,extraout_r0_15),uVar70,2,0x20);
          uStackY_43c = 0;
          pbStackY_440 = (byte *)__this_13._0_8_;
          pvStackY_37c = pvVar65;
          pvStackY_378 = pvVar69;
          pvStackY_374 = pvVar66;
          pbStackY_370 = pbVar68;
          UnityEngine.Rect::_ctor
                    (__this_13,(float)extraout_d2_04,(float)((ulonglong)extraout_d2_04 >> 0x20),
                     (float)extraout_d3_04,(float)((ulonglong)extraout_d3_04 >> 0x20),&pvStackY_37c)
          ;
          iStackY_1b0 = 0x3d;
          pbStackY_440 = pbStackY_370;
          uStackY_43c = 0;
          UIControlVisible::SetClip((UIControlVisible *)pUStackY_3f0,__this_13,pvStackY_37c);
        }
      }
    }
    unaff_r8 = 0;
    fVar40 = 1.4013e-45;
    uVar39 = 0;
    iVar20 = -1;
    lStackY_3dc = lStackY_1cc;
    uStackY_3d4 = uStackY_1c4;
    iStackY_1b0 = 0xffffffff;
    iVar24 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar24 != 0) {
      iStackY_1b0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_1bc,0,*(undefined4 *)PTR_DAT_0127c314);
      iStackY_1b0 = 0xffffffff;
      (*(code *)*puStackY_1b8)(uStackY_1bc);
      goto LAB_0021e49a;
    }
  }
  iStackY_1b0 = iVar20;
  func_0x00e899f0();
  iStackY_1b0 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
  iStackY_1b0 = 0xffffffff;
  puVar32 = (undefined4 *)__Unwind_SjLj_Resume();
  uVar62 = CONCAT44(extraout_s7,extraout_s6);
  uVar61 = CONCAT44(extraout_s5_00,extraout_s4);
  auVar60._4_12_ = extraout_var_29;
  auVar60._0_4_ = extraout_s0_01;
  piVar25 = extraout_s12;
  uVar17 = extraout_s13;
  if (!(bool)uVar16 || (bool)uVar39) {
    uVar33 = extraout_r2 >> 3;
    if (*(Player **)(uVar33 + 0xc) != (Player *)0x0) {
      uVar21 = Player::get_Hp(*(Player **)(uVar33 + 0xc),(void *)0x0);
      if (0x7fffffff < uVar21) {
        if (*(Player **)(uVar33 + 0xc) == (Player *)0x0) goto LAB_0021e534;
        Player::set_Hp(*(Player **)(uVar33 + 0xc),0,(void *)0x0);
      }
      pUVar34 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(uVar33 + 0xc) != (Player *)0x0) &&
         (iVar20 = Player::get_Hp(*(Player **)(uVar33 + 0xc),(void *)0x0),
         pUVar34 != (UserStateUI *)0x0)) {
        pUVar34->mHp = iVar20;
        return;
      }
    }
LAB_0021e534:
    puVar32 = (undefined4 *)func_0x00e899f0();
    auVar59._4_12_ = extraout_var_30;
    auVar59._0_4_ = __this_04;
    uVar61 = CONCAT44(extraout_r2_00,extraout_r2_00);
    uVar62 = CONCAT44(extraout_r3_01,extraout_r3_01);
    auVar60._0_8_ = auVar59._0_8_;
    if (extraout_r2_00 == (float)__this_04) {
      uVar64 = FloatVectorSub(uVar62,CONCAT44(extraout_s13_00,aiStackY_124),2,0x20);
      uVar63 = FloatVectorAdd(uVar62,CONCAT44(extraout_s13_00,aiStackY_124),2);
      auVar60._12_4_ = fVar40;
      auVar60._8_4_ = fVar40;
      uVar62 = uVar64;
      uVar64 = uVar61;
      goto LAB_0021e622;
    }
    auVar60._12_4_ = fVar40;
    auVar60._8_4_ = fVar40;
    piVar25 = aiStackY_124;
    uVar17 = extraout_s13_00;
    if (extraout_r3_01 == fVar40) {
      uVar64 = FloatVectorSub(uVar61,CONCAT44(extraout_s13_00,aiStackY_124),2,0x20);
      uVar61 = FloatVectorAdd(uVar61,CONCAT44(extraout_s13_00,aiStackY_124),2);
      uVar63 = uVar62;
      goto LAB_0021e622;
    }
  }
  uVar70 = FloatVectorSub(uVar61,auVar60._0_8_,2,0x20);
  uVar72 = FloatVectorSub(uVar62,auVar60._8_8_,2,0x20);
  uVar75 = FloatVectorAdd(uVar62,uVar62,2);
  uVar73 = CONCAT44((int)((ulonglong)uVar70 >> 0x20),(float)uVar72 / (float)uVar70);
  uVar70 = FloatVectorMult(uVar61,uVar73,2,0x20);
  uVar72 = FloatVectorMult(uVar73,uVar73,2,0x20);
  uVar75 = FloatVectorMult(uVar75,uVar73,2,0x20);
  uVar71 = FloatVectorSub(uVar62,uVar70,2,0x20);
  uVar70 = FloatVectorSub(uVar71,uVar62,2,0x20);
  uVar74 = FloatVectorAdd(uVar71,uVar71,2);
  uVar72 = FloatVectorAdd(uVar72,0x3f8000003f800000,2);
  uVar77 = FloatVectorMult(uVar61,uVar61,2,0x20);
  uVar76 = FloatVectorMult(CONCAT44(uVar17,piVar25),CONCAT44(uVar17,piVar25),2,0x20);
  uVar70 = FloatVectorMult(uVar70,uVar70,2,0x20);
  uVar74 = FloatVectorMult(uVar73,uVar74,2,0x20);
  uVar70 = FloatVectorAdd(uVar77,uVar70,2);
  uVar75 = FloatVectorSub(uVar74,uVar75,2,0x20);
  uVar77 = FloatVectorAdd(uVar61,uVar61,2);
  uVar74 = FloatVectorMult(uVar72,0xc0800000c0800000,2,0x20);
  uVar70 = FloatVectorSub(uVar70,uVar76,2,0x20);
  uVar75 = FloatVectorSub(uVar75,uVar77,2,0x20);
  uVar70 = FloatVectorMult(uVar74,uVar70,2,0x20);
  uVar74 = FloatVectorMult(uVar75,uVar75,2,0x20);
  uVar70 = FloatVectorAdd(uVar74,uVar70,2);
  uVar74 = FloatVectorNeg(uVar75,2,2);
  uVar70 = CONCAT44((int)((ulonglong)uVar70 >> 0x20),SQRT((float)uVar70));
  uVar75 = FloatVectorSub(uVar70,uVar75,2,0x20);
  uVar70 = FloatVectorSub(uVar74,uVar70,2,0x20);
  uVar61 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar70 >> 0x20),(float)uVar70 / (float)uVar72),
                           0x3f0000003f000000,2,0x20);
  uVar64 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar75 >> 0x20),(float)uVar75 / (float)uVar72),
                           0x3f0000003f000000,2,0x20);
  uVar72 = FloatVectorMult(uVar73,uVar61,2,0x20);
  uVar70 = FloatVectorMult(uVar73,uVar64,2,0x20);
  uVar63 = FloatVectorAdd(uVar71,uVar72,2);
  uVar62 = FloatVectorAdd(uVar71,uVar70,2);
LAB_0021e622:
  uVar70 = FloatVectorSub(uVar64,auVar60._0_8_,2,0x20);
  uVar72 = FloatVectorSub(uVar62,auVar60._8_8_,2,0x20);
  uVar73 = FloatVectorSub(uVar61,auVar60._0_8_,2,0x20);
  uVar75 = FloatVectorSub(uVar63,auVar60._8_8_,2,0x20);
  uVar70 = FloatVectorMult(uVar70,uVar70,2,0x20);
  uVar72 = FloatVectorMult(uVar72,uVar72,2,0x20);
  uVar73 = FloatVectorMult(uVar73,uVar73,2,0x20);
  uVar75 = FloatVectorMult(uVar75,uVar75,2,0x20);
  uVar70 = FloatVectorAdd(uVar72,uVar70,2);
  uVar72 = FloatVectorAdd(uVar75,uVar73,2);
  if ((float)uVar70 < (float)uVar72) {
    uVar61 = uVar64 & 0xffffffff;
    uVar63 = uVar62 & 0xffffffff;
  }
  *puVar32 = (int)uVar61;
  puVar32[1] = (int)uVar63;
  return;
}
