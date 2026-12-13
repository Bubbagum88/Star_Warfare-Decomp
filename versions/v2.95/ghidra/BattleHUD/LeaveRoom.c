// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleHUD__LeaveRoom (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x217e08

/* WARNING: Instruction at (ram,0x0021e5b8) overlaps instruction at (ram,0x0021e5b6)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::LeaveRoom(BattleHUD *__this,void *method)

{
  undefined1 *method_00;
  byte bVar1;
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
  undefined1 auVar14 [16];
  undefined *puVar15;
  UnityEngine_Transform *pUVar16;
  longlong *plVar17;
  bool bVar18;
  undefined4 uVar19;
  GameUIManager *__this_00;
  LeaveRoomRequest *__this_01;
  GameApp *pGVar20;
  NetworkManager *__this_02;
  Lobby *__this_03;
  GameWorld *pGVar21;
  LocalPlayer *pLVar22;
  BattleHUD *__this_04;
  int iVar23;
  AudioManager *__this_05;
  InputController *pIVar24;
  UIControl *pUVar25;
  UnityEngine_GUILayoutEntry *pUVar26;
  int iVar27;
  System_String *pSVar28;
  void *pvVar29;
  Weapon *pWVar30;
  Res2DManager *pRVar31;
  UIProps_UIPropsIcon *extraout_r0;
  UIImage *extraout_r0_00;
  longlong *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 uVar32;
  Weapon *pWVar33;
  UIProps_UIPropsIcon *extraout_r0_04;
  Weapon *extraout_r0_05;
  longlong *extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  void **ppvVar34;
  UnitUI *pUVar35;
  void **ppvVar36;
  UIImage *extraout_r0_09;
  UIImage *extraout_r0_10;
  Weapon *extraout_r0_11;
  Weapon *pWVar37;
  void **extraout_r0_12;
  void **extraout_r0_13;
  UIImage *extraout_r0_14;
  undefined4 extraout_r0_15;
  uint uVar38;
  UIPanelX *__this_06;
  UserState *__this_07;
  undefined4 extraout_r0_16;
  void **extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined2 *puVar39;
  int *piVar40;
  InputInfo *pIVar41;
  float extraout_r0_20;
  Player *pPVar42;
  float extraout_r0_21;
  UIControlVisible *__this_08;
  Timer *pTVar43;
  undefined4 extraout_r0_22;
  undefined4 extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  Timer *extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  float extraout_r0_30;
  Timer *extraout_r0_31;
  undefined4 extraout_r0_32;
  undefined4 *puVar44;
  uint uVar45;
  MessageBoxUI *pMVar46;
  void *method_01;
  UnityEngine_GUILayoutEntry *extraout_r1;
  void *pvVar47;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UIImage *extraout_r1_01;
  void *extraout_r1_02;
  Timer *extraout_r1_03;
  UIImage *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  UIImage *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  int extraout_r2;
  uint extraout_r2_00;
  float extraout_r2_01;
  UIImage *extraout_r3;
  UIImage *extraout_r3_00;
  float extraout_r3_01;
  longlong *plVar48;
  byte *pbVar49;
  UserStateUI *pUVar50;
  UIImage *pUVar51;
  UIImage *pUVar52;
  UIImage *pUVar53;
  PlayerState *pPVar54;
  UIImage *pUVar55;
  void **method_02;
  undefined *puVar56;
  int iVar57;
  longlong *plVar58;
  UnityEngine_Transform *pUVar59;
  UISliderItem *__this_09;
  UIProps_UIPropsIcon *unaff_r11;
  int extraout_r12;
  undefined1 uVar60;
  undefined1 uVar61;
  float extraout_s0;
  float fVar62;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  UnityEngine_Vector2 UVar63;
  UnityEngine_Rect UVar64;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_00 [12];
  undefined1 auVar65 [16];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_02 [12];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_09 [12];
  undefined1 auVar68 [16];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_19;
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_20 [12];
  undefined1 auVar69 [16];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_21 [12];
  undefined1 auVar70 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  UnityEngine_Color UVar75;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 auVar82 [16];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 auVar83 [16];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined4 extraout_s4;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined4 extraout_s5;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined4 extraout_s5_00;
  ulonglong uVar86;
  undefined4 extraout_s6;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined8 extraout_d3_03;
  undefined8 extraout_d3_04;
  undefined8 extraout_d3_05;
  undefined8 extraout_d3_06;
  undefined8 extraout_d3_07;
  undefined8 extraout_d3_08;
  undefined4 extraout_s7;
  ulonglong uVar87;
  ulonglong uVar88;
  ulonglong uVar89;
  int *extraout_s12;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  UnityEngine_GameObject *pUVar90;
  void *pvVar91;
  float fVar92;
  Anim *pAVar93;
  longlong *plVar94;
  UnityEngine_Transform *pUVar95;
  float fVar96;
  Frame *pFVar97;
  byte *pbVar98;
  void *pvVar99;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  longlong unaff_d13;
  undefined8 uVar100;
  undefined8 uVar101;
  undefined8 uVar102;
  undefined8 uVar103;
  undefined8 uVar104;
  undefined8 uVar105;
  undefined8 uVar106;
  undefined8 uVar107;
  UnityEngine_Rect rct;
  byte *pbStackY_980;
  undefined4 uStackY_97c;
  undefined4 uStackY_940;
  undefined4 uStackY_93c;
  undefined4 uStackY_938;
  Timer *pTStackY_934;
  UIImage *pUStackY_930;
  undefined4 *puStackY_92c;
  int iStackY_928;
  undefined4 *puStackY_924;
  int iStackY_920;
  undefined4 uStackY_91c;
  undefined4 uStackY_918;
  undefined4 uStackY_914;
  undefined4 uStackY_910;
  void *pvStackY_90c;
  void *pvStackY_908;
  void *pvStackY_904;
  byte *pbStackY_900;
  undefined1 auStackY_8fc [20];
  void *pvStackY_8e8;
  void *pvStackY_8e4;
  byte *pbStackY_8e0;
  undefined1 auStackY_8dc [20];
  void *pvStackY_8c8;
  void *pvStackY_8c4;
  byte *pbStackY_8c0;
  void *pvStackY_8bc;
  void *pvStackY_8b8;
  void *pvStackY_8b4;
  byte *pbStackY_8b0;
  undefined1 auStackY_8ac [20];
  void *pvStackY_898;
  void *pvStackY_894;
  byte *pbStackY_890;
  undefined1 auStackY_88c [20];
  void *pvStackY_878;
  void *pvStackY_874;
  byte *pbStackY_870;
  UIImage UStackY_86c;
  undefined1 auStackY_82c [16];
  undefined1 auStackY_81c [16];
  void *pvStackY_80c;
  undefined4 uStackY_808;
  void *pvStackY_804;
  void *pvStackY_800;
  void *pvStackY_7fc;
  byte *pbStackY_7f8;
  undefined1 auStackY_7f4 [12];
  byte *pbStackY_7e8;
  undefined1 auStackY_7e4 [16];
  undefined1 auStackY_7d4 [16];
  undefined1 auStackY_7c4 [16];
  void *pvStackY_7b4;
  undefined4 uStackY_7b0;
  byte abStackY_7ac [16];
  longlong lStackY_79c;
  undefined8 uStackY_794;
  void *pvStackY_78c;
  void *pvStackY_788;
  void *pvStackY_784;
  byte *pbStackY_780;
  void *pvStackY_77c;
  void *pvStackY_778;
  void *pvStackY_774;
  byte *pbStackY_770;
  void *pvStackY_76c;
  void *pvStackY_768;
  void *pvStackY_764;
  byte *pbStackY_760;
  longlong lStackY_75c;
  undefined8 uStackY_754;
  void *pvStackY_74c;
  void *pvStackY_748;
  void *pvStackY_744;
  byte *pbStackY_740;
  void *pvStackY_73c;
  void *pvStackY_738;
  void *pvStackY_734;
  byte *pbStackY_730;
  void *pvStackY_72c;
  void *pvStackY_728;
  void *pvStackY_724;
  byte *pbStackY_720;
  void *pvStackY_71c;
  void *pvStackY_718;
  void *pvStackY_714;
  byte *pbStackY_710;
  undefined8 uStackY_70c;
  undefined8 uStackY_704;
  undefined4 uStackY_6fc;
  undefined4 *puStackY_6f8;
  undefined1 auStackY_6f4 [4];
  int iStackY_6f0;
  undefined *puStackY_6dc;
  undefined *puStackY_6d8;
  int *piStackY_6d4;
  undefined *puStackY_6d0;
  undefined1 *puStackY_6cc;
  void *pvStackY_6c0;
  void *pvStackY_6bc;
  Anim *pAStackY_6b8;
  Frame *pFStackY_6b4;
  undefined8 uStackY_6b0;
  undefined8 uStackY_6a8;
  int aiStackY_664 [3];
  undefined4 *puStackY_658;
  int iStackY_654;
  undefined1 *****pppppuStackY_650;
  undefined4 uStackY_64c;
  undefined2 *puStackY_648;
  PlayerState *pPStackY_644;
  undefined *puStackY_640;
  undefined1 ****ppppuStackY_63c;
  undefined4 uStackY_638;
  UIImage *pUStackY_634;
  Weapon *pWStackY_630;
  undefined *puStackY_62c;
  undefined1 ***pppuStackY_628;
  undefined4 uStackY_624;
  void *pvStack_5e8;
  void *pvStack_5e4;
  Anim *pAStack_5e0;
  Frame *pFStack_5dc;
  undefined1 auStack_5d8 [32];
  undefined1 auStack_5b8 [32];
  void *pvStack_598;
  void *pvStack_594;
  Anim *pAStack_590;
  Frame *pFStack_58c;
  void *pvStack_588;
  undefined4 *puStack_584;
  void *pvStack_580;
  float fStack_57c;
  float fStack_578;
  float fStack_574;
  undefined8 uStack_570;
  void **ppvStack_560;
  UIImage *pUStack_55c;
  UIProps_UIPropsIcon *pUStack_558;
  UIImage *pUStack_554;
  Weapon *pWStack_550;
  void **ppvStack_54c;
  undefined1 **ppuStack_548;
  undefined4 uStack_544;
  undefined1 auStack_500 [40];
  undefined1 auStack_4d8 [32];
  void *pvStack_4b8;
  float fStack_4b4;
  float fStack_4b0;
  float fStack_4ac;
  undefined1 auStack_4a8 [56];
  undefined8 uStack_470;
  float fStack_468;
  undefined4 *puStack_464;
  UnityEngine_GameObject *pUStack_460;
  float fStack_45c;
  float fStack_458;
  UnityEngine_Transform *pUStack_454;
  undefined8 uStack_450;
  UnityEngine_Transform *pUStack_440;
  UIImage *pUStack_43c;
  UIProps_UIPropsIcon *pUStack_438;
  longlong *plStack_434;
  Weapon *pWStack_430;
  UIImage *pUStack_42c;
  undefined1 *puStack_428;
  undefined4 uStack_424;
  void *pvStack_408;
  undefined4 uStack_404;
  undefined1 auStack_400 [32];
  UnityEngine_GameObject *pUStack_3e0;
  float fStack_3dc;
  float fStack_3d8;
  UnityEngine_Transform *pUStack_3d4;
  undefined1 auStack_3d0 [32];
  undefined1 auStack_3b0 [32];
  undefined1 auStack_390 [24];
  UnityEngine_Vector2 UStack_378;
  longlong lStack_370;
  float fStack_368;
  UnityEngine_Transform *pUStack_364;
  longlong lStack_360;
  undefined8 uStack_358;
  longlong lStack_350;
  undefined8 uStack_348;
  longlong lStack_340;
  undefined8 uStack_338;
  UnityEngine_Transform UStack_330;
  Timer *pTStack_320;
  float fStack_31c;
  float fStack_318;
  longlong *plStack_314;
  undefined8 uStack_310;
  undefined8 uStack_308;
  longlong *plStack_2f0;
  int iStack_2ec;
  UIProps_UIPropsIcon *pUStack_2e8;
  longlong *plStack_2e4;
  UIImage *pUStack_2e0;
  UIImage *pUStack_2dc;
  undefined4 *******pppppppuStack_2d8;
  undefined4 uStack_2d4;
  void *pvStack_2b8;
  undefined4 uStack_2b4;
  undefined1 auStack_2b0 [32];
  Timer *pTStack_290;
  float fStack_28c;
  float fStack_288;
  longlong *plStack_284;
  undefined1 auStack_280 [32];
  undefined1 auStack_260 [32];
  undefined1 auStack_240 [24];
  float fStack_228;
  longlong *plStack_224;
  longlong lStack_220;
  float fStack_218;
  longlong *plStack_214;
  longlong lStack_210;
  undefined8 uStack_208;
  longlong lStack_200;
  undefined8 uStack_1f8;
  longlong lStack_1f0;
  undefined8 uStack_1e8;
  longlong lStack_1e0;
  undefined8 uStack_1d8;
  int ******ppppppiStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  int iStack_174;
  UserStateUI *pUStack_170;
  int ******ppppppiStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  char *pcStack_158;
  UIImage *pUStack_154;
  int *****pppppiStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  int iStack_140;
  byte *pbStack_13c;
  int ****ppppiStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [8];
  undefined4 *puStack_128;
  int iStack_124;
  undefined4 *puStack_120;
  undefined8 uStack_11c;
  undefined8 uStack_114;
  undefined8 uStack_10c;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined1 auStack_f4 [4];
  UIImage *pUStack_f0;
  undefined *puStack_dc;
  undefined *puStack_d8;
  int ****ppppiStack_d4;
  undefined *puStack_d0;
  undefined1 *puStack_cc;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  BattleHUD *pBStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e6c0 == '\0') {
    uVar19 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar19;
    uVar19 = func_0x00e8e7f8(0x2f8);
    *(undefined4 *)PTR_DAT_0127ede8 = uVar19;
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    uVar19 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar19;
    uVar19 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar19;
    cRam0141e6c0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameUIManager *)0x0) {
    GameUIManager::RemoveAll(__this_00,(void *)0x0);
    __this_01 = (LeaveRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
    LeaveRoomRequest::_ctor(__this_01,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 != (GameApp *)0x0) &&
       (__this_02 = GameApp::GetNetworkManager(pGVar20,(void *)0x0),
       __this_02 != (NetworkManager *)0x0)) {
      NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_03 != (Lobby *)0x0) {
        Lobby::set_IsMasterPlayer(__this_03,false,(void *)0x0);
        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar20 != (GameApp *)0x0) &&
           (pGVar21 = GameApp::GetGameWorld(pGVar20,(void *)0x0), pGVar21 != (GameWorld *)0x0)) {
          GameWorld::SubmitBattleScores(pGVar21,(void *)0x0);
          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar20 != (GameApp *)0x0) &&
             (pGVar21 = GameApp::GetGameWorld(pGVar20,(void *)0x0), pGVar21 != (GameWorld *)0x0)) {
            GameWorld::set_Exit(pGVar21,true,(void *)0x0);
            pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar20 != (GameApp *)0x0) &&
               (pGVar21 = GameApp::GetGameWorld(pGVar20,(void *)0x0), pGVar21 != (GameWorld *)0x0))
            {
              pLVar22 = GameWorld::GetPlayer(pGVar21,(void *)0x0);
              puVar56 = PTR_DAT_0127cc68;
              if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pLVar22 != (LocalPlayer *)0x0) {
                uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar56 + 0x50) + 0x20);
                func_0x00e97d5c(&uStack_1c,5,pLVar22);
                (*(code *)*puStack_18)(uStack_1c,uVar19);
                if (__this->stateMgr != (UIStateManager *)0x0) {
                  UIStateManager::FrGoToPhase(__this->stateMgr,0x10,false,true,false,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar107 = func_0x00e899f0();
  __this_04 = (BattleHUD *)uVar107;
  uStack_28 = 0x21c003;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e6c4 == '\0') {
    uVar19 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar19;
    uVar19 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar19;
    cRam0141e6c4 = '\x01';
  }
  puVar56 = PTR_DAT_0127e7f0;
  pMVar46 = __this_04->msgUI;
  if ((MessageBoxUI *)((ulonglong)uVar107 >> 0x20) != pMVar46) {
    return;
  }
  if (pMVar46 != (MessageBoxUI *)0x0) {
    bVar1 = pMVar46->m_eventID;
    iVar23 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)puVar56;
    }
    if (bVar1 != *(byte *)(*(int *)(iVar23 + 0x50) + 0x19)) {
      return;
    }
    __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar56 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (__this_05 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (__this_05,(System_String *)**(undefined4 **)(*(int *)puVar56 + 0x50),(void *)0x0);
      if ((__this_04->player != (Player *)0x0) &&
         (pIVar24 = Player::get_inputController(__this_04->player,(void *)0x0),
         pIVar24 != (InputController *)0x0)) {
        InputController::set_Block(pIVar24,false,(void *)0x0);
        if (extraout_r2 == 10) {
          if (__this_04->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(&uStack_44,0xd);
            (*(code *)*puStack_40)(uStack_44);
            LeaveRoom(__this_04,method_01);
            return;
          }
        }
        else {
          if (extraout_r2 != 9) {
            return;
          }
          if (__this_04->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(&uStack_44,0xd);
            (*(code *)*puStack_40)(uStack_44);
            return;
          }
        }
      }
    }
  }
  iVar23 = func_0x00e899f0();
  uStack_48 = 0x21c12b;
  pBStack_50 = __this_04;
  ppiStack_4c = &piStack_2c;
  func_0x00e97d5c(&uStack_58,0x10,iVar23);
  (*(code *)*puStack_54)(uStack_58);
  if (*(int *)(iVar23 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_58,0xd);
    (*(code *)*puStack_54)(uStack_58);
    if (*(UIControl **)(iVar23 + 0x44) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar23 + 0x44),false,(void *)0x0);
      if (*(UIControl **)(iVar23 + 0x44) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar23 + 0x44),false,(void *)0x0);
        return;
      }
    }
  }
  iVar23 = func_0x00e899f0();
  uStack_5c = 0x21c17b;
  puStack_cc = auStack_130;
  pbVar49 = &bRam0141e6c8;
  pUVar55 = (UIImage *)(uint)bRam0141e6c8;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  puStack_d8 = &UNK_0125b320;
  puStack_d0 = &UNK_0021c471;
  ppppiStack_d4 = &pppiStack_60;
  pppiStack_60 = &ppiStack_4c;
  __Unwind_SjLj_Register(auStack_f4);
  if (pUVar55 == (UIImage *)0x0) {
    pUVar55 = (UIImage *)0xffffffff;
    pUStack_f0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    pUStack_f0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar19;
    pUStack_f0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pUStack_f0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar19;
    pUStack_f0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar19;
    pUStack_f0 = (UIImage *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar19;
    bRam0141e6c8 = 1;
  }
  uStack_10c = 0;
  uStack_104 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    pUStack_f0 = (UIImage *)0xffffffff;
    func_0x00e97f1c();
  }
  pUStack_f0 = (UIImage *)0xffffffff;
  bVar18 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  if (bVar18) {
    if (*(UIControl **)(iVar23 + 0x1c) != (UIControl *)0x0) {
      pbVar49 = (byte *)0xffffffff;
      pUStack_f0 = (UIImage *)0xffffffff;
      UIControl::set_Visible(*(UIControl **)(iVar23 + 0x1c),false,(void *)0x0);
      pUVar25 = *(UIControl **)(iVar23 + 0x18);
      uVar61 = 1;
      if (pUVar25 != (UIControl *)0x0) goto LAB_0021c2e8;
      goto LAB_0021c52a;
    }
LAB_0021c520:
    uVar61 = 1;
    pUStack_f0 = (UIImage *)0xffffffff;
    func_0x00e899f0();
LAB_0021c52a:
    pUStack_f0 = (UIImage *)pbVar49;
    func_0x00e899f0();
    iVar57 = extraout_r2;
  }
  else {
    pUVar25 = *(UIControl **)(iVar23 + 0x14);
    if (pUVar25 == (UIControl *)0x0) goto LAB_0021c520;
LAB_0021c2e8:
    pUStack_f0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(pUVar25,false,(void *)0x0);
    if (*(UIControl **)(iVar23 + 0x20) == (UIControl *)0x0) goto LAB_0021c520;
    pbVar49 = (byte *)0xffffffff;
    pUStack_f0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar23 + 0x20),false,(void *)0x0);
    uVar61 = 1;
    if (*(UIControl **)(iVar23 + 0x24) == (UIControl *)0x0) goto LAB_0021c52a;
    pUStack_f0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar23 + 0x24),false,(void *)0x0);
    if (*(UIControl **)(iVar23 + 0x28) == (UIControl *)0x0) goto LAB_0021c520;
    pbVar49 = (byte *)0xffffffff;
    pUStack_f0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar23 + 0x28),false,(void *)0x0);
    uVar61 = 1;
    if (*(UIControl **)(iVar23 + 0x2c) == (UIControl *)0x0) goto LAB_0021c52a;
    pUStack_f0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar23 + 0x2c),false,(void *)0x0);
    if (*(int *)(iVar23 + 0x3c) == 0) goto LAB_0021c520;
    pbVar49 = (byte *)0xffffffff;
    pUStack_f0 = (UIImage *)0xffffffff;
    func_0x00e97d5c(&uStack_fc,0xd);
    pUStack_f0 = (UIImage *)0xffffffff;
    (*(code *)*puStack_f8)(uStack_fc);
    uVar61 = 1;
    if (*(UIControl **)(iVar23 + 0x48) == (UIControl *)0x0) goto LAB_0021c52a;
    pUStack_f0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar23 + 0x48),false,(void *)0x0);
    if (*(UIControl **)(iVar23 + 0x4c) == (UIControl *)0x0) goto LAB_0021c520;
    pbVar49 = (byte *)0xffffffff;
    pUStack_f0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar23 + 0x4c),false,(void *)0x0);
    uVar61 = 1;
    if (*(UIControl **)(iVar23 + 0x38) == (UIControl *)0x0) goto LAB_0021c52a;
    pUStack_f0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar23 + 0x38),false,(void *)0x0);
    if (*(UIControl **)(iVar23 + 0x30) == (UIControl *)0x0) goto LAB_0021c520;
    pbVar49 = (byte *)0xffffffff;
    pUStack_f0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar23 + 0x30),false,(void *)0x0);
    uVar61 = 1;
    if (*(UIControl **)(iVar23 + 0x34) == (UIControl *)0x0) goto LAB_0021c52a;
    pUStack_f0 = (UIImage *)0xffffffff;
    UIControl::set_Visible(*(UIControl **)(iVar23 + 0x34),false,(void *)0x0);
    if (*(void **)(iVar23 + 0x5c) == (void *)0x0) goto LAB_0021c520;
    pUStack_f0 = (UIImage *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_10c,*(void **)(iVar23 + 0x5c));
    puStack_120 = (undefined4 *)PTR_DAT_0127ed30;
    puStack_128 = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      pUStack_f0 = (UIImage *)0x6;
      uVar61 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_10c,(void *)*puStack_120);
      if (!(bool)uVar61) break;
      pUStack_f0 = (UIImage *)0x7;
      pUVar26 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_10c,(void *)*puStack_128);
      if (pUVar26 == (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_f0 = (UIImage *)0x1;
        func_0x00e899f0();
        pUVar26 = extraout_r1;
      }
      uVar107 = CONCAT44(pUVar26,pUVar26[1].minWidth);
      if (pUVar26[1].minWidth == 0.0) {
        pUStack_f0 = (UIImage *)0x2;
        uVar107 = func_0x00e899f0();
      }
      iStack_124 = (int)((ulonglong)uVar107 >> 0x20);
      pUStack_f0 = (UIImage *)0x3;
      UIControl::set_Visible((UIControl *)uVar107,false,(void *)0x0);
      pUVar25 = *(UIControl **)(iStack_124 + 0x40);
      if (pUVar25 == (UIControl *)0x0) {
        pUStack_f0 = (UIImage *)0x4;
        pUVar25 = (UIControl *)func_0x00e899f0();
      }
      pUStack_f0 = (UIImage *)0x5;
      UIControl::set_Visible(pUVar25,false,(void *)0x0);
    }
    iVar57 = 0;
    pbVar49 = (byte *)0x1;
    pUVar55 = (UIImage *)0xffffffff;
    uStack_11c = uStack_10c;
    uStack_114 = uStack_104;
    pUStack_f0 = (UIImage *)0xffffffff;
    iVar27 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar27 != 0) {
      pUStack_f0 = (UIImage *)0xffffffff;
      func_0x00e97d9c(&uStack_fc,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_f0 = (UIImage *)0xffffffff;
      (*(code *)*puStack_f8)(uStack_fc);
      __Unwind_SjLj_Unregister(auStack_f4);
      return;
    }
  }
  pUStack_f0 = pUVar55;
  func_0x00e899f0();
  pUStack_f0 = (UIImage *)0xffffffff;
  func_0x001c50f0(iVar57);
  pUStack_f0 = (UIImage *)0xffffffff;
  iVar57 = __Unwind_SjLj_Resume();
  iStack_140 = iVar23 << 10;
  uStack_134 = 0x21c54d;
  pbStack_13c = pbVar49;
  ppppiStack_138 = &pppiStack_60;
  if (cRam0141e6cc == '\x01') {
    iVar23 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar23 = func_0x00e8e7f8(0x123,(extraout_r12 + -3) - (uint)!(bool)uVar61);
    *(int *)PTR_DAT_0127ccd8 = iVar23;
    cRam0141e6cc = '\x01';
  }
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar18 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  if (bVar18) {
    if (*(UIControl **)(iVar57 + 0x1c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar57 + 0x1c),true,(void *)0x0);
      pUVar25 = *(UIControl **)(iVar57 + 0x18);
      if (pUVar25 == (UIControl *)0x0) {
        func_0x00e899f0();
        goto LAB_0021c5cc;
      }
      goto LAB_0021c5d2;
    }
  }
  else {
LAB_0021c5cc:
    pUVar25 = *(UIControl **)(iVar57 + 0x14);
    if (pUVar25 != (UIControl *)0x0) {
LAB_0021c5d2:
      UIControl::set_Visible(pUVar25,true,(void *)0x0);
      if (*(UIControl **)(iVar57 + 0x20) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)(iVar57 + 0x20),true,(void *)0x0);
        if (*(UIControl **)(iVar57 + 0x24) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar57 + 0x24),true,(void *)0x0);
          if (*(UIControl **)(iVar57 + 0x28) != (UIControl *)0x0) {
            UIControl::set_Visible(*(UIControl **)(iVar57 + 0x28),true,(void *)0x0);
            if (*(UIControl **)(iVar57 + 0x2c) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)(iVar57 + 0x2c),true,(void *)0x0);
              if (*(UIControl **)(iVar57 + 0x44) != (UIControl *)0x0) {
                UIControl::set_Visible(*(UIControl **)(iVar57 + 0x44),true,(void *)0x0);
                if ((*(UIControl **)(iVar57 + 0x44) != (UIControl *)0x0) &&
                   (UIControl::set_Enable(*(UIControl **)(iVar57 + 0x44),true,(void *)0x0),
                   *(int *)(iVar57 + 0x3c) != 0)) {
                  func_0x00e97d5c(&uStack_148,0xe);
                  (*(code *)*puStack_144)(uStack_148);
                  if (*(int *)(iVar57 + 0x40) != 0) {
                    func_0x00e97d5c(&uStack_148,0xe);
                    (*(code *)*puStack_144)(uStack_148);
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
  iVar23 = func_0x00e899f0();
  uStack_14c = 0x21c655;
  pcStack_158 = &cRam0141e6cc;
  pUVar50 = (UserStateUI *)&cRam0141e6d0;
  iStack_15c = iVar57;
  pUStack_154 = pUVar55;
  pppppiStack_150 = &ppppiStack_138;
  if (cRam0141e6d0 == '\0') {
    uVar19 = func_0x00e8e7f8(0xd);
    pUVar55 = (UIImage *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8f1d0(0x506);
    *(undefined4 *)PTR_DAT_0127f1f0 = uVar19;
    uVar19 = func_0x00e8f1d0(0x507);
    cRam0141e6d0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1f4 = uVar19;
  }
  if (*(Player **)(iVar23 + 0xc) != (Player *)0x0) {
    iStack_160 = Player::get_Hp(*(Player **)(iVar23 + 0xc),(void *)0x0);
    pUVar55 = (UIImage *)PTR_DAT_0127c318;
    pUVar50 = (UserStateUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_160);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar28 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f0,pUVar50,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar28,(void *)0x0);
    if (*(Player **)(iVar23 + 0xc) != (Player *)0x0) {
      iStack_164 = Player::get_MaxHp(*(Player **)(iVar23 + 0xc),(void *)0x0);
      pvVar29 = (void *)func_0x00e91990(pUVar55->klass,&iStack_164);
      pSVar28 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f4,pvVar29,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar28,(void *)0x0);
      pUVar50 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (*(Player **)(iVar23 + 0xc) != (Player *)0x0) {
        pUVar55 = (UIImage *)Player::get_Hp(*(Player **)(iVar23 + 0xc),(void *)0x0);
        if ((*(Player **)(iVar23 + 0xc) != (Player *)0x0) &&
           (iVar57 = Player::get_MaxHp(*(Player **)(iVar23 + 0xc),(void *)0x0),
           pUVar50 != (UserStateUI *)0x0)) {
          UserStateUI::SetHpandMaxHp(pUVar50,(int)pUVar55,iVar57,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar57 = func_0x00e899f0();
  uStack_168 = 0x21c797;
  iStack_174 = iVar23;
  pUStack_170 = pUVar50;
  ppppppiStack_16c = &pppppiStack_150;
  if (*(UserState **)(iVar57 + 0x10) != (UserState *)0x0) {
    pvVar29 = UserState::GetBattleWeapons(*(UserState **)(iVar57 + 0x10),(void *)0x0);
    if ((*(Player **)(iVar57 + 0xc) != (Player *)0x0) &&
       (pWVar30 = Player::GetWeapon(*(Player **)(iVar57 + 0xc),(void *)0x0), pvVar29 != (void *)0x0)
       ) {
      func_0x00e97d5c(&uStack_17c,0x1c,pvVar29);
      iVar23 = (*(code *)*puStack_178)(uStack_17c,pWVar30);
      pUVar50 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar50 != (UserStateUI *)0x0) {
        UserStateUI::SetWeaponList(pUVar50,pvVar29,(void *)0x0);
        pUVar50 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar50 != (UserStateUI *)0x0) {
          UserStateUI::SetWeaponIndex(pUVar50,iVar23,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar23 = func_0x00e899f0();
  uStack_180 = 0x21c7fd;
  uVar107 = unaff_d11;
  ppppppiStack_184 = (int ******)&ppppppiStack_16c;
  if (cRam0141e6d4 == '\0') {
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    cRam0141e6d4 = '\x01';
  }
  uVar19 = (undefined4)uVar107;
  pTVar43 = (Timer *)0x0;
  fVar62 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar92 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar94 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar48 = &lStack_200;
  lStack_1f0 = (ulonglong)(uint)fVar62 << 0x20;
  uStack_1e8 = CONCAT44(plVar94,fVar92);
  lStack_210 = (ulonglong)(uint)fVar62 << 0x20;
  uStack_208 = CONCAT44(plVar94,fVar92);
  lStack_220 = (ulonglong)(uint)fVar62 << 0x20;
  plStack_214 = plVar94;
  fStack_218 = fVar92;
  auStack_240._16_8_ = (ulonglong)(uint)fVar62 << 0x20;
  plStack_224 = plVar94;
  fStack_228 = fVar92;
  lStack_1e0 = (ulonglong)(uint)fVar62 << 0x20;
  uStack_1d8 = CONCAT44(plVar94,fVar92);
  lStack_200 = (ulonglong)(uint)fVar62 << 0x20;
  uStack_1f8 = CONCAT44(plVar94,fVar92);
  pRVar31 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar31 != (Res2DManager *)0x0) {
    pUVar55 = pRVar31->vUI;
  }
  pUVar51 = (UIImage *)&cRam0141e6d4;
  plVar58 = &lStack_1e0;
  if (pRVar31 != (Res2DManager *)0x0 && pUVar55 != (UIImage *)0x0) {
    if (pUVar55->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(Player **)(iVar23 + 0xc) != (Player *)0x0) {
      pUVar51 = *(UIImage **)(iVar23 + 0x48);
      pUVar55 = (UIImage *)(pUVar55->m_Rect).m_XMin;
      pWVar30 = Player::GetWeapon(*(Player **)(iVar23 + 0xc),(void *)0x0);
      if (pWVar30 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar57 = Weapon::get_AimID(pWVar30,(void *)0x0);
        if (pUVar51 != (UIImage *)0x0) {
          UIImage::SetTexture(pUVar51,(UnitUI *)pUVar55,2,iVar57,(void *)0x0);
          pUVar52 = *(UIImage **)(iVar23 + 0x48);
          pUVar51 = (UIImage *)0x0;
          if (pUVar52 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar64 = UIImage::GetObjectRect((UIImage *)auStack_240,pUVar52);
            UIImage::set_Rect(pUVar52,UVar64,(void *)auStack_240._0_4_);
            puVar56 = PTR_DAT_0127ccd8;
            pUVar52 = *(UIImage **)(iVar23 + 0x48);
            iVar57 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar57 + 0xad) & 1) == 0) || (*(int *)(iVar57 + 0x60) != 0)) {
              pUVar53 = pUVar52;
            }
            else {
              func_0x00e97f1c();
              pUVar53 = *(UIImage **)(iVar23 + 0x48);
              iVar57 = *(int *)puVar56;
            }
            pUVar51 = pUVar52;
            pUVar55 = (UIImage *)puVar56;
            if (pUVar53 != (UIImage *)0x0) {
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(*(int *)(iVar57 + 0x50) + 8));
              UVar64 = UIImage::get_Rect((UIImage *)(auStack_260 + 0x10),pUVar53);
              lStack_1e0 = auStack_260._16_8_;
              uStack_1d8 = auStack_260._24_8_;
              UnityEngine.Rect::get_width(UVar64,&lStack_1e0);
              unaff_r11 = extraout_r0;
              if (*(void **)(iVar23 + 0x48) != (void *)0x0) {
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(*(int *)(*(int *)puVar56 + 0x50) + 0xc));
                UVar64 = UIImage::get_Rect((UIImage *)auStack_260,*(void **)(iVar23 + 0x48));
                lStack_1f0 = auStack_260._0_8_;
                uStack_1e8 = auStack_260._8_8_;
                UnityEngine.Rect::get_height(UVar64,&lStack_1f0);
                pUVar51 = extraout_r0_00;
                if (*(void **)(iVar23 + 0x48) != (void *)0x0) {
                  pUVar55 = (UIImage *)(auStack_280 + 0x10);
                  UVar64 = UIImage::get_Rect(pUVar55,*(void **)(iVar23 + 0x48));
                  lStack_200 = auStack_280._16_8_;
                  uStack_1f8 = auStack_280._24_8_;
                  UnityEngine.Rect::get_width(UVar64,plVar48);
                  plVar48 = extraout_r0_01;
                  plVar58 = (longlong *)0x0;
                  if (*(void **)(iVar23 + 0x48) != (void *)0x0) {
                    unaff_r11 = (UIProps_UIPropsIcon *)auStack_280;
                    UIImage::get_Rect((UIImage *)unaff_r11,*(void **)(iVar23 + 0x48));
                    uVar101 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x3f0000003f000000,2
                                              ,0x20);
                    uVar102 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar103 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                              0x3f0000003f000000,2,0x20);
                    uVar107 = FloatVectorMult(unaff_d11,0x3f0000003f000000,2,0x20);
                    UVar64._0_8_ = FloatVectorSub(uVar102,uVar101,2,0x20);
                    UVar64._8_8_ = FloatVectorSub(uVar107,uVar103,2,0x20);
                    lStack_210 = auStack_280._0_8_;
                    uStack_208 = auStack_280._8_8_;
                    pUVar51 = (UIImage *)UVar64._0_8_;
                    pUVar55 = (UIImage *)UVar64._8_8_;
                    __this_10.m_XMin = UnityEngine.Rect::get_height(UVar64,&lStack_210);
                    __this_10.m_YMin = (float)extraout_var._0_4_;
                    __this_10.m_Width = (float)extraout_var._4_4_;
                    __this_10.m_Height = (float)extraout_var._8_4_;
                    pTStack_290 = pTVar43;
                    fStack_28c = fVar62;
                    fStack_288 = fVar92;
                    plStack_284 = plVar94;
                    UnityEngine.Rect::_ctor
                              (__this_10,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                               (float)extraout_d3,(float)((ulonglong)extraout_d3 >> 0x20),
                               &pTStack_290);
                    plVar17 = plStack_284;
                    if (pUVar52 != (UIImage *)0x0) {
                      UIImage::set_Rect(pUVar52,__this_10,pTStack_290);
                      pUVar55 = (UIImage *)(auStack_240 + 0x10);
                      plVar48 = &lStack_220;
                      plVar58 = plVar17;
                      if (*(void **)(iVar23 + 0x48) != (void *)0x0) {
                        pUVar51 = (UIImage *)(auStack_2b0 + 0x10);
                        plVar58 = (longlong *)0x0;
                        UVar64 = UIImage::get_Rect(pUVar51,*(void **)(iVar23 + 0x48));
                        lStack_220 = auStack_2b0._16_8_;
                        _fStack_218 = auStack_2b0._24_8_;
                        UnityEngine.Rect::get_width(UVar64,plVar48);
                        *(undefined4 *)(iVar23 + 0x50) = extraout_r0_02;
                        if (*(void **)(iVar23 + 0x48) != (void *)0x0) {
                          UVar64 = UIImage::get_Rect((UIImage *)auStack_2b0,
                                                     *(void **)(iVar23 + 0x48));
                          auStack_240._16_8_ = auStack_2b0._0_8_;
                          _fStack_228 = auStack_2b0._8_8_;
                          UnityEngine.Rect::get_height(UVar64,pUVar55);
                          *(undefined4 *)(iVar23 + 0x54) = extraout_r0_03;
                          auVar65._0_4_ = *(undefined4 *)(iVar23 + 0x50);
                          auVar65._4_12_ = extraout_var_00;
                          uVar107 = FPToFixed(CONCAT44(extraout_r0_03,extraout_r0_03),0,0,3,0x20);
                          uVar101 = FPToFixed(auVar65._0_8_,0,0,3,0x20);
                          pUVar51 = *(UIImage **)(iVar23 + 0x48);
                          uStack_2b4 = 0;
                          UVar75._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar107,0,0,0,0x20);
                          pvStack_2b8 = (void *)0x0;
                          UVar75._8_8_ = FixedToFP(uVar101,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (UVar75._0_8_,(float)UVar75._8_8_,
                                     (float)((ulonglong)UVar75._8_8_ >> 0x20),&pvStack_2b8);
                          if (pUVar51 != (UIImage *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize(pUVar51,UVar75._0_8_,pvStack_2b8);
                            if (*(UIImage **)(iVar23 + 0x48) != (UIImage *)0x0) {
                              UIImage::SetColor(*(UIImage **)(iVar23 + 0x48),UVar75,
                                                *(void **)(*(int *)(*(int *)puVar56 + 0x50) + 0x194)
                                               );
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
          }
        }
      }
    }
  }
  pUVar52 = (UIImage *)func_0x00e899f0();
  uStack_2d4 = 0x21cb01;
  pTStack_320 = pTVar43;
  fStack_31c = fVar62;
  fStack_318 = fVar92;
  plStack_314 = plVar94;
  uStack_310 = unaff_d10;
  uStack_308 = unaff_d11;
  plStack_2f0 = plVar58;
  iStack_2ec = iVar23;
  pUStack_2e8 = unaff_r11;
  plStack_2e4 = plVar48;
  pUStack_2e0 = pUVar51;
  pUStack_2dc = pUVar55;
  pppppppuStack_2d8 = &ppppppiStack_184;
  if (cRam0141e6d8 == '\0') {
    uVar32 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar32;
    cRam0141e6d8 = '\x01';
  }
  pUVar90 = (UnityEngine_GameObject *)0x0;
  fVar62 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar92 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar95 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar48 = &lStack_350;
  lStack_340 = (ulonglong)(uint)fVar62 << 0x20;
  uStack_338 = CONCAT44(pUVar95,fVar92);
  lStack_360 = (ulonglong)(uint)fVar62 << 0x20;
  uStack_358 = CONCAT44(pUVar95,fVar92);
  lStack_370 = (ulonglong)(uint)fVar62 << 0x20;
  pUStack_364 = pUVar95;
  fStack_368 = fVar92;
  auStack_390._16_8_ = (ulonglong)(uint)fVar62 << 0x20;
  UStack_378.y = (float)pUVar95;
  UStack_378.x = fVar92;
  UStack_330._0_8_ = (ulonglong)(uint)fVar62 << 0x20;
  UStack_330.m_UnityRuntimeReferenceData.cachedPtr = pUVar95;
  UStack_330.m_UnityRuntimeReferenceData.instanceID = (int)fVar92;
  lStack_350 = (ulonglong)(uint)fVar62 << 0x20;
  uStack_348 = CONCAT44(pUVar95,fVar92);
  pRVar31 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar31 != (Res2DManager *)0x0) {
    pUVar55 = pRVar31->vUI;
  }
  pWVar30 = (Weapon *)&cRam0141e6d8;
  pUVar59 = &UStack_330;
  if (pRVar31 != (Res2DManager *)0x0 && pUVar55 != (UIImage *)0x0) {
    if (pUVar55->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((Player *)pUVar52->m_Id != (Player *)0x0) {
      pWVar30 = (Weapon *)pUVar52[1].m_Rect.m_XMin;
      pUVar55 = (UIImage *)(pUVar55->m_Rect).m_XMin;
      pWVar33 = Player::GetWeapon((Player *)pUVar52->m_Id,(void *)0x0);
      if (pWVar33 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar23 = Weapon::get_AimID(pWVar33,(void *)0x0);
        if (pWVar30 != (Weapon *)0x0) {
          UIImage::SetTexture((UIImage *)pWVar30,(UnitUI *)pUVar55,2,iVar23,(void *)0x0);
          pUVar51 = (UIImage *)pUVar52[1].m_Rect.m_XMin;
          pWVar30 = (Weapon *)0x0;
          if (pUVar51 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar64 = UIImage::GetObjectRect((UIImage *)auStack_390,pUVar51);
            UIImage::set_Rect(pUVar51,UVar64,(void *)auStack_390._0_4_);
            puVar56 = PTR_DAT_0127ccd8;
            pWVar33 = (Weapon *)pUVar52[1].m_Rect.m_XMin;
            iVar23 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar23 + 0xad) & 1) == 0) || (*(int *)(iVar23 + 0x60) != 0)) {
              pWVar37 = pWVar33;
            }
            else {
              func_0x00e97f1c();
              pWVar37 = (Weapon *)pUVar52[1].m_Rect.m_XMin;
              iVar23 = *(int *)puVar56;
            }
            pWVar30 = pWVar33;
            pUVar55 = (UIImage *)puVar56;
            if (pWVar37 != (Weapon *)0x0) {
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(*(int *)(iVar23 + 0x50) + 8));
              UVar64 = UIImage::get_Rect((UIImage *)(auStack_3b0 + 0x10),pWVar37);
              UStack_330._0_8_ = auStack_3b0._16_8_;
              UStack_330.m_UnityRuntimeReferenceData = auStack_3b0._24_8_;
              UnityEngine.Rect::get_width(UVar64,&UStack_330);
              pvVar29 = (void *)pUVar52[1].m_Rect.m_XMin;
              unaff_r11 = extraout_r0_04;
              if (pvVar29 != (void *)0x0) {
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(*(int *)(*(int *)puVar56 + 0x50) + 0xc));
                UVar64 = UIImage::get_Rect((UIImage *)auStack_3b0,pvVar29);
                lStack_340 = auStack_3b0._0_8_;
                uStack_338 = auStack_3b0._8_8_;
                UnityEngine.Rect::get_height(UVar64,&lStack_340);
                pvVar29 = (void *)pUVar52[1].m_Rect.m_XMin;
                pWVar30 = extraout_r0_05;
                if (pvVar29 != (void *)0x0) {
                  pUVar55 = (UIImage *)(auStack_3d0 + 0x10);
                  UVar64 = UIImage::get_Rect(pUVar55,pvVar29);
                  lStack_350 = auStack_3d0._16_8_;
                  uStack_348 = auStack_3d0._24_8_;
                  UnityEngine.Rect::get_width(UVar64,plVar48);
                  pvVar29 = (void *)pUVar52[1].m_Rect.m_XMin;
                  plVar48 = extraout_r0_06;
                  pUVar59 = (UnityEngine_Transform *)0x0;
                  if (pvVar29 != (void *)0x0) {
                    unaff_r11 = (UIProps_UIPropsIcon *)auStack_3d0;
                    UIImage::get_Rect((UIImage *)unaff_r11,pvVar29);
                    uVar101 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),
                                              0x3f0000003f000000,2,0x20);
                    uVar102 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar103 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                              0x3f0000003f000000,2,0x20);
                    uVar107 = FloatVectorMult(unaff_d11,0x3f0000003f000000,2,0x20);
                    __this_11._0_8_ = FloatVectorSub(uVar102,uVar101,2,0x20);
                    __this_11._8_8_ = FloatVectorSub(uVar107,uVar103,2,0x20);
                    lStack_360 = auStack_3d0._0_8_;
                    uStack_358 = auStack_3d0._8_8_;
                    pWVar30 = (Weapon *)__this_11._0_8_;
                    pUVar55 = (UIImage *)__this_11._8_8_;
                    __this_12.m_XMin = UnityEngine.Rect::get_height(__this_11,&lStack_360);
                    __this_12.m_YMin = (float)extraout_var_01._0_4_;
                    __this_12.m_Width = (float)extraout_var_01._4_4_;
                    __this_12.m_Height = (float)extraout_var_01._8_4_;
                    pUStack_3e0 = pUVar90;
                    fStack_3dc = fVar62;
                    fStack_3d8 = fVar92;
                    pUStack_3d4 = pUVar95;
                    UnityEngine.Rect::_ctor
                              (__this_12,(float)extraout_d2_00,
                               (float)((ulonglong)extraout_d2_00 >> 0x20),(float)extraout_d3_00,
                               (float)((ulonglong)extraout_d3_00 >> 0x20),&pUStack_3e0);
                    pUVar16 = pUStack_3d4;
                    if (pWVar33 != (Weapon *)0x0) {
                      UIImage::set_Rect((UIImage *)pWVar33,__this_12,pUStack_3e0);
                      pvVar29 = (void *)pUVar52[1].m_Rect.m_XMin;
                      pUVar55 = (UIImage *)(auStack_390 + 0x10);
                      plVar48 = &lStack_370;
                      pUVar59 = pUVar16;
                      if (pvVar29 != (void *)0x0) {
                        pWVar30 = (Weapon *)(auStack_400 + 0x10);
                        pUVar59 = (UnityEngine_Transform *)0x0;
                        UVar64 = UIImage::get_Rect((UIImage *)pWVar30,pvVar29);
                        lStack_370 = auStack_400._16_8_;
                        _fStack_368 = auStack_400._24_8_;
                        UnityEngine.Rect::get_width(UVar64,plVar48);
                        pUVar52[1].m_Rect.m_YMin = extraout_r0_07;
                        pvVar29 = (void *)pUVar52[1].m_Rect.m_XMin;
                        if (pvVar29 != (void *)0x0) {
                          UVar64 = UIImage::get_Rect((UIImage *)auStack_400,pvVar29);
                          auStack_390._16_8_ = auStack_400._0_8_;
                          UStack_378 = auStack_400._8_8_;
                          UnityEngine.Rect::get_height(UVar64,pUVar55);
                          pUVar52[1].m_Rect.m_Width = extraout_r0_08;
                          auVar66._4_12_ = extraout_var_02;
                          auVar66._0_4_ = 0x3f99999a;
                          auVar67._12_4_ = extraout_var_02._8_4_;
                          auVar67._0_8_ = auVar66._0_8_;
                          auVar67._8_4_ = pUVar52[1].m_Rect.m_YMin;
                          uVar107 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),
                                                    auVar67._0_8_,2,0x20);
                          pWVar30 = (Weapon *)pUVar52[1].m_Rect.m_XMin;
                          uVar101 = FloatVectorMult(auVar67._8_8_,auVar67._0_8_,2,0x20);
                          uStack_404 = 0;
                          pvStack_408 = (void *)0x0;
                          uVar107 = FPToFixed(uVar107,0,0,3,0x20);
                          uVar101 = FPToFixed(uVar101,0,0,3,0x20);
                          color._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar107,0,0,0,0x20);
                          color._8_8_ = FixedToFP(uVar101,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (color._0_8_,(float)color._8_8_,
                                     (float)((ulonglong)color._8_8_ >> 0x20),&pvStack_408);
                          if (pWVar30 != (Weapon *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize((UIImage *)pWVar30,color._0_8_,pvStack_408);
                            pUVar51 = (UIImage *)pUVar52[1].m_Rect.m_XMin;
                            if (pUVar51 != (UIImage *)0x0) {
                              UIImage::SetColor(pUVar51,color,
                                                *(void **)(*(int *)(*(int *)puVar56 + 0x50) + 0x194)
                                               );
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
          }
        }
      }
    }
  }
  ppvVar34 = (void **)func_0x00e899f0();
  puStack_428 = (undefined1 *)((int)&UStack_378.y + 3);
  uStack_424 = 0x21ce11;
  pUVar51 = (UIImage *)&cRam0141e6dc;
  pUStack_460 = pUVar90;
  fStack_45c = fVar62;
  fStack_458 = fVar92;
  pUStack_454 = pUVar95;
  uStack_450 = unaff_d10;
  pUStack_440 = pUVar59;
  pUStack_43c = pUVar52;
  pUStack_438 = unaff_r11;
  plStack_434 = plVar48;
  pWStack_430 = pWVar30;
  pUStack_42c = pUVar55;
  if (cRam0141e6dc == '\0') {
    uVar19 = func_0x00e8e7f8(0x3d2,uVar19);
    *(undefined4 *)PTR_DAT_0127efb0 = uVar19;
    uVar19 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar19;
    cRam0141e6dc = '\x01';
  }
  pvVar29 = (void *)0x0;
  fVar62 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar92 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar96 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar36 = (void **)(auStack_4a8 + 0x30);
  auStack_4a8._32_8_ = (ulonglong)(uint)fVar62 << 0x20;
  auStack_4a8._44_4_ = fVar96;
  auStack_4a8._40_4_ = fVar92;
  auStack_4a8._16_8_ = (ulonglong)(uint)fVar62 << 0x20;
  auStack_4a8._28_4_ = fVar96;
  auStack_4a8._24_4_ = fVar92;
  auStack_4a8._48_8_ = (ulonglong)(uint)fVar62 << 0x20;
  uStack_470 = CONCAT44(fVar96,fVar92);
  pRVar31 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar31 != (Res2DManager *)0x0) {
    pUVar51 = pRVar31->vUI;
  }
  method_02 = ppvVar34;
  if (pRVar31 != (Res2DManager *)0x0 && pUVar51 != (UIImage *)0x0) {
    if ((Frame *)pUVar51->m_Id == (Frame *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar33 = (Weapon *)(pUVar51->m_Rect).m_XMin;
    pRVar31 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar31 != (Res2DManager *)0x0) {
      pUVar51 = pRVar31->vUI;
    }
    pWVar30 = pWVar33;
    if (pRVar31 != (Res2DManager *)0x0 && pUVar51 != (UIImage *)0x0) {
      if ((Frame *)pUVar51->m_Id < (Frame *)0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pWVar33 != (Weapon *)0x0) {
        pUVar35 = (UnitUI *)pUVar51[1].m_ClipRect.m_XMin;
        UVar64 = UnitUI::GetModulePositionRect
                           ((UnitUI *)auStack_4a8,(int)pWVar33,0,(uint)*(byte *)(ppvVar34 + 0x1d),
                            (void *)0x10);
        auStack_4a8._48_8_ = auStack_4a8._0_8_;
        uStack_470 = auStack_4a8._8_8_;
        pUVar51 = (UIImage *)auStack_4a8;
        if (ppvVar34[0x10] != (UIProps *)0x0) {
          UIProps::Clear(ppvVar34[0x10],(void *)0x0);
          if (ppvVar34[3] != (Player *)0x0) {
            ppvVar36 = (void **)Player::GetItemsCount(ppvVar34[3],(void *)0x0);
            method_00 = auStack_4a8 + 0x30;
            __this_13.m_XMin = UnityEngine.Rect::get_x(UVar64,method_00);
            __this_13.m_YMin = (float)extraout_var_03._0_4_;
            __this_13.m_Width = (float)extraout_var_03._4_4_;
            __this_13.m_Height = (float)extraout_var_03._8_4_;
            __this_14.m_XMin = UnityEngine.Rect::get_width(__this_13,method_00);
            __this_14.m_YMin = (float)extraout_var_04._0_4_;
            __this_14.m_Width = (float)extraout_var_04._4_4_;
            __this_14.m_Height = (float)extraout_var_04._8_4_;
            UnityEngine.Rect::get_width(__this_14,method_00);
            pUVar51 = extraout_r0_10;
            pWVar30 = extraout_r0_11;
            pUVar52 = extraout_r0_09;
            if ((ppvVar34[4] != (UserState *)0x0) &&
               (pWVar37 = UserState::GetBagPosition(ppvVar34[4],(void *)0x0),
               puVar15 = PTR_DAT_0127efb0, puVar56 = PTR_DAT_0127d3a0, pUVar51 = extraout_r0_10,
               pWVar30 = extraout_r0_11, pUVar52 = extraout_r0_09, pWVar37 != (Weapon *)0x0)) {
              uVar101 = FixedToFP(CONCAT44(ppvVar36,ppvVar36),0,0,0,0x20);
              uVar107 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),0x3f0000003f000000,2
                                        ,0x20);
              uVar101 = FloatVectorMult(uVar101,CONCAT44(extraout_r0_11,extraout_r0_11),2,0x20);
              uVar107 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),uVar107,2);
              uVar101 = FloatVectorMult(uVar101,0x3f0000003f000000,2,0x20);
              pUVar55 = (UIImage *)0x0;
              unaff_d10 = FloatVectorSub(uVar107,uVar101,2,0x20);
              pUVar52 = extraout_r0_09;
              do {
                method_02 = (void **)0x0;
                if ((int)pWVar37->lastAttackTime <= (int)pUVar55) {
                  return;
                }
                if ((UIImage *)pWVar37->lastAttackTime <= pUVar55) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (0x50 < (int)(&((UnityEngine_Rect *)&pWVar37->hitParticles)->m_XMin)
                                [(int)pUVar55]) {
                  unaff_r11 = (UIProps_UIPropsIcon *)func_0x00e919f4(*(undefined4 *)puVar15);
                  UIProps.UIPropsIcon::_ctor(unaff_r11,(void *)0x0);
                  pUVar51 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar56);
                  __this_15.m_YMin = (float)extraout_var_05._0_4_;
                  __this_15.m_Width = (float)extraout_var_05._4_4_;
                  __this_15.m_Height = (float)extraout_var_05._8_4_;
                  __this_15.m_XMin = extraout_s0;
                  UIImage::_ctor(pUVar51,(void *)0x0);
                  if (unaff_r11 != (UIProps_UIPropsIcon *)0x0) {
                    unaff_r11->m_background = pUVar51;
                  }
                  pWVar30 = pWVar37;
                  ppvVar36 = ppvVar34;
                  if (unaff_r11 == (UIProps_UIPropsIcon *)0x0 || pUVar51 == (UIImage *)0x0) break;
                  UIImage::AddObject(pUVar51,(UnitUI *)pWVar33,(uint)*(byte *)(ppvVar34 + 0x1d),0x10
                                     ,(void *)0x0);
                  pUVar51 = (UIImage *)(auStack_4a8 + 0x30);
                  pUVar53 = unaff_r11->m_background;
                  __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,pUVar51);
                  __this_16.m_YMin = (float)extraout_var_06._0_4_;
                  __this_16.m_Width = (float)extraout_var_06._4_4_;
                  __this_16.m_Height = (float)extraout_var_06._8_4_;
                  __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,pUVar51);
                  __this_17.m_YMin = (float)extraout_var_07._0_4_;
                  __this_17.m_Width = (float)extraout_var_07._4_4_;
                  __this_17.m_Height = (float)extraout_var_07._8_4_;
                  __this_18.m_XMin = UnityEngine.Rect::get_height(__this_17,pUVar51);
                  __this_18.m_YMin = (float)extraout_var_08._0_4_;
                  __this_18.m_Width = (float)extraout_var_08._4_4_;
                  __this_18.m_Height = (float)extraout_var_08._8_4_;
                  pvStack_4b8 = pvVar29;
                  fStack_4b4 = fVar62;
                  fStack_4b0 = fVar92;
                  fStack_4ac = fVar96;
                  UnityEngine.Rect::_ctor
                            (__this_18,(float)extraout_d2_01,
                             (float)((ulonglong)extraout_d2_01 >> 0x20),(float)extraout_d3_01,
                             (float)((ulonglong)extraout_d3_01 >> 0x20),&pvStack_4b8);
                  pWVar30 = (Weapon *)0x0;
                  method_02 = extraout_r0_12;
                  ppvVar36 = extraout_r0_13;
                  pUVar52 = (UIImage *)0x0;
                  if (pUVar53 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar53,__this_18,pvStack_4b8);
                  pWVar30 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar56);
                  UIImage::_ctor((UIImage *)pWVar30,(void *)0x0);
                  method_02 = (void **)0x0;
                  unaff_r11->m_propsIcon = (UIImage *)pWVar30;
                  if ((UIImage *)pWVar37->lastAttackTime <= pUVar55) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar51 = pUVar55;
                  ppvVar36 = ppvVar34;
                  if (pWVar30 == (Weapon *)0x0) break;
                  UIImage::AddObject((UIImage *)pWVar30,pUVar35,1,
                                     (int)(&((UnityEngine_Rect *)&pWVar37->hitParticles)->m_XMin)
                                          [(int)pUVar55] + -0x52,(void *)0x0);
                  pUVar52 = pUVar55;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pUVar51 = unaff_r11->m_propsIcon;
                  UVar64 = UIImage::get_Rect((UIImage *)(auStack_4d8 + 0x10),unaff_r11->m_background
                                            );
                  if (pUVar51 == (UIImage *)0x0) break;
                  UIImage::set_Rect(pUVar51,UVar64,(void *)auStack_4d8._16_4_);
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pWVar30 = (Weapon *)unaff_r11->m_propsIcon;
                  UVar64 = UIImage::get_Rect((UIImage *)auStack_4d8,unaff_r11->m_background);
                  auStack_4a8._32_8_ = auStack_4d8._0_8_;
                  auStack_4a8._40_8_ = auStack_4d8._8_8_;
                  UnityEngine.Rect::get_width(UVar64,auStack_4a8 + 0x20);
                  pUVar51 = extraout_r0_14;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  UVar64 = UIImage::get_Rect((UIImage *)(auStack_500 + 0x18),unaff_r11->m_background
                                            );
                  auStack_4a8._16_8_ = auStack_500._24_8_;
                  auStack_4a8._24_8_ = auStack_500._32_8_;
                  auVar68._0_4_ = UnityEngine.Rect::get_height(UVar64,auStack_4a8 + 0x10);
                  auVar68._4_12_ = extraout_var_09;
                  method_02 = (void **)0x0;
                  auStack_500._20_4_ = 0.0;
                  auStack_500._16_4_ = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar68._0_8_,extraout_var_09._4_4_,extraout_var_09._8_4_,
                             auStack_500 + 0x10);
                  pUVar51 = extraout_r0_14;
                  if (pWVar30 == (Weapon *)0x0) break;
                  UIImage::SetSize((UIImage *)pWVar30,auVar68._0_8_,(void *)auStack_500._16_4_);
                  pUVar51 = pUVar55;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  UVar64 = UIImage::get_Rect((UIImage *)auStack_500,unaff_r11->m_background);
                  UIProps.UIPropsIcon::set_Rect(unaff_r11,UVar64,(void *)auStack_500._0_4_);
                  UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Id((UIControl *)unaff_r11,(int)pUVar55,(void *)0x0);
                  if (ppvVar34[0x10] == (void *)0x0) break;
                  func_0x00e97d5c(&fStack_468,0x11);
                  __this_19.m_XMin = (float)(*(code *)*puStack_464)(fStack_468,unaff_r11);
                  __this_19.m_YMin = (float)extraout_var_10._0_4_;
                  __this_19.m_Width = (float)extraout_var_10._4_4_;
                  __this_19.m_Height = (float)extraout_var_10._8_4_;
                  UnityEngine.Rect::get_width(__this_19,auStack_4a8 + 0x30);
                  unaff_d10 = FloatVectorAdd(unaff_d10,CONCAT44(extraout_r0_15,extraout_r0_15),2);
                }
                pUVar55 = (UIImage *)((int)&pUVar55->klass + 1);
              } while( true );
            }
          }
        }
      }
    }
  }
  pUVar53 = (UIImage *)func_0x00e899f0();
  uStack_544 = 0x21d1c3;
  pUVar55 = (UIImage *)&cRam0141e6e0;
  pvStack_580 = pvVar29;
  fStack_57c = fVar62;
  fStack_578 = fVar92;
  fStack_574 = fVar96;
  uStack_570 = unaff_d10;
  ppvStack_560 = ppvVar36;
  pUStack_55c = pUVar52;
  pUStack_558 = unaff_r11;
  pUStack_554 = pUVar51;
  pWStack_550 = pWVar30;
  ppvStack_54c = method_02;
  ppuStack_548 = &puStack_428;
  if (cRam0141e6e0 == '\0') {
    uVar19 = func_0x00e8e7f8(0x3d3);
    *(undefined4 *)PTR_DAT_0127ef88 = uVar19;
    uVar19 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar19;
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    cRam0141e6e0 = '\x01';
  }
  pvVar29 = (void *)0x0;
  pvVar91 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar93 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar97 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_598 = (void *)0x0;
  pvStack_594 = pvVar91;
  pAStack_590 = pAVar93;
  pFStack_58c = pFVar97;
  pRVar31 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar31 != (Res2DManager *)0x0) {
    pUVar55 = pRVar31->vUI;
  }
  if (pRVar31 != (Res2DManager *)0x0 && pUVar55 != (UIImage *)0x0) {
    if (pUVar55->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar33 = (Weapon *)(pUVar55->m_Rect).m_XMin;
    pRVar31 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar31 != (Res2DManager *)0x0) {
      pUVar55 = pRVar31->vUI;
    }
    pWVar30 = pWVar33;
    if (pRVar31 != (Res2DManager *)0x0 && pUVar55 != (UIImage *)0x0) {
      if ((uint)pUVar55->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar53[1].klass != (UISliderItem *)0x0) {
        pUVar35 = (UnitUI *)pUVar55[1].m_ClipRect.m_XMin;
        UISliderItem::Clear(pUVar53[1].klass,(void *)0x0);
        if (((Player *)pUVar53->m_Id != (Player *)0x0) &&
           (pUVar51 = Player::GetWeaponList((Player *)pUVar53->m_Id,(void *)0x0), pUVar55 = pUVar51,
           pUVar51 != (UIImage *)0x0)) {
          func_0x00e97d5c(&pvStack_588,0x14,pUVar51);
          iVar23 = (*(code *)*puStack_584)(pvStack_588);
          uVar38 = iVar23 - 1;
          if (uVar38 < 5) {
            pWVar37 = *(Weapon **)(&UNK_011996c0 + uVar38 * 4);
            pvVar99 = *(void **)(&UNK_011996a0 + uVar38 * 4);
          }
          else {
            func_0x00e97d5c(&pvStack_588,0x14,pUVar51);
            pWVar37 = (Weapon *)(*(code *)*puStack_584)(pvStack_588);
            pvVar99 = (void *)0x438e8000;
          }
          puVar15 = PTR_DAT_0127ef88;
          puVar56 = PTR_DAT_0127d3a0;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar99);
          if (0 < (int)pWVar37) {
            ppvVar36 = (void **)0x0;
            do {
              pUVar55 = (UIImage *)0x0;
              __this_06 = (UIPanelX *)func_0x00e919f4(*(undefined4 *)puVar15);
              UISliderItem.UIGunIcon::_ctor(__this_06,(void *)0x0);
              pWVar30 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar56);
              UIImage::_ctor((UIImage *)pWVar30,(void *)0x0);
              if (__this_06 != (UIPanelX *)0x0) {
                __this_06[1].klass = pWVar30;
              }
              if (__this_06 == (UIPanelX *)0x0 || pWVar30 == (Weapon *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject((UIImage *)pWVar30,(UnitUI *)pWVar33,
                                 (uint)(byte)pUVar53[1].m_TouchFingerId,8,(void *)0x0);
              pWVar30 = __this_06[1].klass;
              if (pWVar30 == (Weapon *)0x0) goto LAB_0021d6d8;
              UVar64 = UIImage::GetObjectRect((UIImage *)(auStack_5b8 + 0x10),pWVar30);
              UIImage::set_Rect((UIImage *)pWVar30,UVar64,(void *)auStack_5b8._16_4_);
              if (__this_06[1].klass == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_06[1].klass,false,(void *)0x0);
              pUVar55 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar56);
              UIImage::_ctor(pUVar55,(void *)0x0);
              method_02 = &pvStack_588;
              __this_06[1].monitor = pUVar55;
              func_0x00e97d5c(method_02,0x14,pUVar51);
              pUVar55 = (UIImage *)(*(code *)*puStack_584)(pvStack_588);
              func_0x00e97d5c(method_02,0x1f,pUVar51);
              uVar19 = ___modsi3(ppvVar36,pUVar55);
              pWVar30 = (Weapon *)(*(code *)*puStack_584)(pvStack_588,uVar19);
              __this_06[1].m_Rect.m_YMin = (float)pWVar30;
              if (pWVar30 == (Weapon *)0x0) goto LAB_0021d6d8;
              pUVar55 = __this_06[1].monitor;
              iVar23 = Weapon::GetGunID(pWVar30,(void *)0x0);
              if (pUVar55 == (UIImage *)0x0) goto LAB_0021d6d8;
              UIImage::AddObject(pUVar55,pUVar35,0,iVar23,(void *)0x0);
              if (__this_06[1].klass == (void *)0x0) goto LAB_0021d6d8;
              pUVar55 = __this_06[1].monitor;
              UVar64 = UIImage::get_Rect((UIImage *)auStack_5b8,__this_06[1].klass);
              if (pUVar55 == (UIImage *)0x0) goto LAB_0021d6d8;
              method_02 = (void **)0x0;
              UIImage::set_Rect(pUVar55,UVar64,(void *)auStack_5b8._0_4_);
              if (__this_06[1].monitor == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(__this_06[1].monitor,false,(void *)0x0);
              pUVar55 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar56);
              UIImage::_ctor(pUVar55,(void *)0x0);
              __this_06[1].m_Parent = pUVar55;
              iVar23 = Weapon::get_GunID(pWVar30,(void *)0x0);
              if (iVar23 == 0x15) {
                *(undefined1 *)&__this_06[1].m_Id = 1;
                if (__this_06[1].m_Parent == (UIImage *)0x0) goto LAB_0021d6d8;
                UIImage::AddObject(__this_06[1].m_Parent,pUVar35,0,0x27,(void *)0x0);
                pUVar55 = pUVar53;
                if (__this_06[1].klass == (void *)0x0) goto LAB_0021d6d8;
                pUVar52 = __this_06[1].m_Parent;
                UVar64 = UIImage::get_Rect((UIImage *)(auStack_5d8 + 0x10),__this_06[1].klass);
                if (pUVar52 == (UIImage *)0x0) goto LAB_0021d6d8;
                method_02 = (void **)0x0;
                UIImage::set_Rect(pUVar52,UVar64,(void *)auStack_5d8._16_4_);
                if (__this_06[1].m_Parent == (UIControl *)0x0) goto LAB_0021d6d8;
                UIControl::set_Visible(__this_06[1].m_Parent,false,(void *)0x0);
              }
              method_02 = (void **)0x0;
              __this_07 = (UserState *)(pUVar53->m_Rect).m_XMin;
              if (__this_07 == (UserState *)0x0) goto LAB_0021d6d8;
              iVar23 = UserState::GetWeaponBagIndex(__this_07,pWVar30,(void *)0x0);
              UIControl::set_Id((UIControl *)__this_06,iVar23,(void *)0x0);
              pUVar55 = (UIImage *)0x0;
              if (pUVar53[1].klass == (void *)0x0) goto LAB_0021d6d8;
              func_0x00e97d5c(&pvStack_588,0x11);
              (*(code *)*puStack_584)(pvStack_588,__this_06);
              ppvVar36 = (void **)((int)ppvVar36 + 1);
            } while ((int)ppvVar36 < (int)pWVar37);
          }
          pWVar30 = pWVar37;
          if (pWVar33 != (Weapon *)0x0) {
            __this_20 = UnitUI::GetModulePositionRect
                                  ((UnitUI *)auStack_5d8,(int)pWVar33,0,
                                   (uint)(byte)pUVar53[1].m_TouchFingerId,(void *)0x8);
            pvStack_598 = (void *)auStack_5d8._0_4_;
            pvStack_594 = (void *)auStack_5d8._4_4_;
            pAStack_590 = (Anim *)auStack_5d8._8_4_;
            pFStack_58c = (Frame *)auStack_5d8._12_4_;
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              __this_20.m_XMin = (float)func_0x00e97f1c();
              __this_20.m_YMin = (float)extraout_var_11._0_4_;
              __this_20.m_Width = (float)extraout_var_11._4_4_;
              __this_20.m_Height = (float)extraout_var_11._8_4_;
            }
            bVar18 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
            if (bVar18) {
              iVar23 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              __this_21.m_XMin = UnityEngine.Rect::get_y(__this_20,&pvStack_598);
              __this_21.m_YMin = (float)extraout_var_12._0_4_;
              __this_21.m_Width = (float)extraout_var_12._4_4_;
              __this_21.m_Height = (float)extraout_var_12._8_4_;
              __this_22.m_XMin = UnityEngine.Rect::get_width(__this_21,&pvStack_598);
              __this_22.m_YMin = (float)extraout_var_13._0_4_;
              __this_22.m_Width = (float)extraout_var_13._4_4_;
              __this_22.m_Height = (float)extraout_var_13._8_4_;
              UnityEngine.Rect::get_height(__this_22,&pvStack_598);
              __this_20._8_8_ = extraout_var_14._4_8_;
              __this_20._0_8_ = FixedToFP(CONCAT44(iVar23 + -0x7b,iVar23 + -0x7b),0,0,0,0x20);
              UnityEngine.Rect::_ctor
                        (__this_20,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),
                         (float)extraout_d3_02,(float)((ulonglong)extraout_d3_02 >> 0x20),
                         &pvStack_598);
            }
            method_02 = &pvStack_598;
            fVar62 = UnityEngine.Rect::get_height(__this_20,method_02);
            __this_23.m_XMin =
                 UnityEngine.Mathf::Clamp
                           ((void *)0x0,fVar62,extraout_var_15._0_4_,extraout_var_15._4_4_,pvVar99);
            __this_23.m_YMin = (float)extraout_var_16._0_4_;
            __this_23.m_Width = (float)extraout_var_16._4_4_;
            __this_23.m_Height = (float)extraout_var_16._8_4_;
            uVar107 = FPToFixed(CONCAT44(extraout_r0_16,extraout_r0_16),0,0,3,0x20);
            __this_09 = pUVar53[1].klass;
            __this_24.m_XMin = UnityEngine.Rect::get_x(__this_23,method_02);
            __this_24.m_YMin = (float)extraout_var_17._0_4_;
            __this_24.m_Width = (float)extraout_var_17._4_4_;
            __this_24.m_Height = (float)extraout_var_17._8_4_;
            __this_25.m_XMin = UnityEngine.Rect::get_y(__this_24,method_02);
            __this_25.m_YMin = (float)extraout_var_18._0_4_;
            __this_25.m_Width = (float)extraout_var_18._4_4_;
            __this_25.m_Height = (float)extraout_var_18._8_4_;
            UnityEngine.Rect::get_height(__this_25,method_02);
            unaff_d10 = FixedToFP(uVar107,0,0,0,0x20);
            uVar101 = FloatVectorMult(CONCAT44(extraout_r0_19,extraout_r0_19),0x3f0000003f000000,2,
                                      0x20);
            uVar107 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
            uVar101 = FloatVectorAdd(CONCAT44(extraout_r0_18,extraout_r0_18),uVar101,2);
            __this_26._8_8_ = extraout_var_19._4_8_;
            __this_26._0_8_ = FloatVectorSub(uVar101,uVar107,2,0x20);
            pUVar55 = (UIImage *)__this_26._0_8_;
            auVar69._0_4_ = UnityEngine.Rect::get_width(__this_26,method_02);
            auVar69._4_12_ = extraout_var_20;
            __this_27._0_8_ = auVar69._0_8_;
            __this_27._8_8_ = extraout_var_20._4_8_;
            pvStack_5e8 = pvVar29;
            pvStack_5e4 = pvVar91;
            pAStack_5e0 = pAVar93;
            pFStack_5dc = pFVar97;
            UnityEngine.Rect::_ctor
                      (__this_27,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                       (float)extraout_d3_03,(float)((ulonglong)extraout_d3_03 >> 0x20),&pvStack_5e8
                      );
            ppvVar36 = extraout_r0_17;
            if (__this_09 != (UISliderItem *)0x0) {
              UISliderItem::SetClipRect(__this_09,__this_27,pvStack_5e8);
              if ((int)pWVar37 < 2) {
                return;
              }
              if (pUVar53[1].klass != (UISliderItem *)0x0) {
                uVar107 = FixedToFP(CONCAT44((int)pWVar37 * 0x3e,(int)pWVar37 * 0x3e),0,0,0,0x20);
                rct.m_XMin = __this_27.m_Height;
                rct.m_YMin = (undefined4)extraout_d2_04;
                rct.m_Width = (undefined4)((ulonglong)extraout_d2_04 >> 0x20);
                rct.m_Height = (undefined4)extraout_d3_04;
                UISliderItem::SetScroller
                          (pUVar53[1].klass,(float)uVar107,(float)((ulonglong)uVar107 >> 0x20),
                           __this_27.m_Width,rct,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0021d6d8:
  uVar107 = func_0x00e899f0();
  puVar39 = (undefined2 *)uVar107;
  *puVar39 = (short)uVar107;
  puVar56 = (undefined *)((uint)method_02 & ~(uint)((ulonglong)uVar107 >> 0x20));
  uStackY_624 = 0x21d6dd;
  pPVar54 = (PlayerState *)&cRam0141e6e4;
  pUStackY_634 = pUVar55;
  pWStackY_630 = pWVar30;
  puStackY_62c = puVar56;
  pppuStackY_628 = &ppuStack_548;
  if (cRam0141e6e4 == '\0') {
    uVar19 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar19;
    cRam0141e6e4 = '\x01';
  }
  if (*(Player **)(puVar39 + 6) != (Player *)0x0) {
    pPVar54 = Player::get_State(*(Player **)(puVar39 + 6),(void *)0x0);
    puVar56 = PTR_DAT_0127cc68;
    iVar23 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)puVar56;
    }
    if (pPVar54 == *(PlayerState **)(*(int *)(iVar23 + 0x50) + 0x1c)) {
      return;
    }
    if (*(Player **)(puVar39 + 6) != (Player *)0x0) {
      Player::get_State(*(Player **)(puVar39 + 6),(void *)0x0);
      if ((*(byte *)(*(int *)puVar56 + 0xad) & 1) == 0) {
        return;
      }
      if (*(int *)(*(int *)puVar56 + 0x60) == 0) {
        func_0x00e97f1c();
        return;
      }
      return;
    }
  }
  iVar23 = func_0x00e899f0();
  uStackY_638 = 0x21d77d;
  puStackY_648 = puVar39;
  pPStackY_644 = pPVar54;
  puStackY_640 = puVar56;
  ppppuStackY_63c = &pppuStackY_628;
  if (cRam0141e6e8 == '\0') {
    uVar19 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar19;
    cRam0141e6e8 = '\x01';
  }
  if (*(Player **)(iVar23 + 0xc) != (Player *)0x0) {
    pPVar54 = Player::get_State(*(Player **)(iVar23 + 0xc),(void *)0x0);
    puVar56 = PTR_DAT_0127cc68;
    iVar57 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar57 + 0xad) & 1) != 0) && (*(int *)(iVar57 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar57 = *(int *)puVar56;
    }
    if (pPVar54 == *(PlayerState **)(*(int *)(iVar57 + 0x50) + 0x10)) {
      return;
    }
    if (*(Player **)(iVar23 + 0xc) != (Player *)0x0) {
      pPVar54 = Player::get_State(*(Player **)(iVar23 + 0xc),(void *)0x0);
      iVar57 = *(int *)puVar56;
      if (((*(byte *)(iVar57 + 0xad) & 1) != 0) && (*(int *)(iVar57 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar57 = *(int *)puVar56;
      }
      if (pPVar54 == *(PlayerState **)(*(int *)(iVar57 + 0x50) + 0x24)) {
        return;
      }
      if (*(Player **)(iVar23 + 0xc) != (Player *)0x0) {
        Player::get_State(*(Player **)(iVar23 + 0xc),(void *)0x0);
        if ((*(byte *)(*(int *)puVar56 + 0xad) & 1) == 0) {
          return;
        }
        if (*(int *)(*(int *)puVar56 + 0x60) == 0) {
          func_0x00e97f1c();
          return;
        }
        return;
      }
    }
  }
  piVar40 = (int *)func_0x00e899f0();
  uStackY_64c = 0x21d845;
  iStackY_654 = iVar23;
  pppppuStackY_650 = &ppppuStackY_63c;
  if (((Player *)piVar40[3] == (Player *)0x0) ||
     (pWVar30 = Player::GetWeapon((Player *)piVar40[3],(void *)0x0), pWVar30 == (Weapon *)0x0))
  goto LAB_0021da88;
  func_0x00e97d5c(aiStackY_664 + 2,6);
  iVar23 = (*(code *)*puStackY_658)(aiStackY_664[2]);
  if (iVar23 == 0x11) {
LAB_0021d8ca:
    if ((Player *)piVar40[3] == (Player *)0x0) {
LAB_0021da88:
      func_0x00e899f0();
    }
    else {
      pIVar24 = Player::get_inputController((Player *)piVar40[3],(void *)0x0);
      pIVar41 = (InputInfo *)0x0;
      if (pIVar24 != (InputController *)0x0) {
        pIVar41 = pIVar24->inputInfo;
      }
      if (pIVar24 == (InputController *)0x0 || pIVar41 == (InputInfo *)0x0) goto LAB_0021da88;
      if (pIVar41->fire == false) {
        if ((Player *)piVar40[3] != (Player *)0x0) {
          bVar18 = Player::get_JustMakeAShoot((Player *)piVar40[3],(void *)0x0);
          if (bVar18) {
            if ((Player *)piVar40[3] != (Player *)0x0) {
              Player::set_JustMakeAShoot((Player *)piVar40[3],false,(void *)0x0);
              if ((Timer *)piVar40[0x16] != (Timer *)0x0) {
                Timer::Do((Timer *)piVar40[0x16],(void *)0x0);
                if ((UIControl *)piVar40[0x13] != (UIControl *)0x0) {
                  UIControl::set_Visible((UIControl *)piVar40[0x13],true,(void *)0x0);
                  pUVar25 = (UIControl *)piVar40[0x12];
                  if (pUVar25 == (UIControl *)0x0) {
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
            if ((Timer *)piVar40[0x16] != (Timer *)0x0) {
              bVar18 = Timer::Ready((Timer *)piVar40[0x16],(void *)0x0);
              pUVar25 = (UIControl *)piVar40[0x13];
              if (pUVar25 != (UIControl *)0x0) {
                if (!bVar18) {
LAB_0021da0a:
                  UIControl::set_Visible(pUVar25,true,(void *)0x0);
                  pUVar25 = (UIControl *)piVar40[0x12];
                  if (pUVar25 == (UIControl *)0x0) {
                    func_0x00e899f0();
                    goto LAB_0021da1a;
                  }
LAB_0021da7c:
                  bVar18 = false;
LAB_0021da7e:
                  UIControl::set_Visible(pUVar25,bVar18,(void *)0x0);
                  return;
                }
                UIControl::set_Visible(pUVar25,false,(void *)0x0);
                pUVar25 = (UIControl *)piVar40[0x12];
                if (pUVar25 != (UIControl *)0x0) goto LAB_0021d900;
              }
            }
          }
        }
        goto LAB_0021da88;
      }
      if ((UIControl *)piVar40[0x13] == (UIControl *)0x0) goto LAB_0021da88;
      UIControl::set_Visible((UIControl *)piVar40[0x13],false,(void *)0x0);
      pUVar25 = (UIControl *)piVar40[0x12];
      if (pUVar25 != (UIControl *)0x0) {
LAB_0021d900:
        bVar18 = true;
        goto LAB_0021da7e;
      }
    }
    func_0x00e899f0();
  }
  else {
    if (((Player *)piVar40[3] == (Player *)0x0) ||
       (pWVar30 = Player::GetWeapon((Player *)piVar40[3],(void *)0x0), pWVar30 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_664 + 2,6);
    iVar23 = (*(code *)*puStackY_658)(aiStackY_664[2]);
    if (iVar23 == 0x12) goto LAB_0021d8ca;
    if (((Player *)piVar40[3] == (Player *)0x0) ||
       (pWVar30 = Player::GetWeapon((Player *)piVar40[3],(void *)0x0), pWVar30 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStackY_664 + 2,6);
    iVar23 = (*(code *)*puStackY_658)(aiStackY_664[2]);
    if (iVar23 == 0x29) goto LAB_0021d8ca;
    if ((Player *)piVar40[3] == (Player *)0x0) goto LAB_0021da88;
    pIVar24 = Player::get_inputController((Player *)piVar40[3],(void *)0x0);
    pIVar41 = (InputInfo *)0x0;
    if (pIVar24 != (InputController *)0x0) {
      pIVar41 = pIVar24->inputInfo;
    }
    if (pIVar24 == (InputController *)0x0 || pIVar41 == (InputInfo *)0x0) goto LAB_0021da88;
    if (pIVar41->fire == false) {
LAB_0021da1a:
      if ((UIControl *)piVar40[0x13] != (UIControl *)0x0) {
        UIControl::set_Visible((UIControl *)piVar40[0x13],false,(void *)0x0);
        pUVar25 = (UIControl *)piVar40[0x12];
        if (pUVar25 != (UIControl *)0x0) goto LAB_0021d900;
        func_0x00e899f0();
LAB_0021da32:
        if ((UIControl *)piVar40[0x13] != (UIControl *)0x0) {
          UIControl::set_Visible((UIControl *)piVar40[0x13],true,(void *)0x0);
          pUVar25 = (UIControl *)piVar40[0x12];
          if (pUVar25 != (UIControl *)0x0) goto LAB_0021da7c;
        }
      }
      goto LAB_0021da88;
    }
    if (((Player *)piVar40[3] == (Player *)0x0) ||
       (pWVar30 = Player::GetWeapon((Player *)piVar40[3],(void *)0x0), pWVar30 == (Weapon *)0x0))
    goto LAB_0021da88;
    Weapon::get_AttackFrequency(pWVar30,(void *)0x0);
    if (extraout_r0_20 <= 0.4) goto LAB_0021da32;
    if ((Player *)piVar40[3] == (Player *)0x0) goto LAB_0021da88;
    bVar18 = Player::get_JustMakeAShoot((Player *)piVar40[3],(void *)0x0);
    if (bVar18) {
      if ((Player *)piVar40[3] != (Player *)0x0) {
        Player::set_JustMakeAShoot((Player *)piVar40[3],false,(void *)0x0);
        if ((Timer *)piVar40[0x16] != (Timer *)0x0) {
          Timer::Do((Timer *)piVar40[0x16],(void *)0x0);
          if ((UIControl *)piVar40[0x13] != (UIControl *)0x0) {
            UIControl::set_Visible((UIControl *)piVar40[0x13],true,(void *)0x0);
            pUVar25 = (UIControl *)piVar40[0x12];
            if (pUVar25 != (UIControl *)0x0) goto LAB_0021da7c;
            pUVar25 = (UIControl *)func_0x00e899f0();
            goto LAB_0021da0a;
          }
        }
      }
      goto LAB_0021da88;
    }
    if ((Timer *)piVar40[0x16] == (Timer *)0x0) goto LAB_0021da88;
    bVar18 = Timer::Ready((Timer *)piVar40[0x16],(void *)0x0);
    pUVar25 = (UIControl *)piVar40[0x13];
    if (pUVar25 == (UIControl *)0x0) goto LAB_0021da88;
    if (bVar18) {
      UIControl::set_Visible(pUVar25,false,(void *)0x0);
      pUVar25 = (UIControl *)piVar40[0x12];
      if (pUVar25 != (UIControl *)0x0) goto LAB_0021d900;
      pUVar25 = (UIControl *)func_0x00e899f0();
    }
    UIControl::set_Visible(pUVar25,true,(void *)0x0);
    pUVar25 = (UIControl *)piVar40[0x12];
    if (pUVar25 != (UIControl *)0x0) goto LAB_0021da7c;
  }
  func_0x00e899f0();
  iVar23 = *piVar40;
  aiStackY_664[0] = piVar40[4];
  aiStackY_664[1] = 0x21da95;
  puStackY_6cc = (undefined1 *)&pbStackY_980;
  pbVar49 = &bRam0141e6ec;
  fVar62 = (float)(uint)bRam0141e6ec;
  puStackY_6dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6d8 = &UNK_0125b33c;
  puStackY_6d0 = &UNK_0021e3bf;
  piStackY_6d4 = aiStackY_664;
  pvStackY_6c0 = pvVar29;
  pvStackY_6bc = pvVar91;
  pAStackY_6b8 = pAVar93;
  pFStackY_6b4 = pFVar97;
  uStackY_6b0 = unaff_d10;
  uStackY_6a8 = unaff_d11;
  __Unwind_SjLj_Register(auStackY_6f4,&UNK_0021e3bf,piVar40[1],piVar40[2]);
  if (fVar62 == 0.0) {
    fVar62 = -NAN;
    iStackY_6f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar19;
    iStackY_6f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    iStackY_6f0 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar19;
    iStackY_6f0 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar19;
    iStackY_6f0 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar19;
    bRam0141e6ec = 1;
  }
  pvVar29 = (void *)0x0;
  pvVar91 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar99 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pbVar98 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_70c = ZEXT48(pvVar91) << 0x20;
  uStackY_704 = CONCAT44(pbVar98,pvVar99);
  pvStackY_71c = (void *)0x0;
  pvStackY_72c = (void *)0x0;
  pvStackY_73c = (void *)0x0;
  pvStackY_74c = (void *)0x0;
  lStackY_75c = ZEXT48(pvVar91) << 0x20;
  uStackY_754 = CONCAT44(pbVar98,pvVar99);
  pvStackY_76c = (void *)0x0;
  pvStackY_77c = (void *)0x0;
  pvStackY_78c = (void *)0x0;
  lStackY_79c = ZEXT48(pvVar91) << 0x20;
  uStackY_794 = CONCAT44(pbVar98,pvVar99);
  pvStackY_788 = pvVar91;
  pvStackY_784 = pvVar99;
  pbStackY_780 = pbVar98;
  pvStackY_778 = pvVar91;
  pvStackY_774 = pvVar99;
  pbStackY_770 = pbVar98;
  pvStackY_768 = pvVar91;
  pvStackY_764 = pvVar99;
  pbStackY_760 = pbVar98;
  pvStackY_748 = pvVar91;
  pvStackY_744 = pvVar99;
  pbStackY_740 = pbVar98;
  pvStackY_738 = pvVar91;
  pvStackY_734 = pvVar99;
  pbStackY_730 = pbVar98;
  pvStackY_728 = pvVar91;
  pvStackY_724 = pvVar99;
  pbStackY_720 = pbVar98;
  pvStackY_718 = pvVar91;
  pvStackY_714 = pvVar99;
  pbStackY_710 = pbVar98;
  if (*(int *)(iVar23 + 0x5c) == 0) {
LAB_0021e4be:
    uVar60 = 1;
    uVar61 = 1;
    iStackY_6f0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    pbVar49 = (byte *)0xffffffff;
    iStackY_6f0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_6fc,0x14);
    iStackY_6f0 = 0xffffffff;
    iVar57 = (*(code *)*puStackY_6f8)(uStackY_6fc);
    auVar14._12_4_ = 0;
    auVar14._0_12_ = extraout_var_21;
    __this_28 = (UnityEngine_Rect)(auVar14 << 0x20);
    if (iVar57 == 0) {
LAB_0021e49a:
      __Unwind_SjLj_Unregister(auStackY_6f4);
      return;
    }
    iStackY_928 = iVar23;
    if (*(void **)(iVar23 + 0x5c) == (void *)0x0) goto LAB_0021e4be;
    pbVar49 = abStackY_7ac;
    iStackY_6f0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(pbVar49,*(void **)(iVar23 + 0x5c));
    uStackY_70c = abStackY_7ac._0_8_;
    uStackY_704 = abStackY_7ac._8_8_;
    puStackY_924 = (undefined4 *)PTR_DAT_0127ed30;
    puStackY_92c = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      iStackY_6f0 = 0x56;
      uVar61 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStackY_70c,(void *)*puStackY_924);
      if (!(bool)uVar61) break;
      iStackY_6f0 = 0x57;
      pUVar26 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStackY_70c,(void *)*puStackY_92c);
      if (pUVar26 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStackY_6f0 = 1;
        func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_25;
        __this_28 = (UnityEngine_Rect)(auVar2 << 0x20);
        pUVar26 = extraout_r1_00;
      }
      uVar107 = CONCAT44(pUVar26,pUVar26[1].minWidth);
      if (pUVar26[1].minWidth == 0.0) {
        iStackY_6f0 = 2;
        uVar107 = func_0x00e899f0();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_26;
        __this_28 = (UnityEngine_Rect)(auVar3 << 0x20);
      }
      iStackY_920 = (int)((ulonglong)uVar107 >> 0x20);
      iStackY_6f0 = 3;
      UIControl::set_Visible((UIControl *)uVar107,true,(void *)0x0);
      pPVar42 = *(Player **)(iStackY_928 + 0xc);
      if (pPVar42 == (Player *)0x0) {
        iStackY_6f0 = 4;
        pPVar42 = (Player *)func_0x00e899f0();
        auVar4._12_4_ = 0;
        auVar4._0_12_ = extraout_var_27;
        __this_28 = (UnityEngine_Rect)(auVar4 << 0x20);
      }
      iStackY_6f0 = 5;
      bVar18 = Player::IsPowerUpCoolDown(pPVar42,*(int *)(iStackY_920 + 0x54),(void *)0x0);
      pUVar25 = *(UIControl **)(iStackY_920 + 0x3c);
      uVar38 = (uint)((ulonglong)unaff_d13 >> 0x20);
      if (bVar18) {
        if (pUVar25 == (UIControl *)0x0) {
          iStackY_6f0 = 6;
          pUVar25 = (UIControl *)func_0x00e899f0();
          auVar5._12_4_ = 0;
          auVar5._0_12_ = extraout_var_28;
          __this_28 = (UnityEngine_Rect)(auVar5 << 0x20);
        }
        iStackY_6f0 = 7;
        UIControl::set_Enable(pUVar25,true,(void *)0x0);
        if (*(char *)(iStackY_920 + 0x44) != '\0') {
          auVar70._4_12_ = __this_28._4_12_;
          auVar70._0_4_ = *(undefined4 *)(iStackY_920 + 0x48);
          uVar107 = FloatVectorAdd(auVar70._0_8_,
                                   CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0x3e19999a),2);
          fVar62 = (float)uVar107;
          *(float *)(iStackY_920 + 0x48) = fVar62;
          iStackY_6f0 = 8;
          UnityEngine.Mathf::Min
                    ((void *)0x0,fVar62,(float)((ulonglong)uVar107 >> 0x20),(void *)fVar62);
          auVar71._8_8_ = extraout_var_22._4_8_;
          auVar71._4_4_ = extraout_r0_21;
          auVar71._0_4_ = extraout_r0_21;
          *(float *)(iStackY_920 + 0x48) = extraout_r0_21;
          if (0.0 <= extraout_r0_21) {
            *(undefined4 *)(iStackY_920 + 0x48) = 0x3f800000;
            auVar78._4_12_ = auVar71._4_12_;
            auVar78._0_4_ = *(undefined4 *)(iStackY_920 + 0x4c);
            auVar79._12_4_ = extraout_var_22._8_4_;
            auVar79._0_8_ = auVar78._0_8_;
            auVar79._8_4_ = *(undefined4 *)(iStackY_920 + 0x50);
            uVar107 = FPToFixed(auVar79._0_8_,0,0,3,0x20);
            pUStackY_930 = *(UIImage **)(iStackY_920 + 0x40);
            uVar101 = FPToFixed(auVar79._8_8_,0,0,3,0x20);
            uStackY_7b0 = 0;
            auVar80._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar107,0,0,0,0x20);
            pvStackY_7b4 = (void *)0x0;
            auVar80._8_8_ = FixedToFP(uVar101,0,0,0,0x20);
            iStackY_6f0 = 9;
            UnityEngine.Vector2::_ctor
                      (auVar80._0_8_,(float)auVar80._8_8_,(float)((ulonglong)auVar80._8_8_ >> 0x20),
                       &pvStackY_7b4);
            UVar63 = auVar80._0_8_;
            pUVar55 = pUStackY_930;
            if (pUStackY_930 == (UIImage *)0x0) {
              iStackY_6f0 = 10;
              auVar82._0_4_ = func_0x00e899f0();
              auVar82._4_12_ = extraout_var_35;
              UVar63 = auVar82._0_8_;
              pUVar55 = extraout_r3;
            }
            iStackY_6f0 = 0xb;
            UIImage::SetSize(pUVar55,UVar63,pvStackY_7b4);
            pUStackY_930 = *(UIImage **)(iStackY_920 + 0x40);
            iStackY_6f0 = 0xc;
            UnityEngine.Color::get_white(auStackY_7c4,(void *)0x0);
            iStackY_6f0 = 0xd;
            UnityEngine.Color::get_white(auStackY_7d4,(void *)0x0);
            unaff_d13 = (ulonglong)uVar38 << 0x20;
            iStackY_6f0 = 0xe;
            UnityEngine.Color::get_white(auStackY_7e4,(void *)0x0);
            iStackY_6f0 = 0xf;
            UVar75 = UnityEngine.Color::get_white(auStackY_7f4,(void *)0x0);
            auVar81._4_12_ = UVar75._4_12_;
            auVar81._0_4_ = pbStackY_7e8;
            iStackY_6f0 = 0x10;
            uStackY_97c = 0;
            pbStackY_980 = pbStackY_7e8;
            __this_28._0_8_ = auVar81._0_8_;
            __this_28._8_8_ = UVar75._8_8_;
            pvStackY_804 = pvVar29;
            pvStackY_800 = pvVar91;
            pvStackY_7fc = pvVar99;
            pbStackY_7f8 = pbVar98;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_28,(float)extraout_d2_08,
                       (float)((ulonglong)extraout_d2_08 >> 0x20),(float)extraout_d3_08,
                       (float)((ulonglong)extraout_d3_08 >> 0x20),&pvStackY_804);
            pUVar55 = pUStackY_930;
            if (pUStackY_930 == (UIImage *)0x0) {
              iStackY_6f0 = 0x11;
              pUVar55 = (UIImage *)func_0x00e899f0();
              __this_28.m_YMin = (float)extraout_var_38._0_4_;
              __this_28.m_Width = (float)extraout_var_38._4_4_;
              __this_28.m_Height = (float)extraout_var_38._8_4_;
              __this_28.m_XMin = extraout_s0_00;
            }
            pbVar49 = pbStackY_7f8;
            iStackY_6f0 = 0x12;
            pbStackY_980 = pbStackY_7f8;
            uStackY_97c = 0;
            UIImage::SetColor(pUVar55,(UnityEngine_Color)__this_28,pvStackY_804);
            pUVar25 = *(UIControl **)(iStackY_920 + 0x40);
            if (pUVar25 == (UIControl *)0x0) {
              iStackY_6f0 = 0x13;
              pUVar25 = (UIControl *)func_0x00e899f0();
              auVar13._12_4_ = 0;
              auVar13._0_12_ = extraout_var_39;
              __this_28 = (UnityEngine_Rect)(auVar13 << 0x20);
            }
            iStackY_6f0 = 0x14;
            UIControl::set_Visible(pUVar25,false,(void *)0x0);
            *(undefined1 *)(iStackY_920 + 0x44) = 0;
          }
          else {
            pUVar25 = *(UIControl **)(iStackY_920 + 0x40);
            if (pUVar25 == (UIControl *)0x0) {
              iStackY_6f0 = 0x15;
              pUVar25 = (UIControl *)func_0x00e899f0();
              auVar11._12_4_ = 0;
              auVar11._0_12_ = extraout_var_34;
              auVar71 = auVar11 << 0x20;
            }
            iStackY_6f0 = 0x16;
            UIControl::set_Visible(pUVar25,true,(void *)0x0);
            __this_08 = *(UIControlVisible **)(iStackY_920 + 0x40);
            if (__this_08 == (UIControlVisible *)0x0) {
              iStackY_6f0 = 0x17;
              __this_08 = (UIControlVisible *)func_0x00e899f0();
              auVar12._12_4_ = 0;
              auVar12._0_12_ = extraout_var_36;
              auVar71 = auVar12 << 0x20;
            }
            iStackY_6f0 = 0x18;
            UIControlVisible::ClearClip(__this_08,(void *)0x0);
            auVar72._4_12_ = auVar71._4_12_;
            auVar72._0_4_ = *(undefined4 *)(iStackY_920 + 0x48);
            auVar73._12_4_ = auVar71._12_4_;
            auVar73._0_8_ = auVar72._0_8_;
            auVar73._8_4_ = *(undefined4 *)(iStackY_920 + 0x4c);
            uVar107 = FloatVectorMult(auVar73._8_8_,auVar73._0_8_,2,0x20);
            pUStackY_930 = *(UIImage **)(iStackY_920 + 0x40);
            uVar101 = FloatVectorMult(auVar73._0_8_,
                                      CONCAT44(extraout_s5,*(undefined4 *)(iStackY_920 + 0x50)),2,
                                      0x20);
            uStackY_808 = 0;
            uVar107 = FPToFixed(uVar107,0,0,3,0x20);
            pvStackY_80c = (void *)0x0;
            uVar101 = FPToFixed(uVar101,0,0,3,0x20);
            iStackY_6f0 = 0x19;
            auVar74._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar107,0,0,0,0x20);
            auVar74._8_8_ = FixedToFP(uVar101,0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar74._0_8_,(float)auVar74._8_8_,(float)((ulonglong)auVar74._8_8_ >> 0x20),
                       &pvStackY_80c);
            UVar63 = auVar74._0_8_;
            pUVar55 = pUStackY_930;
            if (pUStackY_930 == (UIImage *)0x0) {
              iStackY_6f0 = 0x1a;
              auVar83._0_4_ = func_0x00e899f0();
              auVar83._4_12_ = extraout_var_37;
              UVar63 = auVar83._0_8_;
              pUVar55 = extraout_r3_00;
            }
            iStackY_6f0 = 0x1b;
            UIImage::SetSize(pUVar55,UVar63,pvStackY_80c);
            pUStackY_930 = *(UIImage **)(iStackY_920 + 0x40);
            iStackY_6f0 = 0x1c;
            UnityEngine.Color::get_white(auStackY_81c,(void *)0x0);
            iStackY_6f0 = 0x1d;
            UnityEngine.Color::get_white(auStackY_82c,(void *)0x0);
            unaff_d13 = (ulonglong)uVar38 << 0x20;
            iStackY_6f0 = 0x1e;
            UnityEngine.Color::get_white(&UStackY_86c.m_ClipRect.m_Height,(void *)0x0);
            iStackY_6f0 = 0x1f;
            UVar75 = UnityEngine.Color::get_white(&UStackY_86c.m_Visible,(void *)0x0);
            auVar76._4_12_ = UVar75._4_12_;
            auVar76._0_4_ = UStackY_86c.m_ClipRect.m_Width;
            auVar77._0_8_ = auVar76._0_8_;
            uVar107 = FloatVectorAdd(auVar77._0_8_,0x3f8000003f800000,2);
            auVar77._12_4_ = UVar75.a;
            auVar77._8_4_ = *(undefined4 *)(iStackY_920 + 0x48);
            __this_28._8_8_ = auVar77._8_8_;
            __this_28._0_8_ = FloatVectorSub(uVar107,__this_28._8_8_,2,0x20);
            iStackY_6f0 = 0x20;
            uStackY_97c = 0;
            pbStackY_980 = (byte *)__this_28._0_8_;
            UStackY_86c.m_Rect.m_XMin = (float)pvVar29;
            UStackY_86c.m_Rect.m_YMin = (float)pvVar91;
            UStackY_86c.m_Rect.m_Width = (float)pvVar99;
            UStackY_86c.m_Rect.m_Height = (float)pbVar98;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_28,(float)extraout_d2_05,
                       (float)((ulonglong)extraout_d2_05 >> 0x20),(float)extraout_d3_05,
                       (float)((ulonglong)extraout_d3_05 >> 0x20),&UStackY_86c.m_Rect);
            pUVar55 = pUStackY_930;
            if (pUStackY_930 == (UIImage *)0x0) {
              iStackY_6f0 = 0x21;
              pUVar55 = (UIImage *)func_0x00e899f0();
              __this_28.m_YMin = (float)extraout_var_40._0_4_;
              __this_28.m_Width = (float)extraout_var_40._4_4_;
              __this_28.m_Height = (float)extraout_var_40._8_4_;
              __this_28.m_XMin = extraout_s0_01;
            }
            pbVar49 = (byte *)UStackY_86c.m_Rect.m_Height;
            iStackY_6f0 = 0x22;
            pbStackY_980 = (byte *)UStackY_86c.m_Rect.m_Height;
            uStackY_97c = 0;
            UIImage::SetColor(pUVar55,(UnityEngine_Color)__this_28,(void *)UStackY_86c.m_Rect.m_XMin
                             );
          }
        }
      }
      else {
        if (pUVar25 == (UIControl *)0x0) {
          iStackY_6f0 = 0x23;
          pUVar25 = (UIControl *)func_0x00e899f0();
          auVar6._12_4_ = 0;
          auVar6._0_12_ = extraout_var_29;
          __this_28 = (UnityEngine_Rect)(auVar6 << 0x20);
        }
        iStackY_6f0 = 0x24;
        UIControl::set_Enable(pUVar25,false,(void *)0x0);
        pPVar42 = *(Player **)(iStackY_928 + 0xc);
        if (pPVar42 == (Player *)0x0) {
          iStackY_6f0 = 0x25;
          pPVar42 = (Player *)func_0x00e899f0();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_30;
          __this_28 = (UnityEngine_Rect)(auVar7 << 0x20);
        }
        iStackY_6f0 = 0x26;
        pUVar55 = (UIImage *)Player::GetPowerTimer(pPVar42,*(int *)(iStackY_920 + 0x54),(void *)0x0)
        ;
        if (pUVar55 == (UIImage *)0x0) {
          iStackY_6f0 = 0x27;
          func_0x00e899f0();
          auVar8._12_4_ = 0;
          auVar8._0_12_ = extraout_var_31;
          __this_28 = (UnityEngine_Rect)(auVar8 << 0x20);
          pUVar55 = extraout_r1_01;
        }
        iStackY_6f0 = 0x28;
        pUStackY_930 = pUVar55;
        bVar18 = Timer::Ready((Timer *)pUVar55,(void *)0x0);
        if (bVar18) {
          uVar107 = CONCAT44(iStackY_920,*(int *)(iStackY_928 + 0xc));
          if (*(int *)(iStackY_928 + 0xc) == 0) {
            iStackY_6f0 = 0x3e;
            uVar107 = func_0x00e899f0();
            auVar9._12_4_ = 0;
            auVar9._0_12_ = extraout_var_32;
            __this_28 = (UnityEngine_Rect)(auVar9 << 0x20);
          }
          iStackY_6f0 = 0x3f;
          pTVar43 = Player::GetPowerCDTimer
                              ((Player *)uVar107,*(int *)((int)((ulonglong)uVar107 >> 0x20) + 0x54),
                               (void *)0x0);
          if (pTVar43 == (Timer *)0x0) {
            iStackY_6f0 = 0x40;
            func_0x00e899f0();
            auVar10._12_4_ = 0;
            auVar10._0_12_ = extraout_var_33;
            __this_28 = (UnityEngine_Rect)(auVar10 << 0x20);
            pTVar43 = extraout_r1_03;
          }
          iStackY_6f0 = 0x41;
          pTStackY_934 = pTVar43;
          bVar18 = Timer::Ready(pTVar43,(void *)0x0);
          if (!bVar18) {
            pUVar25 = *(UIControl **)(iStackY_920 + 0x40);
            if (pUVar25 == (UIControl *)0x0) {
              iStackY_6f0 = 0x42;
              pUVar25 = (UIControl *)func_0x00e899f0();
            }
            iStackY_6f0 = 0x43;
            UIControl::set_Visible(pUVar25,true,(void *)0x0);
            pvVar47 = *(void **)(iStackY_920 + 0x40);
            if (pvVar47 == (void *)0x0) {
              iStackY_6f0 = 0x44;
              func_0x00e899f0();
              pvVar47 = extraout_r1_06;
            }
            iStackY_6f0 = 0x45;
            UVar64 = UIImage::get_Rect((UIImage *)(auStackY_8dc + 0x10),pvVar47);
            pvStackY_76c = (void *)auStackY_8dc._16_4_;
            pvStackY_768 = pvStackY_8c8;
            pvStackY_764 = pvStackY_8c4;
            pbStackY_760 = pbStackY_8c0;
            iStackY_6f0 = 0x46;
            UnityEngine.Rect::get_height(UVar64,&pvStackY_76c);
            iStackY_6f0 = 0x47;
            uStackY_938 = extraout_r0_22;
            Timer::GetTimeSpan(pTStackY_934,(void *)0x0);
            iStackY_6f0 = 0x48;
            uStackY_93c = extraout_r0_23;
            Timer::GetTimeSpan((Timer *)pUStackY_930,(void *)0x0);
            iStackY_6f0 = 0x49;
            uStackY_940 = extraout_r0_24;
            Timer::GetInterval(pTStackY_934,(void *)0x0);
            iStackY_6f0 = 0x4a;
            pTStackY_934 = (Timer *)extraout_r0_25;
            Timer::GetInterval((Timer *)pUStackY_930,(void *)0x0);
            uVar101 = FloatVectorSub(CONCAT44(uStackY_93c,uStackY_93c),
                                     CONCAT44(uStackY_940,uStackY_940),2,0x20);
            pUVar55 = *(UIImage **)(iStackY_920 + 0x40);
            uVar107 = FloatVectorSub(CONCAT44(pTStackY_934,pTStackY_934),
                                     CONCAT44(extraout_r0_26,extraout_r0_26),2,0x20);
            uVar101 = FloatVectorMult(CONCAT44(uStackY_938,uStackY_938),uVar101,2,0x20);
            unaff_d13 = CONCAT44(uVar38,(float)uVar101 / (float)uVar107);
            if (pUVar55 == (UIImage *)0x0) {
              iStackY_6f0 = 0x4b;
              func_0x00e899f0();
              pUVar55 = extraout_r1_09;
            }
            iStackY_6f0 = 0x4c;
            pUStackY_930 = pUVar55;
            UVar64 = UIImage::get_Rect((UIImage *)auStackY_8dc,pUVar55);
            pvStackY_77c = (void *)auStackY_8dc._0_4_;
            pvStackY_778 = (void *)auStackY_8dc._4_4_;
            pvStackY_774 = (void *)auStackY_8dc._8_4_;
            pbStackY_770 = (byte *)auStackY_8dc._12_4_;
            iStackY_6f0 = 0x4d;
            UnityEngine.Rect::get_x(UVar64,&pvStackY_77c);
            pvVar47 = *(void **)(iStackY_920 + 0x40);
            pTStackY_934 = extraout_r0_27;
            if (pvVar47 == (void *)0x0) {
              iStackY_6f0 = 0x4e;
              func_0x00e899f0();
              pvVar47 = extraout_r1_10;
            }
            iStackY_6f0 = 0x4f;
            UVar64 = UIImage::get_Rect((UIImage *)(auStackY_8fc + 0x10),pvVar47);
            pvStackY_78c = (void *)auStackY_8fc._16_4_;
            pvStackY_788 = pvStackY_8e8;
            pvStackY_784 = pvStackY_8e4;
            pbStackY_780 = pbStackY_8e0;
            iStackY_6f0 = 0x50;
            UnityEngine.Rect::get_y(UVar64,&pvStackY_78c);
            pvVar47 = *(void **)(iStackY_920 + 0x40);
            if (pvVar47 == (void *)0x0) {
              iStackY_6f0 = 0x51;
              func_0x00e899f0();
              pvVar47 = extraout_r1_11;
            }
            iStackY_6f0 = 0x52;
            UVar64 = UIImage::get_Rect((UIImage *)auStackY_8fc,pvVar47);
            lStackY_79c = auStackY_8fc._0_8_;
            uStackY_794 = auStackY_8fc._8_8_;
            iStackY_6f0 = 0x53;
            UnityEngine.Rect::get_width(UVar64,&lStackY_79c);
            __this_28._8_8_ = extraout_var_23._4_8_;
            uVar86 = FPToFixed(unaff_d13,0,0,3,0x20);
            __this_28._0_8_ = FixedToFP((uVar86 << 0x20) + (uVar86 & 0xffffffff),0,0,0,0x20);
            iStackY_6f0 = 0x54;
            uStackY_97c = 0;
            pbStackY_980 = (byte *)__this_28._0_8_;
            pvStackY_90c = pvVar29;
            pvStackY_908 = pvVar91;
            pvStackY_904 = pvVar99;
            pbStackY_900 = pbVar98;
            UnityEngine.Rect::_ctor
                      (__this_28,(float)extraout_d2_06,(float)((ulonglong)extraout_d2_06 >> 0x20),
                       (float)extraout_d3_06,(float)((ulonglong)extraout_d3_06 >> 0x20),
                       &pvStackY_90c);
            iStackY_6f0 = 0x55;
            pbStackY_980 = pbStackY_900;
            uStackY_97c = 0;
            UIControlVisible::SetClip((UIControlVisible *)pUStackY_930,__this_28,pvStackY_90c);
          }
          *(undefined1 *)(iStackY_920 + 0x44) = 1;
          *(undefined4 *)(iStackY_920 + 0x48) = 0x3f800000;
        }
        else {
          pvVar47 = *(void **)(iStackY_920 + 0x40);
          if (pvVar47 == (void *)0x0) {
            iStackY_6f0 = 0x29;
            func_0x00e899f0();
            pvVar47 = extraout_r1_02;
          }
          iStackY_6f0 = 0x2a;
          UVar64 = UIImage::get_Rect(&UStackY_86c,pvVar47);
          pvStackY_71c = UStackY_86c.klass;
          pvStackY_718 = UStackY_86c.monitor;
          pvStackY_714 = UStackY_86c.m_Parent;
          pbStackY_710 = (byte *)UStackY_86c.m_Id;
          iStackY_6f0 = 0x2b;
          UnityEngine.Rect::get_height(UVar64,&pvStackY_71c);
          iStackY_6f0 = 0x2c;
          pTStackY_934 = (Timer *)extraout_r0_28;
          Timer::GetTimeSpan((Timer *)pUStackY_930,(void *)0x0);
          iStackY_6f0 = 0x2d;
          uStackY_938 = extraout_r0_29;
          Timer::GetInterval((Timer *)pUStackY_930,(void *)0x0);
          pUVar25 = *(UIControl **)(iStackY_920 + 0x40);
          uVar107 = FloatVectorMult(CONCAT44(pTStackY_934,pTStackY_934),
                                    CONCAT44(uStackY_938,uStackY_938),2,0x20);
          unaff_d13 = CONCAT44(uVar38,(float)uVar107 / extraout_r0_30);
          if (pUVar25 == (UIControl *)0x0) {
            iStackY_6f0 = 0x2e;
            pUVar25 = (UIControl *)func_0x00e899f0();
          }
          iStackY_6f0 = 0x2f;
          UIControl::set_Visible(pUVar25,true,(void *)0x0);
          pUVar55 = *(UIImage **)(iStackY_920 + 0x40);
          if (pUVar55 == (UIImage *)0x0) {
            iStackY_6f0 = 0x30;
            func_0x00e899f0();
            pUVar55 = extraout_r1_04;
          }
          iStackY_6f0 = 0x31;
          pUStackY_930 = pUVar55;
          UVar64 = UIImage::get_Rect((UIImage *)(auStackY_88c + 0x10),pUVar55);
          pvStackY_72c = (void *)auStackY_88c._16_4_;
          pvStackY_728 = pvStackY_878;
          pvStackY_724 = pvStackY_874;
          pbStackY_720 = pbStackY_870;
          iStackY_6f0 = 0x32;
          UnityEngine.Rect::get_x(UVar64,&pvStackY_72c);
          pvVar47 = *(void **)(iStackY_920 + 0x40);
          pTStackY_934 = extraout_r0_31;
          if (pvVar47 == (void *)0x0) {
            iStackY_6f0 = 0x33;
            func_0x00e899f0();
            pvVar47 = extraout_r1_05;
          }
          iStackY_6f0 = 0x34;
          UVar64 = UIImage::get_Rect((UIImage *)auStackY_88c,pvVar47);
          pvStackY_73c = (void *)auStackY_88c._0_4_;
          pvStackY_738 = (void *)auStackY_88c._4_4_;
          pvStackY_734 = (void *)auStackY_88c._8_4_;
          pbStackY_730 = (byte *)auStackY_88c._12_4_;
          iStackY_6f0 = 0x35;
          UnityEngine.Rect::get_y(UVar64,&pvStackY_73c);
          pvVar47 = *(void **)(iStackY_920 + 0x40);
          if (pvVar47 == (void *)0x0) {
            iStackY_6f0 = 0x36;
            func_0x00e899f0();
            pvVar47 = extraout_r1_07;
          }
          iStackY_6f0 = 0x37;
          UVar64 = UIImage::get_Rect((UIImage *)(auStackY_8ac + 0x10),pvVar47);
          pvStackY_74c = (void *)auStackY_8ac._16_4_;
          pvStackY_748 = pvStackY_898;
          pvStackY_744 = pvStackY_894;
          pbStackY_740 = pbStackY_890;
          iStackY_6f0 = 0x38;
          UnityEngine.Rect::get_width(UVar64,&pvStackY_74c);
          pvVar47 = *(void **)(iStackY_920 + 0x40);
          if (pvVar47 == (void *)0x0) {
            iStackY_6f0 = 0x39;
            func_0x00e899f0();
            pvVar47 = extraout_r1_08;
          }
          iStackY_6f0 = 0x3a;
          UVar64 = UIImage::get_Rect((UIImage *)auStackY_8ac,pvVar47);
          lStackY_75c = auStackY_8ac._0_8_;
          uStackY_754 = auStackY_8ac._8_8_;
          iStackY_6f0 = 0x3b;
          UnityEngine.Rect::get_height(UVar64,&lStackY_75c);
          __this_28._8_8_ = extraout_var_24._4_8_;
          uVar86 = FPToFixed(unaff_d13,0,0,3,0x20);
          uVar107 = FixedToFP((uVar86 << 0x20) + (uVar86 & 0xffffffff),0,0,0,0x20);
          iStackY_6f0 = 0x3c;
          __this_28._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),uVar107,2,0x20);
          uStackY_97c = 0;
          pbStackY_980 = (byte *)__this_28._0_8_;
          pvStackY_8bc = pvVar29;
          pvStackY_8b8 = pvVar91;
          pvStackY_8b4 = pvVar99;
          pbStackY_8b0 = pbVar98;
          UnityEngine.Rect::_ctor
                    (__this_28,(float)extraout_d2_07,(float)((ulonglong)extraout_d2_07 >> 0x20),
                     (float)extraout_d3_07,(float)((ulonglong)extraout_d3_07 >> 0x20),&pvStackY_8bc)
          ;
          iStackY_6f0 = 0x3d;
          pbStackY_980 = pbStackY_8b0;
          uStackY_97c = 0;
          UIControlVisible::SetClip((UIControlVisible *)pUStackY_930,__this_28,pvStackY_8bc);
        }
      }
    }
    ppvVar36 = (void **)0x0;
    fVar62 = 1.4013e-45;
    uVar60 = 0;
    iVar23 = -1;
    uStackY_91c = (undefined4)uStackY_70c;
    uStackY_918 = uStackY_70c._4_4_;
    uStackY_914 = (undefined4)uStackY_704;
    uStackY_910 = uStackY_704._4_4_;
    iStackY_6f0 = 0xffffffff;
    iVar57 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar57 != 0) {
      iStackY_6f0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_6fc,0,*(undefined4 *)PTR_DAT_0127c314);
      iStackY_6f0 = 0xffffffff;
      (*(code *)*puStackY_6f8)(uStackY_6fc);
      goto LAB_0021e49a;
    }
  }
  iStackY_6f0 = iVar23;
  func_0x00e899f0();
  iStackY_6f0 = 0xffffffff;
  func_0x001c50f0(ppvVar36);
  iStackY_6f0 = 0xffffffff;
  puVar44 = (undefined4 *)__Unwind_SjLj_Resume();
  uVar87 = CONCAT44(extraout_s7,extraout_s6);
  uVar86 = CONCAT44(extraout_s5_00,extraout_s4);
  auVar85._4_12_ = extraout_var_41;
  auVar85._0_4_ = extraout_s0_02;
  piVar40 = extraout_s12;
  uVar19 = extraout_s13;
  if (!(bool)uVar61 || (bool)uVar60) {
    uVar38 = extraout_r2_00 >> 3;
    if (*(Player **)(uVar38 + 0xc) != (Player *)0x0) {
      uVar45 = Player::get_Hp(*(Player **)(uVar38 + 0xc),(void *)0x0);
      if (0x7fffffff < uVar45) {
        if (*(Player **)(uVar38 + 0xc) == (Player *)0x0) goto LAB_0021e534;
        Player::set_Hp(*(Player **)(uVar38 + 0xc),0,(void *)0x0);
      }
      pUVar50 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(uVar38 + 0xc) != (Player *)0x0) &&
         (iVar23 = Player::get_Hp(*(Player **)(uVar38 + 0xc),(void *)0x0),
         pUVar50 != (UserStateUI *)0x0)) {
        pUVar50->mHp = iVar23;
        return;
      }
    }
LAB_0021e534:
    puVar44 = (undefined4 *)func_0x00e899f0();
    auVar84._4_12_ = extraout_var_42;
    auVar84._0_4_ = pbVar49;
    uVar86 = CONCAT44(extraout_r2_01,extraout_r2_01);
    uVar87 = CONCAT44(extraout_r3_01,extraout_r3_01);
    auVar85._0_8_ = auVar84._0_8_;
    if (extraout_r2_01 == (float)pbVar49) {
      uVar89 = FloatVectorSub(uVar87,CONCAT44(extraout_s13_00,aiStackY_664),2,0x20);
      uVar88 = FloatVectorAdd(uVar87,CONCAT44(extraout_s13_00,aiStackY_664),2);
      auVar85._12_4_ = fVar62;
      auVar85._8_4_ = fVar62;
      uVar87 = uVar89;
      uVar89 = uVar86;
      goto LAB_0021e622;
    }
    auVar85._12_4_ = fVar62;
    auVar85._8_4_ = fVar62;
    piVar40 = aiStackY_664;
    uVar19 = extraout_s13_00;
    if (extraout_r3_01 == fVar62) {
      uVar89 = FloatVectorSub(uVar86,CONCAT44(extraout_s13_00,aiStackY_664),2,0x20);
      uVar86 = FloatVectorAdd(uVar86,CONCAT44(extraout_s13_00,aiStackY_664),2);
      uVar88 = uVar87;
      goto LAB_0021e622;
    }
  }
  uVar107 = FloatVectorSub(uVar86,auVar85._0_8_,2,0x20);
  uVar101 = FloatVectorSub(uVar87,auVar85._8_8_,2,0x20);
  uVar103 = FloatVectorAdd(uVar87,uVar87,2);
  uVar102 = CONCAT44((int)((ulonglong)uVar107 >> 0x20),(float)uVar101 / (float)uVar107);
  uVar107 = FloatVectorMult(uVar86,uVar102,2,0x20);
  uVar101 = FloatVectorMult(uVar102,uVar102,2,0x20);
  uVar103 = FloatVectorMult(uVar103,uVar102,2,0x20);
  uVar100 = FloatVectorSub(uVar87,uVar107,2,0x20);
  uVar107 = FloatVectorSub(uVar100,uVar87,2,0x20);
  uVar104 = FloatVectorAdd(uVar100,uVar100,2);
  uVar101 = FloatVectorAdd(uVar101,0x3f8000003f800000,2);
  uVar106 = FloatVectorMult(uVar86,uVar86,2,0x20);
  uVar105 = FloatVectorMult(CONCAT44(uVar19,piVar40),CONCAT44(uVar19,piVar40),2,0x20);
  uVar107 = FloatVectorMult(uVar107,uVar107,2,0x20);
  uVar104 = FloatVectorMult(uVar102,uVar104,2,0x20);
  uVar107 = FloatVectorAdd(uVar106,uVar107,2);
  uVar103 = FloatVectorSub(uVar104,uVar103,2,0x20);
  uVar106 = FloatVectorAdd(uVar86,uVar86,2);
  uVar104 = FloatVectorMult(uVar101,0xc0800000c0800000,2,0x20);
  uVar107 = FloatVectorSub(uVar107,uVar105,2,0x20);
  uVar103 = FloatVectorSub(uVar103,uVar106,2,0x20);
  uVar107 = FloatVectorMult(uVar104,uVar107,2,0x20);
  uVar104 = FloatVectorMult(uVar103,uVar103,2,0x20);
  uVar107 = FloatVectorAdd(uVar104,uVar107,2);
  uVar104 = FloatVectorNeg(uVar103,2,2);
  uVar107 = CONCAT44((int)((ulonglong)uVar107 >> 0x20),SQRT((float)uVar107));
  uVar103 = FloatVectorSub(uVar107,uVar103,2,0x20);
  uVar107 = FloatVectorSub(uVar104,uVar107,2,0x20);
  uVar86 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar107 >> 0x20),
                                    (float)uVar107 / (float)uVar101),0x3f0000003f000000,2,0x20);
  uVar89 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar103 >> 0x20),
                                    (float)uVar103 / (float)uVar101),0x3f0000003f000000,2,0x20);
  uVar101 = FloatVectorMult(uVar102,uVar86,2,0x20);
  uVar107 = FloatVectorMult(uVar102,uVar89,2,0x20);
  uVar88 = FloatVectorAdd(uVar100,uVar101,2);
  uVar87 = FloatVectorAdd(uVar100,uVar107,2);
LAB_0021e622:
  uVar107 = FloatVectorSub(uVar89,auVar85._0_8_,2,0x20);
  uVar101 = FloatVectorSub(uVar87,auVar85._8_8_,2,0x20);
  uVar102 = FloatVectorSub(uVar86,auVar85._0_8_,2,0x20);
  uVar103 = FloatVectorSub(uVar88,auVar85._8_8_,2,0x20);
  uVar107 = FloatVectorMult(uVar107,uVar107,2,0x20);
  uVar101 = FloatVectorMult(uVar101,uVar101,2,0x20);
  uVar102 = FloatVectorMult(uVar102,uVar102,2,0x20);
  uVar103 = FloatVectorMult(uVar103,uVar103,2,0x20);
  uVar107 = FloatVectorAdd(uVar101,uVar107,2);
  uVar101 = FloatVectorAdd(uVar103,uVar102,2);
  if ((float)uVar107 < (float)uVar101) {
    uVar86 = uVar89 & 0xffffffff;
    uVar88 = uVar87 & 0xffffffff;
  }
  *puVar44 = (int)uVar86;
  puVar44[1] = (int)uVar88;
  return;
}
