// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomUI__HandleEvent (CreateRoomUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1cb088

/* WARNING: Possible PIC construction at 0x001d0026: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001d002a) */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::HandleEvent
               (CreateRoomUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte rankID;
  byte bVar1;
  UITouchInner touch;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined *puVar9;
  undefined *puVar10;
  char cVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  byte bVar14;
  undefined1 uVar15;
  bool bVar16;
  bool bVar17;
  byte bVar18;
  byte playerNum;
  short sVar19;
  short sVar20;
  float extraout_r0;
  UnityEngine_GUILayoutEntry *pUVar21;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  float extraout_r0_10;
  void *method_00;
  float extraout_r0_11;
  UIPanelX *__this_00;
  FrUIText *__this_01;
  char *extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  UIControl *pUVar22;
  UISliderNetStage *pUVar23;
  int iVar24;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  float extraout_r0_19;
  CreateRoomUI *extraout_r0_20;
  UIComboBox *extraout_r0_21;
  float extraout_r0_22;
  undefined4 extraout_r0_23;
  float extraout_r0_24;
  float extraout_r0_25;
  UIComboBox *extraout_r0_26;
  float extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  GameApp *pGVar25;
  GameMode *pGVar26;
  Lobby *pLVar27;
  undefined *puVar28;
  Res2DManager *pRVar29;
  UnitUI *ui;
  Frame *pFVar30;
  void *pvVar31;
  UIImage *pUVar32;
  CreateRoomUI *extraout_r0_30;
  int extraout_r0_31;
  CreateRoomUI *extraout_r0_32;
  CreateRoomUI *extraout_r0_33;
  undefined4 extraout_r0_34;
  undefined4 extraout_r0_35;
  CreateRoomUI *extraout_r0_36;
  CreateRoomUI *extraout_r0_37;
  UISliderNum *pUVar33;
  undefined4 uVar34;
  UIComboBox *pUVar35;
  Room *pRVar36;
  System_String *pSVar37;
  NetworkManager *pNVar38;
  TimeManager *pTVar39;
  CreateVSRoomRequest *__this_02;
  UITextImage *__this_03;
  UserState *pUVar40;
  Rank *pRVar41;
  void *pvVar42;
  UIMarquee_UINumIcon *__this_04;
  undefined *extraout_r1;
  UIScroller *__this_05;
  undefined *puVar43;
  float fVar44;
  int *piVar45;
  void *extraout_r1_00;
  UIComboBox *pUVar46;
  void *method_01;
  void *method_02;
  UISliderNum *extraout_r1_01;
  void *method_03;
  void *method_04;
  UISliderNum *extraout_r1_02;
  void *method_05;
  UISliderNum *extraout_r1_03;
  UISliderNum *extraout_r1_04;
  int iVar47;
  void *method_06;
  UIScroller *pUVar48;
  UIScroller *extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  void *extraout_r2_03;
  void *method_07;
  void *extraout_r2_04;
  void *method_08;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *method_09;
  void *extraout_r2_07;
  int extraout_r2_08;
  int extraout_r2_09;
  int extraout_r2_10;
  int iVar49;
  int extraout_r2_11;
  int extraout_r2_12;
  int extraout_r2_13;
  int extraout_r2_14;
  int extraout_r2_15;
  int extraout_r2_16;
  int extraout_r2_17;
  int extraout_r2_18;
  void *extraout_r2_19;
  void *method_10;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  void *method_11;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  char *pcVar50;
  uint uVar51;
  undefined8 *puVar52;
  CreateRoomUI *pCVar53;
  undefined4 *unaff_r4;
  Lobby *__this_06;
  byte *pbVar54;
  Frame *pFVar55;
  undefined4 uVar56;
  Frame *unaff_r5;
  CreateRoomUI *unaff_r6;
  void ***pppvVar57;
  int *unaff_r7;
  CreateRoomUI *pCVar58;
  CreateRoomUI *unaff_r8;
  int unaff_r10;
  undefined4 *puVar59;
  CreateRoomUI *unaff_r11;
  CreateRoomUI *pCVar60;
  undefined1 *puVar61;
  undefined4 unaff_lr;
  float value;
  float value_00;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s2;
  undefined1 extraout_var [12];
  undefined1 auVar83 [12];
  undefined1 auVar62 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_11 [12];
  undefined1 auVar66 [16];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_15 [12];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  float extraout_s1;
  float extraout_s1_00;
  float min;
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_16 [12];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_25 [12];
  undefined1 auVar74 [16];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_30 [12];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_35 [12];
  undefined1 auVar77 [16];
  undefined1 extraout_var_36 [12];
  UnityEngine_Color color;
  UnityEngine_Rect UVar78;
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_36;
  undefined8 in_d1;
  undefined1 auVar79 [16];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 auVar80 [16];
  undefined1 extraout_var_44 [12];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 extraout_var_45 [12];
  undefined1 extraout_var_46 [12];
  float left;
  float left_00;
  float width;
  float left_01;
  float top;
  float top_00;
  float top_01;
  float width_00;
  float width_01;
  float width_02;
  float height;
  float height_00;
  float height_01;
  undefined4 uVar86;
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined4 uVar87;
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar88;
  undefined8 uVar89;
  undefined4 uStackY_3e4;
  undefined4 *puStackY_3e0;
  undefined8 uStackY_3dc;
  undefined8 uStackY_3d4;
  undefined4 uStackY_3cc;
  int iStackY_3c8;
  undefined8 *puStackY_3c4;
  byte *pbStackY_3c0;
  int iStackY_3bc;
  undefined8 ****ppppuStackY_3b8;
  undefined4 uStackY_3b4;
  undefined8 uStack_398;
  int iStack_390;
  int iStack_38c;
  undefined4 uStack_388;
  undefined4 *puStack_384;
  undefined4 uStack_380;
  int iStack_37c;
  CreateRoomUI *pCStack_378;
  int iStack_374;
  byte *pbStack_370;
  int iStack_36c;
  undefined8 ***pppuStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 *puStack_354;
  undefined4 *puStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 *puStack_328;
  undefined1 auStack_324 [4];
  uint uStack_320;
  undefined *puStack_30c;
  undefined *puStack_308;
  undefined8 ***pppuStack_304;
  undefined *puStack_300;
  undefined1 *puStack_2fc;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined4 uStack_2b0;
  int iStack_2ac;
  CreateRoomUI *pCStack_2a8;
  int iStack_2a4;
  UIControl *pUStack_2a0;
  void *pvStack_29c;
  undefined8 **ppuStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  int iStack_27c;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [56];
  undefined8 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  UIPanelX *pUStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  undefined8 *puStack_184;
  CreateRoomUI *pCStack_180;
  int iStack_17c;
  CreateRoomUI *pCStack_178;
  CreateRoomUI *pCStack_174;
  Frame *pFStack_170;
  CreateRoomUI *pCStack_16c;
  int aiStack_168 [2];
  undefined1 auStack_12e [2];
  int iVar90;
  undefined8 uStack_118;
  undefined8 uStack_110;
  void **ppvStack_108;
  undefined4 *puStack_104;
  UIComboBox *pUStack_100;
  CreateRoomUI *pCStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  void *in_stack_ffffff10;
  float fStack_ec;
  undefined1 auStack_e8 [20];
  undefined4 *puStack_d4;
  CreateRoomUI *pCStack_d0;
  undefined4 *puStack_cc;
  UIPanelX *pUStack_c8;
  UnityEngine_Rect *pUStack_c4;
  CreateRoomUI *pCStack_c0;
  undefined4 *puStack_bc;
  UnityEngine_Rect UStack_b8;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  ulonglong uVar91;
  undefined8 in_stack_ffffff70;
  ulonglong uVar92;
  undefined8 in_stack_ffffff90;
  System_String *in_stack_ffffff98;
  undefined4 *in_stack_ffffff9c;
  ulonglong in_stack_ffffffa0;
  undefined8 in_stack_ffffffa8;
  undefined8 in_stack_ffffffb8;
  void *in_stack_ffffffc8;
  undefined8 in_stack_ffffffd0;
  undefined8 uStack_28;
  
  auVar83._4_8_ = in_d1;
  auVar83._0_4_ = lparam;
  pppvVar57 = (void ***)((int)register0x00000054 + -8);
  __this_06 = (Lobby *)&cRam0141e30c;
  pvVar31 = (void *)command;
  pCVar60 = unaff_r11;
  if (cRam0141e30c == '\0') {
    uVar34 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar34;
    uVar34 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar34;
    uVar34 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar34;
    uVar34 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar34;
    uVar34 = func_0x00e8e7f8(0x314);
    pCVar60 = (CreateRoomUI *)0x1;
    *(undefined4 *)PTR_DAT_0127e800 = uVar34;
    uVar34 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar34;
    uVar34 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar34;
    uVar34 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar34;
    uVar34 = func_0x00e8e7f8(0x386);
    *(undefined4 *)PTR_DAT_0127eff8 = uVar34;
    uVar34 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar34;
    uVar34 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar34;
    uVar34 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar34;
    uVar34 = func_0x00e8e7f8(0x387);
    *(undefined4 *)PTR_DAT_0127ed18 = uVar34;
    uVar34 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar34;
    uVar34 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar34;
    uVar34 = func_0x00e8e7f8(0x380);
    *(undefined4 *)PTR_DAT_0127efc8 = uVar34;
    uVar34 = func_0x00e8f1d0(0x49f);
    *(undefined4 *)PTR_DAT_0127f060 = uVar34;
    uVar34 = func_0x00e8f1d0(0x4a0);
    *(undefined4 *)PTR_DAT_0127f064 = uVar34;
    uVar34 = func_0x00e8f1d0(0x4a1);
    cRam0141e30c = '\x01';
    *(undefined4 *)PTR_DAT_0127f068 = uVar34;
    pvVar31 = extraout_r2_19;
    auVar83 = extraout_var_42;
  }
  auVar8._12_4_ = 0;
  auVar8._0_12_ = auVar83;
  auVar79 = auVar8 << 0x20;
  ProcessCmb(__this,control,pvVar31);
  puVar43 = PTR_DAT_0127ed14;
  puVar28 = PTR_DAT_0127cb44;
  if ((UIClickButton *)control == __this->hostNameBtn) {
    return;
  }
  if ((UIImage *)control == __this->passwordImg) {
    __this->bPasswordOn = (bool)(__this->bPasswordOn ^ 1);
    iVar47 = (int)register0x00000054 + -8;
    in_q4 = (undefined1  [16])0x0;
    pCVar60 = (CreateRoomUI *)(auStack_e8 + 0x70);
    iVar90 = 0;
    uStack_a8._0_4_ = (void *)0x0;
    uStack_a8._4_4_ = (void *)0x0;
    _uStack_a0 = 0;
    UStack_b8.m_XMin = 0.0;
    UStack_b8.m_YMin = 0.0;
    UStack_b8.m_Width = 0.0;
    UStack_b8.m_Height = 0.0;
    pRVar29 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    pFVar55 = unaff_r5;
    if (pRVar29 != (Res2DManager *)0x0) {
      pFVar55 = pRVar29->vUI;
    }
    pCVar53 = __this;
    pCVar58 = unaff_r8;
    if (pRVar29 != (Res2DManager *)0x0 && pFVar55 != (Frame *)0x0) {
      iVar49 = extraout_r2_08;
      if (pFVar55->pos < (void *)0x6) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar49 = extraout_r2_09;
      }
      unaff_r6 = __this->passwordNum;
      if (unaff_r6 != (CreateRoomUI *)0x0) {
        ui = pFVar55[1].size;
        unaff_d10 = 0x3f0000003f000000;
        pFVar55 = (Frame *)0x0;
        do {
          pCVar60 = (CreateRoomUI *)(auStack_e8 + 0x70);
          unaff_r10 = 0;
          pCVar58 = (CreateRoomUI *)(auStack_e8 + 0x80);
          pFVar30 = (Frame *)unaff_r6->m_Id;
          if ((int)pFVar30 <= (int)pFVar55) {
            pCVar53 = __this;
            if (__this->passwordImg != (UIImage *)0x0) {
              if (__this->bPasswordOn == false) {
                iVar47 = 0x3a;
              }
              else {
                iVar47 = 0x3b;
              }
              UIImage::SetTexture(__this->passwordImg,ui,0,iVar47,(void *)0x0);
              return;
            }
            break;
          }
          if (__this->bPasswordOn == false) {
            if (pFVar30 <= pFVar55) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar49 = extraout_r2_11;
            }
            pvVar31 = (void *)(&(unaff_r6->m_Rect).m_XMin)[(int)pFVar55];
            if (pvVar31 != (void *)0x0) {
              iVar49 = *(int *)((int)pvVar31 + 0x3c);
            }
            pCVar53 = __this;
            if (pvVar31 == (void *)0x0 || iVar49 == 0) break;
            func_0x00e97d5c(pCVar58,0x1f);
            iVar49 = (*(code *)*in_stack_ffffff9c)(in_stack_ffffff98,0);
            pUVar32 = (UIImage *)0x0;
            if (iVar49 != 0) {
              pUVar32 = *(UIImage **)(iVar49 + 0x3c);
            }
            if (iVar49 == 0 || pUVar32 == (UIImage *)0x0) break;
            iVar49 = 10;
          }
          else {
            if (pFVar30 <= pFVar55) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar49 = extraout_r2_10;
            }
            pvVar31 = (void *)(&(unaff_r6->m_Rect).m_XMin)[(int)pFVar55];
            if (pvVar31 != (void *)0x0) {
              iVar49 = *(int *)((int)pvVar31 + 0x3c);
            }
            pCVar53 = __this;
            if (pvVar31 == (void *)0x0 || iVar49 == 0) break;
            func_0x00e97d5c(pCVar58,0x1f);
            iVar49 = (*(code *)*in_stack_ffffff9c)(in_stack_ffffff98,0);
            pUVar32 = (UIImage *)0x0;
            if (iVar49 != 0) {
              pUVar32 = *(UIImage **)(iVar49 + 0x3c);
            }
            if (iVar49 == 0 || pUVar32 == (UIImage *)0x0) break;
            iVar49 = 0;
          }
          UIImage::SetTexture(pUVar32,ui,1,iVar49,(void *)0x0);
          unaff_r6 = __this->passwordNum;
          pCVar53 = __this;
          if (unaff_r6 == (CreateRoomUI *)0x0) break;
          iVar49 = extraout_r2_12;
          if ((Frame *)unaff_r6->m_Id <= pFVar55) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar49 = extraout_r2_13;
          }
          pvVar31 = (void *)(&(unaff_r6->m_Rect).m_XMin)[(int)pFVar55];
          if (pvVar31 != (void *)0x0) {
            iVar49 = *(int *)((int)pvVar31 + 0x3c);
          }
          if (pvVar31 == (void *)0x0 || iVar49 == 0) break;
          func_0x00e97d5c(pCVar58,0x1f);
          uVar88 = (*(code *)*in_stack_ffffff9c)(in_stack_ffffff98,0);
          pvVar31 = (void *)((ulonglong)uVar88 >> 0x20);
          iVar49 = (int)uVar88;
          if (iVar49 != 0) {
            pvVar31 = *(void **)(iVar49 + 0x3c);
          }
          if (iVar49 == 0 || pvVar31 == (void *)0x0) break;
          UIImage::GetObjectRect((UIImage *)&pUStack_c8,pvVar31);
          unaff_r6 = __this->passwordNum;
          if (unaff_r6 == (CreateRoomUI *)0x0) break;
          iVar49 = extraout_r2_14;
          if ((Frame *)unaff_r6->m_Id <= pFVar55) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar49 = extraout_r2_15;
          }
          pvVar31 = (void *)(&(unaff_r6->m_Rect).m_XMin)[(int)pFVar55];
          if (pvVar31 != (void *)0x0) {
            iVar49 = *(int *)((int)pvVar31 + 0x3c);
          }
          if (pvVar31 == (void *)0x0 || iVar49 == 0) break;
          func_0x00e97d5c(pCVar58,0x1f);
          iVar49 = (*(code *)*in_stack_ffffff9c)(in_stack_ffffff98,0);
          if (iVar49 != 0) {
            unaff_r6 = __this->passwordMaskImg;
          }
          if (iVar49 == 0 || unaff_r6 == (CreateRoomUI *)0x0) break;
          pUVar32 = *(UIImage **)(iVar49 + 0x3c);
          if ((Frame *)unaff_r6->m_Id <= pFVar55) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar31 = (void *)(&(unaff_r6->m_Rect).m_XMin)[(int)pFVar55];
          if (pvVar31 == (void *)0x0) break;
          UVar78 = UIImage::get_Rect((UIImage *)(auStack_e8 + 0x10),pvVar31);
          UnityEngine.Rect::get_x(UVar78,auStack_e8 + 0x60);
          unaff_r6 = __this->passwordMaskImg;
          pCVar53 = extraout_r0_30;
          if (unaff_r6 == (CreateRoomUI *)0x0) break;
          if ((Frame *)unaff_r6->m_Id <= pFVar55) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar31 = (void *)(&(unaff_r6->m_Rect).m_XMin)[(int)pFVar55];
          pCVar53 = extraout_r0_30;
          pCVar58 = extraout_r0_30;
          if (pvVar31 == (void *)0x0) break;
          UVar78 = UIImage::get_Rect((UIImage *)auStack_e8,pvVar31);
          UVar78.m_XMin = UnityEngine.Rect::get_width(UVar78,auStack_e8 + 0x50);
          UVar78.m_YMin = (float)extraout_var_37._0_4_;
          UVar78.m_Width = (float)extraout_var_37._4_4_;
          UVar78.m_Height = (float)extraout_var_37._8_4_;
          UnityEngine.Rect::get_width(UVar78,pCVar60);
          unaff_r6 = __this->passwordMaskImg;
          pCVar53 = __this;
          pCVar58 = extraout_r0_30;
          unaff_r10 = extraout_r0_31;
          pCVar60 = extraout_r0_32;
          if (unaff_r6 == (CreateRoomUI *)0x0) break;
          if ((Frame *)unaff_r6->m_Id <= pFVar55) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar31 = (void *)(&(unaff_r6->m_Rect).m_XMin)[(int)pFVar55];
          pCVar58 = extraout_r0_30;
          if (pvVar31 == (void *)0x0) break;
          UVar78 = UIImage::get_Rect((UIImage *)&pvStack_f8,pvVar31);
          uStack_a8._4_4_ = pvStack_f4;
          uStack_a8._0_4_ = pvStack_f8;
          auVar7._8_4_ = in_stack_ffffff10;
          auVar7._0_4_ = pvStack_f8;
          auVar7._4_4_ = pvStack_f4;
          auVar7._12_4_ = fStack_ec;
          _uStack_a0 = auVar7._8_8_;
          UnityEngine.Rect::get_y(UVar78,&uStack_a8);
          pCVar53 = __this->passwordMaskImg;
          unaff_r6 = extraout_r0_33;
          pCVar58 = extraout_r0_30;
          if (pCVar53 == (CreateRoomUI *)0x0) break;
          if ((Frame *)pCVar53->m_Id <= pFVar55) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar31 = (void *)(&(pCVar53->m_Rect).m_XMin)[(int)pFVar55];
          unaff_r6 = extraout_r0_33;
          pCVar58 = extraout_r0_30;
          if (pvVar31 == (void *)0x0) break;
          UVar78 = UIImage::get_Rect((UIImage *)&ppvStack_108,pvVar31);
          uVar88 = FloatVectorSub(CONCAT44(extraout_r0_31,extraout_r0_31),
                                  CONCAT44(extraout_r0_32,extraout_r0_32),2,0x20);
          UStack_b8.m_YMin = (float)puStack_104;
          UStack_b8.m_XMin = (float)ppvStack_108;
          UStack_b8.m_Height = (float)pCStack_fc;
          UStack_b8.m_Width = (float)pUStack_100;
          unaff_d14 = FloatVectorMult(uVar88,0x3f0000003f000000,2,0x20);
          __this_33.m_XMin = UnityEngine.Rect::get_height(UVar78,&UStack_b8);
          __this_33.m_YMin = (float)extraout_var_38._0_4_;
          __this_33.m_Width = (float)extraout_var_38._4_4_;
          __this_33.m_Height = (float)extraout_var_38._8_4_;
          pCVar60 = (CreateRoomUI *)(auStack_e8 + 0x70);
          __this_34.m_XMin = UnityEngine.Rect::get_height(__this_33,pCVar60);
          __this_34.m_YMin = (float)extraout_var_39._0_4_;
          __this_34.m_Width = (float)extraout_var_39._4_4_;
          __this_34.m_Height = (float)extraout_var_39._8_4_;
          uVar88 = FloatVectorSub(CONCAT44(extraout_r0_34,extraout_r0_34),
                                  CONCAT44(extraout_r0_35,extraout_r0_35),2,0x20);
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_30,extraout_r0_30),unaff_d14,2);
          uVar88 = FloatVectorMult(uVar88,0x3f0000003f000000,2,0x20);
          unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_33,extraout_r0_33),uVar88,2);
          __this_35.m_XMin = UnityEngine.Rect::get_width(__this_34,pCVar60);
          __this_35.m_YMin = (float)extraout_var_40._0_4_;
          __this_35.m_Width = (float)extraout_var_40._4_4_;
          __this_35.m_Height = (float)extraout_var_40._8_4_;
          __this_36.m_XMin = UnityEngine.Rect::get_height(__this_35,pCVar60);
          __this_36.m_YMin = (float)extraout_var_41._0_4_;
          __this_36.m_Width = (float)extraout_var_41._4_4_;
          __this_36.m_Height = (float)extraout_var_41._8_4_;
          unaff_r10 = 0;
          uStack_118 = in_q4._0_8_;
          uStack_110 = in_q4._8_8_;
          UnityEngine.Rect::_ctor(__this_36,left_01,top_01,width_02,height_01,&uStack_118);
          pCVar53 = extraout_r0_37;
          unaff_r6 = extraout_r0_36;
          pCVar58 = __this;
          if (pUVar32 == (UIImage *)0x0) break;
          UIImage::set_Rect(pUVar32,__this_36,(void *)uStack_118);
          pvVar31 = __this->passwordNum;
          pCVar53 = (CreateRoomUI *)0x0;
          unaff_r6 = __this;
          if (pvVar31 == (void *)0x0) break;
          pCVar58 = (CreateRoomUI *)(auStack_e8 + 0x80);
          iVar49 = extraout_r2_16;
          if (*(Frame **)((int)pvVar31 + 0xc) <= pFVar55) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar49 = extraout_r2_17;
          }
          if (*(int *)((int)pvVar31 + (int)pFVar55 * 4 + 0x10) != iVar90) {
            pCVar53 = __this->passwordNum;
            if (pCVar53 == (CreateRoomUI *)0x0) break;
            if ((Frame *)pCVar53->m_Id <= pFVar55) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar33 = (UISliderNum *)(&(pCVar53->m_Rect).m_XMin)[(int)pFVar55];
            if (pUVar33 == (UISliderNum *)0x0) break;
            UISliderNum::SetSelection(pUVar33,0,(void *)0x0);
            iVar49 = extraout_r2_18;
          }
          unaff_r6 = __this->passwordNum;
          pFVar55 = (Frame *)((int)&pFVar55->klass + 1);
          pCVar53 = __this;
        } while (unaff_r6 != (CreateRoomUI *)0x0);
      }
    }
    unaff_r8 = (CreateRoomUI *)func_0x00e899f0();
    aiStack_168[1] = 0x1ceec3;
    unaff_r7 = aiStack_168;
    register0x00000054 = (BADSPACEBASE *)&pCStack_180;
    if (unaff_r8->bPasswordOn == false) {
      return;
    }
    unaff_r4 = unaff_r8->passwordNum;
    unaff_r5 = pFVar55;
    iVar90 = unaff_r10;
    unaff_r11 = pCVar60;
    pCStack_180 = pCVar58;
    iStack_17c = unaff_r10;
    pCStack_178 = pCVar60;
    pCStack_174 = pCVar53;
    pFStack_170 = pFVar55;
    pCStack_16c = unaff_r6;
    aiStack_168[0] = iVar47;
    if (unaff_r4 != (undefined4 *)0x0) {
      unaff_r5 = (Frame *)0x0;
      if ((int)unaff_r4[3] < 1) {
        return;
      }
      iVar90 = 1;
      unaff_r11 = (CreateRoomUI *)unaff_r4[3];
      while (unaff_r4 != (undefined4 *)0x0) {
        unaff_r6 = (CreateRoomUI *)((int)&unaff_r11[-1].gameMode + 3);
        if ((CreateRoomUI *)unaff_r4[3] <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((UISliderNum *)unaff_r4[(int)((int)&unaff_r11->klass + 3)] == (UISliderNum *)0x0) break;
        iVar47 = UISliderNum::GetSelectedIndex
                           ((UISliderNum *)unaff_r4[(int)((int)&unaff_r11->klass + 3)],(void *)0x0);
        unaff_r5 = (Frame *)((int)&unaff_r5->klass + iVar47 * iVar90);
        if ((int)unaff_r6 < 1) {
          return;
        }
        iVar90 = iVar90 * 10;
        unaff_r11 = unaff_r6;
        unaff_r4 = unaff_r8->passwordNum;
      }
    }
    unaff_lr = 0x1cef3b;
    __this = (CreateRoomUI *)func_0x00e899f0();
    unaff_r10 = iVar90;
CreateRoomUI_ResetMap:
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int **)((int)register0x00000054 + -8) = unaff_r7;
    puVar59 = (undefined4 *)((int)register0x00000054 + -0xc);
    *puVar59 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141e308 == '\0') {
      uVar34 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar34;
      cRam0141e308 = '\x01';
    }
    puVar28 = PTR_DAT_0127cb44;
    if (__this->gameMode == 2) {
      iVar47 = *(int *)PTR_DAT_0127cb44;
      pvVar31 = (void *)(uint)*(byte *)(iVar47 + 0xad);
      if (((*(byte *)(iVar47 + 0xad) & 1) != 0) &&
         (pvVar31 = *(void **)(iVar47 + 0x60), pvVar31 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar47 = *(int *)puVar28;
        pvVar31 = extraout_r1_00;
      }
      bVar14 = (byte)*(undefined4 *)(*(int *)(iVar47 + 0x50) + 100);
    }
    else if (__this->gameMode == 1) {
      bVar14 = 0;
      pvVar31 = (void *)0x1;
    }
    else {
      iVar47 = *(int *)PTR_DAT_0127cb44;
      if (((*(ushort *)(iVar47 + 0xac) & 0x100) != 0) && (*(int *)(iVar47 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar47 = *(int *)puVar28;
      }
      pvVar31 = *(void **)(*(int *)(iVar47 + 0x50) + 100);
      bVar14 = (char)*(undefined4 *)(*(int *)(iVar47 + 0x50) + 0x60) + (char)pvVar31;
    }
    __this->stageIdx = bVar14;
    ResetUIStage(__this,pvVar31);
    uVar34 = *(undefined4 *)((int)register0x00000054 + -0x10);
    uVar56 = *puVar59;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *puVar59 = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar56;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar34;
    *(CreateRoomUI **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(CreateRoomUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d14;
    *(longlong *)((int)register0x00000054 + -0x50) = in_q4._0_8_;
    *(longlong *)((int)register0x00000054 + -0x48) = in_q4._8_8_;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d12;
    pcVar50 = &cRam0141e2d4;
    if (cRam0141e2d4 == '\0') {
      uVar34 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar34;
      cRam0141e2d4 = '\x01';
    }
    uVar34 = 0;
    uVar56 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar86 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar87 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pCVar60 = (CreateRoomUI *)((int)register0x00000054 + -0x68);
    pCVar60->klass = (void *)0x0;
    *(undefined4 *)((int)register0x00000054 + -100) = uVar56;
    *(undefined4 *)((int)register0x00000054 + -0x60) = uVar86;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar87;
    pRVar29 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar29 != (Res2DManager *)0x0) {
      pcVar50 = pRVar29->vUI;
    }
    pCVar53 = __this;
    if (pRVar29 != (Res2DManager *)0x0 && pcVar50 != (char *)0x0) {
      if (*(uint *)(pcVar50 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r6 = (CreateRoomUI *)PTR_DAT_0127cb44;
      iVar47 = *(int *)(pcVar50 + 0x24);
      if (__this->gameMode == 2) {
        iVar90 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar90 + 0xad) & 1) != 0) && (*(int *)(iVar90 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar90 = *(int *)unaff_r6;
        }
        puVar59 = (undefined4 *)(*(int *)(iVar90 + 0x50) + 0x60);
      }
      else {
        iVar90 = *(int *)PTR_DAT_0127cb44;
        if (__this->gameMode == 1) {
          if (((*(ushort *)(iVar90 + 0xac) & 0x100) != 0) && (*(int *)(iVar90 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar90 = *(int *)unaff_r6;
          }
          puVar59 = (undefined4 *)(*(int *)(iVar90 + 0x50) + 100);
        }
        else {
          if (((*(ushort *)(iVar90 + 0xac) & 0x100) != 0) && (*(int *)(iVar90 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar90 = *(int *)unaff_r6;
          }
          puVar59 = (undefined4 *)(*(int *)(iVar90 + 0x50) + 0x5c);
        }
      }
      pcVar50 = (char *)0x0;
      if (iVar47 != 0) {
        unaff_r6 = (CreateRoomUI *)((int)register0x00000054 + -0x78);
        *(undefined4 *)((int)register0x00000054 + -0xa0) = *puVar59;
        *(undefined4 *)((int)register0x00000054 + -0xb0) = 0x5f;
        *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
        UVar78 = UnitUI::GetModulePositionRect
                           ((UnitUI *)unaff_r6,iVar47,0,0,
                            *(void **)((int)register0x00000054 + -0xb0));
        uVar4 = *(undefined4 *)((int)register0x00000054 + -0x74);
        uVar5 = *(undefined4 *)((int)register0x00000054 + -0x70);
        uVar6 = *(undefined4 *)((int)register0x00000054 + -0x6c);
        pCVar60->klass = unaff_r6->klass;
        *(undefined4 *)((int)register0x00000054 + -100) = uVar4;
        *(undefined4 *)((int)register0x00000054 + -0x60) = uVar5;
        *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar6;
        __this_17.m_XMin = UnityEngine.Rect::get_y(UVar78,pCVar60);
        __this_17.m_YMin = (float)extraout_var_18._0_4_;
        __this_17.m_Width = (float)extraout_var_18._4_4_;
        __this_17.m_Height = (float)extraout_var_18._8_4_;
        UnityEngine.Rect::get_height(__this_17,pCVar60);
        pcVar50 = extraout_r0_12;
        if (__this->pageNavImg != (void *)0x0) {
          pCVar58 = (CreateRoomUI *)((int)register0x00000054 + -0x58);
          uVar88 = FloatVectorMult(CONCAT44(extraout_r0_13,extraout_r0_13),0x3f0000003f000000,2,0x20
                                  );
          pcVar50 = (char *)0x0;
          uVar89 = FixedToFP(CONCAT44(*(int *)((int)register0x00000054 + -0xa0) * 0x20 + -0x20,
                                      *(int *)((int)register0x00000054 + -0xa0) * 0x20 + -0x20),0,0,
                             0,0x20);
          uVar88 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),uVar88,2);
          uVar89 = FloatVectorMult(uVar89,0x3f0000003f000000,2,0x20);
          uVar88 = FloatVectorSub(uVar88,uVar89,2,0x20);
          do {
            func_0x00e97d5c(pCVar58,0x14);
            iVar47 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                               (*(undefined4 *)((int)register0x00000054 + -0x58));
            if (iVar47 <= (int)pcVar50) {
              pCVar60 = __this->pageNavImg;
              unaff_r6 = (CreateRoomUI *)__this->selectStagePageImg;
              bVar14 = ConvertToUIIndex(__this,__this->stageIdx,method_09);
              pcVar50 = (char *)(uint)bVar14;
              pCVar53 = __this;
              if (pCVar60 != (CreateRoomUI *)0x0) {
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0x1f,pCVar60);
                pvVar31 = (void *)(*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                            (*(undefined4 *)((int)register0x00000054 + -0x58),
                                             pcVar50);
                if (pvVar31 != (void *)0x0) {
                  UVar78 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x98),pvVar31);
                  if (unaff_r6 != (CreateRoomUI *)0x0) {
                    *(undefined4 *)((int)register0x00000054 + -0xb0) =
                         *(undefined4 *)((int)register0x00000054 + -0x8c);
                    *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
                    UIImage::set_Rect((UIImage *)unaff_r6,UVar78,
                                      *(void **)((int)register0x00000054 + -0x98));
                    return;
                  }
                }
              }
              break;
            }
            pCVar53 = __this;
            unaff_r6 = pCVar58;
            if (__this->pageNavImg == (void *)0x0) break;
            func_0x00e97d5c(pCVar58,0x1f);
            pUVar32 = (UIImage *)
                      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                (*(undefined4 *)((int)register0x00000054 + -0x58),pcVar50);
            __this_18.m_YMin = (float)extraout_var_19._0_4_;
            __this_18.m_Width = (float)extraout_var_19._4_4_;
            __this_18.m_Height = (float)extraout_var_19._8_4_;
            __this_18.m_XMin = extraout_s0_01;
            puVar61 = (undefined1 *)((int)register0x00000054 + -0x68);
            __this_19.m_XMin = UnityEngine.Rect::get_x(__this_18,puVar61);
            __this_19.m_YMin = (float)extraout_var_20._0_4_;
            __this_19.m_Width = (float)extraout_var_20._4_4_;
            __this_19.m_Height = (float)extraout_var_20._8_4_;
            *(undefined4 *)((int)register0x00000054 + -0x9c) = extraout_r0_14;
            __this_20.m_XMin = UnityEngine.Rect::get_height(__this_19,puVar61);
            __this_20.m_YMin = (float)extraout_var_21._0_4_;
            __this_20.m_Width = (float)extraout_var_21._4_4_;
            __this_20.m_Height = (float)extraout_var_21._8_4_;
            uVar89 = FloatVectorMult(CONCAT44(extraout_r0_15,extraout_r0_15),0xbf000000bf000000,2,
                                     0x20);
            FloatVectorAdd(uVar88,uVar89,2);
            __this_21.m_XMin = UnityEngine.Rect::get_width(__this_20,puVar61);
            __this_21.m_YMin = (float)extraout_var_22._0_4_;
            __this_21.m_Width = (float)extraout_var_22._4_4_;
            __this_21.m_Height = (float)extraout_var_22._8_4_;
            __this_22.m_XMin = UnityEngine.Rect::get_height(__this_21,puVar61);
            __this_22.m_YMin = (float)extraout_var_23._0_4_;
            __this_22.m_Width = (float)extraout_var_23._4_4_;
            __this_22.m_Height = (float)extraout_var_23._8_4_;
            *(undefined4 *)((int)register0x00000054 + -0x88) = uVar34;
            *(undefined4 *)((int)register0x00000054 + -0x84) = uVar56;
            *(undefined4 *)((int)register0x00000054 + -0x80) = uVar86;
            *(undefined4 *)((int)register0x00000054 + -0x7c) = uVar87;
            *(undefined4 *)((int)register0x00000054 + -0xb0) = extraout_r0_16;
            *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
            UnityEngine.Rect::_ctor
                      (__this_22,left_00,top_00,width_01,height_00,
                       (undefined4 *)((int)register0x00000054 + -0x88));
            pCVar53 = (CreateRoomUI *)0x0;
            unaff_r6 = (CreateRoomUI *)0x0;
            pCVar60 = pCVar58;
            if (pUVar32 == (UIImage *)0x0) break;
            *(undefined4 *)((int)register0x00000054 + -0xb0) =
                 *(undefined4 *)((int)register0x00000054 + -0x7c);
            *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
            UIImage::set_Rect(pUVar32,__this_22,*(void **)((int)register0x00000054 + -0x88));
            pCVar53 = __this;
            if (__this->pageNavImg == (void *)0x0) break;
            func_0x00e97d5c(pCVar58,0x1f);
            pUVar22 = (UIControl *)
                      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                (*(undefined4 *)((int)register0x00000054 + -0x58),pcVar50);
            unaff_r6 = pCVar58;
            if (pUVar22 == (UIControl *)0x0) break;
            uVar88 = FloatVectorAdd(uVar88,0x4200000042000000,2);
            UIControl::set_Visible
                      (pUVar22,(int)pcVar50 < *(int *)((int)register0x00000054 + -0xa0),(void *)0x0)
            ;
            pcVar50 = pcVar50 + 1;
          } while (__this->pageNavImg != (void *)0x0);
        }
      }
    }
    iVar47 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0xb4) = 0x1cdfcb;
    *(undefined1 **)((int)register0x00000054 + -0xb8) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(CreateRoomUI **)((int)register0x00000054 + -0xbc) = unaff_r6;
    *(CreateRoomUI **)((int)register0x00000054 + -0xc0) = pCVar53;
    puVar59 = (undefined4 *)((int)register0x00000054 + -0xc4);
    *puVar59 = pcVar50;
    *(CreateRoomUI **)((int)register0x00000054 + -200) = pCVar60;
    if (*(UIComboBox **)(iVar47 + 0x60) != (UIComboBox *)0x0) {
      UIComboBox::Clear(*(UIComboBox **)(iVar47 + 0x60),(void *)0x0);
      if (*(UIComboBox **)(iVar47 + 0x5c) != (UIComboBox *)0x0) {
        UIComboBox::Clear(*(UIComboBox **)(iVar47 + 0x5c),(void *)0x0);
        if (*(UIComboBox **)(iVar47 + 100) != (UIComboBox *)0x0) {
          UIComboBox::Clear(*(UIComboBox **)(iVar47 + 100),(void *)0x0);
          if (*(UIComboBox **)(iVar47 + 0x68) != (UIComboBox *)0x0) {
            UIComboBox::Clear(*(UIComboBox **)(iVar47 + 0x68),(void *)0x0);
            if (*(UIComboBox **)(iVar47 + 0x6c) != (UIComboBox *)0x0) {
              UIComboBox::Clear(*(UIComboBox **)(iVar47 + 0x6c),(void *)0x0);
              if (*(UISliderNum **)(iVar47 + 0xc0) != (UISliderNum *)0x0) {
                UISliderNum::Clear(*(UISliderNum **)(iVar47 + 0xc0),(void *)0x0);
                if (*(UISliderNum **)(iVar47 + 0xc4) != (UISliderNum *)0x0) {
                  UISliderNum::Clear(*(UISliderNum **)(iVar47 + 0xc4),(void *)0x0);
                  iVar90 = *(int *)(iVar47 + 0xac);
                  if (iVar90 != 0) {
                    for (uVar51 = 0; (int)uVar51 < (int)*(uint *)(iVar90 + 0xc); uVar51 = uVar51 + 1
                        ) {
                      if (*(uint *)(iVar90 + 0xc) <= uVar51) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      pUVar33 = *(UISliderNum **)(iVar90 + 0x10 + uVar51 * 4);
                      if (pUVar33 == (UISliderNum *)0x0) goto LAB_001ce05e;
                      UISliderNum::Clear(pUVar33,(void *)0x0);
                    }
                    goto UIPanelX_Clear;
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_001ce05e:
    func_0x00e899f0();
UIPanelX_Clear:
    uVar34 = *puVar59;
    uVar56 = *(undefined4 *)((int)register0x00000054 + -0xc0);
    *(undefined4 *)((int)register0x00000054 + -0xb4) =
         *(undefined4 *)((int)register0x00000054 + -0xb4);
    *(undefined4 *)((int)register0x00000054 + -0xb8) =
         *(undefined4 *)((int)register0x00000054 + -0xb8);
    if (*(int *)(iVar47 + 0x34) != 0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xc0),0x1f);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0xbc))
                (*(undefined4 *)((int)register0x00000054 + -0xc0));
      return;
    }
    uVar88 = func_0x00e899f0(iVar47,0);
    __this_04 = (UIMarquee_UINumIcon *)((ulonglong)uVar88 >> 0x20);
    *puVar59 = 0x8927f;
    *(undefined4 **)((int)register0x00000054 + -200) =
         (undefined4 *)((int)register0x00000054 + -0xb8);
    *(undefined4 *)((int)register0x00000054 + -0xcc) = uVar56;
    *(undefined4 *)((int)register0x00000054 + -0xd0) = uVar34;
    if ((__this_04 == (UIMarquee_UINumIcon *)0x0) ||
       (UIMarquee.UINumIcon::SetParentEx(__this_04,(void *)uVar88,method_06),
       *(int *)((int)(void *)uVar88 + 0x3c) == 0)) {
      pUVar22 = (UIControl *)func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0xdc) = 0x892b3;
      *(undefined1 **)((int)register0x00000054 + -0xe0) =
           (undefined1 *)((int)register0x00000054 + -200);
      *(UIMarquee_UINumIcon **)((int)register0x00000054 + -0xe4) = __this_04;
      UIControl::set_Visible(pUVar22,true,(void *)0x0);
      pUVar22->m_Enable = true;
      return;
    }
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xd8),0x16);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0xd4))
              (*(undefined4 *)((int)register0x00000054 + -0xd8),__this_04);
    return;
  }
  pvVar31 = (void *)((ulonglong)in_stack_ffffffb8 >> 0x20);
  if ((UIClickButton *)control != __this->confirmBtn) {
    if ((UIClickButton *)control == __this->cancelBtn) {
      __this_06 = (Lobby *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      control = (UIControl *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 != (Lobby *)0x0) {
        AudioManager::PlaySound
                  ((AudioManager *)__this_06,
                   *(System_String **)(*(int *)(*(int *)control + 0x50) + 8),(void *)0x0);
        if (__this->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          _uStack_a0 = _uStack_a0 & 0xffffffff;
          (*(code *)*uStack_28._4_4_)((float)uStack_28,__this,1,0);
          return;
        }
      }
    }
    else {
      pUVar35 = __this->gameModeVSCmb;
      uVar88 = CONCAT44(method,method);
      if ((UIComboBox *)control == pUVar35) {
        if (command != 3) {
          return;
        }
        uVar88 = FPToFixed(uVar88,0,0,3,0x20);
        if ((uint)uVar88 < 6) {
          uVar51 = *(uint *)(&UNK_01199640 + (uint)uVar88 * 4);
        }
        else {
          uVar51 = 5;
        }
        if (__this->gameMode == uVar51) {
          return;
        }
        __this->gameMode = uVar51;
        if ((uVar51 < 10) && ((1 << (uVar51 & 0xff) & 0x330U) != 0)) {
          if (__this->balanceSwitch != (UISliderSwitch *)0x0) {
            UIControl::set_Visible((UIControl *)__this->balanceSwitch,true,(void *)0x0);
            __this_03 = __this->balanceImg;
            if (__this_03 != (UITextImage *)0x0) {
              bVar17 = true;
              goto LAB_001cfe1e;
            }
          }
        }
        else if (__this->balanceSwitch != (UISliderSwitch *)0x0) {
          UIControl::set_Visible((UIControl *)__this->balanceSwitch,false,(void *)0x0);
          __this_03 = __this->balanceImg;
          if (__this_03 != (UITextImage *)0x0) {
            bVar17 = false;
LAB_001cfe1e:
            UIControl::set_Visible((UIControl *)__this_03,bVar17,(void *)0x0);
            if (((uint)__this->gameMode < 10) && ((1 << (__this->gameMode & 0xffU) & 0x360U) != 0))
            {
              if (__this->winConditionCmb != (UIComboBox *)0x0) {
                UIControl::set_Enable((UIControl *)__this->winConditionCmb,false,(void *)0x0);
                if (__this->winConditionCmb != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(__this->winConditionCmb,0,(void *)0x0);
                  puVar28 = PTR_DAT_0127ed14;
                  iVar47 = *(int *)PTR_DAT_0127ed14;
                  pvVar31 = extraout_r3_06;
                  if (((*(byte *)(iVar47 + 0xad) & 1) != 0) && (*(int *)(iVar47 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar47 = *(int *)puVar28;
                    pvVar31 = extraout_r3_07;
                  }
                  control = (UIControl *)PTR_DAT_0127ccd8;
                  iVar90 = *(int *)PTR_DAT_0127ccd8;
                  __this_06 = *(Lobby **)(*(int *)(iVar47 + 0x50) + 0x20);
                  if (((*(byte *)(iVar90 + 0xad) & 1) != 0) && (*(int *)(iVar90 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar90 = *(int *)control;
                    pvVar31 = extraout_r3_08;
                  }
                  ResetUIWinValueCmb(__this,__this_06,*(void **)(*(int *)(iVar90 + 0x50) + 0x98),
                                     pvVar31);
                  goto LAB_001cfec6;
                }
              }
            }
            else if (__this->winConditionCmb != (UIComboBox *)0x0) {
              UIControl::set_Enable((UIControl *)__this->winConditionCmb,true,(void *)0x0);
LAB_001cfec6:
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar25 != (GameApp *)0x0) {
                pGVar26 = GameApp::GetGameMode(pGVar25,(void *)0x0);
                if (pGVar26 != (GameMode *)0x0) {
                  bVar16 = GameMode::IsVSMode(pGVar26,__this->gameMode,(void *)0x0);
                  if (!bVar16) {
                    return;
                  }
                  if (cRam0141e2d0 == '\0') {
                    uVar34 = func_0x00e8e7f8(0xd6);
                    *(undefined4 *)PTR_DAT_0127cb44 = uVar34;
                    uVar34 = func_0x00e8e7f8(0x123);
                    *(undefined4 *)PTR_DAT_0127ccd8 = uVar34;
                    cRam0141e2d0 = '\x01';
                  }
                  puVar43 = PTR_DAT_0127ccd8;
                  puVar28 = PTR_DAT_0127cb44;
                  pUVar23 = __this->swapStage;
                  if (pUVar23 != (UISliderNetStage *)0x0) {
                    iVar47 = 0;
                    do {
                      if (pUVar23->m_StageIcons == (void *)0x0) break;
                      func_0x00e97d5c(&uStack_28,0x14);
                      iVar90 = (*(code *)*uStack_28._4_4_)((float)uStack_28);
                      if (iVar90 <= iVar47) {
                        return;
                      }
                      iVar90 = *(int *)puVar28;
                      if (((*(byte *)(iVar90 + 0xad) & 1) != 0) && (*(int *)(iVar90 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar90 = *(int *)puVar28;
                      }
                      iVar90 = ___modsi3(iVar47,*(undefined4 *)(*(int *)(iVar90 + 0x50) + 0x5c));
                      pUVar23 = __this->swapStage;
                      pvVar31 = extraout_r2_07;
                      if (pUVar23 != (UISliderNetStage *)0x0) {
                        pvVar31 = pUVar23->m_StageIcons;
                      }
                      if (pUVar23 == (UISliderNetStage *)0x0 || pvVar31 == (void *)0x0) break;
                      func_0x00e97d5c(&uStack_28,0x1f);
                      iVar49 = (*(code *)*uStack_28._4_4_)((float)uStack_28,iVar47);
                      if (__this->gameMode == 9) {
                        iVar24 = *(int *)puVar43;
                        pvVar31 = extraout_r3_02;
                        if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar24 = *(int *)puVar43;
                          pvVar31 = extraout_r3_03;
                        }
                        bVar16 = IsUnlockMapForVS(*(CreateRoomUI **)(iVar24 + 0x50),iVar90,
                                                  (*(CreateRoomUI **)(iVar24 + 0x50))->
                                                  rankLowerMaskImg,pvVar31);
                        if (!bVar16) {
                          if (iVar49 != 0) {
                            uVar15 = 1;
                            goto LAB_001ce1c2;
                          }
                          break;
                        }
                      }
                      else {
                        if (iVar49 == 0) break;
                        uVar15 = 0;
LAB_001ce1c2:
                        *(undefined1 *)(iVar49 + 0x40) = uVar15;
                      }
                      pUVar23 = __this->swapStage;
                      iVar47 = iVar47 + 1;
                    } while (pUVar23 != (UISliderNetStage *)0x0);
                  }
                  func_0x00e899f0();
                  return;
                }
              }
            }
          }
        }
      }
      else {
        pUVar46 = __this->gameModeCoopCmb;
        if ((UIComboBox *)control == pUVar46) {
          if (command != 3) {
            return;
          }
          uVar88 = FPToFixed(uVar88,0,0,3,0x20);
          iVar47 = 1;
          if ((int)uVar88 == 0) {
            iVar47 = 2;
          }
          if (__this->gameMode == iVar47) {
            return;
          }
          __this->gameMode = iVar47;
          goto CreateRoomUI_ResetMap;
        }
        if ((UIComboBox *)control == __this->playerNumCmb) {
          if (command != 0) {
            if (command == 1) {
              __this_06 = __this->passwordNum;
              if (__this_06 != (Lobby *)0x0) {
                control = (UIControl *)&__this_06->userName;
                command = 0;
                while( true ) {
                  if ((int)*(undefined **)&__this_06->currentRoomID <= command) {
                    return;
                  }
                  if (*(undefined **)&__this_06->currentRoomID <= (uint)command) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(void **)((int)control + command * 4) == (UIControl *)0x0) break;
                  UIControl::set_Enable(*(void **)((int)control + command * 4),false,(void *)0x0);
                  command = command + 1;
                }
              }
              goto LAB_001d0120;
            }
            if (command != 3) {
              return;
            }
          }
          __this_06 = __this->passwordNum;
          if (__this_06 != (Lobby *)0x0) {
            control = (UIControl *)&__this_06->userName;
            command = 0;
            while( true ) {
              if ((int)*(undefined **)&__this_06->currentRoomID <= command) {
                return;
              }
              if (*(undefined **)&__this_06->currentRoomID <= (uint)command) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(void **)((int)control + command * 4) == (UIControl *)0x0) break;
              UIControl::set_Enable(*(void **)((int)control + command * 4),true,(void *)0x0);
              command = command + 1;
            }
          }
        }
        else if ((UISliderNetStage *)control == __this->swapStage) {
          if (command != 1) {
            return;
          }
          control = (UIControl *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
          __this_06 = (Lobby *)PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
            auVar79._12_4_ = 0;
            auVar79._0_12_ = extraout_var_43;
            auVar79 = auVar79 << 0x20;
          }
          if ((UserState *)control != (UserState *)0x0) {
            AudioManager::PlaySound
                      ((AudioManager *)control,
                       *(System_String **)(*(int *)(*(int *)__this_06 + 0x50) + 0x14),(void *)0x0);
            auVar80._4_12_ = auVar79._4_12_;
            auVar80._0_4_ = __this->stageCount;
            uVar88 = FixedToFP(auVar80._0_8_,0,0,0,0x20);
            uVar34 = _fmodf(method,(int)uVar88);
            auVar81._8_8_ = extraout_var_44._4_8_;
            auVar81._0_8_ = FPToFixed(CONCAT44(uVar34,uVar34),0,0,3,0x20);
            bVar14 = ConvertToStageIndex(__this,(byte)auVar81._0_8_,method_10);
            __this->stageIdx = bVar14;
            command = (int)__this->pageNavImg;
            if ((undefined *)command != (undefined *)0x0) {
              auVar82._4_12_ = auVar81._4_12_;
              auVar82._0_4_ = __this->stageCount;
              control = (UIControl *)__this->selectStagePageImg;
              uVar88 = FixedToFP(auVar82._0_8_,0,0,0,0x20);
              __this_06 = (Lobby *)_fmodf(method,(int)uVar88);
              func_0x00e97d5c(&uStack_28,0x1f,command);
              uVar88 = FPToFixed(CONCAT44(__this_06,__this_06),0,0,3,0x20);
              pvVar42 = (void *)(*(code *)*uStack_28._4_4_)((float)uStack_28,(int)uVar88);
              if (pvVar42 != (void *)0x0) {
                UVar78 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x44),pvVar42);
                if ((UserState *)control != (UserState *)0x0) {
                  stack0xffffff64 = (float)in_stack_ffffffc8;
                  UIImage::set_Rect((UIImage *)control,UVar78,pvVar31);
                  return;
                }
              }
            }
          }
        }
        else if ((UISliderNum *)control == __this->rankLower) {
          if (1 < (uint)command) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
            auVar2._12_4_ = 0;
            auVar2._0_12_ = extraout_var_45;
            auVar79 = auVar2 << 0x20;
          }
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar25 != (GameApp *)0x0) {
            pUVar40 = GameApp::GetUserState(pGVar25,(void *)0x0);
            if (pUVar40 != (UserState *)0x0) {
              pRVar41 = UserState::GetRank(pUVar40,(void *)0x0);
              pUVar33 = extraout_r1_03;
              if (pRVar41 != (Rank *)0x0) {
                pUVar33 = __this->rankLower;
              }
              if (pRVar41 != (Rank *)0x0 && pUVar33 != (UISliderNum *)0x0) {
                __this_06 = (Lobby *)(uint)pRVar41->rankID;
                iVar47 = UISliderNum::GetSelectedIndex(pUVar33,(void *)0x0);
                auVar83 = auVar79._4_12_;
                if (iVar47 <= (int)__this_06) {
                  return;
                }
                pUVar33 = __this->rankLower;
                if (pUVar33 != (UISliderNum *)0x0) goto code_r0x00094f2c;
              }
            }
          }
        }
        else if ((UISliderNum *)control == __this->rankUpper) {
          if (1 < (uint)command) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
            auVar3._12_4_ = 0;
            auVar3._0_12_ = extraout_var_46;
            auVar79 = auVar3 << 0x20;
          }
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar25 != (GameApp *)0x0) {
            pUVar40 = GameApp::GetUserState(pGVar25,(void *)0x0);
            if (pUVar40 != (UserState *)0x0) {
              pRVar41 = UserState::GetRank(pUVar40,(void *)0x0);
              pUVar33 = extraout_r1_04;
              if (pRVar41 != (Rank *)0x0) {
                pUVar33 = __this->rankUpper;
              }
              if (pRVar41 != (Rank *)0x0 && pUVar33 != (UISliderNum *)0x0) {
                __this_06 = (Lobby *)(uint)pRVar41->rankID;
                iVar47 = UISliderNum::GetSelectedIndex(pUVar33,(void *)0x0);
                auVar83 = auVar79._4_12_;
                if ((int)__this_06 <= iVar47) {
                  return;
                }
                pUVar33 = __this->rankUpper;
                if (pUVar33 == (UISliderNum *)0x0) goto LAB_001d0134;
code_r0x00094f2c:
                uVar88 = CONCAT44(__this_06,pUVar33);
                pUVar48 = pUVar33->m_scroller;
                if (pUVar48 == (UIScroller *)0x0) {
                  uVar88 = func_0x00e899f0();
                  pUVar48 = extraout_r2;
                  auVar83 = extraout_var;
                }
                uVar34 = (undefined4)((ulonglong)uVar88 >> 0x20);
                auVar62._0_4_ = pUVar48->m_Spacing;
                auVar62._4_12_ = auVar83;
                uVar89 = FixedToFP(CONCAT44(uVar34,uVar34),0,0,0,0x20);
                uVar89 = FloatVectorMult(uVar89,auVar62._0_8_,2,0x20);
                pUVar48->m_ScrollerPos = (float)uVar89;
                if (*(int *)((int)uVar88 + 0x3c) != 0) {
                  func_0x00e97d5c((int)register0x00000054 + -0x18,0x1f);
                  pUVar22 = (UIControl *)(*(code *)*unaff_r4)(unaff_r11,uVar34);
                  if (pUVar22 != (UIControl *)0x0) {
                    UIControl::set_Enable(pUVar22,true,(void *)0x0);
                    return;
                  }
                }
                iVar47 = func_0x00e899f0();
                uStack_28._4_4_ = (undefined4 *)0x1;
                if (*(int *)(iVar47 + 0x40) != 0) {
                  uStack_28._0_4_ = 0.0;
                  uStack_28._4_4_ = (undefined4 *)0x1;
                  auVar63._0_4_ =
                       UnityEngine.Mathf::Clamp
                                 ((void *)0x0,value,extraout_var_00._0_4_,extraout_var_00._4_4_,
                                  *(void **)(*(int *)(iVar47 + 0x40) + 0x58));
                  auVar63._4_12_ = extraout_var_01;
                  iVar47 = *(int *)(iVar47 + 0x40);
                  uVar88 = auVar63._0_8_;
                  if (iVar47 != 0) {
                    auVar64._8_8_ = extraout_var_01._4_8_;
                    auVar64._4_4_ = extraout_r0;
                    auVar64._0_4_ = extraout_r0;
                    auVar65._4_12_ = auVar64._4_12_;
                    auVar65._0_4_ = extraout_r0 / *(float *)(iVar47 + 0x70);
                    uVar88 = auVar65._0_8_;
                  }
                  FPToFixed(uVar88,0,0,3,0x20);
                  if (iVar47 != 0) {
                    return;
                  }
                }
                iVar47 = func_0x00e899f0();
                if (*(int *)(iVar47 + 0x40) != 0) {
                  return;
                }
                func_0x00e899f0(0);
                cVar11 = cRam0141c758;
                func_0x00e0bfbc(&pUStack_c4);
                if (cVar11 == '\0') {
                  uVar34 = func_0x00e8e7f8(0x47d);
                  *(undefined4 *)PTR_DAT_0127d1f4 = uVar34;
                  uVar34 = func_0x00e8e7f8(7);
                  *(undefined4 *)PTR_DAT_0127c314 = uVar34;
                  uVar34 = func_0x00e8e864(0x8000028a);
                  *(undefined4 *)PTR_DAT_0127d2c8 = uVar34;
                  uVar34 = func_0x00e8e864(0x8000028b);
                  *(undefined4 *)PTR_DAT_0127d1a8 = uVar34;
                  uVar34 = func_0x00e8e864(0x8000028c);
                  *(undefined4 *)PTR_DAT_0127d15c = uVar34;
                  cRam0141c758 = '\x01';
                }
                bVar16 = UIControl::get_Visible((UIControl *)pUStack_c8,(void *)0x0);
                if (!bVar16) {
LAB_0009521a:
                  func_0x00e0bfa4(&pUStack_c4);
                  return;
                }
                if (pUStack_c8[1].klass == (void *)0x0) {
                  func_0x00e899f0();
                }
                else {
                  System.Collections.Generic.List<Cookie>::GetEnumerator
                            (auStack_e8,pUStack_c8[1].klass);
                  while (bVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  MoveNext(auStack_e8,pUStack_100->klass), bVar16) {
                    pUVar21 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                              get_Current(auStack_e8,(void *)*puStack_104);
                    if (pUVar21 == (UnityEngine_GUILayoutEntry *)0x0) {
                      func_0x00e899f0();
                      pUVar21 = extraout_r2_00;
                    }
                    bVar16 = UIControl::get_Visible((UIControl *)pUVar21,(void *)0x0);
                    if (bVar16) {
                      func_0x00e97d5c(auStack_e8 + 0x10,5,pCStack_fc);
                      (*(code *)*puStack_d4)(auStack_e8._16_4_);
                    }
                  }
                  unaff_r8 = (CreateRoomUI *)0x0;
                  iVar47 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
                  if (iVar47 != 0) {
                    func_0x00e97d9c(&pCStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
                    (*(code *)*puStack_cc)(pCStack_d0);
                    UIPanelX::Draw(pUStack_c8,(void *)0xffffffff);
                    goto LAB_0009521a;
                  }
                }
                func_0x00e899f0();
                func_0x00085808(unaff_r8);
                pUStack_1a8 = (UIPanelX *)func_0x00e0bfa0();
                cVar11 = cRam0141c75c;
                puStack_18c = PTR____gxx_personality_sj0_0127c070;
                puStack_188 = &UNK_0125838c;
                puStack_184 = &uStack_118;
                func_0x00e0bfbc(auStack_1a4,&UNK_000953e3,&UNK_0125838c,extraout_r3 + 0x56);
                puVar28 = extraout_r1;
                if (cVar11 == '\0') {
                  uStack_1a0 = 0xffffffff;
                  uVar34 = func_0x00e8e7f8(0x47d);
                  *(undefined4 *)PTR_DAT_0127d1f4 = uVar34;
                  uStack_1a0 = 0xffffffff;
                  uVar34 = func_0x00e8e7f8(7);
                  *(undefined4 *)PTR_DAT_0127c314 = uVar34;
                  uStack_1a0 = 0xffffffff;
                  uVar34 = func_0x00e8e864(0x8000028a);
                  *(undefined4 *)PTR_DAT_0127d2c8 = uVar34;
                  uStack_1a0 = 0xffffffff;
                  uVar34 = func_0x00e8e864(0x8000028b);
                  *(undefined4 *)PTR_DAT_0127d1a8 = uVar34;
                  uStack_1a0 = 0xffffffff;
                  uVar34 = func_0x00e8e864(0x8000028c);
                  puVar28 = PTR_DAT_0127d15c;
                  *(undefined4 *)PTR_DAT_0127d15c = uVar34;
                  cRam0141c75c = '\x01';
                }
                uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                uStack_1c8 = 0;
                uStack_1a0 = 0xffffffff;
                UIPanelX::Destory(pUStack_1a8,puVar28);
                if (pUStack_1a8[1].klass == (void *)0x0) {
LAB_00095486:
                  func_0x00e0bfa4(auStack_1a4);
                  return;
                }
                uStack_1a0 = 0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator
                          (&uStack_1c8,pUStack_1a8[1].klass);
                puStack_1dc = (undefined4 *)PTR_DAT_0127d15c;
                puStack_1e0 = (undefined4 *)PTR_DAT_0127d1a8;
                while( true ) {
                  uStack_1a0 = 3;
                  bVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                     (&uStack_1c8,(void *)*puStack_1dc);
                  if (!bVar16) break;
                  uStack_1a0 = 4;
                  pUVar21 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_1c8,(void *)*puStack_1e0);
                  if (pUVar21 != (UnityEngine_GUILayoutEntry *)0x0) {
                    uStack_1a0 = 1;
                    func_0x00e97d5c(&uStack_1b8,7);
                    uStack_1a0 = 2;
                    (*(code *)*puStack_1b4)(uStack_1b8);
                  }
                }
                uVar34 = 0;
                pUVar22 = (UIControl *)0x1;
                pvVar31 = (void *)0xffffffff;
                uStack_1d8 = uStack_1c8;
                uStack_1d4 = uStack_1c4;
                uStack_1d0 = uStack_1c0;
                uStack_1cc = uStack_1bc;
                uStack_1a0 = 0xffffffff;
                iVar47 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
                if (iVar47 == 0) {
                  uStack_1a0 = 0xffffffff;
                  func_0x00e899f0();
                  uStack_1a0 = 0xffffffff;
                  func_0x00085808(0);
                }
                else {
                  uStack_1a0 = 0xffffffff;
                  func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_1a0 = 0xffffffff;
                  (*(code *)*puStack_1ac)(uStack_1b0);
                  if (pUStack_1a8[1].klass != (void *)0x0) {
                    uStack_1a0 = 0xffffffff;
                    func_0x00e97d5c(&uStack_1b0,0x17);
                    uStack_1a0 = 0xffffffff;
                    (*(code *)*puStack_1ac)(uStack_1b0);
                    goto LAB_00095486;
                  }
                }
                uStack_1a0 = 0xffffffff;
                func_0x00e899f0();
                uStack_1a0 = 0xffffffff;
                iVar47 = func_0x00e0bfa0();
                uStack_1e4 = 0x954d1;
                auStack_268._40_8_ = in_q4._0_8_;
                auStack_268._48_8_ = in_q4._8_8_;
                auStack_268._16_4_ = 0.0;
                auStack_268._20_4_ = 0.0;
                auStack_268._24_4_ = 0.0;
                auStack_268._28_4_ = 0.0;
                puStack_1e8 = &uStack_118;
                if (*(int *)(iVar47 + 0x126) != 0) {
                  func_0x00e97d5c(auStack_268 + 0x20,6);
                  fVar44 = (float)(**(code **)auStack_268._36_4_)(auStack_268._32_4_);
                  if (*(int *)(iVar47 + 0x126) != 0) {
                    uStack_290 = 0;
                    __this_07.m_XMin =
                         UnityEngine.Mathf::Clamp
                                   ((void *)0x0,fVar44,extraout_var_02._0_4_,extraout_var_02._4_4_,
                                    *(void **)(*(int *)(iVar47 + 0x126) + 0x58));
                    __this_07.m_YMin = (float)extraout_var_03._0_4_;
                    __this_07.m_Width = (float)extraout_var_03._4_4_;
                    __this_07.m_Height = (float)extraout_var_03._8_4_;
                    if (*(int *)(iVar47 + 0x126) != 0) {
                      pvVar31 = (void *)(iVar47 + 0x12a);
                      __this_08.m_XMin = UnityEngine.Rect::get_x(__this_07,pvVar31);
                      __this_08.m_YMin = (float)extraout_var_04._0_4_;
                      __this_08.m_Width = (float)extraout_var_04._4_4_;
                      __this_08.m_Height = (float)extraout_var_04._8_4_;
                      __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,pvVar31);
                      __this_09.m_YMin = (float)extraout_var_05._0_4_;
                      __this_09.m_Width = (float)extraout_var_05._4_4_;
                      __this_09.m_Height = (float)extraout_var_05._8_4_;
                      __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,pvVar31);
                      __this_10.m_YMin = (float)extraout_var_06._0_4_;
                      __this_10.m_Width = (float)extraout_var_06._4_4_;
                      __this_10.m_Height = (float)extraout_var_06._8_4_;
                      unaff_d10 = CONCAT44(extraout_r0_00,extraout_r0_00);
                      UnityEngine.Rect::get_height(__this_10,pvVar31);
                      unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),
                                                  0x3f0000003f000000,2,0x20);
                      if (*(int *)(iVar47 + 0x122) != 0) {
                        func_0x00e97d5c(auStack_268 + 0x20,0x14);
                        iStack_27c = (**(code **)auStack_268._36_4_)(auStack_268._32_4_);
                        if (0 < iStack_27c) {
                          unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
                          unaff_d14 = 0xbf000000bf000000;
                          unaff_d11 = 0x3f0000003f000000;
                          unaff_r10 = 0;
                          unaff_d12 = FixedToFP(CONCAT44(iStack_27c,iStack_27c),0,0,0,0x20);
                          do {
                            uVar34 = 0;
                            if (*(int *)(iVar47 + 0x122) == 0) goto LAB_000957c6;
                            func_0x00e97d5c(auStack_268 + 0x20,0x1f);
                            unaff_r11 = (CreateRoomUI *)
                                        (**(code **)auStack_268._36_4_)
                                                  (auStack_268._32_4_,unaff_r10);
                            iVar90 = *(int *)(iVar47 + 0x126);
                            if (iVar90 == 0) goto LAB_000957c6;
                            auVar84._4_12_ = in_q4._4_12_;
                            auVar84._0_4_ = *(undefined4 *)(iVar90 + 0x70);
                            uStack_290 = 0;
                            UnityEngine.Mathf::Clamp
                                      ((void *)0x0,value_00,extraout_var_07._0_4_,
                                       extraout_var_07._4_4_,*(void **)(iVar90 + 0x58));
                            __this_11.m_XMin = *(float *)(iVar47 + 0x13e);
                            __this_11.m_YMin = (float)extraout_var_08._0_4_;
                            __this_11.m_Width = (float)extraout_var_08._4_4_;
                            __this_11.m_Height = (float)extraout_var_08._8_4_;
                            uVar88 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                            uVar88 = FloatVectorMult(uVar88,auVar84._0_8_,2,0x20);
                            in_q4._8_8_ = auVar84._8_8_;
                            in_q4._0_8_ = FixedToFP(__this_11._0_8_,0,0,0,0x20);
                            uVar88 = FloatVectorSub(unaff_d10,uVar88,2,0x20);
                            uVar88 = FloatVectorAdd(uVar88,CONCAT44(extraout_r0_02,extraout_r0_02),2
                                                   );
                            uVar89 = FloatVectorMult(in_q4._0_8_,0xbf000000bf000000,2,0x20);
                            unaff_d13 = FloatVectorAdd(uVar88,uVar89,2);
                            UnityEngine.Rect::get_y(__this_11,pvVar31);
                            __this_12._8_8_ = FloatVectorAdd(in_q4._0_8_,unaff_d13,2);
                            __this_12.m_YMin = extraout_r0_03;
                            __this_12.m_XMin = extraout_r0_03;
                            if (extraout_r0_03 <= (float)__this_12._8_8_) {
                              uVar34 = *(undefined4 *)(iVar47 + 0x13e);
                              UnityEngine.Rect::get_y(__this_12,pvVar31);
                              if (*(int *)(iVar47 + 0x126) == 0) goto LAB_000957c6;
                              auVar66._0_4_ = *(undefined4 *)(*(int *)(iVar47 + 0x126) + 0x70);
                              auVar66._4_12_ = extraout_var_11;
                              uVar88 = FixedToFP(CONCAT44(uVar34,uVar34),0,0,0,0x20);
                              uVar89 = FloatVectorMult(unaff_d12,auVar66._0_8_,2,0x20);
                              __this_14._8_8_ = FloatVectorAdd(unaff_d13,uVar88,2);
                              __this_14._0_8_ =
                                   FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar89,2);
                              if ((float)__this_14._0_8_ < (float)__this_14._8_8_) {
                                pUVar22 = *(UIControl **)(iVar47 + 0x13e);
                                UnityEngine.Rect::get_y(__this_14,pvVar31);
                                uVar34 = 0;
                                if (*(int *)(iVar47 + 0x126) == 0) goto LAB_000957c6;
                                __this_15.m_XMin = *(float *)(*(int *)(iVar47 + 0x126) + 0x70);
                                __this_15.m_YMin = (float)extraout_var_12._0_4_;
                                __this_15.m_Width = (float)extraout_var_12._4_4_;
                                __this_15.m_Height = (float)extraout_var_12._8_4_;
                                uVar88 = FixedToFP(CONCAT44(pUVar22,pUVar22),0,0,0,0x20);
                                uVar89 = FloatVectorMult(unaff_d12,__this_15._0_8_,2,0x20);
                                in_q4._8_8_ = FloatVectorAdd(unaff_d13,uVar88,2);
                                in_q4._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07)
                                                             ,uVar89,2);
                                UnityEngine.Rect::get_y(__this_15,pvVar31);
                                __this_14.m_XMin = *(float *)(iVar47 + 0x13e);
                                __this_14.m_YMin = (float)extraout_var_13._0_4_;
                                __this_14.m_Width = (float)extraout_var_13._4_4_;
                                __this_14.m_Height = (float)extraout_var_13._8_4_;
                                uVar89 = FloatVectorSub(in_q4._8_8_,in_q4._0_8_,2,0x20);
                                uVar88 = FixedToFP(__this_14._0_8_,0,0,0,0x20);
                                uVar88 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),
                                                        uVar88,2,0x20);
                                unaff_d13 = FloatVectorAdd(uVar89,uVar88,2);
                              }
                            }
                            else {
                              UnityEngine.Rect::get_y(__this_12,pvVar31);
                              if (*(int *)(iVar47 + 0x126) == 0) goto LAB_000957c6;
                              __this_13.m_XMin = *(float *)(*(int *)(iVar47 + 0x126) + 0x70);
                              __this_13.m_YMin = (float)extraout_var_09._0_4_;
                              __this_13.m_Width = (float)extraout_var_09._4_4_;
                              __this_13.m_Height = (float)extraout_var_09._8_4_;
                              in_q4._0_8_ = FloatVectorMult(unaff_d12,__this_13._0_8_,2,0x20);
                              __this_14.m_XMin = UnityEngine.Rect::get_y(__this_13,pvVar31);
                              __this_14.m_YMin = (float)extraout_var_10._0_4_;
                              __this_14.m_Width = (float)extraout_var_10._4_4_;
                              __this_14.m_Height = (float)extraout_var_10._8_4_;
                              uVar89 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                                                      in_q4._0_8_,2);
                              uVar88 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                                      unaff_d13,2,0x20);
                              unaff_d13 = FloatVectorSub(uVar89,uVar88,2,0x20);
                            }
                            uVar34 = 0;
                            if (unaff_r11 == (CreateRoomUI *)0x0) goto LAB_000957c6;
                            auVar85._4_12_ = in_q4._4_12_;
                            auVar85._0_4_ = *(undefined4 *)(iVar47 + 0x13e);
                            UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
                            uVar88 = FixedToFP(auVar85._0_8_,0,0,0,0x20);
                            uVar88 = FloatVectorMult(uVar88,0x3f0000003f000000,2,0x20);
                            uVar88 = FloatVectorAdd(unaff_d13,uVar88,2);
                            uVar88 = FloatVectorSub(unaff_d10,uVar88,2,0x20);
                            in_q4._8_8_ = auVar85._8_8_;
                            in_q4._0_8_ = FloatVectorAbsolute(uVar88,4);
                            UnityEngine.Rect::get_height(__this_14,pvVar31);
                            __this_16._8_8_ = extraout_var_14._4_8_;
                            __this_16.m_YMin = extraout_r0_09;
                            __this_16.m_XMin = extraout_r0_09;
                            if (in_q4._0_4_ <= extraout_r0_09) {
                              pUVar22 = (UIControl *)auStack_268;
                              UVar78 = UIControl::get_Rect(pUVar22,unaff_r11);
                              auStack_268._20_4_ = auStack_268._4_4_;
                              auStack_268._16_4_ = auStack_268._0_4_;
                              auStack_268._28_4_ = auStack_268._12_4_;
                              auStack_268._24_4_ = auStack_268._8_4_;
                              UnityEngine.Rect::get_x(UVar78,auStack_268 + 0x10);
                              auVar67._0_4_ = *(undefined4 *)(iVar47 + 0x13a);
                              auVar67._4_12_ = extraout_var_15;
                              auVar68._12_4_ = extraout_var_15._8_4_;
                              auVar68._0_8_ = auVar67._0_8_;
                              auVar68._8_4_ = *(undefined4 *)(iVar47 + 0x13e);
                              __this_16._8_8_ = auVar68._8_8_;
                              FixedToFP(auVar68._0_8_,0,0,0,0x20);
                              uStack_28c = 0;
                              uStack_278 = 0;
                              uStack_270 = 0;
                              __this_16._0_8_ = FixedToFP(__this_16._8_8_,0,0,0,0x20);
                              uStack_290 = (undefined4)__this_16._0_8_;
                              UnityEngine.Rect::_ctor
                                        (__this_16,left,top,width_00,height,&uStack_278);
                              uStack_290 = uStack_270._4_4_;
                              UISliderNum.UINumIcon::set_Rect
                                        ((UISliderNum_UINumIcon *)unaff_r11,__this_16,
                                         (void *)uStack_278);
                            }
                            else {
                              UIControl::set_Visible((UIControl *)unaff_r11,false,(void *)0x0);
                            }
                            uStack_290 = *(undefined4 *)(iVar47 + 0x136);
                            UISliderNum.UINumIcon::SetClip
                                      ((UISliderNum_UINumIcon *)unaff_r11,__this_16,
                                       *(void **)(iVar47 + 0x12a));
                            unaff_r10 = unaff_r10 + 1;
                          } while (unaff_r10 < iStack_27c);
                        }
                        return;
                      }
                    }
                  }
                }
LAB_000957c6:
                uVar88 = func_0x00e899f0();
                uStack_358 = (undefined4)((ulonglong)uVar88 >> 0x20);
                uStack_294 = 0x957cb;
                uStack_2f0 = in_q4._0_8_;
                uStack_2e8 = in_q4._8_8_;
                puStack_2fc = (undefined1 *)&uStack_360;
                pbVar54 = &bRam0141c760;
                uVar51 = (uint)bRam0141c760;
                puStack_30c = PTR____gxx_personality_sj0_0127c070;
                puStack_308 = &UNK_012583a0;
                puStack_300 = &UNK_00095935;
                pppuStack_304 = &ppuStack_298;
                uStack_2e0 = unaff_d10;
                uStack_2d8 = unaff_d11;
                uStack_2d0 = unaff_d12;
                uStack_2c8 = unaff_d13;
                uStack_2c0 = unaff_d14;
                uStack_2b0 = uVar34;
                iStack_2ac = unaff_r10;
                pCStack_2a8 = unaff_r11;
                iStack_2a4 = iVar47 + 0xe6;
                pUStack_2a0 = pUVar22;
                pvStack_29c = pvVar31;
                ppuStack_298 = &puStack_1e8;
                func_0x00e0bfbc(auStack_324);
                if (uVar51 == 0) {
                  uVar51 = 0xffffffff;
                  uStack_320 = 0xffffffff;
                  uVar56 = func_0x00e8e7f8(0x47d);
                  *(undefined4 *)PTR_DAT_0127d1f4 = uVar56;
                  uStack_320 = 0xffffffff;
                  uVar56 = func_0x00e8e7f8(7);
                  *(undefined4 *)PTR_DAT_0127c314 = uVar56;
                  uStack_320 = 0xffffffff;
                  uVar56 = func_0x00e8e864(0x8000028a);
                  *(undefined4 *)PTR_DAT_0127d2c8 = uVar56;
                  uStack_320 = 0xffffffff;
                  uVar56 = func_0x00e8e864(0x8000028b);
                  *(undefined4 *)PTR_DAT_0127d1a8 = uVar56;
                  uStack_320 = 0xffffffff;
                  uVar56 = func_0x00e8e864(0x8000028c);
                  *(undefined4 *)PTR_DAT_0127d15c = uVar56;
                  bRam0141c760 = 1;
                }
                uStack_338 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_334 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_330 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                uStack_33c = 0;
                pvVar31 = *(void **)((int)uVar88 + 0x3c);
                if (pvVar31 == (void *)0x0) {
                  uStack_320 = 0xffffffff;
                  func_0x00e899f0();
                }
                else {
                  uStack_320 = 0xffffffff;
                  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_33c,pvVar31);
                  puStack_350 = (undefined4 *)PTR_DAT_0127d15c;
                  puStack_354 = (undefined4 *)PTR_DAT_0127d1a8;
                  while( true ) {
                    uStack_320 = 3;
                    bVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                       (&uStack_33c,(void *)*puStack_350);
                    if (!bVar16) break;
                    uStack_320 = 4;
                    pUVar21 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                              get_Current(&uStack_33c,(void *)*puStack_354);
                    if (pUVar21 == (UnityEngine_GUILayoutEntry *)0x0) {
                      uStack_320 = 1;
                      pUVar21 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
                    }
                    uStack_320 = 2;
                    UIControl::set_Enable((UIControl *)pUVar21,SUB41(uStack_358,0),(void *)0x0);
                  }
                  uVar34 = 0;
                  pbVar54 = (byte *)0x1;
                  uVar51 = 0xffffffff;
                  uStack_34c = uStack_33c;
                  uStack_348 = uStack_338;
                  uStack_344 = uStack_334;
                  uStack_340 = uStack_330;
                  uStack_320 = 0xffffffff;
                  iVar47 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
                  if (iVar47 != 0) {
                    uStack_320 = 0xffffffff;
                    func_0x00e97d9c(&uStack_32c,0,*(undefined4 *)PTR_DAT_0127c314);
                    uStack_320 = 0xffffffff;
                    (*(code *)*puStack_328)(uStack_32c);
                    func_0x00e0bfa4(auStack_324);
                    return;
                  }
                }
                uStack_320 = uVar51;
                func_0x00e899f0();
                uStack_320 = 0xffffffff;
                func_0x00085808(uVar34);
                uStack_320 = 0xffffffff;
                uStack_398 = func_0x00e0bfa0();
                puVar12 = puStack_350;
                puVar59 = puStack_354;
                uVar56 = uStack_358;
                iStack_374 = extraout_r3_00 << 4;
                iVar47 = extraout_r2_01 << 4;
                uStack_364 = 0x95a07;
                uStack_380 = uVar34;
                iStack_37c = unaff_r10;
                pCStack_378 = unaff_r11;
                pbStack_370 = pbVar54;
                iStack_36c = iVar47;
                pppuStack_368 = &ppuStack_298;
                if (*(int *)((int)uStack_398 + 0x40) != 0) {
                  iStack_390 = extraout_r2_01;
                  iStack_38c = extraout_r3_00;
                  func_0x00e97d5c(&uStack_388,8);
                  iVar47 = (*(code *)*puStack_384)
                                     (uStack_388,uStack_398._4_4_,iStack_390,iStack_38c);
                  if (iVar47 == 0) {
                    touch.position.x = (float)iStack_390;
                    touch.fingerId = uStack_398._4_4_;
                    touch.position.y = (float)iStack_38c;
                    touch.deltaPosition.y = (float)uStack_35c;
                    touch.deltaPosition.x = (float)uStack_360;
                    touch.deltaTime = (float)uVar56;
                    touch.tapCount = (int)puVar59;
                    touch.phase = (int)puVar12;
                    UIPanelX::HandleInput((UIPanelX *)uStack_398,touch,puStack_384);
                  }
                  return;
                }
                pUVar33 = (UISliderNum *)func_0x00e899f0();
                uStackY_3b4 = 0x95a7d;
                uStackY_3dc = in_q4._0_8_;
                fVar44 = extraout_s0;
                min = extraout_s1;
                max = extraout_s2;
                uStackY_3d4 = unaff_d10;
                uStackY_3cc = uVar34;
                iStackY_3c8 = unaff_r10;
                puStackY_3c4 = &uStack_398;
                pbStackY_3c0 = pbVar54;
                iStackY_3bc = iVar47;
                ppppuStackY_3b8 = &pppuStack_368;
                if (cRam0141c764 == '\0') {
                  uVar34 = func_0x00e8e7f8(0x150);
                  *(undefined4 *)PTR_DAT_0127d394 = uVar34;
                  cRam0141c764 = '\x01';
                  fVar44 = extraout_s0_00;
                  min = extraout_s1_00;
                  max = extraout_s2_00;
                }
                pUVar48 = pUVar33->m_scroller;
                if (__this_05 == pUVar48) {
                  if (extraout_r2_02 == 1) {
                    if (pUVar48 != (UIScroller *)0x0) {
                      UnityEngine.Mathf::Clamp
                                ((void *)0x0,fVar44,min,max,(void *)pUVar48->m_ScrollerPos);
                      auVar72._0_4_ = pUVar33->m_maxPos;
                      auVar72._4_12_ = extraout_var_17;
                      auVar73._12_4_ = extraout_var_17._8_4_;
                      auVar73._0_8_ = auVar72._0_8_;
                      auVar73._8_4_ = pUVar33->m_minPos;
                      uVar88 = FixedToFP(auVar73._0_8_,0,0,0,0x20);
                      uVar89 = FixedToFP(auVar73._8_8_,0,0,0,0x20);
                      UnityEngine.Mathf::Clamp
                                ((void *)0x0,(float)uVar88,(float)((ulonglong)uVar88 >> 0x20),
                                 (float)uVar89,method_00);
                      pUVar48->m_ScrollerPos = extraout_r0_11;
                      return;
                    }
                  }
                  else if (extraout_r2_02 == 4) {
                    if (pUVar48 != (UIScroller *)0x0) {
                      auVar69._0_4_ =
                           UnityEngine.Mathf::Clamp
                                     ((void *)0x0,fVar44,min,max,(void *)pUVar48->m_ScrollerPos);
                      auVar69._4_12_ = extraout_var_16;
                      pUVar48 = pUVar33->m_scroller;
                      uVar88 = auVar69._0_8_;
                      pvVar31 = extraout_r2_03;
                      if (pUVar48 != (UIScroller *)0x0) {
                        auVar70._8_8_ = extraout_var_16._4_8_;
                        auVar70._4_4_ = extraout_r0_10;
                        auVar70._0_4_ = extraout_r0_10;
                        auVar71._4_12_ = auVar70._4_12_;
                        auVar71._0_4_ = extraout_r0_10 / pUVar48->m_Spacing;
                        uVar88 = auVar71._0_8_;
                        pvVar31 = pUVar33->m_numIcons;
                      }
                      if (pUVar48 != (UIScroller *)0x0 && pvVar31 != (void *)0x0) {
                        uVar88 = FPToFixed(uVar88,0,0,3,0x20);
                        bVar16 = pUVar48->m_Loop;
                        iVar47 = (int)uVar88 + 1;
                        func_0x00e97d5c(&uStackY_3e4,0x14);
                        iVar90 = (*(code *)*puStackY_3e0)(uStackY_3e4);
                        if (bVar16 == false) {
                          pvVar31 = method_07;
                          if (iVar90 + -1 <= iVar47) {
                            if (pUVar33->m_numIcons == (void *)0x0) goto LAB_00095cae;
                            func_0x00e97d5c(&uStackY_3e4,0x14);
                            iVar47 = (*(code *)*puStackY_3e0)(uStackY_3e4);
                            iVar47 = iVar47 + -1;
                            pvVar31 = extraout_r2_05;
                          }
                          UISliderNum::SetAllEnable(pUVar33,false,pvVar31);
                          pvVar31 = extraout_r2_06;
                        }
                        else {
                          UISliderNum::SetAllEnable(pUVar33,false,method_07);
                          iVar47 = func_0x00e0c25c(iVar47,iVar90);
                          pvVar31 = extraout_r2_04;
                        }
                        UISliderNum::SetSelection(pUVar33,iVar47,pvVar31);
                        pvVar31 = pUVar33->m_Parent;
                        if (pvVar31 != (void *)0x0) {
                          uVar34 = *(undefined4 *)PTR_DAT_0127d394;
                          goto LAB_00095c78;
                        }
                      }
                    }
                  }
                  else {
                    if (extraout_r2_02 != 3) {
                      return;
                    }
                    if (pUVar33->m_numIcons != (void *)0x0) {
                      func_0x00e97d5c(&uStackY_3e4,0x14);
                      uVar34 = (*(code *)*puStackY_3e0)(uStackY_3e4);
                      uVar88 = FixedToFP(CONCAT44(uVar34,uVar34),0,0,0,0x20);
                      uVar34 = func_0x00e0bf50(extraout_r3_01,(int)uVar88);
                      if (pUVar33->m_Parent != (void *)0x0) {
                        func_0x00e97d9c(&uStackY_3e4,1,*(undefined4 *)PTR_DAT_0127d394);
                        (*(code *)*puStackY_3e0)(uStackY_3e4,pUVar33,1,uVar34);
                        UISliderNum::SetAllEnable(pUVar33,false,method_08);
                        uVar88 = FPToFixed(CONCAT44(uVar34,uVar34),0,0,3,0x20);
                        UISliderNum::SetEnable(pUVar33,(int)uVar88,true,method_11);
                        return;
                      }
                    }
                  }
                }
                else if (__this_05 != (UIScroller *)0x0) {
                  pvVar31 = pUVar33->m_Parent;
                  iVar47 = UIControl::get_Id((UIControl *)__this_05,(void *)0x0);
                  if (pvVar31 != (void *)0x0) {
                    uVar34 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
                    func_0x00e97d9c(&uStackY_3e4,1,uVar34,pvVar31);
                    uVar88 = FixedToFP(CONCAT44(iVar47,iVar47),0,0,0,0x20);
                    (*(code *)*puStackY_3e0)(uStackY_3e4,pUVar33,0,(int)uVar88);
                    return;
                  }
                }
LAB_00095cae:
                uVar88 = func_0x00e899f0();
                puVar43 = (undefined *)((ulonglong)uVar88 >> 0x20);
                __this_00 = (UIPanelX *)uVar88;
                puVar28 = puVar43;
                if (cRam0141c768 == '\0') {
                  uVar34 = func_0x00e8e7f8(0x147);
                  *(undefined4 *)PTR_DAT_0127d3a0 = uVar34;
                  uVar34 = func_0x00e8e7f8(0x3c7);
                  *(undefined4 *)PTR_DAT_0127d3a8 = uVar34;
                  uVar34 = func_0x00e8e7f8(0x148);
                  puVar28 = PTR_DAT_0127d224;
                  *(undefined4 *)PTR_DAT_0127d224 = uVar34;
                  cRam0141c768 = '\x01';
                }
                __this_00[1].m_ClipRect.m_YMin = -NAN;
                UIPanelX::_ctor(__this_00,puVar28);
                __this_00[1].klass = puVar43;
                puVar28 = PTR_DAT_0127d3a0;
                pUVar32 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                UIImage::_ctor(pUVar32,(void *)0x0);
                __this_00[1].monitor = pUVar32;
                pUVar32 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
                UIImage::_ctor(pUVar32,(void *)0x0);
                __this_00[1].m_Id = (int)pUVar32;
                pUVar32 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
                UIImage::_ctor(pUVar32,(void *)0x0);
                __this_00[1].m_Rect.m_XMin = (float)pUVar32;
                uVar88 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
                UINumericButton::_ctor
                          ((UINumericButton *)uVar88,(void *)((ulonglong)uVar88 >> 0x20));
                __this_00[1].m_Parent = (UINumericButton *)uVar88;
                pUVar32 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
                UIImage::_ctor(pUVar32,(void *)0x0);
                __this_00[1].m_Rect.m_YMin = (float)pUVar32;
                __this_01 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
                FrUIText::_ctor(__this_01,(void *)0x0);
                __this_00[1].m_Rect.m_Width = (float)__this_01;
                return;
              }
            }
          }
        }
        else if ((UISliderTab *)control == __this->vsModeTab) {
          uVar88 = FPToFixed(uVar88,0,0,3,0x20);
          if ((int)uVar88 == 0) {
            if (pUVar35 != (UIComboBox *)0x0) {
              bVar14 = UIComboBox::GetSelectIndex(pUVar35,(void *)0x0);
              if (bVar14 < 6) {
                pvVar31 = *(void **)(&UNK_01199640 + (uint)bVar14 * 4);
              }
              else {
                pvVar31 = (void *)0x5;
              }
              goto LAB_001d00ba;
            }
          }
          else if (pUVar46 != (UIComboBox *)0x0) {
            bVar14 = UIComboBox::GetSelectIndex(pUVar46,(void *)0x0);
            pvVar31 = (void *)0x1;
            if (bVar14 == 0) {
              pvVar31 = (void *)0x2;
            }
LAB_001d00ba:
            if ((void *)__this->gameMode == pvVar31) {
              return;
            }
            __this->gameMode = (int)pvVar31;
            InitModePanel(__this,pvVar31);
            goto CreateRoomUI_ResetMap;
          }
        }
        else {
          if ((UIComboBox *)control == __this->winConditionCmb) {
            if (command != 3) {
              return;
            }
            uVar88 = FPToFixed(uVar88,0,0,3,0x20);
            iVar47 = *(int *)PTR_DAT_0127ed14;
            if ((int)uVar88 == 0) {
              if (((*(ushort *)(iVar47 + 0xac) & 0x100) != 0) && (*(int *)(iVar47 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar47 = *(int *)puVar43;
              }
              puVar28 = PTR_DAT_0127ccd8;
              iVar90 = *(int *)PTR_DAT_0127ccd8;
              puVar59 = *(undefined4 **)(*(int *)(iVar47 + 0x50) + 0x20);
              if (((*(byte *)(iVar90 + 0xad) & 1) != 0) && (*(int *)(iVar90 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar90 = *(int *)puVar28;
              }
              pCVar60 = *(CreateRoomUI **)(*(int *)(iVar90 + 0x50) + 0x98);
            }
            else {
              if (((*(ushort *)(iVar47 + 0xac) & 0x100) != 0) && (*(int *)(iVar47 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar47 = *(int *)puVar43;
              }
              puVar28 = PTR_DAT_0127ccd8;
              iVar90 = *(int *)PTR_DAT_0127ccd8;
              puVar59 = *(undefined4 **)(*(int *)(iVar47 + 0x50) + 0x20);
              if (((*(byte *)(iVar90 + 0xad) & 1) != 0) && (*(int *)(iVar90 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar90 = *(int *)puVar28;
              }
              pCVar60 = *(CreateRoomUI **)(*(int *)(iVar90 + 0x50) + 0x9c);
            }
            uStack_28 = in_q4._0_8_;
            pUVar35 = (UIComboBox *)&cRam0141e2fc;
            pCStack_d0 = pCVar60;
            puStack_cc = puVar59;
            if (cRam0141e2fc == '\0') {
              uVar34 = func_0x00e8e7f8(0x385);
              *(undefined4 *)PTR_DAT_0127ef98 = uVar34;
              uVar34 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar34;
              uVar34 = func_0x00e8f1d0(0x49d);
              *(undefined4 *)PTR_DAT_0127d408 = uVar34;
              cRam0141e2fc = '\x01';
            }
            pCVar58 = (CreateRoomUI *)((int)register0x00000054 + -0x40);
            pCVar53 = __this;
            command = (int)unaff_r6;
            if (__this->winValueCmb != (UIComboBox *)0x0) {
              UIComboBox::Clear(__this->winValueCmb,(void *)0x0);
              pRVar29 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar29 != (Res2DManager *)0x0) {
                pUVar35 = pRVar29->vUI;
              }
              if (pRVar29 != (Res2DManager *)0x0 && pUVar35 != (UIComboBox *)0x0) {
                if ((Frame *)pUVar35->m_Id < (Frame *)0x6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (puVar59 != (undefined4 *)0x0) {
                  uVar51 = puVar59[3];
                  command = (int)(pUVar35->m_ClipRect).m_XMin;
                  if (uVar51 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar51 = puVar59[3];
                  }
                  if (uVar51 < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((CreateRoomUI *)command != (CreateRoomUI *)0x0) {
                    pUVar35 = (UIComboBox *)(auStack_e8 + 0x88);
                    UVar78 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)pUVar35,command,0,
                                        (uint)*(byte *)((int)puVar59 + 0x11),
                                        (void *)(uint)*(byte *)((int)puVar59 + 0x12));
                    __this_23.m_XMin = UnityEngine.Rect::get_y(UVar78,pCVar58);
                    __this_23.m_YMin = (float)extraout_var_24._0_4_;
                    __this_23.m_Width = (float)extraout_var_24._4_4_;
                    __this_23.m_Height = (float)extraout_var_24._8_4_;
                    if (pCVar60 != (CreateRoomUI *)0x0) {
                      in_q4._4_4_ = extraout_r0_17;
                      in_q4._0_4_ = extraout_r0_17;
                      UnityEngine.Rect::get_height
                                (__this_23,(void *)((int)register0x00000054 + -0x40));
                      auVar74._0_4_ = (Frame *)pCVar60->m_Id;
                      auVar74._4_12_ = extraout_var_25;
                      pCVar58 = (CreateRoomUI *)__this->winValueCmb;
                      uVar88 = FixedToFP(auVar74._0_8_,0,0,0,0x20);
                      uVar88 = FloatVectorMult(CONCAT44(extraout_r0_18,extraout_r0_18),uVar88,2,0x20
                                              );
                      __this_24._0_8_ = FloatVectorSub(in_q4._0_8_,uVar88,2,0x20);
                      __this_24.m_Width = 10.0;
                      __this_24.m_Height = 10.0;
                      pCStack_c0 = (CreateRoomUI *)command;
                      if (10.0 <= (float)__this_24._0_8_) {
                        pCVar53 = (CreateRoomUI *)((int)register0x00000054 + -0x40);
                        __this_29.m_XMin = UnityEngine.Rect::get_x(__this_24,pCVar53);
                        __this_29.m_YMin = (float)extraout_var_31._0_4_;
                        __this_29.m_Width = (float)extraout_var_31._4_4_;
                        __this_29.m_Height = (float)extraout_var_31._8_4_;
                        UStack_b8.m_Height = extraout_r0_24;
                        __this_30.m_XMin = UnityEngine.Rect::get_y(__this_29,pCVar53);
                        __this_30.m_YMin = (float)extraout_var_32._0_4_;
                        __this_30.m_Width = (float)extraout_var_32._4_4_;
                        __this_30.m_Height = (float)extraout_var_32._8_4_;
                        UStack_b8.m_YMin = extraout_r0_25;
                        __this_31.m_XMin = UnityEngine.Rect::get_height(__this_30,pCVar53);
                        __this_31.m_YMin = (float)extraout_var_33._0_4_;
                        __this_31.m_Width = (float)extraout_var_33._4_4_;
                        __this_31.m_Height = (float)extraout_var_33._8_4_;
                        __this_32.m_XMin = UnityEngine.Rect::get_width(__this_31,pCVar53);
                        __this_32.m_YMin = (float)extraout_var_34._0_4_;
                        __this_32.m_Width = (float)extraout_var_34._4_4_;
                        __this_32.m_Height = (float)extraout_var_34._8_4_;
                        UStack_b8.m_Width = extraout_r0_27;
                        UnityEngine.Rect::get_height(__this_32,pCVar53);
                        pUVar35 = extraout_r0_26;
                        command = (int)__this;
                        if (pCVar58 != (CreateRoomUI *)0x0) {
                          auVar77._0_4_ = (Frame *)pCVar60->m_Id;
                          auVar77._4_12_ = extraout_var_35;
                          uVar89 = FixedToFP(auVar77._0_8_,0,0,0,0x20);
                          uVar88 = FloatVectorMult(CONCAT44(extraout_r0_26,extraout_r0_26),uVar89,2,
                                                   0x20);
                          FloatVectorSub(CONCAT44(UStack_b8.m_YMin,UStack_b8.m_YMin),uVar88,2,0x20);
                          uVar88 = FloatVectorMult(CONCAT44(extraout_r0_28,extraout_r0_28),uVar89,2,
                                                   0x20);
                          UIComboBox::SetClipRect
                                    ((UIComboBox *)pCVar58,(float)uVar88,
                                     (float)((ulonglong)uVar88 >> 0x20),extraout_var_35._4_4_,
                                     extraout_var_35._8_4_,(void *)UStack_b8.m_Height);
LAB_001ce552:
                          pUStack_c4 = &pCVar60->m_Rect;
                          fVar44 = 0.0;
                          puStack_bc = (undefined4 *)PTR_DAT_0127ef98;
                          UStack_b8.m_XMin = (float)PTR_DAT_0127ccd8;
                          pUStack_c8 = (UIPanelX *)PTR_DAT_0127d408;
                          while( true ) {
                            pCVar53 = (CreateRoomUI *)0x0;
                            pUVar35 = ((CreateRoomUI *)command)->winValueCmb;
                            if ((int)pCVar60->m_Id <= (int)fVar44) break;
                            UStack_b8.m_Height = fVar44;
                            pCVar58 = (CreateRoomUI *)func_0x00e919f4(*puStack_bc);
                            UIComboBox.UIItemIcon::_ctor
                                      ((UIComboBox_UIItemIcon *)pCVar58,pUVar35,(void *)0x0);
                            if (pCVar58 == (CreateRoomUI *)0x0) goto LAB_001ce796;
                            uVar51 = puVar59[3];
                            pUVar32 = (UIImage *)pCVar58->stateMgr;
                            if (uVar51 < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar51 = puVar59[3];
                            }
                            if (uVar51 < 4) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar35 = (UIComboBox *)0x0;
                            if (pUVar32 == (UIImage *)0x0) goto LAB_001ce796;
                            UIImage::AddObject(pUVar32,(UnitUI *)pCStack_c0,
                                               (uint)*(byte *)((int)puVar59 + 0x11),
                                               (uint)*(byte *)((int)puVar59 + 0x13),(void *)0x0);
                            pUVar35 = (UIComboBox *)pCVar58->stateMgr;
                            if (pUVar35 == (UIComboBox *)0x0) goto LAB_001ce796;
                            UVar78 = UIImage::GetObjectRect((UIImage *)(auStack_e8 + 0x78),pUVar35);
                            UIImage::set_Rect((UIImage *)pUVar35,UVar78,(void *)in_stack_ffffff90);
                            UStack_b8.m_YMin = (float)pCVar58->m_block;
                            if ((Frame *)pCVar60->m_Id <= (uint)UStack_b8.m_Height) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            iVar47 = *(int *)UStack_b8.m_XMin;
                            if (((*(byte *)(iVar47 + 0xad) & 1) == 0) ||
                               (*(int *)(iVar47 + 0x60) != 0)) {
                              UStack_b8.m_Width = (float)command;
                            }
                            else {
                              UStack_b8.m_Width = (float)command;
                              func_0x00e97f1c();
                              iVar47 = *(int *)UStack_b8.m_XMin;
                            }
                            if (pCVar58->stateMgr == (UIStateManager *)0x0) goto LAB_001ce796;
                            iVar47 = *(int *)(iVar47 + 0x50);
                            pUVar35 = (UIComboBox *)(auStack_e8 + 0x68);
                            puVar59 = *(undefined4 **)(iVar47 + 0xf4);
                            pCVar60 = *(CreateRoomUI **)(iVar47 + 0xf8);
                            pCVar53 = *(CreateRoomUI **)(iVar47 + 0xfc);
                            command = *(undefined4 *)(iVar47 + 0x100);
                            UVar78 = UIImage::get_Rect((UIImage *)pUVar35,pCVar58->stateMgr);
                            UnityEngine.Rect::get_width
                                      (UVar78,(void *)((int)register0x00000054 + -0x50));
                            if ((FrUIText *)UStack_b8.m_YMin == (FrUIText *)0x0) goto LAB_001ce796;
                            color._8_8_ = extraout_var_36._4_8_;
                            color.g = (float)extraout_r0_29;
                            color.r = (float)extraout_r0_29;
                            auStack_e8._8_4_ = (void *)0x0;
                            auStack_e8._0_4_ = command;
                            FrUIText::Set((FrUIText *)UStack_b8.m_YMin,pUStack_c8->klass,
                                          (System_String *)
                                          (&pUStack_c4->m_XMin)[(int)UStack_b8.m_Height],color,width
                                          ,puVar59);
                            if ((FrUIText *)pCVar58->m_block == (FrUIText *)0x0) goto LAB_001ce796;
                            FrUIText::set_AlignStyle((FrUIText *)pCVar58->m_block,3,(void *)0x0);
                            puVar59 = puStack_cc;
                            pCVar60 = pCStack_d0;
                            if (pCVar58->stateMgr == (UIStateManager *)0x0) goto LAB_001ce796;
                            pUVar35 = (UIComboBox *)pCVar58->m_block;
                            UVar78 = UIImage::get_Rect((UIImage *)(auStack_e8 + 0x58),
                                                       pCVar58->stateMgr);
                            command = (int)UStack_b8.m_Width;
                            pCVar53 = (CreateRoomUI *)0x0;
                            if (pUVar35 == (UIComboBox *)0x0) goto LAB_001ce796;
                            FrUIText::set_Rect((FrUIText *)pUVar35,UVar78,(void *)in_stack_ffffff70)
                            ;
                            if (*(UIComboBox **)(command + 0x68) == (UIComboBox *)0x0)
                            goto LAB_001ce796;
                            UIComboBox.UIItemIcon::SetClip
                                      ((UIComboBox_UIItemIcon *)pCVar58,UVar78,
                                       (void *)((*(UIComboBox **)(command + 0x68))->m_showRect).
                                               m_XMin);
                            UIControl::set_Visible((UIControl *)pCVar58,false,(void *)0x0);
                            UIControl::set_Enable((UIControl *)pCVar58,false,(void *)0x0);
                            uVar88._0_4_ = 0.0;
                            uVar88._4_4_ = 0.0;
                            UnityEngine.Vector2::_ctor
                                      (UVar78._0_8_,UVar78.m_Width,UVar78.m_Height,auStack_e8 + 0x50
                                      );
                            pCVar58->shadowImg = (UIImage *)uVar88;
                            pCVar58->backgroundImg = SUB84(uVar88,4);
                            if (pCVar58->stateMgr == (UIStateManager *)0x0) goto LAB_001ce796;
                            UVar78 = UIImage::get_Rect((UIImage *)&uStack_a8,pCVar58->stateMgr);
                            UIComboBox.UIItemIcon::set_Rect
                                      ((UIComboBox_UIItemIcon *)pCVar58,UVar78,(void *)uStack_a8);
                            if (*(UIComboBox **)(command + 0x6c) == (UIComboBox *)0x0)
                            goto LAB_001ce796;
                            func_0x00e97d5c((int)register0x00000054 + -0x30,0x11);
                            (*(code *)*SUB84(in_stack_ffffffd0,4))((float)in_stack_ffffffd0,pCVar58)
                            ;
                            fVar44 = (float)((int)UStack_b8.m_Height + 1);
                          }
                          if (pUVar35 != (UIComboBox *)0x0) {
                            UIComboBox::SetSelection(pUVar35,0,(void *)0x0);
                            return;
                          }
                        }
                      }
                      else if (pCVar58 != (CreateRoomUI *)0x0) {
                        UIComboBox::SetComboBox((UIComboBox *)pCVar58,0,(void *)0x0);
                        pCVar58 = (CreateRoomUI *)((int)register0x00000054 + -0x40);
                        pUVar46 = __this->winValueCmb;
                        UStack_b8.m_Width = (float)__this;
                        __this_25.m_XMin = UnityEngine.Rect::get_x(__this_24,pCVar58);
                        __this_25.m_YMin = (float)extraout_var_26._0_4_;
                        __this_25.m_Width = (float)extraout_var_26._4_4_;
                        __this_25.m_Height = (float)extraout_var_26._8_4_;
                        UStack_b8.m_Height = extraout_r0_19;
                        __this_26.m_XMin = UnityEngine.Rect::get_y(__this_25,pCVar58);
                        __this_26.m_YMin = (float)extraout_var_27._0_4_;
                        __this_26.m_Width = (float)extraout_var_27._4_4_;
                        __this_26.m_Height = (float)extraout_var_27._8_4_;
                        __this_27.m_XMin = UnityEngine.Rect::get_height(__this_26,pCVar58);
                        __this_27.m_YMin = (float)extraout_var_28._0_4_;
                        __this_27.m_Width = (float)extraout_var_28._4_4_;
                        __this_27.m_Height = (float)extraout_var_28._8_4_;
                        __this_28.m_XMin = UnityEngine.Rect::get_width(__this_27,pCVar58);
                        __this_28.m_YMin = (float)extraout_var_29._0_4_;
                        __this_28.m_Width = (float)extraout_var_29._4_4_;
                        __this_28.m_Height = (float)extraout_var_29._8_4_;
                        UStack_b8.m_YMin = extraout_r0_22;
                        UnityEngine.Rect::get_height(__this_28,pCVar58);
                        pUVar35 = extraout_r0_21;
                        pCVar53 = extraout_r0_20;
                        command = (int)(CreateRoomUI *)0x0;
                        if (pUVar46 != (UIComboBox *)0x0) {
                          auVar75._8_8_ = extraout_var_30._4_8_;
                          auVar75._0_8_ =
                               FloatVectorAdd(CONCAT44(extraout_r0_20,extraout_r0_20),
                                              CONCAT44(extraout_r0_21,extraout_r0_21),2);
                          auVar76._4_12_ = auVar75._4_12_;
                          auVar76._0_4_ = (Frame *)pCVar60->m_Id;
                          uVar88 = FixedToFP(auVar76._0_8_,0,0,0,0x20);
                          uVar88 = FloatVectorMult(CONCAT44(extraout_r0_23,extraout_r0_23),uVar88,2,
                                                   0x20);
                          UIComboBox::SetClipRect
                                    (pUVar46,(float)uVar88,(float)((ulonglong)uVar88 >> 0x20),
                                     extraout_var_30._4_4_,extraout_var_30._8_4_,
                                     (void *)UStack_b8.m_Height);
                          command = (int)UStack_b8.m_Width;
                          goto LAB_001ce552;
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_001ce796:
            iVar47 = func_0x00e899f0();
            pvStack_f4 = (void *)0x1ce79b;
            pUStack_100 = pUVar35;
            pCStack_fc = pCVar53;
            pvStack_f8 = (void *)((int)register0x00000054 + -8);
            if (cRam0141e300 == '\x01') {
              iVar90 = *(int *)PTR_DAT_0127cb14;
            }
            else {
              iVar90 = func_0x00e8e7f8(0xcd);
              *(int *)PTR_DAT_0127cb14 = iVar90;
              cRam0141e300 = '\x01';
            }
            if (((*(byte *)(iVar90 + 0xad) & 1) != 0) && (*(int *)(iVar90 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar25 != (GameApp *)0x0) &&
               (pGVar26 = GameApp::GetGameMode(pGVar25,(void *)0x0), pGVar26 != (GameMode *)0x0)) {
              bVar16 = GameMode::IsCoopMode(pGVar26,*(int *)(iVar47 + 0xd0),(void *)0x0);
              if (bVar16) {
                if (*(UIComboBox **)(iVar47 + 100) == (UIComboBox *)0x0) goto LAB_001ce822;
                UIComboBox::GetSelectIndex(*(UIComboBox **)(iVar47 + 100),(void *)0x0);
              }
              return;
            }
LAB_001ce822:
            __this_06 = (Lobby *)func_0x00e899f0();
            puStack_104 = (undefined4 *)0x1ce827;
            uStack_110 = CONCAT44(command,&cRam0141e300);
            pppvVar57 = &ppvStack_108;
            uStack_118 = CONCAT44(iVar47,pCVar60);
            puVar61 = auStack_12e + -6;
            pUVar22 = (UIControl *)&cRam0141e304;
            ppvStack_108 = &pvStack_f8;
            if (cRam0141e304 == '\0') {
              uVar34 = func_0x00e8e7f8(0xdc);
              *(undefined4 *)PTR_DAT_0127cbe4 = uVar34;
              uVar34 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar34;
              uVar34 = func_0x00e8e7f8(0x33);
              *(undefined4 *)PTR_DAT_0127c248 = uVar34;
              cRam0141e304 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar27 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar27 == (Lobby *)0x0) {
              uVar34 = 0x1ce94b;
              uVar88 = func_0x00e899f0();
              iVar47 = (int)((ulonglong)uVar88 >> 0x20);
              control = (UIControl *)uVar88;
            }
            else {
              pUVar22 = (UIControl *)Lobby::GetUserName(pLVar27,(void *)0x0);
              control = *(UIControl **)&__this_06[1].field_0xf;
              iVar47 = *(int *)PTR_DAT_0127ee58;
              uVar34 = 0x1ce8cf;
              puVar61 = auStack_12e + -6;
            }
SUB_001ce94c:
            *(undefined4 *)(puVar61 + -4) = uVar34;
            *(void ****)(puVar61 + -8) = pppvVar57;
            *(int *)(puVar61 + -0xc) = command;
            *(UIControl **)(puVar61 + -0x10) = pUVar22;
            *(Lobby **)(puVar61 + -0x14) = __this_06;
            *(CreateRoomUI **)(puVar61 + -0x18) = pCVar60;
            *(undefined4 **)(puVar61 + -0x1c) = puVar59;
            *(CreateRoomUI **)(puVar61 + -0x20) = pCVar58;
            puVar52 = (undefined8 *)((uint)(puVar61 + -0x60) & 0xfffffff0);
            *puVar52 = in_q4._0_8_;
            puVar52[1] = in_q4._8_8_;
            puVar52[2] = unaff_d10;
            puVar52[3] = unaff_d11;
            puVar52[4] = unaff_d12;
            puVar52[5] = unaff_d13;
            puVar52[6] = unaff_d14;
            puVar52[7] = unaff_d15;
            *(undefined **)((int)puVar52 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar52 + -3) = &UNK_0125b090;
            *(undefined1 **)((int)puVar52 - 0x14) = puVar61 + -8;
            *(undefined8 **)((int)puVar52 - 0xc) = puVar52 + -8;
            *(undefined **)(puVar52 + -2) = &UNK_001cea33;
            __Unwind_SjLj_Register((int)puVar52 - 0x34);
            if (control != (UIControl *)0x0) {
              pvVar31 = control->klass;
              if (((uint)*(byte *)((int)pvVar31 + 0xa8) < (uint)*(byte *)(iVar47 + 0xa8)) ||
                 (*(int *)(*(int *)((int)pvVar31 + 0x58) + (uint)*(byte *)(iVar47 + 0xa8) * 4 + -4)
                  != iVar47)) {
                uVar34 = *(undefined4 *)((int)pvVar31 + 0x18);
                *(undefined4 *)(puVar52 + -6) = 0xffffffff;
                func_0x00e89e94((int)puVar52 - 0x3c,uVar34,iVar47);
                uVar34 = *(undefined4 *)((int)puVar52 - 0x3c);
                *(undefined4 *)(puVar52 + -6) = 1;
                func_0x00e89b0c(uVar34);
                *(undefined4 *)(puVar52 + -6) = 2;
                func_0x00e89944();
                puVar28 = (undefined *)(*(int *)((int)puVar52 - 0x3c) + -0xc);
                if (puVar28 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
                  piVar45 = (int *)(*(int *)((int)puVar52 - 0x3c) + -4);
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar45);
                    iVar47 = *piVar45;
                    bVar16 = (bool)hasExclusiveAccess(piVar45);
                  } while (!bVar16);
                  *piVar45 = iVar47 + -1;
                  DataMemoryBarrier(0x1b);
                  if (iVar47 < 1) {
                    __ZNSs4_Rep10_M_destroyERKSaIcE(puVar28,puVar52 + -7);
                  }
                }
              }
            }
            __Unwind_SjLj_Unregister((int)puVar52 - 0x34);
            return;
          }
          puVar59 = __this->passwordNum;
          if (puVar59 != (undefined4 *)0x0) {
            __this_06 = (Lobby *)0x0;
            do {
              if ((int)puVar59[3] <= (int)__this_06) {
                return;
              }
              if ((Lobby *)puVar59[3] <= __this_06) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((UIControl *)puVar59[(int)&__this_06->monitor] == control) && ((uint)command < 2)
                 ) {
                if (__this->bPasswordOn != false) {
                  return;
                }
                __this->bPasswordOn = true;
                iVar47 = *(int *)PTR_DAT_0127efc8;
                uVar34 = 0x1d002b;
                pUVar22 = control;
                pCVar58 = __this;
                puVar61 = auStack_e8 + 0x4c;
                goto SUB_001ce94c;
              }
              puVar59 = __this->passwordNum;
              __this_06 = (Lobby *)((int)&__this_06->klass + 1);
            } while (puVar59 != (undefined4 *)0x0);
          }
        }
      }
    }
    goto LAB_001d0120;
  }
  __this_06 = (Lobby *)(uint)__this->stageIdx;
  iVar47 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar47 + 0xad) & 1) != 0) && (*(int *)(iVar47 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar47 = *(int *)puVar28;
  }
  if ((int)__this_06 < *(int *)(*(int *)(iVar47 + 0x50) + 100)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar25 != (GameApp *)0x0) &&
        (pUVar40 = GameApp::GetUserState(pGVar25,(void *)0x0), pUVar40 != (UserState *)0x0)) &&
       (piVar45 = UserState::GetStageState(pUVar40,(void *)0x0), piVar45 != (int *)0x0)) {
      if (*(char *)((int)piVar45 +
                   (uint)__this->stageIdx * *(int *)(*piVar45 + 0x80) * *(int *)(piVar45[2] + 8) +
                   0x10) != '\x01') {
        return;
      }
      goto LAB_001cf3c0;
    }
LAB_001d0128:
    func_0x00e899f0();
  }
  else {
LAB_001cf3c0:
    uVar34 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar34);
    __this_06 = (Lobby *)func_0x00e860a0(uVar34,4);
    if (__this_06 == (Lobby *)0x0) goto LAB_001d0128;
    if (*(void **)&__this_06->currentRoomID == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    control = (UIControl *)PTR_DAT_0127f060;
    if (*(undefined4 **)PTR_DAT_0127f060 == (undefined4 *)0x0) {
      pvVar42 = (void *)0x0;
LAB_001cf4bc:
      __this_06->userName = pvVar42;
      control = (UIControl *)
                func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,(int)register0x00000054 + -0x2c);
      if (*(void **)&__this_06->currentRoomID < (void *)0x2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (((UserState *)control == (UserState *)0x0) ||
         (iVar47 = func_0x00e87760(*(undefined4 *)((int)__this_06->klass + 0x18),
                                   ((UserState *)control)->klass), iVar47 != 0)) {
        __this_06->channelID = (int)control;
        if (*(void **)&__this_06->currentRoomID < (void *)0x3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        control = (UIControl *)PTR_DAT_0127f064;
        if (*(undefined4 **)PTR_DAT_0127f064 == (undefined4 *)0x0) {
          pRVar36 = (Room *)0x0;
        }
        else {
          iVar47 = func_0x00e87760(*(undefined4 *)((int)__this_06->klass + 0x18),
                                   **(undefined4 **)PTR_DAT_0127f064);
          if (iVar47 != 1) goto LAB_001d012c;
          pRVar36 = control->klass;
        }
        __this_06->currentRoom = pRVar36;
        puVar43 = PTR_DAT_0127e800;
        control = (UIControl *)
                  func_0x00e91990(*(undefined4 *)PTR_DAT_0127e800,(int)register0x00000054 + -0x30);
        if (*(void **)&__this_06->currentRoomID < (void *)0x4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((UserState *)control == (UserState *)0x0) ||
           (iVar47 = func_0x00e87760(*(undefined4 *)((int)__this_06->klass + 0x18),
                                     ((UserState *)control)->klass), iVar47 != 0)) {
          *(UIControl **)&__this_06->currentRoomMapID = control;
          puVar9 = PTR_DAT_0127c380;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar37 = System.String::Concat((void *)0x0,__this_06,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar37,(void *)0x0);
          if (__this->gameMode == 9) {
            iVar47 = *(int *)puVar28;
            bVar14 = __this->stageIdx;
            pvVar42 = extraout_r3_04;
            if (((*(byte *)(iVar47 + 0xad) & 1) != 0) && (*(int *)(iVar47 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar47 = *(int *)puVar28;
              pvVar42 = extraout_r3_05;
            }
            bVar17 = IsUnlockMapForVS(*(CreateRoomUI **)(iVar47 + 0x50),(uint)bVar14,
                                      (*(CreateRoomUI **)(iVar47 + 0x50))->winConditionCmb,pvVar42);
            if (!bVar17) {
              return;
            }
          }
          __this_06 = (Lobby *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
          control = (UIControl *)PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          command = (int)puVar28;
          if (__this_06 == (Lobby *)0x0) {
LAB_001d0120:
            func_0x00e899f0();
            puVar28 = (undefined *)command;
          }
          else {
            iVar47 = *(int *)control;
            control = (UIControl *)0x0;
            AudioManager::PlaySound
                      ((AudioManager *)__this_06,(System_String *)**(undefined4 **)(iVar47 + 0x50),
                       (void *)0x0);
            if (__this->m_Parent == (void *)0x0) goto LAB_001d0120;
            func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
            _uStack_a0 = _uStack_a0 & 0xffffffff;
            (*(code *)*uStack_28._4_4_)((float)uStack_28,__this,0,0);
            puVar10 = PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            command = (int)puVar10;
            if (pGVar25 == (GameApp *)0x0) goto LAB_001d0120;
            control = (UIControl *)GameApp::GetUserState(pGVar25,(void *)0x0);
            __this_06 = (Lobby *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
            UploadArmorAndBagRequest::_ctor
                      ((UploadArmorAndBagRequest *)__this_06,(UserState *)control,(void *)0x0);
            pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar25 == (GameApp *)0x0) ||
               (pNVar38 = GameApp::GetNetworkManager(pGVar25,(void *)0x0),
               pNVar38 == (NetworkManager *)0x0)) goto LAB_001d0120;
            NetworkManager::SendRequest(pNVar38,__this_06,(void *)0x0);
            pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar25 == (GameApp *)0x0) ||
               (pGVar26 = GameApp::GetGameMode(pGVar25,(void *)0x0), pGVar26 == (GameMode *)0x0))
            goto LAB_001d0120;
            GameMode::set_ModePlay(pGVar26,__this->gameMode,(void *)0x0);
            __this_06 = (Lobby *)func_0x00e91990(*(undefined4 *)puVar43,
                                                 (int)register0x00000054 + -0x34);
            if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar37 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127f068,__this_06,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar37,(void *)0x0);
            pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            puVar28 = puVar10;
            if (pGVar25 != (GameApp *)0x0) {
              pGVar26 = GameApp::GetGameMode(pGVar25,(void *)0x0);
              if (pGVar26 != (GameMode *)0x0) {
                bVar17 = GameMode::IsCoopMode(pGVar26,(void *)0x0);
                if (bVar17) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pLVar27 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (pLVar27 != (Lobby *)0x0) {
                    pSVar37 = Lobby::GetUserName(pLVar27,(void *)0x0);
                    sVar19 = PasswordToShort(__this,method_01);
                    bVar14 = GetMaxPlayers(__this,method_02);
                    __this_06 = (Lobby *)(uint)bVar14;
                    iVar47 = __this->gameMode;
                    control = (UIControl *)(uint)__this->stageIdx;
                    command = (int)__this->bPasswordOn;
                    if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    puVar28 = (undefined *)command;
                    if (pGVar25 != (GameApp *)0x0) {
                      pUVar40 = GameApp::GetUserState(pGVar25,(void *)0x0);
                      if (pUVar40 != (UserState *)0x0) {
                        pRVar41 = UserState::GetRank(pUVar40,(void *)0x0);
                        if (pRVar41 != (Rank *)0x0) {
                          bVar18 = pRVar41->rankID;
                          pTVar39 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                          pUVar33 = extraout_r1_01;
                          if (pTVar39 != (TimeManager *)0x0) {
                            in_stack_ffffffa0 = (ulonglong)CONCAT14(bVar14,control);
                            in_stack_ffffffa8 = CONCAT44(pSVar37,(int)sVar19);
                            pUVar33 = __this->rankLower;
                          }
                          if (pTVar39 != (TimeManager *)0x0 && pUVar33 != (UISliderNum *)0x0) {
                            sVar19 = pTVar39->Ping;
                            control = (UIControl *)
                                      UISliderNum::GetSelectedIndex(pUVar33,(void *)0x0);
                            if (__this->rankUpper != (UISliderNum *)0x0) {
                              iVar90 = UISliderNum::GetSelectedIndex(__this->rankUpper,(void *)0x0);
                              __this_06 = (Lobby *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed10);
                              if ((undefined *)command != (undefined *)0x0) {
                                command = 1;
                              }
                              _uStack_a0 = CONCAT44(command,uStack_a0);
                              uVar91 = _uStack_a0;
                              uVar92 = CONCAT44(iVar90,control) & 0xff000000ff;
                              bVar16 = SUB41(command,0);
                              bVar17 = bVar16;
                              _uStack_a0 = uVar91;
                              CreateRoomRequest::_ctor
                                        ((CreateRoomRequest *)__this_06,
                                         (System_String *)((ulonglong)in_stack_ffffffa8 >> 0x20),
                                         (short)in_stack_ffffffa8,(byte)(in_stack_ffffffa0 >> 0x20),
                                         bVar17,(byte)iVar47,(byte)in_stack_ffffffa0,bVar18,sVar19,
                                         SUB81(uVar92,0),(byte)(uVar92 >> 0x20),(void *)0x0);
                              pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              puVar28 = (undefined *)command;
                              if (pGVar25 != (GameApp *)0x0) {
                                pNVar38 = GameApp::GetNetworkManager(pGVar25,(void *)0x0);
                                control = (UIControl *)puVar10;
                                if (pNVar38 != (NetworkManager *)0x0) {
                                  NetworkManager::SendRequest(pNVar38,__this_06,(void *)0x0);
LAB_001cfbd6:
                                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pLVar27 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                  puVar28 = (undefined *)command;
                                  if (pLVar27 != (Lobby *)0x0) {
                                    Lobby::SetCurrentRoomMapID(pLVar27,__this->stageIdx,(void *)0x0)
                                    ;
                                    __this_06 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                    bVar14 = GetMaxPlayers(__this,method_05);
                                    if (__this_06 != (Lobby *)0x0) {
                                      Lobby::set_CurrentRoomMaxPlayer(__this_06,bVar14,(void *)0x0);
                                      if (((*(byte *)((int)((UserState *)control)->klass + 0xad) & 1
                                           ) != 0) &&
                                         (*(int *)((int)((UserState *)control)->klass + 0x60) == 0))
                                      {
                                        func_0x00e97f1c();
                                      }
                                      pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if (pGVar25 != (GameApp *)0x0) {
                                        pUVar40 = GameApp::GetUserState(pGVar25,(void *)0x0);
                                        if (pUVar40 != (UserState *)0x0) {
                                          UserState::SetNetStage
                                                    (pUVar40,__this->stageIdx,(void *)0x0);
                                          return;
                                        }
                                        goto LAB_001d0120;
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
                else if (__this->winConditionCmb != (UIComboBox *)0x0) {
                  bVar14 = UIComboBox::GetSelectIndex(__this->winConditionCmb,(void *)0x0);
                  __this_06 = (Lobby *)PTR_DAT_0127ccd8;
                  iVar47 = *(int *)PTR_DAT_0127ccd8;
                  if (bVar14 == 0) {
                    if (((*(ushort *)(iVar47 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar47 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar47 = *(int *)__this_06;
                    }
                    pUVar35 = __this->winValueCmb;
                    if (pUVar35 != (UIComboBox *)0x0) {
                      control = *(UIControl **)(*(int *)(iVar47 + 0x50) + 0x98);
                      goto LAB_001cf99e;
                    }
                  }
                  else {
                    if (((*(ushort *)(iVar47 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar47 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar47 = *(int *)__this_06;
                    }
                    pUVar35 = __this->winValueCmb;
                    if (pUVar35 != (UIComboBox *)0x0) {
                      control = *(UIControl **)(*(int *)(iVar47 + 0x50) + 0x9c);
LAB_001cf99e:
                      bVar18 = UIComboBox::GetSelectIndex(pUVar35,(void *)0x0);
                      __this_06 = (Lobby *)(uint)bVar18;
                      if ((UserState *)control != (UserState *)0x0) {
                        if (((UserState *)control)->serverVersion <= __this_06) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        sVar19 = System.Convert::ToInt16
                                           ((void *)0x0,
                                            (&((UserState *)control)->advertVersion)[(int)__this_06]
                                            ,(void *)0x0);
                        if (__this->balanceSwitch != (UISliderSwitch *)0x0) {
                          bVar18 = UISliderSwitch::GetSelectIndex(__this->balanceSwitch,(void *)0x0)
                          ;
                          puVar43 = PTR_DAT_0127cbe4;
                          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pLVar27 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                          control = (UIControl *)puVar43;
                          if (pLVar27 != (Lobby *)0x0) {
                            pSVar37 = Lobby::GetUserName(pLVar27,(void *)0x0);
                            sVar20 = PasswordToShort(__this,method_03);
                            playerNum = GetMaxPlayers(__this,method_04);
                            bVar1 = __this->stageIdx;
                            __this_06 = (Lobby *)(uint)__this->bPasswordOn;
                            iVar47 = __this->gameMode;
                            if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if (((pGVar25 != (GameApp *)0x0) &&
                                (pUVar40 = GameApp::GetUserState(pGVar25,(void *)0x0),
                                pUVar40 != (UserState *)0x0)) &&
                               (pRVar41 = UserState::GetRank(pUVar40,(void *)0x0),
                               pRVar41 != (Rank *)0x0)) {
                              rankID = pRVar41->rankID;
                              pTVar39 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                              pUVar33 = extraout_r1_02;
                              if (pTVar39 != (TimeManager *)0x0) {
                                in_stack_ffffff90 = CONCAT44((int)sVar20,(void *)in_stack_ffffff90);
                                in_stack_ffffffb8 = CONCAT44(pvVar31,puVar10);
                                pUVar33 = __this->rankLower;
                                in_stack_ffffff98 = pSVar37;
                              }
                              if (pTVar39 != (TimeManager *)0x0 && pUVar33 != (UISliderNum *)0x0) {
                                sVar20 = pTVar39->Ping;
                                command = UISliderNum::GetSelectedIndex(pUVar33,(void *)0x0);
                                puVar28 = (undefined *)command;
                                if (__this->rankUpper != (UISliderNum *)0x0) {
                                  control = (UIControl *)
                                            UISliderNum::GetSelectedIndex
                                                      (__this->rankUpper,(void *)0x0);
                                  __this_02 = (CreateVSRoomRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed18);
                                  uVar92 = CONCAT44(control,command) & 0xff000000ff;
                                  uVar91 = (ulonglong)CONCAT14(bVar1,iVar47) & 0xffffffff000000ff;
                                  if (__this_06 != (Lobby *)0x0) {
                                    __this_06 = (Lobby *)0x1;
                                  }
                                  _uStack_a0 = CONCAT44(__this_06,uStack_a0);
                                  uVar13 = _uStack_a0;
                                  bVar16 = SUB41(__this_06,0);
                                  bVar17 = bVar16;
                                  _uStack_a0 = uVar13;
                                  CreateVSRoomRequest::_ctor
                                            (__this_02,in_stack_ffffff98,
                                             (short)((ulonglong)in_stack_ffffff90 >> 0x20),playerNum
                                             ,bVar17,(byte)uVar91,(byte)(uVar91 >> 0x20),rankID,
                                             sVar20,SUB81(uVar92,0),(byte)(uVar92 >> 0x20),
                                             bVar14 == 0,sVar19,bVar18 == 0,(void *)0x0);
                                  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if (pGVar25 != (GameApp *)0x0) {
                                    pNVar38 = GameApp::GetNetworkManager(pGVar25,(void *)0x0);
                                    control = (UIControl *)in_stack_ffffffb8;
                                    if (pNVar38 != (NetworkManager *)0x0) {
                                      NetworkManager::SendRequest(pNVar38,__this_02,(void *)0x0);
                                      pLVar27 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                      if (pLVar27 != (Lobby *)0x0) {
                                        Lobby::set_WinCondition(pLVar27,bVar14 == 0,(void *)0x0);
                                        if (((*(byte *)(*(int *)puVar43 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar43 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pLVar27 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                        if (pLVar27 != (Lobby *)0x0) {
                                          Lobby::set_WinValue(pLVar27,sVar19,(void *)0x0);
                                          pLVar27 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                          if (pLVar27 != (Lobby *)0x0) {
                                            Lobby::set_AutoBalance(pLVar27,bVar18 == 0,(void *)0x0);
                                            goto LAB_001cfbd6;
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
          func_0x00e899f0();
          goto LAB_001d0128;
        }
      }
    }
    else {
      iVar47 = func_0x00e87760(*(undefined4 *)((int)__this_06->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f060);
      if (iVar47 == 1) {
        pvVar42 = control->klass;
        goto LAB_001cf4bc;
      }
    }
  }
LAB_001d012c:
  func_0x00e89c8c();
  func_0x001c50f0();
  command = (int)puVar28;
LAB_001d0134:
  uVar88 = func_0x00e899f0();
  pvVar31 = (void *)uVar88;
  stack0xffffff64 = (float)(_uStack_a0 >> 0x20);
  uStack_a0 = CustomizeUI::_ctor + 1;
  uStack_a8._4_4_ = pppvVar57;
  uStack_a8._0_4_ = (void *)command;
  UStack_b8.m_Height = (float)control;
  UStack_b8.m_Width = (float)__this_06;
  if (cRam0141e310 == '\0') {
    uVar34 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar34;
    uVar34 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar34;
    uVar34 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar34;
    cRam0141e310 = '\x01';
  }
  *(undefined1 *)((int)pvVar31 + 0x79) = 5;
  uVar34 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar34);
  uVar34 = func_0x00e860a0(uVar34,6);
  *(undefined4 *)((int)pvVar31 + 0x7c) = uVar34;
  pvVar42 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar42,*(void **)PTR_DAT_0127ee08);
  *(void **)((int)pvVar31 + 0x94) = pvVar42;
  *(undefined1 *)((int)pvVar31 + 0xb4) = 1;
  System.Object::_ctor(pvVar31,(void *)0x0);
  *(int *)((int)pvVar31 + 8) = (int)((ulonglong)uVar88 >> 0x20);
  *(undefined1 *)((int)pvVar31 + 0x78) = 0;
  return;
}
