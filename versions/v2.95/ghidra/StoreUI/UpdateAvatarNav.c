// StoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StoreUI__UpdateAvatarNav (StoreUI_o* __this, const MethodInfo* method);
// RVA 0x210ad8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::UpdateAvatarNav(StoreUI *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined1 (*pauVar5) [16];
  bool bVar6;
  byte bVar7;
  ushort c;
  System_Collections_ArrayList *pSVar8;
  System_Collections_ArrayList *pSVar9;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UISpriteX *__this_00;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_01;
  UISliderAvatar *pUVar10;
  int iVar11;
  UIControl *pUVar12;
  undefined4 uVar13;
  GameApp *pGVar14;
  UserState *pUVar15;
  MessageBoxUI *pMVar16;
  int *piVar17;
  undefined8 *extraout_r0_11;
  float extraout_r0_12;
  float extraout_r0_13;
  undefined8 *extraout_r0_14;
  float extraout_r0_15;
  float extraout_r0_16;
  float extraout_r0_17;
  Weapon *pWVar18;
  UIDialog *__this_02;
  void *pvVar19;
  Armor *__this_03;
  void *pvVar20;
  void *pvVar21;
  uint uVar22;
  UIBlock *pUVar23;
  System_String *pSVar24;
  undefined8 *puVar25;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  undefined **ppuVar26;
  System_Collections_ArrayList **method_00;
  int buttonId;
  undefined1 extraout_r2;
  void *method_01;
  void *method_02;
  void *extraout_r2_00;
  void *pvVar27;
  undefined8 *extraout_r2_01;
  int extraout_r2_02;
  int iVar28;
  int extraout_r2_03;
  Armor *__this_04;
  void *extraout_r2_04;
  void *extraout_r2_05;
  System_String *font;
  float extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  System_String *text;
  undefined *puVar29;
  undefined4 uVar30;
  undefined *unaff_r4;
  UIImage *pUVar31;
  void *unaff_r5;
  System_String *pSVar32;
  byte *pbVar33;
  Armor *pAVar34;
  int unaff_r6;
  undefined8 *puVar35;
  float fVar36;
  undefined4 *puVar37;
  UIImage *unaff_r8;
  float fVar38;
  Armor *pAVar39;
  FrFont *__this_05;
  undefined1 *puVar40;
  UnityEngine_Rect *pUVar41;
  undefined4 *puVar42;
  int iVar43;
  undefined8 *puVar44;
  uint uVar45;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float CharacterSpacing;
  float CharacterSpacing_00;
  float extraout_s0_01;
  UnityEngine_Vector2 UVar46;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_16 [12];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_18 [12];
  undefined1 auVar63 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 auVar67 [12];
  undefined1 auVar64 [16];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_23 [12];
  undefined1 auVar65 [16];
  UnityEngine_Rect UVar66;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  UnityEngine_Color color;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  undefined1 auVar74 [12];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  undefined8 uVar81;
  undefined8 uVar82;
  undefined8 uVar83;
  void *in_stack_fffffba0;
  undefined4 uStack_45c;
  undefined4 *puStack_458;
  int iStack_454;
  Armor *pAStack_450;
  System_String *pSStack_44c;
  MessageBoxUI *pMStack_448;
  undefined8 ****ppppuStack_444;
  undefined4 uStack_440;
  void *in_stack_fffffbc4;
  undefined4 uStack_438;
  undefined4 *puStack_434;
  Armor *pAStack_42c;
  Armor *pAStack_428;
  MessageBoxUI *pMStack_424;
  undefined8 ***pppuStack_420;
  undefined4 uStack_41c;
  undefined1 auStack_418 [16];
  Armor *pAStack_408;
  Armor *pAStack_404;
  void *pvStack_400;
  undefined8 **ppuStack_3fc;
  float fStack_3f8;
  void *pvStack_3f4;
  UnityEngine_GameObject **ppUStack_3f0;
  Armor *pAStack_3ec;
  int iStack_3e8;
  undefined4 *puStack_3e4;
  float fStack_3e0;
  undefined4 uStack_3dc;
  undefined8 *puStack_3d8;
  int iStack_3d4;
  byte *pbStack_3d0;
  void *pvStack_3cc;
  undefined8 *puStack_3c8;
  undefined4 uStack_3c4;
  undefined1 auStack_3c0 [8];
  undefined4 *puStack_3b8;
  undefined4 *puStack_3b4;
  undefined8 uStack_3b0;
  System_Collections_ArrayList *pSStack_3a8;
  System_String *pSStack_3a4;
  undefined1 (*pauStack_3a0) [16];
  undefined4 *puStack_39c;
  undefined4 *puStack_398;
  undefined4 *puStack_394;
  System_Collections_ArrayList *pSStack_390;
  System_Collections_ArrayList *pSStack_38c;
  System_String *pSStack_388;
  undefined1 (*pauStack_384) [16];
  undefined4 *puStack_380;
  int iStack_37c;
  System_Collections_ArrayList *pSStack_378;
  System_String *pSStack_374;
  undefined1 (*pauStack_370) [16];
  undefined4 *puStack_36c;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined4 *puStack_358;
  float fStack_354;
  float fStack_350;
  float fStack_34c;
  undefined8 uStack_348;
  undefined *puStack_33c;
  undefined *puStack_338;
  undefined8 *puStack_334;
  undefined *puStack_330;
  undefined1 *puStack_32c;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 auStack_318 [2];
  undefined4 uStack_308;
  undefined4 *puStack_304;
  undefined4 uStack_2c0;
  undefined4 *puStack_2bc;
  undefined8 *puStack_2b8;
  UIImage *pUStack_2b4;
  undefined4 uStack_2b0;
  undefined8 *puStack_2ac;
  void *****pppppvStack_2a8;
  undefined4 uStack_2a4;
  float fStack_2a0;
  undefined4 uStack_29c;
  UnityEngine_Rect UStack_280;
  undefined1 auStack_270 [20];
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  UnityEngine_Rect UStack_250;
  undefined1 auStack_240 [20];
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  UnityEngine_Rect UStack_220;
  undefined1 auStack_210 [20];
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  UnityEngine_Rect UStack_1f0;
  undefined1 auStack_1e0 [20];
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  UnityEngine_Rect UStack_1c0;
  undefined1 auStack_1b0 [20];
  void *pvStack_19c;
  float fStack_198;
  float fStack_194;
  undefined1 auStack_190 [32];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [32];
  undefined8 uStack_100;
  void *pvStack_f8;
  float fStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  UnityEngine_Rect aUStack_e0 [2];
  void ****ppppvStack_98;
  undefined4 uStack_94;
  void *in_stack_ffffff70;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  StoreUI *pSStack_80;
  undefined *puStack_7c;
  System_String *pSStack_78;
  MessageBoxUI *pMStack_74;
  void ***pppvStack_70;
  undefined4 uStack_6c;
  void *in_stack_ffffff98;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  UIImage *pUStack_58;
  undefined *puStack_54;
  void *pvStack_50;
  int iStack_4c;
  void **ppvStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  void *apvStack_38 [3];
  int iStack_2c;
  void *pvStack_28;
  undefined4 *puStack_24;
  
  pUVar10 = __this->swapAvatar;
  if (pUVar10 != (UISliderAvatar *)0x0) {
    iVar43 = 0;
    unaff_r8 = (UIImage *)&pvStack_28;
    while (pUVar10->m_avatar3D != (void *)0x0) {
      func_0x00e97d5c(unaff_r8,0x14);
      iVar11 = (*(code *)*puStack_24)(pvStack_28);
      if (iVar11 <= iVar43) {
        return;
      }
      pUVar10 = __this->swapAvatar;
      pvVar27 = extraout_r2_00;
      if (pUVar10 != (UISliderAvatar *)0x0) {
        pvVar27 = pUVar10->m_avatar3D;
      }
      if (pUVar10 == (UISliderAvatar *)0x0 || pvVar27 == (void *)0x0) break;
      func_0x00e97d5c(unaff_r8,0x1f);
      pUVar12 = (UIControl *)(*(code *)*puStack_24)(pvStack_28,iVar43);
      if (pUVar12 == (UIControl *)0x0) break;
      unaff_r6 = UIControl::get_Id(pUVar12,(void *)0x0);
      unaff_r5 = __this->m_equipSel;
      if (unaff_r5 == (void *)0x0) break;
      unaff_r4 = (undefined *)(uint)__this->curTag;
      if (*(undefined **)((int)unaff_r5 + 0xc) <= unaff_r4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (unaff_r6 == *(int *)((int)unaff_r5 + (int)unaff_r4 * 4 + 0x10)) {
        if (__this->avatarNavListImg != (void *)0x0) {
          unaff_r8 = __this->selectAvatarNavImg;
          bVar7 = __this->curTag;
          func_0x00e97d5c(&pvStack_28,0x1f);
          unaff_r6 = (*(code *)*puStack_24)(pvStack_28,bVar7);
          if (__this->avatarNavListImg != (void *)0x0) {
            unaff_r5 = (void *)(uint)__this->curTag;
            func_0x00e97d5c(&pvStack_28,0x1f);
            iVar11 = (*(code *)*puStack_24)(pvStack_28,unaff_r5);
            if (iVar11 != 0) {
              func_0x00e97d5c(&pvStack_28,0x14);
              unaff_r5 = (void *)(*(code *)*puStack_24)(pvStack_28);
              if (unaff_r6 != 0) {
                func_0x00e97d5c(&pvStack_28,0x1f,unaff_r6);
                uVar13 = ___modsi3(iVar43,unaff_r5);
                pvVar27 = (void *)(*(code *)*puStack_24)(pvStack_28,uVar13);
                if (pvVar27 != (void *)0x0) {
                  unaff_r5 = (void *)0x0;
                  UVar66 = UIImage::get_Rect((UIImage *)apvStack_38,pvVar27);
                  if (unaff_r8 != (UIImage *)0x0) {
                    iStack_40 = iStack_2c;
                    uStack_3c = 0;
                    UIImage::set_Rect(unaff_r8,UVar66,apvStack_38[0]);
                    return;
                  }
                }
              }
            }
          }
        }
        break;
      }
      pUVar10 = __this->swapAvatar;
      iVar43 = iVar43 + 1;
      if (pUVar10 == (UISliderAvatar *)0x0) break;
    }
  }
  iVar43 = func_0x00e899f0();
  uStack_44 = 0x214c19;
  pSVar32 = (System_String *)&cRam0141e638;
  pUStack_58 = unaff_r8;
  puStack_54 = unaff_r4;
  pvStack_50 = unaff_r5;
  iStack_4c = unaff_r6;
  ppvStack_48 = apvStack_38 + 0xc;
  if (cRam0141e638 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar13;
    uVar13 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar13;
    uVar13 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar13;
    uVar13 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar13;
    uVar13 = func_0x00e8f1d0(0x7a);
    cRam0141e638 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar13;
  }
  pMVar16 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar14 == (GameApp *)0x0) ||
     (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 == (UserState *)0x0)) {
LAB_00214f4a:
    func_0x00e899f0();
LAB_00214f4e:
    func_0x00e899f0();
  }
  else {
    if (pUVar15->showRewardMsg == false) {
      return;
    }
    if (*(UIControl **)(iVar43 + 0xb0) == (UIControl *)0x0) goto LAB_00214f4a;
    bVar6 = UIControl::get_Visible(*(UIControl **)(iVar43 + 0xb0),(void *)0x0);
    if (bVar6) {
      return;
    }
    uVar13 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar13);
    pSVar32 = (System_String *)func_0x00e860a0(uVar13,5);
    if (pSVar32 == (System_String *)0x0) goto LAB_00214f4a;
    if (*(int *)&pSVar32->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r4 = PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar13 = 0;
LAB_00214d92:
      *(undefined4 *)((int)&pSVar32[1].klass + 2) = uVar13;
      if (((*(byte *)(*(int *)pMVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar16 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 == (UserState *)0x0))
      goto LAB_00214f4a;
      iStack_64 = pUVar15->rewardNumber;
      pMVar16 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_64);
      if (*(uint *)&pSVar32->start_char < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((pMVar16 != (MessageBoxUI *)0x0) &&
         (iVar11 = func_0x00e87760(*(undefined4 *)((int)pSVar32->klass + 0x18),pMVar16->klass),
         iVar11 == 0)) goto LAB_00214f52;
      *(MessageBoxUI **)((int)&pSVar32[1].monitor + 2) = pMVar16;
      if (*(uint *)&pSVar32->start_char < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r4 = PTR_DAT_0127f0d8;
      if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
        uVar13 = 0;
      }
      else {
        iVar11 = func_0x00e87760(*(undefined4 *)((int)pSVar32->klass + 0x18),
                                 **(undefined4 **)PTR_DAT_0127f0d8);
        if (iVar11 != 1) goto LAB_00214f52;
        uVar13 = *(undefined4 *)unaff_r4;
      }
      *(undefined4 *)((int)&pSVar32[1].length + 2) = uVar13;
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 == (UserState *)0x0))
      goto LAB_00214f4a;
      pMVar16 = pUVar15->rewardAdsName;
      if (*(uint *)&pSVar32->start_char < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((pMVar16 != (MessageBoxUI *)0x0) &&
         (iVar11 = func_0x00e87760(*(undefined4 *)((int)pSVar32->klass + 0x18),pMVar16->klass),
         iVar11 == 0)) goto LAB_00214f52;
      pSVar32[2].klass = pMVar16;
      if (*(uint *)&pSVar32->start_char < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r4 = PTR_DAT_0127c8e8;
      if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
        pvVar27 = (void *)0x0;
      }
      else {
        iVar11 = func_0x00e87760(*(undefined4 *)((int)pSVar32->klass + 0x18),
                                 **(undefined4 **)PTR_DAT_0127c8e8);
        if (iVar11 != 1) goto LAB_00214f52;
        pvVar27 = *(void **)unaff_r4;
      }
      pSVar32[2].monitor = pvVar27;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar32 = System.String::Concat((void *)0x0,pSVar32,(void *)0x0);
      unaff_r4 = PTR_DAT_0127e7f0;
      pMVar16 = *(MessageBoxUI **)(iVar43 + 0xb0);
      iVar11 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)unaff_r4;
      }
      if ((pMVar16 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateConfirm
                    (pMVar16,pSVar32,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2f),
                     *(byte *)(*(int *)(iVar11 + 0x50) + 0x1c),in_stack_ffffff98),
         *(int *)(iVar43 + 0xb0) != 0)) {
        func_0x00e97d5c(&uStack_60,0xe);
        (*(code *)*puStack_5c)(uStack_60);
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar14 != (GameApp *)0x0) {
          unaff_r4 = (undefined *)0x0;
          pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
          if (pUVar15 != (UserState *)0x0) {
            pUVar15->showRewardMsg = false;
            return;
          }
        }
      }
      goto LAB_00214f4e;
    }
    iVar11 = func_0x00e87760(*(undefined4 *)((int)pSVar32->klass + 0x18),
                             **(undefined4 **)PTR_DAT_0127f0d4);
    if (iVar11 == 1) {
      uVar13 = *(undefined4 *)unaff_r4;
      goto LAB_00214d92;
    }
  }
LAB_00214f52:
  func_0x00e89c8c();
  iVar11 = func_0x001c50f0();
  uStack_6c = 0x214f5b;
  iStack_84 = iVar43;
  pSStack_80 = __this;
  puStack_7c = unaff_r4;
  pSStack_78 = pSVar32;
  pMStack_74 = pMVar16;
  pppvStack_70 = &ppvStack_48;
  if (cRam0141e640 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar13;
    uVar13 = func_0x00e8f1d0(0x4cb);
    *(undefined4 *)PTR_DAT_0127f108 = uVar13;
    cRam0141e640 = '\x01';
  }
  puVar4 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar14 != (GameApp *)0x0) &&
     (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), puVar29 = PTR_DAT_0127e7f0,
     pUVar15 != (UserState *)0x0)) {
    if (pUVar15->showmovie == false) {
      return;
    }
    pMVar16 = *(MessageBoxUI **)(iVar11 + 0xb0);
    pSVar32 = *(System_String **)PTR_DAT_0127f108;
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pMVar16 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirmMovie
                  (pMVar16,pSVar32,0,*(byte *)(*(int *)(*(int *)puVar29 + 0x50) + 0x1e),
                   in_stack_ffffff70), *(int *)(iVar11 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_8c,0xe);
      (*(code *)*puStack_88)(uStack_8c);
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 != (GameApp *)0x0) &&
         (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0)) {
        pUVar15->showmovie = false;
        return;
      }
    }
  }
  uVar82 = func_0x00e899f0();
  puVar25 = (undefined8 *)((ulonglong)uVar82 >> 0x20);
  iVar43 = (int)uVar82;
  uStack_94 = 0x215097;
  auVar68 = (undefined1  [16])0x0;
  uStack_100._0_1_ = false;
  uStack_100._1_1_ = false;
  uStack_100._2_1_ = false;
  uStack_100._3_1_ = 0;
  uStack_100._4_4_ = 0.0;
  pvStack_f8 = (void *)0x0;
  fStack_f4 = 0.0;
  aUStack_e0[0].m_XMin = 0.0;
  aUStack_e0[0].m_YMin = 0.0;
  aUStack_e0[0].m_Width = 0.0;
  aUStack_e0[0].m_Height = 0.0;
  puVar35 = &uStack_f0;
  auStack_120._16_4_ = 0.0;
  auStack_120._20_4_ = 0.0;
  auStack_120._24_4_ = 0.0;
  auStack_120._28_4_ = 0.0;
  pUVar31 = (UIImage *)auStack_120;
  uStack_f0._0_4_ = 0.0;
  uStack_f0._4_4_ = (void *)0x0;
  uStack_e8 = 0;
  auStack_120._0_4_ = (void *)0x0;
  auStack_120._4_4_ = (void *)0x0;
  auStack_120._8_4_ = (void *)0x0;
  auStack_120._12_4_ = 0;
  uStack_130 = 0;
  uStack_128 = 0;
  uStack_140 = 0;
  uStack_138 = 0;
  uStack_150 = 0;
  uStack_148 = 0;
  uStack_160._0_4_ = 0.0;
  uStack_160._4_4_ = (void *)0x0;
  uStack_158 = 0;
  uStack_170._0_1_ = false;
  uStack_170._1_1_ = false;
  uStack_170._2_1_ = false;
  uStack_170._3_1_ = 0;
  uStack_170._4_4_ = 0.0;
  uStack_168._0_4_ = 0.0;
  uStack_168._4_4_ = 0.0;
  auStack_190._16_4_ = 0.0;
  auStack_190._20_4_ = 0.0;
  auStack_190._24_4_ = 0.0;
  auStack_190._28_4_ = 0.0;
  piVar17 = *(int **)(iVar43 + 0x44);
  fVar38 = extraout_r3;
  puVar44 = extraout_r2_01;
  ppppvStack_98 = &pppvStack_70;
  uVar83 = CONCAT44(&uStack_170,iVar43);
  if ((piVar17 != (int *)0x0) &&
     (pUVar12 = *(UIControl **)
                 ((int)piVar17 +
                 ((int)puVar25 * *(int *)(piVar17[2] + 8) + 1) * *(int *)(*piVar17 + 0x80) + 0x10),
     uVar83 = uVar82, pUVar12 != (UIControl *)0x0)) {
    UIControl::set_Visible(pUVar12,false,(void *)0x0);
    piVar17 = *(int **)(iVar43 + 0x44);
    pUVar12 = (UIControl *)0x0;
    if (piVar17 != (int *)0x0) {
      pUVar12 = *(UIControl **)
                 ((int)piVar17 +
                 ((int)puVar25 * *(int *)(piVar17[2] + 8) + 2) * *(int *)(*piVar17 + 0x80) + 0x10);
    }
    if (piVar17 != (int *)0x0 && pUVar12 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar12,false,(void *)0x0);
      piVar17 = *(int **)(iVar43 + 0x44);
      pUVar12 = (UIControl *)0x0;
      if (piVar17 != (int *)0x0) {
        pUVar12 = *(UIControl **)
                   ((int)piVar17 +
                   ((int)puVar25 * *(int *)(piVar17[2] + 8) + 3) * *(int *)(*piVar17 + 0x80) + 0x10)
        ;
      }
      if (piVar17 != (int *)0x0 && pUVar12 != (UIControl *)0x0) {
        UIControl::set_Visible(pUVar12,false,(void *)0x0);
        piVar17 = *(int **)(iVar43 + 0x44);
        pvVar27 = extraout_r1;
        if (piVar17 != (int *)0x0) {
          pvVar27 = *(void **)((int)piVar17 +
                              ((int)puVar25 * *(int *)(piVar17[2] + 8) + 1) *
                              *(int *)(*piVar17 + 0x80) + 0x10);
        }
        if (piVar17 != (int *)0x0 && pvVar27 != (void *)0x0) {
          pUVar31 = (UIImage *)auStack_190;
          unaff_d10 = CONCAT44(extraout_r3,extraout_r3);
          unaff_d11 = CONCAT44(extraout_r2_01,extraout_r2_01);
          UVar66 = UIImage::get_Rect(pUVar31,pvVar27);
          aUStack_e0[0].m_YMin = (float)auStack_190._4_4_;
          aUStack_e0[0].m_XMin = (float)auStack_190._0_4_;
          aUStack_e0[0].m_Height = (float)auStack_190._12_4_;
          aUStack_e0[0].m_Width = (float)auStack_190._8_4_;
          UnityEngine.Rect::get_x(UVar66,aUStack_e0);
          piVar17 = *(int **)(iVar43 + 0x44);
          if (extraout_r3 <= (float)extraout_r2_01) {
            if (piVar17 != (int *)0x0) {
              iVar11 = (int)puVar25 * *(int *)(piVar17[2] + 8);
              if ((float)extraout_r2_01 <= extraout_r3) {
                pUVar12 = *(UIControl **)
                           ((int)piVar17 + (iVar11 + 3) * *(int *)(*piVar17 + 0x80) + 0x10);
                if (pUVar12 != (UIControl *)0x0) {
                  UIControl::set_Visible(pUVar12,true,(void *)0x0);
                  piVar17 = *(int **)(iVar43 + 0x44);
                  if (piVar17 != (int *)0x0) {
                    pUVar31 = *(UIImage **)
                               ((int)piVar17 +
                               ((int)puVar25 * *(int *)(piVar17[2] + 8) + 3) *
                               *(int *)(*piVar17 + 0x80) + 0x10);
                    puVar35 = puVar25;
                  }
                  if (piVar17 != (int *)0x0 && pUVar31 != (UIImage *)0x0) {
                    uVar83 = CONCAT44((UIImage *)(auStack_270 + 0x10),iVar43);
                    UVar66 = UIImage::get_Rect((UIImage *)(auStack_270 + 0x10),pUVar31);
                    uStack_170._4_4_ = fStack_25c;
                    uStack_170._0_1_ = (bool)auStack_270[0x10];
                    uStack_170._1_1_ = (bool)auStack_270[0x11];
                    uStack_170._2_1_ = (bool)auStack_270[0x12];
                    uStack_170._3_1_ = auStack_270[0x13];
                    uStack_168._4_4_ = fStack_254;
                    uStack_168._0_4_ = fStack_258;
                    UnityEngine.Rect::get_y(UVar66,&uStack_170);
                    piVar17 = *(int **)(iVar43 + 0x44);
                    pvVar27 = extraout_r1_06;
                    if (piVar17 != (int *)0x0) {
                      pvVar27 = *(void **)((int)piVar17 +
                                          ((int)puVar35 * *(int *)(piVar17[2] + 8) + 3) *
                                          *(int *)(*piVar17 + 0x80) + 0x10);
                    }
                    fVar38 = extraout_r0_17;
                    if (piVar17 != (int *)0x0 && pvVar27 != (void *)0x0) {
                      UVar66 = UIImage::get_Rect((UIImage *)auStack_270,pvVar27);
                      auStack_190._20_4_ = auStack_270._4_4_;
                      auStack_190._16_4_ = auStack_270._0_4_;
                      auStack_190._28_4_ = auStack_270._12_4_;
                      auStack_190._24_4_ = auStack_270._8_4_;
                      UVar66.m_XMin = UnityEngine.Rect::get_height(UVar66,auStack_190 + 0x10);
                      UVar66.m_YMin = (float)extraout_var_28._0_4_;
                      UVar66.m_Width = (float)extraout_var_28._4_4_;
                      UVar66.m_Height = (float)extraout_var_28._8_4_;
                      UStack_280._0_8_ = auVar68._0_8_;
                      UStack_280._8_8_ = auVar68._8_8_;
                      uStack_29c = 0;
                      UnityEngine.Rect::_ctor
                                (UVar66,(float)extraout_d2_03,
                                 (float)((ulonglong)extraout_d2_03 >> 0x20),width_03,height_04,
                                 &UStack_280);
                      pUVar41 = &UStack_280;
LAB_00215626:
                      fStack_2a0 = pUVar41->m_Height;
                      uStack_29c = 0;
                      UIControlVisible::SetClip
                                ((UIControlVisible *)pUVar31,UVar66,(void *)pUVar41->m_XMin);
                      return;
                    }
                  }
                }
              }
              else {
                pUVar12 = *(UIControl **)
                           ((int)piVar17 + (iVar11 + 2) * *(int *)(*piVar17 + 0x80) + 0x10);
                if (pUVar12 != (UIControl *)0x0) {
                  UIControl::set_Visible(pUVar12,true,(void *)0x0);
                  piVar17 = *(int **)(iVar43 + 0x44);
                  pUVar12 = (UIControl *)0x0;
                  if (piVar17 != (int *)0x0) {
                    pUVar12 = *(UIControl **)
                               ((int)piVar17 +
                               ((int)puVar25 * *(int *)(piVar17[2] + 8) + 3) *
                               *(int *)(*piVar17 + 0x80) + 0x10);
                  }
                  if (piVar17 != (int *)0x0 && pUVar12 != (UIControl *)0x0) {
                    UIControl::set_Visible(pUVar12,true,(void *)0x0);
                    piVar17 = *(int **)(iVar43 + 0x44);
                    bVar6 = piVar17 != (int *)0x0;
                    pvVar27 = extraout_r1_03;
                    iVar11 = extraout_r3_01;
                    puVar44 = extraout_r2_01;
                    iVar28 = extraout_r2_03;
                    if (bVar6) {
                      iVar28 = (int)puVar25 * *(int *)(piVar17[2] + 8);
                      iVar11 = *(int *)(*piVar17 + 0x80);
                      piVar17 = piVar17 + 4;
                      pvVar27 = *(void **)((int)piVar17 + iVar11 * (iVar28 + 3));
                      puVar44 = puVar25;
                    }
                    if (bVar6 && pvVar27 != (void *)0x0) {
                      pUVar31 = *(UIImage **)((int)piVar17 + iVar11 * (iVar28 + 2));
                      UVar66 = UIImage::get_Rect((UIImage *)(auStack_210 + 0x10),pvVar27);
                      uStack_130 = CONCAT44(fStack_1fc,auStack_210._16_4_);
                      uStack_128 = CONCAT44(fStack_1f4,fStack_1f8);
                      UnityEngine.Rect::get_y(UVar66,&uStack_130);
                      piVar17 = *(int **)(iVar43 + 0x44);
                      pvVar27 = extraout_r1_04;
                      if (piVar17 != (int *)0x0) {
                        pvVar27 = *(void **)((int)piVar17 +
                                            (*(int *)(piVar17[2] + 8) * (int)puVar44 + 3) *
                                            *(int *)(*piVar17 + 0x80) + 0x10);
                      }
                      puVar35 = extraout_r0_14;
                      uVar83 = CONCAT44((UIImage *)(auStack_210 + 0x10),iVar43);
                      if (piVar17 != (int *)0x0 && pvVar27 != (void *)0x0) {
                        fVar38 = 0.0;
                        UVar66 = UIImage::get_Rect((UIImage *)auStack_210,pvVar27);
                        uStack_140 = CONCAT44(auStack_210._4_4_,auStack_210._0_4_);
                        uStack_138 = CONCAT44(auStack_210._12_4_,auStack_210._8_4_);
                        __this_15.m_XMin = UnityEngine.Rect::get_height(UVar66,&uStack_140);
                        __this_15.m_YMin = (float)extraout_var_26._0_4_;
                        __this_15.m_Width = (float)extraout_var_26._4_4_;
                        __this_15.m_Height = (float)extraout_var_26._8_4_;
                        UStack_220._0_8_ = auVar68._0_8_;
                        UStack_220._8_8_ = auVar68._8_8_;
                        uStack_29c = 0;
                        fStack_2a0 = extraout_r0_15;
                        UnityEngine.Rect::_ctor
                                  (__this_15,(float)extraout_d2_01,
                                   (float)((ulonglong)extraout_d2_01 >> 0x20),width_01,height_02,
                                   &UStack_220);
                        uVar83 = CONCAT44((UIImage *)auStack_210,iVar43);
                        if (pUVar31 != (UIImage *)0x0) {
                          fStack_2a0 = UStack_220.m_Height;
                          uStack_29c = 0;
                          UIControlVisible::SetClip
                                    ((UIControlVisible *)pUVar31,__this_15,(void *)UStack_220.m_XMin
                                    );
                          piVar17 = *(int **)(iVar43 + 0x44);
                          puVar35 = extraout_r0_14;
                          if (piVar17 != (int *)0x0) {
                            pUVar31 = *(UIImage **)
                                       ((int)piVar17 +
                                       (*(int *)(piVar17[2] + 8) * (int)puVar44 + 3) *
                                       *(int *)(*piVar17 + 0x80) + 0x10);
                            puVar35 = puVar44;
                          }
                          uVar83 = CONCAT44((UIImage *)auStack_210,iVar43);
                          if (piVar17 != (int *)0x0 && pUVar31 != (UIImage *)0x0) {
                            UVar66 = UIImage::get_Rect((UIImage *)(auStack_240 + 0x10),pUVar31);
                            uStack_150 = CONCAT44(fStack_22c,auStack_240._16_4_);
                            uStack_148 = CONCAT44(fStack_224,fStack_228);
                            UnityEngine.Rect::get_y(UVar66,&uStack_150);
                            piVar17 = *(int **)(iVar43 + 0x44);
                            pvVar27 = extraout_r1_05;
                            if (piVar17 != (int *)0x0) {
                              pvVar27 = *(void **)((int)piVar17 +
                                                  ((int)puVar35 * *(int *)(piVar17[2] + 8) + 3) *
                                                  *(int *)(*piVar17 + 0x80) + 0x10);
                            }
                            fVar38 = extraout_r0_16;
                            uVar83 = CONCAT44((UIImage *)(auStack_240 + 0x10),iVar43);
                            if (piVar17 != (int *)0x0 && pvVar27 != (void *)0x0) {
                              UVar66 = UIImage::get_Rect((UIImage *)auStack_240,pvVar27);
                              uStack_160._4_4_ = (void *)auStack_240._4_4_;
                              uStack_160._0_4_ = (float)auStack_240._0_4_;
                              uStack_158 = CONCAT44(auStack_240._12_4_,auStack_240._8_4_);
                              UVar66.m_XMin = UnityEngine.Rect::get_height(UVar66,&uStack_160);
                              UVar66.m_YMin = (float)extraout_var_27._0_4_;
                              UVar66.m_Width = (float)extraout_var_27._4_4_;
                              UVar66.m_Height = (float)extraout_var_27._8_4_;
                              UStack_250._0_8_ = auVar68._0_8_;
                              UStack_250._8_8_ = auVar68._8_8_;
                              uStack_29c = 0;
                              UnityEngine.Rect::_ctor
                                        (UVar66,(float)extraout_d2_02,
                                         (float)((ulonglong)extraout_d2_02 >> 0x20),width_02,
                                         height_03,&UStack_250);
                              pUVar41 = &UStack_250;
                              goto LAB_00215626;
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
          else {
            pUVar12 = (UIControl *)0x0;
            if (piVar17 != (int *)0x0) {
              pUVar12 = *(UIControl **)
                         ((int)piVar17 +
                         ((int)puVar25 * *(int *)(piVar17[2] + 8) + 3) * *(int *)(*piVar17 + 0x80) +
                         0x10);
            }
            if (piVar17 != (int *)0x0 && pUVar12 != (UIControl *)0x0) {
              UIControl::set_Visible(pUVar12,true,(void *)0x0);
              piVar17 = *(int **)(iVar43 + 0x44);
              pUVar12 = (UIControl *)0x0;
              if (piVar17 != (int *)0x0) {
                pUVar12 = *(UIControl **)
                           ((int)piVar17 +
                           ((int)puVar25 * *(int *)(piVar17[2] + 8) + 1) * *(int *)(*piVar17 + 0x80)
                           + 0x10);
              }
              if (piVar17 != (int *)0x0 && pUVar12 != (UIControl *)0x0) {
                UIControl::set_Visible(pUVar12,true,(void *)0x0);
                piVar17 = *(int **)(iVar43 + 0x44);
                puVar44 = extraout_r2_01;
                if (piVar17 != (int *)0x0) {
                  pUVar31 = *(UIImage **)
                             ((int)piVar17 +
                             ((int)puVar25 * *(int *)(piVar17[2] + 8) + 3) *
                             *(int *)(*piVar17 + 0x80) + 0x10);
                  puVar44 = puVar25;
                }
                if (piVar17 != (int *)0x0 && pUVar31 != (UIImage *)0x0) {
                  UVar66 = UIImage::get_Rect((UIImage *)(auStack_1b0 + 0x10),pUVar31);
                  uStack_f0._4_4_ = pvStack_19c;
                  uStack_f0._0_4_ = (float)auStack_1b0._16_4_;
                  uStack_e8 = CONCAT44(fStack_194,fStack_198);
                  UnityEngine.Rect::get_y(UVar66,puVar35);
                  piVar17 = *(int **)(iVar43 + 0x44);
                  pvVar27 = extraout_r1_00;
                  if (piVar17 != (int *)0x0) {
                    pvVar27 = *(void **)((int)piVar17 +
                                        (*(int *)(piVar17[2] + 8) * (int)puVar44 + 3) *
                                        *(int *)(*piVar17 + 0x80) + 0x10);
                  }
                  puVar35 = extraout_r0_11;
                  uVar83 = CONCAT44((UIImage *)(auStack_1b0 + 0x10),iVar43);
                  if (piVar17 != (int *)0x0 && pvVar27 != (void *)0x0) {
                    fVar38 = 0.0;
                    UVar66 = UIImage::get_Rect((UIImage *)auStack_1b0,pvVar27);
                    uStack_100._4_4_ = (float)auStack_1b0._4_4_;
                    uStack_100._0_1_ = (bool)auStack_1b0[0];
                    uStack_100._1_1_ = (bool)auStack_1b0[1];
                    uStack_100._2_1_ = (bool)auStack_1b0[2];
                    uStack_100._3_1_ = auStack_1b0[3];
                    fStack_f4 = (float)auStack_1b0._12_4_;
                    pvStack_f8 = (void *)auStack_1b0._8_4_;
                    __this_14.m_XMin = UnityEngine.Rect::get_height(UVar66,&uStack_100);
                    __this_14.m_YMin = (float)extraout_var_24._0_4_;
                    __this_14.m_Width = (float)extraout_var_24._4_4_;
                    __this_14.m_Height = (float)extraout_var_24._8_4_;
                    UStack_1c0._0_8_ = auVar68._0_8_;
                    UStack_1c0._8_8_ = auVar68._8_8_;
                    uStack_29c = 0;
                    UnityEngine.Rect::_ctor
                              (__this_14,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                               width,height_00,&UStack_1c0);
                    fStack_2a0 = UStack_1c0.m_Height;
                    uStack_29c = 0;
                    UIControlVisible::SetClip
                              ((UIControlVisible *)pUVar31,__this_14,(void *)UStack_1c0.m_XMin);
                    piVar17 = *(int **)(iVar43 + 0x44);
                    bVar6 = piVar17 != (int *)0x0;
                    pvVar27 = extraout_r1_01;
                    iVar11 = extraout_r3_00;
                    iVar28 = extraout_r2_02;
                    if (bVar6) {
                      iVar28 = *(int *)(piVar17[2] + 8) * (int)puVar44;
                      iVar11 = *(int *)(*piVar17 + 0x80);
                      piVar17 = piVar17 + 4;
                      pvVar27 = *(void **)((int)piVar17 + iVar11 * (iVar28 + 3));
                    }
                    uVar83 = CONCAT44((UIImage *)auStack_1b0,iVar43);
                    if (bVar6 && pvVar27 != (void *)0x0) {
                      pUVar31 = *(UIImage **)((int)piVar17 + iVar11 * (iVar28 + 1));
                      UVar66 = UIImage::get_Rect((UIImage *)(auStack_1e0 + 0x10),pvVar27);
                      auStack_120._20_4_ = fStack_1cc;
                      auStack_120._16_4_ = auStack_1e0._16_4_;
                      auStack_120._28_4_ = fStack_1c4;
                      auStack_120._24_4_ = fStack_1c8;
                      UnityEngine.Rect::get_y(UVar66,auStack_120 + 0x10);
                      piVar17 = *(int **)(iVar43 + 0x44);
                      pvVar27 = extraout_r1_02;
                      if (piVar17 != (int *)0x0) {
                        pvVar27 = *(void **)((int)piVar17 +
                                            (*(int *)(piVar17[2] + 8) * (int)puVar44 + 3) *
                                            *(int *)(*piVar17 + 0x80) + 0x10);
                      }
                      fVar38 = extraout_r0_12;
                      uVar83 = CONCAT44((UIImage *)(auStack_1e0 + 0x10),iVar43);
                      if (piVar17 != (int *)0x0 && pvVar27 != (void *)0x0) {
                        puVar44 = (undefined8 *)0x0;
                        UVar66 = UIImage::get_Rect((UIImage *)auStack_1e0,pvVar27);
                        auStack_120._4_4_ = auStack_1e0._4_4_;
                        auStack_120._0_4_ = auStack_1e0._0_4_;
                        auStack_120._12_4_ = auStack_1e0._12_4_;
                        auStack_120._8_4_ = auStack_1e0._8_4_;
                        UVar66.m_XMin = UnityEngine.Rect::get_height(UVar66,auStack_120);
                        UVar66.m_YMin = (float)extraout_var_25._0_4_;
                        UVar66.m_Width = (float)extraout_var_25._4_4_;
                        UVar66.m_Height = (float)extraout_var_25._8_4_;
                        UStack_1f0._0_8_ = auVar68._0_8_;
                        UStack_1f0._8_8_ = auVar68._8_8_;
                        uStack_29c = 0;
                        fStack_2a0 = extraout_r0_13;
                        UnityEngine.Rect::_ctor
                                  (UVar66,(float)extraout_d2_00,
                                   (float)((ulonglong)extraout_d2_00 >> 0x20),width_00,height_01,
                                   &UStack_1f0);
                        uVar83 = CONCAT44((UIImage *)auStack_1e0,extraout_r0_13);
                        if (pUVar31 != (UIImage *)0x0) {
                          pUVar41 = &UStack_1f0;
                          goto LAB_00215626;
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
  uVar13 = (undefined4)((ulonglong)uVar83 >> 0x20);
  iVar43 = func_0x00e899f0();
  uStack_2a4 = 0x21564b;
  puStack_2b8 = (undefined8 *)fVar38;
  pUStack_2b4 = pUVar31;
  uStack_2b0 = uVar13;
  puStack_2ac = puVar35;
  pppppvStack_2a8 = &ppppvStack_98;
  auVar67 = extraout_var_29;
  if (cRam0141e620 == '\0') {
    uVar13 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar13;
    uVar13 = func_0x00e8f1d0(0x4f8);
    *(undefined4 *)PTR_DAT_0127f1b8 = uVar13;
    uVar13 = func_0x00e8f1d0(0x4f9);
    *(undefined4 *)PTR_DAT_0127f1bc = uVar13;
    uVar13 = func_0x00e8f1d0(0x4fa);
    *(undefined4 *)PTR_DAT_0127f1c0 = uVar13;
    cRam0141e620 = '\x01';
    auVar67 = extraout_var_30;
  }
  if (*(char *)(iVar43 + 0x51) == '\x05') {
    if (*(UserState **)(iVar43 + 0xc) != (UserState *)0x0) {
      pvVar27 = UserState::GetWeapons(*(UserState **)(iVar43 + 0xc),(void *)0x0);
      iVar11 = *(int *)(iVar43 + 0x54);
      if (iVar11 != 0) {
        if (*(uint *)(iVar11 + 0xc) < 6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pvVar27 != (void *)0x0) {
          uVar13 = *(undefined4 *)(iVar11 + 0x24);
          func_0x00e97d5c(&uStack_2c0,0x1f,pvVar27);
          pWVar18 = (Weapon *)(*(code *)*puStack_2bc)(uStack_2c0,uVar13);
          if (pWVar18 != (Weapon *)0x0) {
            bVar7 = Weapon::get_Level(pWVar18,(void *)0x0);
            if (bVar7 != 0) {
              bVar7 = Weapon::get_Level(pWVar18,(void *)0x0);
              puVar4 = PTR_DAT_0127cb44;
              fVar38 = (float)(uint)bVar7;
              iVar11 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *(int *)puVar4;
              }
              if ((int)fVar38 < *(int *)(*(int *)(iVar11 + 0x50) + 0x84)) {
                __this_02 = *(UIDialog **)(iVar43 + 0x90);
                if (__this_02 != (UIDialog *)0x0) {
                  ppuVar26 = &PTR_DAT_0127f1b8;
                  goto LAB_002157e4;
                }
                goto LAB_002157f8;
              }
            }
            bVar7 = Weapon::get_Level(pWVar18,(void *)0x0);
            puVar4 = PTR_DAT_0127cb44;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            __this_02 = *(UIDialog **)(iVar43 + 0x90);
            if (__this_02 != (UIDialog *)0x0) {
              if ((uint)bVar7 == *(uint *)(*(int *)(*(int *)puVar4 + 0x50) + 0x84)) {
                ppuVar26 = &PTR_DAT_0127f1bc;
              }
              else {
                ppuVar26 = &PTR_DAT_0127f1c0;
              }
LAB_002157e4:
              UIDialog::SetButtonText(__this_02,0,*(System_String **)*ppuVar26,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  else if (*(int *)(iVar43 + 0x90) != 0) {
    uVar13 = *(undefined4 *)PTR_DAT_0127f1c0;
    iVar43 = *(int *)(*(int *)(iVar43 + 0x90) + 0x40);
    if (iVar43 == 0) {
      return;
    }
    if (*(int *)(iVar43 + 0x40) < 1) {
      return;
    }
    iVar43 = *(int *)(iVar43 + 0x3c);
    if (iVar43 == 0) {
LAB_0027b574:
      iVar43 = func_0x00e899f0();
      color.g = (float)extraout_var_32._0_4_;
      color.b = (float)extraout_var_32._4_4_;
      color.a = (float)extraout_var_32._8_4_;
      color.r = extraout_s0_01;
      puStack_2b8 = (undefined8 *)0x27b579;
      if (*(UIDialogButton **)(iVar43 + 0x40) != (UIDialogButton *)0x0) {
        UIDialogButton::SetText
                  (*(UIDialogButton **)(iVar43 + 0x40),buttonId,font,text,color,pUStack_2b4);
      }
      return;
    }
    if (*(int *)(iVar43 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar67 = extraout_var_31;
    }
    puVar35 = puStack_2ac;
    uVar30 = uStack_2b0;
    pUVar31 = pUStack_2b4;
    if (*(int *)(iVar43 + 0x10) == 0) goto LAB_0027b574;
    iVar43 = *(int *)(*(int *)(iVar43 + 0x10) + 0x4c);
    uVar83 = CONCAT44(uVar13,iVar43);
    if (iVar43 == 0) {
      uVar83 = func_0x00e899f0(0,uVar13,0);
      auVar67 = extraout_var;
    }
    uVar13 = (undefined4)((ulonglong)uVar83 >> 0x20);
    iVar43 = (int)uVar83;
    auVar74 = auVar68._4_12_;
    *(undefined4 *)(iVar43 + 0x38) = uVar13;
    puStack_2b8 = puVar44;
    pUStack_2b4 = pUVar31;
    uStack_2b0 = uVar30;
    puStack_2ac = puVar35;
    if (cRam0141cd48 == '\0') {
      uVar13 = func_0x00e8e7f8(0x14d,uVar13,0);
      *(undefined4 *)PTR_DAT_0127d81c = uVar13;
      uVar13 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar13;
      uVar13 = func_0x00e8e7f8(0x6d);
      *(undefined4 *)PTR_DAT_0127c63c = uVar13;
      uVar13 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar13;
      uVar13 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar13;
      uVar13 = func_0x00e8e7f8(0x151);
      *(undefined4 *)PTR_DAT_0127d8ac = uVar13;
      uVar13 = func_0x00e8e7f8(0x152);
      *(undefined4 *)PTR_DAT_0127d8b0 = uVar13;
      uVar13 = func_0x00e8f1d0(0x8c);
      auVar74 = auVar68._4_12_;
      cRam0141cd48 = '\x01';
      *(undefined4 *)PTR_DAT_0127c930 = uVar13;
      auVar67 = extraout_var_00;
    }
    puVar4 = PTR_DAT_0127d81c;
    uStack_328 = 0;
    uStack_348 = 0;
    *(undefined4 *)(iVar43 + 0x34) = 0;
    iVar11 = *(int *)puVar4;
    auVar68._0_4_ = *(undefined4 *)(iVar43 + 0x40);
    auVar68._4_12_ = auVar74;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)*pauStack_384;
      auVar67 = extraout_var_01;
    }
    auVar47._0_4_ = *(undefined4 *)(iVar43 + 0x68);
    auVar47._4_12_ = auVar67;
    auVar48._12_4_ = auVar67._8_4_;
    auVar48._0_8_ = auVar47._0_8_;
    auVar48._8_4_ = **(undefined4 **)(iVar11 + 0x50);
    uVar83 = FloatVectorMult(auVar48._8_8_,auVar48._0_8_,2,0x20);
    uVar83 = FloatVectorMult(auVar68._0_8_,uVar83,2,0x20);
    *(int *)(iVar43 + 0x40) = (int)uVar83;
    bVar6 = *(int *)(iVar43 + 0x3c) == 0;
    pSVar32 = (System_String *)0x0;
    if (!bVar6) {
      pSVar32 = *(System_String **)(iVar43 + 0x38);
    }
    if (bVar6 || pSVar32 == (System_String *)0x0) {
      return;
    }
    iVar11 = System.String::get_Length(pSVar32,(void *)0x0);
    puVar4 = PTR_DAT_0127c98c;
    if (iVar11 < 1) {
      return;
    }
    pSVar8 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
    pSVar8 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar4);
    System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
    pSVar32 = *(System_String **)(iVar43 + 0x38);
    uVar13 = *(undefined4 *)PTR_DAT_0127c63c;
    func_0x00e87108(uVar13);
    pvVar27 = (void *)func_0x00e860a0(uVar13,1);
    if (pvVar27 != (void *)0x0) {
      auVar67 = extraout_var_02;
      if (*(int *)((int)pvVar27 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        auVar67 = extraout_var_03;
      }
      auVar2._12_4_ = 0;
      auVar2._0_12_ = auVar67;
      auVar49 = auVar2 << 0x20;
      *(undefined2 *)((int)pvVar27 + 0x10) = 10;
      if (pSVar32 != (System_String *)0x0) {
        pSVar9 = System.String::Split(pSVar32,pvVar27,(void *)0x0);
        puVar4 = PTR_DAT_0127c380;
        if (*(char *)(iVar43 + 0x58) == '\0') {
          if (pSVar9 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          for (pvVar27 = (void *)0x0; (int)pvVar27 < (int)pSVar9->_items;
              pvVar27 = (void *)((int)pvVar27 + 1)) {
            if (pSVar9->_items <= pvVar27) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pSVar8 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            iVar43 = (&pSVar9->_version)[(int)pvVar27];
            func_0x00e97d5c(&uStack_308,0x1e,pSVar8);
            (*(code *)*puStack_304)(uStack_308,iVar43);
            auVar49._12_4_ = 0;
            auVar49._0_12_ = extraout_var_10;
            auVar49 = auVar49 << 0x20;
          }
        }
        else {
          if (pSVar9 == (System_Collections_ArrayList *)0x0) goto LAB_000f1022;
          uStack_3b0 = CONCAT44(uStack_3b0._4_4_,&pSVar9->_version);
          unaff_d10 = 0;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
          puVar29 = (undefined *)0x0;
          puVar37 = (undefined4 *)PTR_DAT_0127c930;
          while ((int)puVar29 < (int)pSVar9->_items) {
            pSVar8 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)*pauStack_3a0);
            System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
            if (pSVar9->_items <= puVar29) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar27 = pSStack_3a4->klass;
            func_0x00e87108(pvVar27);
            pvVar27 = (void *)func_0x00e860a0(pvVar27,1);
            auVar50._4_12_ = extraout_var_04;
            auVar50._0_4_ = extraout_s0;
            if (pvVar27 == (void *)0x0) goto LAB_000f1012;
            if (*(int *)((int)pvVar27 + 0xc) == 0) {
              func_0x00e89b48();
              auVar50._0_4_ = func_0x00e89944();
              auVar50._4_12_ = extraout_var_05;
            }
            *(undefined2 *)((int)pvVar27 + 0x10) = 0x20;
            pSVar32 = *(System_String **)((int)(undefined4 *)uStack_3b0 + (int)puVar29 * 4);
            if (pSVar32 == (System_String *)0x0) goto LAB_000f1012;
            pSVar8 = System.String::Split(pSVar32,pvVar27,(void *)0x0);
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              auVar50._0_4_ = func_0x00e97f1c();
              auVar50._4_12_ = extraout_var_06;
            }
            if (pSVar8 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            pvVar27 = (void *)0x0;
            auVar1._8_8_ = 0;
            auVar1._0_8_ = auVar68._8_8_;
            auVar68 = auVar1 << 0x40;
            pSVar32 = (System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50);
            while( true ) {
              fVar38 = auVar50._0_4_;
              if ((int)pSVar8->_items <= (int)pvVar27) break;
              __this_05 = pSStack_388[4].monitor;
              if (pSVar8->_items <= pvVar27) {
                func_0x00e89b48();
                fVar38 = (float)func_0x00e89944();
              }
              pSVar24 = pSStack_388;
              if (__this_05 == (FrFont *)0x0) goto LAB_000f1012;
              FrFont::GetTextWidth
                        (__this_05,(System_String *)puStack_380[(int)pvVar27],fVar38,
                         *(void **)&pSStack_388[4].start_char);
              auVar51._0_8_ = extraout_var_08._0_8_ << 0x20;
              auVar51._12_4_ = extraout_var_08._8_4_;
              auVar51._8_4_ = *(undefined4 *)((int)&pSVar24[7].monitor + 2);
              auVar52._4_12_ = auVar51._4_12_;
              auVar52._0_4_ = *(undefined4 *)&pSVar24[6].start_char;
              auVar70._8_8_ =
                   FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar51._8_8_,2,0x20);
              uVar83 = FloatVectorMult(auVar52._0_8_,unaff_d11,2,0x20);
              auVar70._0_8_ = FloatVectorAdd(auVar68._0_8_,auVar70._8_8_,2);
              if ((float)auVar70._0_8_ <= (float)uVar83) {
                if (pSStack_390->_items <= pvVar27) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar32 = System.String::Concat
                                    ((void *)0x0,pSVar32,(System_String *)puStack_380[(int)pvVar27],
                                     (void *)0x0);
                pSVar8 = pSStack_390;
              }
              else {
                if (pSVar32 == (System_String *)0x0) goto LAB_000f1012;
                pSVar32 = System.String::Trim(pSVar32,(void *)0x0);
                puVar42 = puStack_394;
                iVar43 = *(int *)puVar4;
                if (((*(byte *)(iVar43 + 0xad) & 1) != 0) && (*(int *)(iVar43 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar43 = *(int *)puVar4;
                }
                bVar6 = System.String::op_Inequality
                                  ((void *)0x0,(System_String *)**(undefined4 **)(iVar43 + 0x50),
                                   pSVar32,(void *)0x0);
                if (bVar6) {
                  if (puVar42 == (undefined4 *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_308,0x1e,puVar42);
                  (*(code *)*puStack_304)(uStack_308,pSVar32);
                }
                pSVar8 = pSStack_390;
                if (pSStack_390->_items <= pvVar27) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                auVar70._0_8_ = auVar70._8_8_;
                pSVar32 = (System_String *)puStack_380[(int)pvVar27];
              }
              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar32 = System.String::Concat
                                  ((void *)0x0,pSVar32,(System_String *)*puVar37,(void *)0x0);
              if (pSVar24[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
              auVar69._12_4_ = auVar70._12_4_;
              auVar69._0_8_ = auVar70._0_8_;
              auVar69._8_4_ = *(undefined4 *)&pSVar24[4].start_char;
              FrFont::GetTextWidth(pSVar24[4].monitor,(System_String *)*puVar37,method_01);
              auVar50._0_4_ = *(undefined4 *)((int)&pSVar24[7].monitor + 2);
              auVar50._4_12_ = extraout_var_07;
              auVar68._8_8_ = auVar69._8_8_;
              uVar82 = FloatVectorAdd(auVar69._0_8_,auVar68._8_8_,2);
              pvVar27 = (void *)((int)pvVar27 + 1);
              uVar83 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar50._0_8_,2,0x20);
              auVar68._0_8_ = FloatVectorAdd(uVar82,uVar83,2);
            }
            if (pSVar32 == (System_String *)0x0) goto LAB_000f1012;
            pSVar32 = System.String::Trim(pSVar32,(void *)0x0);
            pSVar8 = pSStack_38c;
            puVar37 = puStack_394;
            iVar43 = *(int *)puVar4;
            if (((*(byte *)(iVar43 + 0xad) & 1) != 0) && (*(int *)(iVar43 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar43 = *(int *)puVar4;
            }
            bVar6 = System.String::op_Inequality
                              ((void *)0x0,(System_String *)**(undefined4 **)(iVar43 + 0x50),pSVar32
                               ,(void *)0x0);
            if (bVar6) {
              if (puVar37 == (undefined4 *)0x0) goto LAB_000f1012;
              func_0x00e97d5c(&uStack_308,0x1e,puVar37);
              (*(code *)*puStack_304)(uStack_308,pSVar32);
            }
            else if (puVar37 == (undefined4 *)0x0) goto LAB_000f1012;
            iVar43 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_308,0x17,puVar37);
              iVar11 = (*(code *)*puStack_304)(uStack_308);
              auVar3._12_4_ = 0;
              auVar3._0_12_ = extraout_var_09;
              auVar49 = auVar3 << 0x20;
              if (iVar11 <= iVar43) break;
              func_0x00e97d5c(&uStack_308,0x15,puVar37);
              uVar13 = (*(code *)*puStack_304)(uStack_308,iVar43);
              if (pSVar8 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
              func_0x00e97d5c(&uStack_308,0x1e,pSVar8);
              (*(code *)*puStack_304)(uStack_308,uVar13);
              iVar43 = iVar43 + 1;
            }
            pSVar9 = pSStack_3a8;
            puVar37 = puStack_3b4;
            puVar29 = (undefined *)((int)puStack_398 + 1);
          }
        }
        pSVar32 = pSStack_388;
        puVar37 = puStack_39c;
        if (pSStack_388[4].monitor != (void *)0x0) {
          auVar53._12_4_ = auVar49._12_4_;
          auVar53._0_8_ = auVar49._0_8_;
          auVar53._8_4_ = *(undefined4 *)((int)pSStack_388[4].monitor + 0x18);
          uVar83 = FixedToFP(auVar53._8_8_,0,0,0,0x20);
          auVar54._4_12_ = auVar53._4_12_;
          auVar54._0_4_ = pSStack_388[4].length;
          if (pSVar8 != (System_Collections_ArrayList *)0x0) {
            auVar71._8_8_ = auVar68._8_8_;
            auVar71._0_8_ = FloatVectorAdd(uVar83,auVar54._0_8_,2);
            uStack_3b0 = auVar71._0_8_;
            func_0x00e97d5c(&uStack_308,0x17,pSVar8);
            uVar13 = (*(code *)*puStack_304)(uStack_308);
            uVar83 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
            uVar83 = FloatVectorMult(auVar71._0_8_,uVar83,2,0x20);
            pSVar32[6].length = (int)uVar83;
            pvVar27 = pSVar32[4].monitor;
            if (pvVar27 != (void *)0x0) {
              ___divsi3(*(undefined4 *)((int)pvVar27 + 0xc),*(undefined4 *)((int)pvVar27 + 0x14));
              pSVar8 = (System_Collections_ArrayList *)0x0;
              puVar42 = (undefined4 *)PTR_DAT_0127c380;
              while( true ) {
                func_0x00e97d5c(&uStack_308,0x17,pSStack_38c);
                iVar43 = (*(code *)*puStack_304)(uStack_308);
                if (iVar43 <= (int)pSVar8) break;
                puVar40 = (undefined1 *)((int)&pSVar8->klass + 1);
                uVar83 = 0;
                uVar82 = FixedToFP(CONCAT44(puVar40,puVar40),0,0,0,0x20);
                uVar82 = FloatVectorMult(uStack_3b0,uVar82,2,0x20);
                while( true ) {
                  func_0x00e97d5c(&uStack_308,0x15,pSStack_38c);
                  uVar13 = (*(code *)*puStack_304)(uStack_308,pSVar8);
                  iVar43 = func_0x000e9ad4(uVar13,*puVar42);
                  if (iVar43 == 0) goto LAB_000f1012;
                  pSVar24 = (System_String *)func_0x000e9ad4(uVar13,*puVar42);
                  iVar43 = System.String::get_Length(pSVar24,(void *)0x0);
                  if (iVar43 <= (int)puStack_380) break;
                  func_0x00e97d5c(&uStack_308,0x15,pSStack_38c);
                  uVar13 = (*(code *)*puStack_304)(uStack_308,pSStack_390);
                  iVar43 = func_0x000e9ad4(uVar13,*puVar42);
                  if (iVar43 == 0) goto LAB_000f1012;
                  pSVar24 = (System_String *)func_0x000e9ad4(uVar13,*puVar42);
                  c = System.String::get_Chars(pSVar24,(int)puStack_380,(void *)0x0);
                  if (pSVar32[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
                  FrFont::getCharWidth(pSVar32[4].monitor,c,method_02);
                  pvVar27 = pSVar32[4].monitor;
                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                       *(undefined4 *)((int)&pSVar32[7].monitor + 2));
                  if (pvVar27 == (void *)0x0) goto LAB_000f1012;
                  iVar28 = *(int *)((int)pvVar27 + 0x14);
                  iVar11 = *(int *)((int)pvVar27 + 0x18);
                  uVar81 = func_0x00e919f4(*puStack_394);
                  __this_00 = (UISpriteX *)uVar81;
                  UISpriteX::_ctor(__this_00,(void *)((ulonglong)uVar81 >> 0x20));
                  iVar43 = ___divmodsi4(c - 0x20,pSStack_3a4,&iStack_37c);
                  pauVar5 = pauStack_3a0;
                  __this_06.m_YMin = (float)extraout_var_12._0_4_;
                  __this_06.m_Width = (float)extraout_var_12._4_4_;
                  __this_06.m_Height = (float)extraout_var_12._8_4_;
                  __this_06.m_XMin = extraout_s0_00;
                  iVar11 = iVar11 * iVar43;
                  iVar28 = iVar28 * iStack_37c;
                  unaff_d10 = CONCAT44(iVar11,iVar11);
                  auVar72._8_8_ = auVar71._8_8_;
                  auVar72._4_4_ = iVar28;
                  auVar72._0_4_ = iVar28;
                  if (__this_00 == (UISpriteX *)0x0) goto LAB_000f1012;
                  __this_00->m_bLoadMateMode = false;
                  __this_00->m_bScaleWithInt = true;
                  __this_07.m_XMin = UnityEngine.Rect::get_x(__this_06,pauStack_3a0);
                  __this_07.m_YMin = (float)extraout_var_13._0_4_;
                  __this_07.m_Width = (float)extraout_var_13._4_4_;
                  __this_07.m_Height = (float)extraout_var_13._8_4_;
                  if (pSVar32[4].monitor == (void *)0x0) goto LAB_000f1012;
                  iVar11 = *(int *)((int)pSVar32[4].monitor + 0x14);
                  iVar43 = *(int *)*pauStack_384;
                  if (((*(byte *)(iVar43 + 0xad) & 1) != 0) && (*(int *)(iVar43 + 0x60) == 0)) {
                    __this_07.m_XMin = (float)func_0x00e97f1c();
                    __this_07.m_YMin = (float)extraout_var_14._0_4_;
                    __this_07.m_Width = (float)extraout_var_14._4_4_;
                    __this_07.m_Height = (float)extraout_var_14._8_4_;
                    iVar43 = *(int *)*pauStack_384;
                  }
                  auVar73._12_4_ = auVar72._12_4_;
                  auVar73._0_8_ = auVar72._0_8_;
                  auVar73._8_4_ = *(undefined4 *)((int)&pSVar32[7].monitor + 2);
                  unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                       **(undefined4 **)(iVar43 + 0x50));
                  __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,pauVar5);
                  __this_08.m_YMin = (float)extraout_var_15._0_4_;
                  __this_08.m_Width = (float)extraout_var_15._4_4_;
                  __this_08.m_Height = (float)extraout_var_15._8_4_;
                  UnityEngine.Rect::get_height(__this_08,pauVar5);
                  if (pSVar32[4].monitor == (void *)0x0) goto LAB_000f1012;
                  auVar56._0_4_ = *(undefined4 *)((int)&pSVar32[7].monitor + 2);
                  auVar56._4_12_ = extraout_var_16;
                  iVar11 = iVar11 / 2;
                  uVar76 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
                  uVar80 = FixedToFP(CONCAT44(extraout_s5,
                                              *(undefined4 *)((int)pSVar32[4].monitor + 0x18)),0,0,0
                                     ,0x20);
                  uVar81 = FloatVectorAdd(uVar83,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                  auVar57._12_4_ = extraout_var_16._8_4_;
                  auVar57._0_8_ = auVar56._0_8_;
                  auVar57._8_4_ = **(undefined4 **)(*(int *)*pauStack_384 + 0x50);
                  uVar75 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                          CONCAT44(extraout_r0_04,extraout_r0_04),2);
                  uVar76 = FloatVectorMult(unaff_d12,uVar76,2,0x20);
                  fStack_34c = 0.0;
                  uVar78 = FloatVectorMult(uVar82,auVar57._8_8_,2,0x20);
                  uVar79 = FloatVectorMult(auVar57._8_8_,auVar57._0_8_,2,0x20);
                  uVar77 = FloatVectorMult(auVar73._8_8_,uVar76,2,0x20);
                  uVar76 = FloatVectorMult(uVar78,auVar57._0_8_,2,0x20);
                  uVar78 = FloatVectorMult(uVar79,uVar80,2,0x20);
                  uVar81 = FloatVectorAdd(uVar81,uVar77,2);
                  uVar75 = FloatVectorSub(uVar75,uVar76,2,0x20);
                  uVar81 = FPToFixed(uVar81,0,0,3,0x20);
                  uVar76 = FloatVectorMult(uVar78,0x3f0000003f000000,2,0x20);
                  auVar58._8_8_ = FixedToFP(uVar81,0,0,0,0x20);
                  auVar58._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar75,uVar76,2);
                  UnityEngine.Vector2::_ctor
                            (auVar58._0_8_,(float)auVar58._8_8_,
                             (float)((ulonglong)auVar58._8_8_ >> 0x20),&fStack_350);
                  puVar37 = puStack_39c;
                  (__this_00->m_Position).x = fStack_350;
                  (__this_00->m_Position).y = fStack_34c;
                  __this_00->m_UpdateVertices = true;
                  if (__this_00->m_Clip != false) {
                    __this_00->m_UpdateUV = true;
                  }
                  pvVar27 = pSVar32[4].monitor;
                  if (pvVar27 == (void *)0x0) goto LAB_000f1012;
                  auVar59._12_4_ = auVar58._12_4_;
                  auVar59._0_8_ = auVar58._0_8_;
                  auVar59._8_4_ = *(undefined4 *)((int)pvVar27 + 0x18);
                  auVar60._4_12_ = auVar59._4_12_;
                  auVar60._0_4_ = *(undefined4 *)((int)pvVar27 + 0x14);
                  uVar75 = FixedToFP(auVar59._8_8_,0,0,0,0x20);
                  auVar61._0_8_ = auVar60._0_8_;
                  uVar81 = FixedToFP(auVar61._0_8_,0,0,0,0x20);
                  auVar61._8_4_ = *(undefined4 *)((int)&pSVar32[7].monitor + 2);
                  auVar61._12_4_ = auVar59._12_4_;
                  auVar62._4_12_ = auVar61._4_12_;
                  auVar62._0_4_ = **(undefined4 **)(*(int *)*pauStack_384 + 0x50);
                  fStack_354 = 0.0;
                  uVar75 = FloatVectorMult(auVar62._0_8_,uVar75,2,0x20);
                  uVar81 = FloatVectorMult(uVar81,auVar62._0_8_,2,0x20);
                  UVar46 = (UnityEngine_Vector2)FloatVectorMult(uVar81,auVar61._8_8_,2,0x20);
                  uVar81 = FloatVectorMult(auVar61._8_8_,uVar75,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (UVar46,(float)uVar81,(float)((ulonglong)uVar81 >> 0x20),&puStack_358);
                  (__this_00->m_Size).x = (float)puStack_358;
                  (__this_00->m_Size).y = fStack_354;
                  __this_00->m_UpdateVertices = true;
                  if (__this_00->m_Clip != false) {
                    __this_00->m_UpdateUV = true;
                  }
                  pvVar27 = pSVar32[4].monitor;
                  if (pvVar27 == (void *)0x0) goto LAB_000f1012;
                  FixedToFP(unaff_d10,0,0,0,0x20);
                  __this_00->m_Material = *(UnityEngine_Material **)((int)pvVar27 + 8);
                  __this_09._8_8_ = FixedToFP(auVar73._0_8_,0,0,0,0x20);
                  __this_00->m_UpdateUV = true;
                  uVar81 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)((int)pvVar27 + 0x14)),0
                                     ,0,0,0x20);
                  uStack_368 = 0;
                  uStack_360 = 0;
                  __this_09._0_8_ =
                       FixedToFP(CONCAT44(height,*(float *)((int)pvVar27 + 0x18)),0,0,0,0x20);
                  UnityEngine.Rect::_ctor
                            (__this_09,(float)uVar81,(float)((ulonglong)uVar81 >> 0x20),
                             *(float *)((int)pvVar27 + 0x18),height,&uStack_368);
                  (__this_00->m_TextureRect).m_XMin = (float)(undefined4 *)uStack_368;
                  (__this_00->m_TextureRect).m_YMin = uStack_368._4_4_;
                  (__this_00->m_TextureRect).m_Width = (float)uStack_360;
                  (__this_00->m_TextureRect).m_Height = uStack_360._4_4_;
                  __this_00->m_UpdateUV = true;
                  uVar81 = *(undefined8 *)((int)&pSVar32[5].length + 2);
                  fVar38 = *(float *)((int)&pSVar32[5].klass + 2);
                  fVar36 = *(float *)((int)&pSVar32[5].monitor + 2);
                  (__this_00->m_Color).b = (float)(int)uVar81;
                  (__this_00->m_Color).a = (float)(int)((ulonglong)uVar81 >> 0x20);
                  (__this_00->m_Color).r = fVar38;
                  (__this_00->m_Color).g = fVar36;
                  if (*(char *)((int)&pSVar32[2].monitor + 2) != '\0') {
                    UISpriteX::SetClip(__this_00,__this_09,(void *)pSVar32[2].length);
                  }
                  if (puVar37 == (undefined4 *)0x0) goto LAB_000f1012;
                  auVar71._8_8_ = auVar73._8_8_;
                  auVar71._0_8_ =
                       FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                  func_0x00e97d5c(&uStack_308,0x1e,puVar37);
                  (*(code *)*puStack_304)(uStack_308,__this_00);
                  auVar55._0_4_ = *(undefined4 *)&pSVar32[4].start_char;
                  auVar55._4_12_ = extraout_var_11;
                  uVar81 = FloatVectorAdd(auVar71._0_8_,auVar55._0_8_,2);
                  uVar83 = FloatVectorAdd(uVar83,uVar81,2);
                  pSVar8 = pSStack_390;
                  puVar42 = puStack_398;
                }
                pSVar8 = pSStack_3a8;
              }
              iVar43 = *(int *)((int)&pSVar32[7].klass + 2);
              if (iVar43 == 1 || iVar43 == 3) {
                auVar68 = ZEXT816(0x3f0000003f000000);
                iVar43 = 0;
                while( true ) {
                  pSVar8 = pSStack_38c;
                  func_0x00e97d5c(&uStack_308,0x17,pSStack_38c);
                  iVar11 = (*(code *)*puStack_304)(uStack_308);
                  if (iVar11 <= iVar43) break;
                  uStack_3b0 = CONCAT44(uStack_3b0._4_4_,iVar43);
                  func_0x00e97d5c(&uStack_308,0x15,pSVar8);
                  uVar13 = (*(code *)*puStack_304)(uStack_308,iVar43);
                  pSVar8 = (System_Collections_ArrayList *)func_0x000e9ad4(uVar13,*puVar42);
                  if (pSVar32[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
                  FrFont::GetTextWidth
                            (pSVar32[4].monitor,(System_String *)pSVar8,CharacterSpacing_00,
                             *(void **)&pSVar32[4].start_char);
                  pauVar5 = pauStack_3a0;
                  __this_11.m_XMin = *(float *)((int)&pSVar32[7].monitor + 2);
                  __this_11.m_YMin = (float)extraout_var_19._0_4_;
                  __this_11.m_Width = (float)extraout_var_19._4_4_;
                  __this_11.m_Height = (float)extraout_var_19._8_4_;
                  uVar83 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),__this_11._0_8_,2
                                           ,0x20);
                  __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,auStack_318);
                  __this_12.m_YMin = (float)extraout_var_20._0_4_;
                  __this_12.m_Width = (float)extraout_var_20._4_4_;
                  __this_12.m_Height = (float)extraout_var_20._8_4_;
                  uVar83 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar83,2,0x20);
                  if (*(int *)((int)&pSVar32[7].klass + 2) == 3) {
                    uStack_328 = SUB168(*pauVar5,0);
                    UnityEngine.Rect::get_height(__this_12,&uStack_328);
                    if (pSVar32[4].monitor == (void *)0x0) goto LAB_000f1012;
                    uVar13 = *(undefined4 *)((int)pSVar32[4].monitor + 0x18);
                    iVar43 = *(int *)*pauStack_384;
                    auVar67 = extraout_var_21;
                    if (((*(byte *)(iVar43 + 0xad) & 1) != 0) && (*(int *)(iVar43 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar43 = *(int *)*pauStack_384;
                      auVar67 = extraout_var_22;
                    }
                    uVar82 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                    auVar64._0_4_ = *(undefined4 *)((int)&pSVar32[7].monitor + 2);
                    auVar64._4_12_ = auVar67;
                    __this_13.m_Height = auVar67._8_4_;
                    __this_13._0_8_ = auVar64._0_8_;
                    __this_13.m_Width = **(undefined4 **)(iVar43 + 0x50);
                    uVar82 = FloatVectorMult(uVar82,__this_13._8_8_,2,0x20);
                    uVar82 = FloatVectorMult(uVar82,__this_13._0_8_,2,0x20);
                    UnityEngine.Rect::get_height(__this_13,&puStack_338);
                    uVar81 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar82,2,0x20);
                    uVar82 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                             CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd
                                                     ),2,0x20);
                    uVar82 = FloatVectorAdd(uVar81,uVar82,2);
                    uVar82 = FloatVectorMult(uVar82,auVar68._0_8_,2,0x20);
                    pSVar8 = pSStack_3a8;
                  }
                  else {
                    uVar82 = auVar68._8_8_;
                  }
                  if (pSVar8 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  uVar83 = FloatVectorMult(uVar83,auVar68._0_8_,2,0x20);
                  iVar43 = 0;
                  while (iVar11 = System.String::get_Length((System_String *)pSVar8,(void *)0x0),
                        iVar43 < iVar11) {
                    if (puVar37 == (undefined4 *)0x0) goto LAB_000f1012;
                    func_0x00e97d5c(&uStack_308,0x15,puVar37);
                    iVar43 = (int)&pSStack_3a4->klass + iVar43;
                    (*(code *)*puStack_304)(uStack_308,iVar43);
                    func_0x00e97d5c(&uStack_308,0x15,puVar37);
                    uVar13 = (*(code *)*puStack_304)(uStack_308,iVar43);
                    puVar42 = puStack_394;
                    iVar11 = func_0x000ee34c(uVar13,*puStack_394);
                    if (iVar11 == 0) goto LAB_000f1012;
                    iVar11 = func_0x000ee34c(uVar13,*puVar42);
                    uVar30 = *(undefined4 *)(iVar11 + 0x1c);
                    func_0x00e97d5c(&uStack_308,0x15,puVar37);
                    uVar13 = (*(code *)*puStack_304)(uStack_308,iVar43);
                    iVar43 = func_0x000ee34c(uVar13,*puVar42);
                    if (iVar43 == 0) goto LAB_000f1012;
                    iVar43 = func_0x000ee34c(uVar13,*puVar42);
                    auVar65._0_4_ = *(undefined4 *)(iVar43 + 0x20);
                    auVar65._4_12_ = extraout_var_23;
                    uVar81 = FloatVectorAdd(uVar83,CONCAT44(uVar30,uVar30),2);
                    UVar46 = (UnityEngine_Vector2)FloatVectorSub(auVar65._0_8_,uVar82,2,0x20);
                    UnityEngine.Vector2::_ctor
                              (UVar46,(float)uVar81,(float)((ulonglong)uVar81 >> 0x20),&pauStack_370
                              );
                    pSVar8 = pSStack_390;
                    iVar43 = func_0x000ee34c(pSStack_390,*puVar42);
                    if (iVar43 == 0) goto LAB_000f1012;
                    iVar43 = func_0x000ee34c(pSVar8,*puVar42);
                    *(undefined1 (**) [16])(iVar43 + 0x1c) = pauStack_370;
                    *(undefined4 **)(iVar43 + 0x20) = puStack_36c;
                    *(undefined1 *)(iVar43 + 100) = 1;
                    if (*(char *)(iVar43 + 0x6d) != '\0') {
                      *(undefined1 *)(iVar43 + 0x6c) = 1;
                    }
                    pSVar32 = pSStack_388;
                    pSVar8 = pSStack_3a8;
                    puVar42 = puStack_398;
                    iVar43 = (int)puStack_380 + 1;
                  }
                  System.String::get_Length((System_String *)pSVar8,(void *)0x0);
                  iVar43 = (int)(undefined4 *)uStack_3b0 + 1;
                }
              }
              else if (iVar43 == 2) {
                puVar40 = (undefined1 *)0x0;
                while( true ) {
                  pSVar8 = pSStack_38c;
                  func_0x00e97d5c(&uStack_308,0x17,pSStack_38c);
                  iVar43 = (*(code *)*puStack_304)(uStack_308);
                  if (iVar43 <= (int)puVar40) break;
                  func_0x00e97d5c(&uStack_308,0x15,pSVar8);
                  uVar13 = (*(code *)*puStack_304)(uStack_308,puVar40);
                  pSVar24 = (System_String *)func_0x000e9ad4(uVar13,*puVar42);
                  if (pSVar32[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
                  FrFont::GetTextWidth
                            (pSVar32[4].monitor,pSVar24,CharacterSpacing,
                             *(void **)&pSVar32[4].start_char);
                  __this_10.m_XMin = *(float *)((int)&pSVar32[7].monitor + 2);
                  __this_10.m_YMin = (float)extraout_var_17._0_4_;
                  __this_10.m_Width = (float)extraout_var_17._4_4_;
                  __this_10.m_Height = (float)extraout_var_17._8_4_;
                  uStack_348 = *(undefined8 *)*pauStack_3a0;
                  uVar82 = auVar71._8_8_;
                  uVar83 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),__this_10._0_8_,2
                                           ,0x20);
                  UnityEngine.Rect::get_width(__this_10,&uStack_348);
                  if (pSVar24 == (System_String *)0x0) goto LAB_000f101e;
                  auVar71._0_8_ =
                       FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar83,2,0x20);
                  auVar71._8_8_ = uVar82;
                  iVar43 = 0;
                  while (iVar11 = System.String::get_Length(pSVar24,(void *)0x0), iVar43 < iVar11) {
                    if (puVar37 == (undefined4 *)0x0) goto LAB_000f1012;
                    func_0x00e97d5c(&uStack_308,0x15,puVar37);
                    iVar11 = (int)&pSStack_390->klass + (int)puStack_380;
                    (*(code *)*puStack_304)(uStack_308,iVar11);
                    func_0x00e97d5c(&uStack_308,0x15,puVar37);
                    uVar13 = (*(code *)*puStack_304)(uStack_308,iVar11);
                    puVar42 = puStack_394;
                    iVar43 = func_0x000ee34c(uVar13,*puStack_394);
                    if (iVar43 == 0) goto LAB_000f1012;
                    iVar43 = func_0x000ee34c(uVar13,*puVar42);
                    uVar30 = *(undefined4 *)(iVar43 + 0x1c);
                    func_0x00e97d5c(&uStack_308,0x15,puVar37);
                    uVar13 = (*(code *)*puStack_304)(uStack_308,iVar11);
                    iVar43 = func_0x000ee34c(uVar13,*puVar42);
                    if (iVar43 == 0) goto LAB_000f1012;
                    auVar71._8_8_ = FloatVectorAdd(auVar71._0_8_,CONCAT44(uVar30,uVar30),2);
                    auVar63._0_4_ = func_0x000ee34c(uVar13,*puVar42);
                    auVar63._4_12_ = extraout_var_18;
                    UnityEngine.Vector2::_ctor
                              (auVar63._0_8_,extraout_var_18._4_4_,extraout_var_18._8_4_,
                               &pSStack_378);
                    pauVar5 = pauStack_384;
                    iVar43 = func_0x000ee34c(pauStack_384,*puVar42);
                    if (iVar43 == 0) goto LAB_000f1012;
                    iVar43 = func_0x000ee34c(pauVar5,*puVar42);
                    *(System_Collections_ArrayList **)(iVar43 + 0x1c) = pSStack_378;
                    *(System_String **)(iVar43 + 0x20) = pSStack_374;
                    *(undefined1 *)(iVar43 + 100) = 1;
                    if (*(char *)(iVar43 + 0x6d) != '\0') {
                      *(undefined1 *)(iVar43 + 0x6c) = 1;
                    }
                    pSVar32 = pSStack_388;
                    pSVar24 = pSStack_3a4;
                    puVar42 = puStack_398;
                    iVar43 = (int)puStack_380 + 1;
                  }
                  System.String::get_Length(pSVar24,(void *)0x0);
                  puVar40 = (undefined1 *)((int)&pSStack_3a8->klass + 1);
                }
              }
              if (puVar37 != (undefined4 *)0x0) {
                func_0x00e97d5c(&uStack_308,0x17,puVar37);
                uVar13 = (*(code *)*puStack_304)(uStack_308);
                uVar30 = *(undefined4 *)PTR_DAT_0127d8ac;
                func_0x00e87108(uVar30);
                uVar13 = func_0x00e860a0(uVar30,uVar13);
                *(undefined4 *)((int)&pSVar32[3].length + 2) = uVar13;
                iVar43 = 4;
                do {
                  func_0x00e97d5c(&uStack_308,0x17,puStack_39c);
                  iVar11 = (*(code *)*puStack_304)(uStack_308);
                  uVar45 = iVar43 - 4;
                  if (iVar11 <= (int)uVar45) {
                    return;
                  }
                  piVar17 = *(int **)((int)&pSVar32[3].length + 2);
                  uVar83 = func_0x00e919f4(*puStack_380);
                  __this_01 = (UISpriteSet *)uVar83;
                  UISpriteSet::_ctor(__this_01,(void *)((ulonglong)uVar83 >> 0x20));
                  if (piVar17 == (int *)0x0) {
LAB_000f0ff8:
                    func_0x00e899f0();
                    return;
                  }
                  if ((uint)piVar17[3] <= uVar45) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((__this_01 != (UISpriteSet *)0x0) &&
                     (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),__this_01->klass),
                     iVar11 == 0)) goto LAB_000f1016;
                  piVar17[iVar43] = (int)__this_01;
                  iVar11 = *(int *)((int)&pSVar32[3].length + 2);
                  if (iVar11 == 0) goto LAB_000f0ff8;
                  if (*(uint *)(iVar11 + 0xc) <= uVar45) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar11 = *(int *)(iVar11 + iVar43 * 4);
                  if (iVar11 == 0) goto LAB_000f0ff8;
                  iVar11 = *(int *)(iVar11 + 8);
                  func_0x00e97d5c(&uStack_308,0x15,puStack_39c);
                  uVar13 = (*(code *)*puStack_304)(uStack_308,uVar45);
                  if (iVar11 == 0) goto LAB_000f0ff8;
                  uVar13 = func_0x000ee34c(uVar13,*puStack_394);
                  func_0x00e97d5c(&uStack_308,0x1e,iVar11);
                  (*(code *)*puStack_304)(uStack_308,uVar13);
                  iVar43 = iVar43 + 1;
                } while( true );
              }
            }
          }
        }
      }
    }
LAB_000f1012:
    func_0x00e899f0();
LAB_000f1016:
    func_0x00e89c8c();
    func_0x000eea40();
LAB_000f101e:
    func_0x00e899f0();
LAB_000f1022:
    func_0x00e899f0();
    return;
  }
LAB_002157f8:
  uVar82 = func_0x00e899f0();
  puStack_3b4 = (undefined4 *)((ulonglong)uVar82 >> 0x20);
  iVar43 = (int)uVar82;
  puVar35 = auStack_318 + 10;
  uStack_320 = auVar68._0_8_;
  auStack_318[0] = auVar68._8_8_;
  puStack_32c = auStack_3c0;
  pbVar33 = &bRam0141e628;
  fVar36 = (float)(uint)bRam0141e628;
  puStack_33c = PTR____gxx_personality_sj0_0127c070;
  puStack_338 = &UNK_0125b294;
  puStack_330 = &UNK_002159ff;
  puStack_334 = puVar35;
  __Unwind_SjLj_Register(&fStack_354);
  if (fVar36 == 0.0) {
    fVar36 = -NAN;
    fStack_350 = -NAN;
    uVar13 = func_0x00e8e7f8(0x3c5);
    *(undefined4 *)PTR_DAT_0127ed68 = uVar13;
    fStack_350 = -NAN;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    fStack_350 = -NAN;
    uVar13 = func_0x00e8e864(0x800001e4);
    *(undefined4 *)PTR_DAT_0127ed20 = uVar13;
    fStack_350 = -NAN;
    uVar13 = func_0x00e8e864(0x800001e5);
    *(undefined4 *)PTR_DAT_0127ed48 = uVar13;
    fStack_350 = -NAN;
    uVar13 = func_0x00e8e864(0x800001e6);
    *(undefined4 *)PTR_DAT_0127edd0 = uVar13;
    fStack_350 = -NAN;
    uVar13 = func_0x00e8e864(0x800001e8);
    *(undefined4 *)PTR_DAT_0127edd4 = uVar13;
    fStack_350 = -NAN;
    uVar13 = func_0x00e8e864(0x800001e7);
    *(undefined4 *)PTR_DAT_0127ed28 = uVar13;
    bRam0141e628 = 1;
  }
  pSStack_374 = *(System_String **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pauStack_370 = *(undefined1 (**) [16])((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_36c = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_00 = &pSStack_378;
  uStack_360 = (ulonglong)(uint)uStack_360._4_4_ << 0x20;
  pSStack_378 = (System_Collections_ArrayList *)0x0;
  uStack_368 = 0;
  if (*(int *)(iVar43 + 0xc) != 0) {
    iVar11 = *(int *)(*(int *)(iVar43 + 0xc) + 0xe0);
    if (iVar11 != 0) {
      method_00 = *(System_Collections_ArrayList ***)(iVar11 + 0xc);
    }
    if (iVar11 != 0 && method_00 != (System_Collections_ArrayList **)0x0) {
      fStack_350 = -NAN;
      System.Collections.Generic.Dictionary<int,_float>::GetEnumerator(&pSStack_38c,method_00);
      pSStack_378 = pSStack_38c;
      pSStack_374 = pSStack_388;
      pauStack_370 = pauStack_384;
      puStack_36c = puStack_380;
      uStack_368 = CONCAT44(uStack_368._4_4_,iStack_37c);
      puStack_3b8 = (undefined4 *)PTR_DAT_0127ed28;
      uStack_3b0 = CONCAT44(PTR_DAT_0127ed48,PTR_DAT_0127edd0);
      do {
        fStack_350 = 4.2039e-45;
        bVar6 = System.Collections.Generic.Dictionary.Enumerator<int,_float>::MoveNext
                          (&pSStack_378,(void *)*puStack_3b8);
        if (!bVar6) {
          pbVar33 = (byte *)0x5a;
          goto LAB_00215a2e;
        }
        fStack_350 = 5.60519e-45;
        System.Collections.Generic.Dictionary.Enumerator<int,_float>::get_Current
                  (&puStack_394,&pSStack_378);
        uStack_360 = CONCAT44(uStack_360._4_4_,pSStack_390);
        uStack_368 = CONCAT44(puStack_394,(undefined4 *)uStack_368);
        fStack_350 = 1.4013e-45;
        iVar43 = System.Collections.Generic.KeyValuePair<int,_float>::get_Key
                           ((int)&uStack_368 + 4,(void *)*(undefined4 *)uStack_3b0);
      } while ((undefined4 *)iVar43 != puStack_3b4);
      fStack_350 = 2.8026e-45;
      System.Collections.Generic.KeyValuePair<int,_float>::get_Value
                ((int)&uStack_368 + 4,*(void **)PTR_DAT_0127edd4);
      pbVar33 = (byte *)0x60;
LAB_00215a2e:
      iVar43 = 0;
      fVar36 = -NAN;
      pSStack_3a8 = pSStack_378;
      pSStack_3a4 = pSStack_374;
      pauStack_3a0 = pauStack_370;
      puStack_39c = puStack_36c;
      puStack_398 = (undefined4 *)uStack_368;
      fStack_350 = -NAN;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed68);
      if (iVar11 != 0) {
        fStack_350 = -NAN;
        func_0x00e97d9c((int)&uStack_360 + 4,0,*(undefined4 *)PTR_DAT_0127c314);
        fStack_350 = -NAN;
        (*(code *)*puStack_358)(uStack_360._4_4_);
        __Unwind_SjLj_Unregister(&fStack_354);
        return;
      }
      goto LAB_00215abc;
    }
  }
  fStack_350 = -NAN;
  func_0x00e899f0();
LAB_00215abc:
  fStack_350 = fVar36;
  func_0x00e899f0();
  fStack_350 = -NAN;
  __Unwind_SjLj_Resume();
  fStack_350 = -NAN;
  uVar82 = func_0x001c50f0(iVar43);
  __this_03 = (Armor *)((ulonglong)uVar82 >> 0x20);
  pvVar27 = (void *)(uint)*(ushort *)((int)&__this_03->klass + extraout_r3_02);
  iStack_3d4 = (int)uVar82 << 4;
  pvVar19 = (void *)((int)pvVar27 * 0x40);
  uStack_3c4 = 0x215ad9;
  pAVar34 = (Armor *)&cRam0141e62c;
  fStack_3e0 = fVar38;
  uStack_3dc = (int)uVar83;
  puStack_3d8 = puVar44;
  pbStack_3d0 = pbVar33;
  pvStack_3cc = pvVar27;
  puStack_3c8 = puVar35;
  if (cRam0141e62c == '\0') {
    uVar13 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar13;
    uVar13 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar13;
    cRam0141e62c = '\x01';
  }
  pAVar39 = __this_04;
  if (__this_03 != (Armor *)0x0) {
    bVar7 = Armor::get_BagNum(__this_03,(void *)0x0);
    pAVar34 = (Armor *)(uint)bVar7;
    if (__this_04 != (Armor *)0x0) {
      bVar7 = Armor::get_BagNum(__this_04,(void *)0x0);
      pvVar27 = (void *)(uint)bVar7;
      if (*(UserState **)((int)pvVar19 + 0xc) != (UserState *)0x0) {
        UserState::GetBagNum(*(UserState **)((int)pvVar19 + 0xc),(void *)0x0);
        pUVar15 = *(UserState **)((int)pvVar19 + 0xc);
        bVar7 = Armor::get_BagNum(__this_04,(void *)0x0);
        __this_03 = (Armor *)0x0;
        if (pUVar15 != (UserState *)0x0) {
          UserState::SetBagNum(pUVar15,bVar7,(void *)0x0);
          puVar4 = PTR_DAT_0127cb44;
          iVar43 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar43 + 0xad) & 1) != 0) && (*(int *)(iVar43 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar43 = *(int *)puVar4;
          }
          pvVar27 = (void *)((int)pAVar34 - (int)pvVar27);
          uVar13 = *(undefined4 *)(*(int *)(iVar43 + 0x50) + 4);
          pAVar34 = *(Armor **)PTR_DAT_0127ca38;
          func_0x00e87108(pAVar34);
          __this_03 = (Armor *)func_0x00e860a0(pAVar34,uVar13);
          if ((int)pvVar27 < 1) {
            return;
          }
          if (*(UserState **)((int)pvVar19 + 0xc) != (UserState *)0x0) {
            pvVar20 = UserState::GetPropsInBag(*(UserState **)((int)pvVar19 + 0xc),(void *)0x0);
            if ((*(UserState **)((int)pvVar19 + 0xc) != (UserState *)0x0) &&
               (pvVar21 = UserState::GetBattleWeapons
                                    (*(UserState **)((int)pvVar19 + 0xc),(void *)0x0),
               pvVar21 != (void *)0x0)) {
              func_0x00e97d5c(&iStack_3e8,0x1f);
              pWVar18 = (Weapon *)(*(code *)*puStack_3e4)(iStack_3e8,0);
              if ((pWVar18 != (Weapon *)0x0) &&
                 (pvVar27 = (void *)Weapon::get_GunID(pWVar18,(void *)0x0),
                 __this_03 != (Armor *)0x0)) {
                iVar43._0_1_ = __this_03->armorID;
                iVar43._1_1_ = __this_03->level;
                iVar43._2_2_ = *(undefined2 *)&__this_03->field_0xe;
                if (iVar43 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                ppUStack_3f0 = &__this_03->equipment;
                *(char *)ppUStack_3f0 = (char)pvVar27 + '\x01';
                pAVar34 = __this_04;
                pvVar27 = pvVar20;
                pvStack_3f4 = pvVar19;
                pAStack_3ec = __this_03;
                if (pvVar20 != (void *)0x0) {
                  pAVar39 = (Armor *)((int)pvVar20 + 0x10);
                  uVar45 = 1;
                  for (pvVar19 = (void *)0x0; (int)pvVar19 < (int)*(void **)((int)pvVar20 + 0xc);
                      pvVar19 = (void *)((int)pvVar19 + 1)) {
                    if (*(void **)((int)pvVar20 + 0xc) <= pvVar19) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_03 = (Armor *)((int)(&pAVar39->klass)[(int)pvVar19] + 1);
                    bVar7 = Armor::get_BagNum(__this_04,(void *)0x0);
                    if ((int)uVar45 < (int)(uint)bVar7) {
                      iVar11._0_1_ = pAStack_3ec->armorID;
                      iVar11._1_1_ = pAStack_3ec->level;
                      iVar11._2_2_ = *(undefined2 *)&pAStack_3ec->field_0xe;
                      if (iVar11 == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (__this_03 != (Armor *)(uint)*(byte *)ppUStack_3f0) {
                        uVar22._0_1_ = pAStack_3ec->armorID;
                        uVar22._1_1_ = pAStack_3ec->level;
                        uVar22._2_2_ = *(undefined2 *)&pAStack_3ec->field_0xe;
                        if (uVar22 <= uVar45) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(byte *)((int)ppUStack_3f0 + uVar45) = (byte)__this_03;
                        uVar45 = uVar45 + 1;
                      }
                    }
                    else {
                      if (*(UserState **)((int)pvStack_3f4 + 0xc) == (UserState *)0x0)
                      goto LAB_00215cc2;
                      UserState::InsertPropsToStorage
                                (*(UserState **)((int)pvStack_3f4 + 0xc),(int)__this_03,1,
                                 (void *)0x0);
                    }
                  }
                  if (*(UserState **)((int)pvStack_3f4 + 0xc) != (UserState *)0x0) {
                    UserState::SetBagPosition
                              (*(UserState **)((int)pvStack_3f4 + 0xc),pAStack_3ec,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00215cc2:
  uVar83 = func_0x00e899f0();
  pMVar16 = (MessageBoxUI *)uVar83;
  fStack_3f8 = 3.063854e-39;
  pUVar23 = pMVar16->m_block;
  auStack_418._8_4_ = pAVar39;
  auStack_418._12_4_ = pvVar19;
  pAStack_408 = __this_03;
  pAStack_404 = pAVar34;
  pvStack_400 = pvVar27;
  ppuStack_3fc = &puStack_3c8;
  if (pUVar23 != (UIBlock *)0x0) {
    pAVar34 = (Armor *)0x0;
    while (__this_03 = (Armor *)auStack_418, pUVar23[1].m_Parent != (void *)0x0) {
      func_0x00e97d5c(auStack_418,0x14);
      iVar43 = (**(code **)auStack_418._4_4_)(auStack_418._0_4_);
      if (iVar43 <= (int)pAVar34) {
        return;
      }
      pUVar23 = pMVar16->m_block;
      pvVar27 = extraout_r2_04;
      if (pUVar23 != (UIBlock *)0x0) {
        pvVar27 = pUVar23[1].m_Parent;
      }
      __this_03 = (Armor *)auStack_418;
      if (pUVar23 == (UIBlock *)0x0 || pvVar27 == (void *)0x0) break;
      func_0x00e97d5c(auStack_418,0x1f);
      pUVar12 = (UIControl *)(**(code **)auStack_418._4_4_)(auStack_418._0_4_,pAVar34);
      __this_03 = (Armor *)auStack_418;
      if (pUVar12 == (UIControl *)0x0) break;
      iVar43 = UIControl::get_Id(pUVar12,(void *)0x0);
      if (iVar43 == (int)((ulonglong)uVar83 >> 0x20)) {
        pUVar23 = pMVar16->m_block;
        pvVar27 = extraout_r2_05;
        if (pUVar23 != (UIBlock *)0x0) {
          pvVar27 = pUVar23[1].m_Parent;
        }
        __this_03 = (Armor *)auStack_418;
        if (pUVar23 != (UIBlock *)0x0 && pvVar27 != (void *)0x0) {
          func_0x00e97d5c(auStack_418,0x1f);
          iVar43 = (**(code **)auStack_418._4_4_)(auStack_418._0_4_,pAVar34);
          __this_03 = (Armor *)auStack_418;
          if (iVar43 != 0) {
            *(undefined1 *)(iVar43 + 0x54) = extraout_r2;
            return;
          }
        }
        break;
      }
      pUVar23 = pMVar16->m_block;
      pAVar34 = (Armor *)((int)&pAVar34->klass + 1);
      __this_03 = (Armor *)auStack_418;
      if (pUVar23 == (UIBlock *)0x0) break;
    }
  }
  iVar43 = func_0x00e899f0();
  uStack_41c = 0x215d61;
  pSVar32 = (System_String *)&cRam0141e630;
  pAStack_42c = __this_03;
  pAStack_428 = pAVar34;
  pMStack_424 = pMVar16;
  pppuStack_420 = &ppuStack_3fc;
  if (cRam0141e630 == '\0') {
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    uVar13 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar13;
    uVar13 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar13;
    uVar13 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar13;
    cRam0141e630 = '\x01';
  }
  if (*(int *)(iVar43 + 0xb0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar24 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
  if (pSVar24 != (System_String *)0x0) {
    pSVar32 = System.String::Replace
                        (pSVar24,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    __this_03 = (Armor *)PTR_DAT_0127e7f0;
    pMVar16 = *(MessageBoxUI **)(iVar43 + 0xb0);
    iVar11 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)__this_03;
    }
    if ((pMVar16 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar16,pSVar32,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar11 + 0x50) + 0x17),in_stack_fffffbc4),
       *(int *)(iVar43 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_438,0xe);
      (*(code *)*puStack_434)(uStack_438);
      return;
    }
  }
  iVar11 = func_0x00e899f0();
  uStack_440 = 0x215e8b;
  iStack_454 = iVar43;
  pAStack_450 = __this_03;
  pSStack_44c = pSVar32;
  pMStack_448 = pMVar16;
  ppppuStack_444 = &pppuStack_420;
  if (cRam0141e634 == '\0') {
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    uVar13 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar13;
    uVar13 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar13;
    uVar13 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar13;
    cRam0141e634 = '\x01';
  }
  if (*(int *)(iVar11 + 0xb0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar32 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
  if (pSVar32 != (System_String *)0x0) {
    pSVar32 = System.String::Replace
                        (pSVar32,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar4 = PTR_DAT_0127e7f0;
    pMVar16 = *(MessageBoxUI **)(iVar11 + 0xb0);
    iVar43 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar43 + 0xad) & 1) != 0) && (*(int *)(iVar43 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar43 = *(int *)puVar4;
    }
    if ((pMVar16 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar16,pSVar32,*(byte *)(*(int *)(iVar43 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar43 + 0x50) + 0x1a),in_stack_fffffba0),
       *(int *)(iVar11 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_45c,0xe);
      (*(code *)*puStack_458)(uStack_45c);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
