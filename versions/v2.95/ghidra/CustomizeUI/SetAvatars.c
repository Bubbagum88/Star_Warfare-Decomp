// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CustomizeUI__SetAvatars (CustomizeUI_o* __this, uint8_t type, const MethodInfo* method);
// RVA 0x1d4280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::SetAvatars(CustomizeUI *__this,byte type,void *method)

{
  UnityEngine_Vector3 pos;
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  byte bVar9;
  bool bVar10;
  undefined4 uVar11;
  int iVar12;
  UIControl *pUVar13;
  ShopAndCustomize *__this_00;
  Res2DManager *pRVar14;
  UnitUI *ui;
  UnityEngine_GameObject *pUVar15;
  UnityEngine_Transform *pUVar16;
  Player *pPVar17;
  void *pvVar18;
  Weapon *pWVar19;
  Armor *pAVar20;
  Player *pPVar21;
  UnityEngine_Object *pUVar22;
  Player *avatar;
  int iVar23;
  UnityEngine_Transform *pUVar24;
  UnityEngine_Camera *pUVar25;
  UIImage *pUVar26;
  UIPanelX *__this_01;
  uint type_00;
  void *method_00;
  void *extraout_r2;
  undefined8 *extraout_r2_00;
  WeaponConfig **ppWVar27;
  int *extraout_r3;
  Player *__this_02;
  void *pvVar28;
  UISliderAvatar *pUVar29;
  Player *__this_03;
  UIScroller *pUVar30;
  uint uVar31;
  int iVar32;
  UI3DFrame *pUVar33;
  void **ppvVar34;
  undefined4 extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar35;
  float extraout_s0_08;
  undefined1 extraout_var [12];
  undefined1 auVar36 [16];
  float y;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 extraout_d1;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float extraout_s0_01;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  float x;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect rect;
  float x_00;
  undefined1 auVar43 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float x_01;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined4 extraout_s3;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  UnityEngine_Rect UVar57;
  undefined4 extraout_s0_02;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar58 [16];
  float y_00;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined8 extraout_d1_00;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined4 extraout_s0_03;
  undefined1 extraout_var_06 [12];
  undefined1 auVar65 [16];
  undefined4 extraout_s0_04;
  undefined1 extraout_var_07 [12];
  undefined1 auVar66 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar67 [16];
  UnityEngine_Rect __this_04;
  float extraout_s0_05;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect rect_00;
  undefined4 extraout_s0_06;
  float x_02;
  undefined1 extraout_var_10 [12];
  undefined1 auVar68 [16];
  undefined4 extraout_s0_07;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  float x_03;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  float x_04;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  float x_05;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_05;
  float y_01;
  float extraout_s4;
  float extraout_s4_00;
  float y_02;
  float y_03;
  undefined4 extraout_s4_01;
  float y_04;
  float y_05;
  float y_06;
  float y_07;
  float y_08;
  float left;
  float y_09;
  float y_10;
  float y_11;
  float left_00;
  float y_12;
  float y_13;
  undefined4 extraout_s4_02;
  float y_14;
  float y_15;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float fVar84;
  float y_16;
  float y_17;
  float y_18;
  float left_01;
  float left_02;
  undefined4 extraout_s4_07;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float fVar85;
  float z_00;
  float z_01;
  undefined4 extraout_s5_01;
  float z_02;
  float z_03;
  float z_04;
  float z_05;
  float z_06;
  float top;
  float z_07;
  undefined4 extraout_s5_02;
  float z_08;
  float z_09;
  float top_00;
  float z_10;
  float z_11;
  undefined4 extraout_s5_03;
  float z_12;
  float z_13;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float fVar86;
  float z_14;
  float z_15;
  float z_16;
  float top_01;
  float top_02;
  undefined4 extraout_s5_08;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float width;
  float width_00;
  float extraout_s6_02;
  float width_01;
  float width_02;
  undefined4 extraout_s6_03;
  float extraout_s7;
  float extraout_s7_00;
  undefined4 extraout_s7_01;
  float height;
  float height_00;
  undefined4 extraout_s7_02;
  float height_01;
  float height_02;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  float extraout_s9;
  float extraout_s9_00;
  undefined8 unaff_d8;
  undefined4 unaff_s23;
  undefined1 auVar87 [16];
  GameWorld *pGVar88;
  UnityEngine_AudioSource *pUVar93;
  GameConfig *pGVar94;
  undefined1 in_q6 [16];
  GameWorld *pGVar95;
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  float fVar96;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar97;
  undefined8 uVar98;
  UnityEngine_Rect rct;
  UnityEngine_Vector3 rotation;
  UnityEngine_Vector3 rotation_00;
  GameWorld *pGVar99;
  undefined4 uVar100;
  undefined4 uVar101;
  ThirdPersonStandardCameraScript *pTVar102;
  float fVar103;
  void *pvVar104;
  UnityEngine_GameObject *pUVar105;
  UnityEngine_GameObject *pUVar106;
  void *pvVar107;
  void *pvStack_344;
  Player *pPStack_340;
  int iStack_32c;
  int iStack_30c;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  GameWorld *pGStack_2dc;
  UnityEngine_AudioSource *pUStack_2d8;
  GameConfig *pGStack_2d4;
  GameWorld *pGStack_2d0;
  undefined1 auStack_2cc [36];
  float fStack_2a8;
  undefined1 auStack_2a4 [32];
  ThirdPersonStandardCameraScript *pTStack_284;
  undefined1 auStack_280 [28];
  Player *pPStack_264;
  UnityEngine_Transform *pUStack_25c;
  UnityEngine_GameObject *pUStack_258;
  UnityEngine_GameObject *pUStack_254;
  GameWorld *pGStack_250;
  UnityEngine_AudioSource *pUStack_24c;
  GameConfig *pGStack_248;
  undefined1 auStack_244 [24];
  undefined1 auStack_22c [48];
  GameWorld *pGStack_1fc;
  UnityEngine_AudioSource *pUStack_1f8;
  GameConfig *pGStack_1f4;
  GameWorld *pGStack_1f0;
  undefined1 auStack_1ec [28];
  GameConfig *pGStack_1d0;
  void *pvStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  undefined1 auStack_1c0 [36];
  float fStack_19c;
  WeaponConfig *pWStack_198;
  float fStack_194;
  WeaponAdjuster *pWStack_190;
  undefined1 auStack_18c [12];
  WeaponConfig *pWStack_180;
  UnityEngine_GameObject *pUStack_17c;
  void *pvStack_178;
  undefined1 auStack_174 [12];
  Timer *pTStack_168;
  UnityEngine_GameObject *pUStack_164;
  void *pvStack_160;
  WeaponConfig *pWStack_15c;
  float fStack_158;
  WeaponAdjuster *pWStack_154;
  WeaponConfig *pWStack_150;
  void *pvStack_14c;
  int iStack_148;
  WeaponConfig *pWStack_144;
  undefined4 uStack_140;
  WeaponAdjuster *pWStack_13c;
  WeaponConfig *pWStack_138;
  void *pvStack_134;
  int iStack_130;
  WeaponConfig *pWStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  WeaponConfig *pWStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [20];
  void *pvStack_100;
  undefined1 auStack_fc [12];
  void *pvStack_f0;
  UnityEngine_GameObject *pUStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  float fStack_e0;
  float fStack_dc;
  GameConfig *pGStack_d8;
  void *pvStack_d4;
  float fStack_d0;
  float fStack_cc;
  Player *pPStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  int iStack_bc;
  undefined1 auStack_b8 [20];
  void *pvStack_a4;
  undefined1 auStack_a0 [12];
  undefined1 auStack_94 [20];
  void *pvStack_80;
  void *apvStack_7c [2];
  UnityEngine_Transform UStack_74;
  undefined4 *puStack_64;
  
  type_00 = (uint)type;
  __this_02 = (Player *)0x141e330;
  if (cRam0141e330 == '\0') {
    uVar11 = func_0x00e8e7f8(0x2b4);
    *(undefined4 *)PTR_DAT_0127eed0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8e7f8(0x2a7);
    *(undefined4 *)PTR_DAT_0127e2fc = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0x397);
    *(undefined4 *)PTR_DAT_0127ecec = uVar11;
    uVar11 = func_0x00e8e7f8(0x398);
    *(undefined4 *)PTR_DAT_0127ef60 = uVar11;
    uVar11 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar11;
    uVar11 = func_0x00e8e864(0x80000185);
    *(undefined4 *)PTR_DAT_0127e2e0 = uVar11;
    uVar11 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4ac);
    *(undefined4 *)PTR_DAT_0127d40c = uVar11;
    uVar11 = func_0x00e8f1d0(0x4ad);
    *(undefined4 *)PTR_DAT_0127d410 = uVar11;
    cRam0141e330 = '\x01';
  }
  UStack_74.klass = (void *)0x0;
  UStack_74.monitor = (void *)0x0;
  UStack_74.m_UnityRuntimeReferenceData.instanceID = 0;
  if (__this->avatarNavListImg != (void *)0x0) {
    uVar31 = 0;
    ppvVar34 = &UStack_74.m_UnityRuntimeReferenceData.cachedPtr;
LAB_001d83e4:
    func_0x00e97d5c(ppvVar34,0x14);
    iVar12 = (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
    puVar3 = PTR_DAT_0127eed0;
    if ((int)uVar31 < iVar12) {
      if (__this->avatarNavListImg != (void *)0x0) {
        __this_02 = (Player *)0x0;
        do {
          func_0x00e97d5c(ppvVar34,0x1f);
          iVar12 = (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,uVar31);
          if (iVar12 == 0) {
LAB_001da204:
            func_0x00e899f0();
LAB_001da208:
            func_0x00e899f0();
            break;
          }
          func_0x00e97d5c(ppvVar34,0x14);
          iVar12 = (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
          if (iVar12 <= (int)__this_02) goto LAB_001d84cc;
          if (__this->avatarNavListImg == (void *)0x0) goto LAB_001da204;
          func_0x00e97d5c(ppvVar34,0x1f);
          iVar12 = (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,uVar31);
          if (iVar12 == 0) goto LAB_001da208;
          func_0x00e97d5c(ppvVar34,0x1f);
          pUVar13 = (UIControl *)
                    (*(code *)*puStack_64)
                              (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,__this_02);
          if (pUVar13 == (UIControl *)0x0) goto LAB_001da208;
          UIControl::set_Visible(pUVar13,false,(void *)0x0);
          if (type_00 == uVar31) {
            if (__this->avatarNavListImg == (void *)0x0) goto LAB_001da210;
            func_0x00e97d5c(ppvVar34,0x1f);
            iVar12 = (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,type_00)
            ;
            if (iVar12 == 0) goto LAB_001da210;
            func_0x00e97d5c(ppvVar34,0x1f);
            pUVar13 = (UIControl *)
                      (*(code *)*puStack_64)
                                (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,__this_02);
            if (pUVar13 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar13,true,(void *)0x0);
          }
          __this_02 = (Player *)((int)&__this_02->klass + 1);
          if (__this->avatarNavListImg == (void *)0x0) break;
        } while( true );
      }
      func_0x00e899f0();
LAB_001da210:
      func_0x00e899f0();
      goto LAB_001da214;
    }
    __this_02 = (Player *)__this->stateMgr;
    iVar12 = func_0x001ce94c(__this_02,*(undefined4 *)PTR_DAT_0127eed0);
    if (iVar12 != 0) {
      __this_00 = (ShopAndCustomize *)func_0x001ce94c(__this_02,*(undefined4 *)puVar3);
      uVar11 = 0;
      ShopAndCustomize::LoadAllAvatar(__this_00,type_00,false,false,(void *)0x0);
      if (__this->swapAvatar == (UISliderAvatar *)0x0) goto LAB_001da2e0;
      __this_02 = (Player *)0x0;
      UISliderAvatar::Clear(__this->swapAvatar,(void *)0x0);
      if (__this->swapAvatar == (UISliderAvatar *)0x0) goto LAB_001da2e0;
      __this->swapAvatar->m_num = 0;
      __this->curTag = type;
      pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar14 != (Res2DManager *)0x0) {
        __this_02 = pRVar14->vUI;
      }
      if (pRVar14 == (Res2DManager *)0x0 || __this_02 == (Player *)0x0) goto LAB_001da338;
      if (__this_02->playerTransform < (UnityEngine_Transform *)0xb) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)((UnityEngine_Vector2 *)&__this_02->defentObj)->x;
      UnityEngine.Vector2::get_zero(apvStack_7c,(void *)0x0);
      UnityEngine.Vector3::get_zero(auStack_94 + 0xc,(void *)0x0);
      UStack_74.m_UnityRuntimeReferenceData.instanceID = (int)pvStack_80;
      UStack_74.klass = (void *)auStack_94._12_4_;
      UStack_74.monitor = (void *)auStack_94._16_4_;
      if ((__this->avatarFrame == (UIAvatar3D *)0x0) ||
         (pUVar15 = UI3DFrame::GetModel((UI3DFrame *)__this->avatarFrame,(void *)0x0),
         pUVar15 == (UnityEngine_GameObject *)0x0)) goto LAB_001da2e4;
      __this_02 = (Player *)UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
      puVar3 = PTR_DAT_0127ccd8;
      iVar12 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar3;
      }
      iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 100);
      if (iVar12 == 0) goto LAB_001da2e8;
      if (*(uint *)(iVar12 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_02 == (Player *)0x0) goto LAB_001da2e8;
      pUVar16 = UnityEngine.Transform::FindChild
                          ((UnityEngine_Transform *)__this_02,*(System_String **)(iVar12 + 0x14),
                           (void *)0x0);
      if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_001da2ec;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_94,pUVar16);
      uVar98 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_94._0_4_);
      UnityEngine.Vector3::get_zero(auStack_a0,(void *)0x0);
      if (4 < type_00) {
        pPVar17 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
        System.Collections.Generic.List<Cookie>::_ctor(pPVar17,*(void **)PTR_DAT_0127e2d0);
        if (__this->userState == (UserState *)0x0) goto LAB_001da294;
        pvVar18 = UserState::GetWeapons(__this->userState,(void *)0x0);
        if (pvVar18 == (void *)0x0) goto LAB_001da284;
        __this_02 = (Player *)0x0;
        ppvVar34 = &UStack_74.m_UnityRuntimeReferenceData.cachedPtr;
        goto LAB_001d864c;
      }
      pPVar17 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e2fc);
      System.Collections.Generic.List<Cookie>::_ctor(pPVar17,*(void **)PTR_DAT_0127e2e0);
      __this_02 = pPVar17;
      if (__this->userState == (UserState *)0x0) goto LAB_001da2ec;
      pvVar18 = UserState::GetArmor(__this->userState,(void *)0x0);
      if (pvVar18 == (void *)0x0) goto LAB_001da298;
      func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0x1f);
      iVar12 = (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,type_00);
      if (iVar12 == 0) goto LAB_001da2c8;
      iVar32 = 0;
      __this_02 = (Player *)&UStack_74.m_UnityRuntimeReferenceData.cachedPtr;
      goto LAB_001d8746;
    }
  }
LAB_001da218:
  func_0x00e899f0();
LAB_001da21c:
  func_0x00e899f0();
LAB_001da220:
  func_0x00e899f0();
LAB_001da224:
  func_0x00e899f0();
LAB_001da228:
  func_0x00e899f0();
LAB_001da22c:
  pPVar21 = __this_02;
  func_0x00e899f0();
LAB_001da230:
  func_0x00e899f0();
  __this_02 = pPVar21;
LAB_001da234:
  func_0x00e899f0();
LAB_001da238:
  func_0x00e899f0();
LAB_001da23c:
  func_0x00e899f0();
LAB_001da240:
  func_0x00e899f0();
LAB_001da244:
  func_0x00e899f0();
LAB_001da248:
  func_0x00e899f0();
LAB_001da24c:
  func_0x00e899f0();
LAB_001da250:
  func_0x00e899f0();
LAB_001da254:
  func_0x00e899f0();
LAB_001da258:
  func_0x00e899f0();
LAB_001da25c:
  func_0x00e899f0();
LAB_001da260:
  func_0x00e899f0();
LAB_001da264:
  func_0x00e899f0();
LAB_001da268:
  func_0x00e899f0();
LAB_001da26c:
  func_0x00e899f0();
LAB_001da270:
  func_0x00e899f0();
LAB_001da274:
  func_0x00e899f0();
LAB_001da278:
  func_0x00e899f0();
LAB_001da27c:
  func_0x00e899f0();
LAB_001da280:
  func_0x00e899f0();
LAB_001da284:
  func_0x00e899f0();
LAB_001da288:
  func_0x00e899f0();
LAB_001da28c:
  func_0x00e899f0();
LAB_001da290:
  func_0x00e899f0();
LAB_001da294:
  func_0x00e899f0();
LAB_001da298:
  func_0x00e899f0();
LAB_001da29c:
  func_0x00e899f0();
LAB_001da2a0:
  func_0x00e899f0();
LAB_001da2a4:
  func_0x00e899f0();
LAB_001da2a8:
  func_0x00e899f0();
LAB_001da2ac:
  func_0x00e899f0();
LAB_001da2b0:
  func_0x00e899f0();
LAB_001da2b4:
  func_0x00e899f0();
LAB_001da2b8:
  func_0x00e899f0();
LAB_001da2bc:
  func_0x00e899f0();
LAB_001da2c0:
  func_0x00e899f0();
LAB_001da2c4:
  func_0x00e899f0();
LAB_001da2c8:
  func_0x00e899f0();
LAB_001da2cc:
  func_0x00e899f0();
LAB_001da2d0:
  func_0x00e899f0();
LAB_001da2d4:
  func_0x00e899f0();
LAB_001da2d8:
  func_0x00e899f0();
LAB_001da2dc:
  func_0x00e899f0();
LAB_001da2e0:
  func_0x00e899f0();
LAB_001da2e4:
  func_0x00e899f0();
LAB_001da2e8:
  func_0x00e899f0();
LAB_001da2ec:
  func_0x00e899f0();
LAB_001da2f0:
  func_0x00e899f0();
LAB_001da2f4:
  func_0x00e899f0();
LAB_001da2f8:
  func_0x00e899f0();
LAB_001da2fc:
  func_0x00e899f0();
LAB_001da300:
  func_0x00e899f0();
LAB_001da304:
  func_0x00e899f0();
LAB_001da308:
  func_0x00e899f0();
LAB_001da30c:
  func_0x00e899f0();
LAB_001da310:
  func_0x00e899f0();
LAB_001da314:
  func_0x00e899f0();
LAB_001da318:
  func_0x00e899f0();
LAB_001da31c:
  func_0x00e899f0();
  __this_03 = __this_02;
LAB_001da320:
  func_0x00e899f0();
LAB_001da324:
  func_0x00e899f0();
  __this_02 = __this_03;
LAB_001da328:
  func_0x00e899f0();
LAB_001da32c:
  func_0x00e899f0();
LAB_001da330:
  func_0x00e899f0();
LAB_001da334:
  func_0x00e899f0();
LAB_001da338:
  uVar98 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar98 >> 0x20);
  *extraout_r2_00 = uVar98;
  *(undefined8 **)(extraout_r2_00 + 1) = extraout_r2_00;
  *(void ***)((int)extraout_r2_00 + 0xc) = apvStack_7c + 0x1d;
  *extraout_r3 = iVar12;
  extraout_r3[1] = (int)extraout_r2_00;
  extraout_r3[2] = (int)__this_02;
  extraout_r3[3] = (int)(apvStack_7c + 0x1d);
  if (iVar12 - 1U < 5) {
    return;
  }
  return;
LAB_001d84cc:
  uVar31 = uVar31 + 1;
  if (__this->avatarNavListImg == (void *)0x0) goto LAB_001da218;
  goto LAB_001d83e4;
LAB_001d864c:
  func_0x00e97d5c(ppvVar34,0x14,pvVar18);
  iVar12 = (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
  if (iVar12 <= (int)__this_02) goto LAB_001d87d8;
  func_0x00e97d5c(ppvVar34,0x1f,pvVar18);
  pWVar19 = (Weapon *)
            (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,__this_02);
  if (pWVar19 == (Weapon *)0x0) goto LAB_001da284;
  bVar9 = Weapon::get_Level(pWVar19,(void *)0x0);
  if (bVar9 != 0) {
    func_0x00e97d5c(ppvVar34,0x1f,pvVar18);
    pWVar19 = (Weapon *)
              (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,__this_02);
    if (pWVar19 == (Weapon *)0x0) goto LAB_001da290;
    bVar9 = Weapon::get_Level(pWVar19,(void *)0x0);
    if (bVar9 != 0xf) {
      func_0x00e97d5c(ppvVar34,0x1f,pvVar18);
      uVar11 = (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,__this_02);
      if (pPVar17 == (Player *)0x0) goto LAB_001da290;
      func_0x00e97d5c(ppvVar34,0x16);
      (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,uVar11);
    }
  }
  __this_02 = (Player *)((int)&__this_02->klass + 1);
  goto LAB_001d864c;
LAB_001d87d8:
  if (pPVar17 == (Player *)0x0) goto LAB_001da310;
  func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0x14);
  iVar12 = (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
  auVar36._4_12_ = extraout_var;
  auVar36._0_4_ = extraout_s0;
  if (iVar12 - 1U < 5) {
    iVar12 = *(int *)(&UNK_01199660 + (iVar12 - 1U) * 4);
  }
  uVar11 = 0;
  UnityEngine.Vector3::_ctor(auVar36._0_12_,extraout_var._8_4_,y_01,z,&UStack_74);
  pvVar28 = __this->m_equipSel;
  __this_02 = (Player *)0x0;
  if (pvVar28 == (void *)0x0) goto LAB_001da310;
  if (*(uint *)((int)pvVar28 + 0xc) <= type_00) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  __this_02 = *(Player **)((int)pvVar28 + type_00 * 4 + 0x10);
  func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0x1f,pvVar18);
  pvVar18 = (void *)(*(code *)*puStack_64)
                              (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,__this_02,puStack_64,
                               (code *)*puStack_64,uVar11);
  if (pvVar18 != (void *)0x0) {
    auVar37._0_12_ = Weapon::get_Center((Weapon *)(auStack_1ec + 0x10),pvVar18);
    auVar37._12_4_ = y;
    auVar38._4_12_ = auVar37._4_12_;
    auVar38._0_4_ = 0x3df5c290;
    auVar39._0_8_ = auVar38._0_8_;
    auVar39._8_4_ = UStack_74.monitor;
    auVar39._12_4_ = y;
    pUVar29 = __this->swapAvatar;
    auVar40._8_8_ = auVar39._8_8_;
    auVar40._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(auVar40._8_8_,auVar39._0_8_,2);
    auStack_1ec._12_4_ = 0.0;
    auStack_1ec._8_4_ = (void *)0x0;
    UnityEngine.Vector2::_ctor(auVar40._0_8_,(float)UStack_74.monitor,y,auStack_1ec + 8);
    __this_02 = (Player *)0x0;
    if (pUVar29 != (UISliderAvatar *)0x0) {
      auVar64._0_8_ =
           UISliderAvatar::ToPixelScreen((UISliderAvatar *)auStack_1ec,auVar40._0_8_,pUVar29);
      puVar8 = PTR_DAT_0127ef60;
      puVar7 = PTR_DAT_0127ecec;
      puVar6 = PTR_DAT_0127d410;
      puVar5 = PTR_DAT_0127d40c;
      puVar4 = PTR_DAT_0127d3a0;
      puVar2 = PTR_DAT_0127c750;
      auVar64._8_8_ = extraout_d1;
      if (0 < iVar12) {
        pvStack_344 = (void *)auStack_1ec._4_4_;
        pPStack_340 = (Player *)auStack_1ec._0_4_;
        auVar41._12_4_ = (undefined4)((ulonglong)extraout_d1 >> 0x20);
        auVar41._8_4_ = 0xc2870000;
        auVar41._0_4_ = auVar64._0_4_;
        auVar41._4_4_ = auVar64._4_4_;
        auVar42._4_12_ = auVar41._4_12_;
        auVar42._0_4_ = 0xc2700000;
        FloatVectorAdd(CONCAT44(auStack_1ec._4_4_,auStack_1ec._4_4_),auVar41._8_8_,2);
        auVar87._0_8_ =
             FloatVectorAdd(CONCAT44(auStack_1ec._0_4_,auStack_1ec._0_4_),auVar42._0_8_,2);
        pGVar88 = (GameWorld *)0x0;
        pUVar93 = *(UnityEngine_AudioSource **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        pGVar94 = *(GameConfig **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        pGVar95 = *(GameWorld **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        auVar87._8_4_ = 0x3f99999a;
        auVar87._12_4_ = unaff_s23;
        iVar32 = 0;
        iStack_30c = 0;
        iStack_32c = iVar12;
LAB_001d8bca:
        ppvVar34 = &UStack_74.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(ppvVar34,0x14,pPVar17);
        __this_02 = (Player *)
                    (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
        func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
        pPVar21 = (Player *)___modsi3(iVar32,__this_02);
        pWVar19 = (Weapon *)
                  (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
        if (pWVar19 == (Weapon *)0x0) goto LAB_001da214;
        pUVar15 = Weapon::get_Gun(pWVar19,(void *)0x0);
        pUVar22 = UnityEngine.Object::Instantiate
                            ((void *)0x0,(UnityEngine_Object *)pUVar15,(void *)0x0);
        pUVar15 = (UnityEngine_GameObject *)func_0x001da360(pUVar22,*(undefined4 *)puVar2);
        avatar = (Player *)func_0x00e919f4(*(undefined4 *)puVar7);
        UISliderAvatar.Avatar3D::_ctor((UIPanelX *)avatar,(void *)0x0);
        iVar23 = *(int *)puVar3;
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar23 = *(int *)puVar3;
        }
        iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0xe4);
        func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
        pWVar19 = (Weapon *)
                  (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
        UVar57.m_YMin = (float)extraout_var_00._0_4_;
        UVar57.m_Width = (float)extraout_var_00._4_4_;
        UVar57.m_Height = (float)extraout_var_00._8_4_;
        UVar57.m_XMin = extraout_s0_00;
        __this_02 = avatar;
        if ((pWVar19 == (Weapon *)0x0) ||
           (__this_02 = (Player *)Weapon::get_GunID(pWVar19,(void *)0x0), iVar23 == 0))
        goto LAB_001da274;
        fVar96 = extraout_s4;
        fVar85 = extraout_s5;
        fVar84 = extraout_s6;
        fVar86 = extraout_s7;
        if (*(Player **)(iVar23 + 0xc) <= __this_02) {
          func_0x00e89b48();
          UVar57.m_XMin = (float)func_0x00e89944();
          UVar57.m_YMin = (float)extraout_var_01._0_4_;
          UVar57.m_Width = (float)extraout_var_01._4_4_;
          UVar57.m_Height = (float)extraout_var_01._8_4_;
          fVar96 = extraout_s4_00;
          fVar85 = extraout_s5_00;
          fVar84 = extraout_s6_00;
          fVar86 = extraout_s7_00;
        }
        if (avatar == (Player *)0x0) goto LAB_001da278;
        ((UnityEngine_Rect *)&avatar->showDefentTimer)->m_XMin =
             *(float *)(iVar23 + (int)__this_02 * 4 + 0x10);
        uVar11 = 0x44160000;
        uVar101 = 0;
        pGStack_1fc = pGVar88;
        pUStack_1f8 = pUVar93;
        pGStack_1f4 = pGVar94;
        pGStack_1f0 = pGVar95;
        UnityEngine.Rect::_ctor(UVar57,fVar96,fVar85,fVar84,fVar86,&pGStack_1fc);
        func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0x1f,pPVar17);
        pvVar18 = (void *)(*(code *)*puStack_64)
                                    (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21,
                                     puStack_64,(code *)*puStack_64,uVar11,uVar101);
        if (pvVar18 == (void *)0x0) goto LAB_001da278;
        UVar35 = Weapon::get_Center((Weapon *)(auStack_22c + 0x24),pvVar18);
        auStack_22c._28_4_ = (UnityEngine_Transform *)0x0;
        auStack_22c._24_4_ = (UnityEngine_Camera *)0x0;
        auStack_22c._32_4_ = (ThirdPersonStandardCameraScript *)0x0;
        fVar96 = x;
        UnityEngine.Vector3::_ctor(UVar35,x,y_02,z_00,auStack_22c + 0x18);
        auStack_22c._16_4_ = (UnityEngine_GameObject *)0x0;
        auStack_22c._12_4_ = (UnityEngine_Transform *)0x0;
        auStack_22c._20_4_ = (UnityEngine_GameObject *)0x0;
        UnityEngine.Vector3::_ctor(UVar35,fVar96,y_03,z_01,auStack_22c + 0xc);
        __this_02 = (Player *)func_0x00e919f4(*(undefined4 *)puVar8);
        rect.m_YMin = (float)extraout_var_02._0_4_;
        rect.m_Width = (float)extraout_var_02._4_4_;
        rect.m_Height = (float)extraout_var_02._8_4_;
        rect.m_XMin = extraout_s0_01;
        uVar11 = 0;
        rotation.y = (float)extraout_s8;
        rotation.x = (float)extraout_s7_01;
        rotation.z = extraout_s9;
        UVar35.y = (float)extraout_s5_01;
        UVar35.x = (float)extraout_s4_01;
        UVar35.z = extraout_s6_01;
        pGVar99 = pGStack_1f0;
        pUVar25 = (UnityEngine_Camera *)auStack_22c._24_4_;
        pUVar16 = (UnityEngine_Transform *)auStack_22c._28_4_;
        pTVar102 = (ThirdPersonStandardCameraScript *)auStack_22c._32_4_;
        pUVar24 = (UnityEngine_Transform *)auStack_22c._12_4_;
        pUVar105 = (UnityEngine_GameObject *)auStack_22c._16_4_;
        pUVar106 = (UnityEngine_GameObject *)auStack_22c._20_4_;
        UI3DFrame::_ctor((UI3DFrame *)__this_02,rect,UVar35,rotation,pGStack_1fc);
        avatar->defentOnebyOneScript = __this_02;
        if (__this_02 == (Player *)0x0) goto LAB_001da27c;
        UI3DFrame::SetModel((UI3DFrame *)__this_02,pUVar15,(void *)0x0);
        ppvVar34 = &UStack_74.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
        pWVar19 = (Weapon *)
                  (*(code *)*puStack_64)
                            (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21,puStack_64,
                             (code *)*puStack_64,pGVar99,pUVar25,pUVar16,pTVar102,pUVar24,pUVar105,
                             pUVar106,uVar11);
        if (pWVar19 == (Weapon *)0x0) goto LAB_001da27c;
        __this_02 = (Player *)Weapon::get_GunID(pWVar19,(void *)0x0);
        pvVar18 = __this->m_equipSel;
        if (pvVar18 == (void *)0x0) goto LAB_001da280;
        if (*(uint *)((int)pvVar18 + 0xc) <= type_00) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this_02 == *(Player **)((int)pvVar18 + type_00 * 4 + 0x10)) {
          iVar23 = iVar32 - iVar12 / 2;
          if (iVar23 < iStack_32c) {
            iStack_32c = iVar23;
            iStack_30c = iVar32;
          }
        }
        func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
        pWVar19 = (Weapon *)
                  (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
        if (pWVar19 == (Weapon *)0x0) goto LAB_001da280;
        iVar23 = Weapon::get_GunID(pWVar19,(void *)0x0);
        if (iVar23 == 0x17) {
          __this_02 = avatar->defentOnebyOneScript;
          func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
          pWVar19 = (Weapon *)
                    (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
          if ((pWVar19 != (Weapon *)0x0) &&
             (pUVar15 = Weapon::get_Gun(pWVar19,(void *)0x0),
             pUVar15 != (UnityEngine_GameObject *)0x0)) {
            pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
            if ((pUVar16 != (UnityEngine_Transform *)0x0) &&
               (pUVar16 = UnityEngine.Transform::GetChild(pUVar16,0,(void *)0x0),
               pUVar16 != (UnityEngine_Transform *)0x0)) {
              pUVar15 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar16,(void *)0x0);
              if (__this_02 != (Player *)0x0) {
                UI3DFrame::AddSubModel((UI3DFrame *)__this_02,pUVar15,(void *)0x0);
                __this_02 = avatar->defentOnebyOneScript;
                func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
                pWVar19 = (Weapon *)
                          (*(code *)*puStack_64)
                                    (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
                if (pWVar19 != (Weapon *)0x0) {
                  pUVar15 = Weapon::get_Gun(pWVar19,(void *)0x0);
                  if ((pUVar15 != (UnityEngine_GameObject *)0x0) &&
                     (pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0),
                     pUVar16 != (UnityEngine_Transform *)0x0)) {
                    pUVar16 = UnityEngine.Transform::GetChild(pUVar16,1,(void *)0x0);
                    if (pUVar16 != (UnityEngine_Transform *)0x0) {
                      pUVar15 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pUVar16,(void *)0x0);
                      if (__this_02 != (Player *)0x0) goto LAB_001d8f66;
                      goto LAB_001da2d4;
                    }
                    goto LAB_001da2b8;
                  }
                  goto LAB_001da2b4;
                }
              }
              goto LAB_001da2b0;
            }
            goto LAB_001da2ac;
          }
          goto LAB_001da2a8;
        }
        func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
        pWVar19 = (Weapon *)
                  (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
        if (pWVar19 == (Weapon *)0x0) goto LAB_001da2b8;
        iVar23 = Weapon::get_GunID(pWVar19,(void *)0x0);
        if (iVar23 == 0x18) {
LAB_001d8f12:
          __this_02 = avatar->defentOnebyOneScript;
          func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
          pWVar19 = (Weapon *)
                    (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
          if (pWVar19 == (Weapon *)0x0) goto LAB_001da2c4;
          pUVar15 = Weapon::get_Gun(pWVar19,(void *)0x0);
          if ((pUVar15 == (UnityEngine_GameObject *)0x0) ||
             (pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0),
             pUVar16 == (UnityEngine_Transform *)0x0)) goto LAB_001da2c0;
          pUVar16 = UnityEngine.Transform::GetChild(pUVar16,1,(void *)0x0);
          if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_001da2d8;
          pUVar15 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar16,(void *)0x0);
          if (__this_02 == (Player *)0x0) goto LAB_001da2dc;
        }
        else {
          func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
          pWVar19 = (Weapon *)
                    (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
          if (pWVar19 == (Weapon *)0x0) goto LAB_001da2c4;
          iVar23 = Weapon::get_GunID(pWVar19,(void *)0x0);
          if (iVar23 == 0x19) goto LAB_001d8f12;
          func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
          pWVar19 = (Weapon *)
                    (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
          if (pWVar19 == (Weapon *)0x0) goto LAB_001da2d8;
          iVar23 = Weapon::get_GunID(pWVar19,(void *)0x0);
          if (iVar23 == 0x16) {
            __this_02 = avatar->defentOnebyOneScript;
            func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
            pWVar19 = (Weapon *)
                      (*(code *)*puStack_64)
                                (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
            if ((pWVar19 != (Weapon *)0x0) &&
               (pUVar15 = Weapon::get_Gun(pWVar19,(void *)0x0),
               pUVar15 != (UnityEngine_GameObject *)0x0)) {
              pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
              if ((pUVar16 != (UnityEngine_Transform *)0x0) &&
                 (pUVar16 = UnityEngine.Transform::GetChild(pUVar16,0,(void *)0x0),
                 pUVar16 != (UnityEngine_Transform *)0x0)) {
                pUVar15 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar16,(void *)0x0);
                if (__this_02 != (Player *)0x0) {
                  UI3DFrame::AddSubModel((UI3DFrame *)__this_02,pUVar15,(void *)0x0);
                  __this_02 = avatar->defentOnebyOneScript;
                  func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
                  pWVar19 = (Weapon *)
                            (*(code *)*puStack_64)
                                      (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
                  if (pWVar19 != (Weapon *)0x0) {
                    pUVar15 = Weapon::get_Gun(pWVar19,(void *)0x0);
                    if ((pUVar15 != (UnityEngine_GameObject *)0x0) &&
                       (pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0),
                       pUVar16 != (UnityEngine_Transform *)0x0)) {
                      pUVar16 = UnityEngine.Transform::GetChild(pUVar16,1,(void *)0x0);
                      if ((pUVar16 != (UnityEngine_Transform *)0x0) &&
                         (pUVar15 = UnityEngine.Component::get_gameObject
                                              ((UnityEngine_Component *)pUVar16,(void *)0x0),
                         __this_02 != (Player *)0x0)) {
                        UI3DFrame::AddSubModel((UI3DFrame *)__this_02,pUVar15,(void *)0x0);
                        __this_02 = avatar->defentOnebyOneScript;
                        func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
                        pWVar19 = (Weapon *)
                                  (*(code *)*puStack_64)
                                            (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21
                                            );
                        if ((pWVar19 != (Weapon *)0x0) &&
                           (pUVar15 = Weapon::get_Gun(pWVar19,(void *)0x0),
                           pUVar15 != (UnityEngine_GameObject *)0x0)) {
                          pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
                          if ((pUVar16 != (UnityEngine_Transform *)0x0) &&
                             (pUVar16 = UnityEngine.Transform::GetChild(pUVar16,2,(void *)0x0),
                             pUVar16 != (UnityEngine_Transform *)0x0)) {
                            pUVar15 = UnityEngine.Component::get_gameObject
                                                ((UnityEngine_Component *)pUVar16,(void *)0x0);
                            __this_03 = __this_02;
                            if (__this_02 != (Player *)0x0) goto LAB_001d8f66;
                            goto LAB_001da320;
                          }
                          goto LAB_001da308;
                        }
                        goto LAB_001da304;
                      }
                      goto LAB_001da300;
                    }
                    goto LAB_001da2fc;
                  }
                }
                goto LAB_001da2f8;
              }
              goto LAB_001da2f4;
            }
            goto LAB_001da2f0;
          }
          if (iVar32 - 0x1aU < 6) goto LAB_001d8f6e;
          func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
          pWVar19 = (Weapon *)
                    (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
          if (pWVar19 == (Weapon *)0x0) goto LAB_001da330;
          iVar23 = Weapon::get_GunID(pWVar19,(void *)0x0);
          __this_02 = avatar->defentOnebyOneScript;
          if (iVar23 == 0x2c) {
            func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
            pWVar19 = (Weapon *)
                      (*(code *)*puStack_64)
                                (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
            if (pWVar19 != (Weapon *)0x0) {
              pUVar15 = Weapon::get_Gun(pWVar19,(void *)0x0);
              if ((((pUVar15 != (UnityEngine_GameObject *)0x0) &&
                   (pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0),
                   pUVar16 != (UnityEngine_Transform *)0x0)) &&
                  (pUVar16 = UnityEngine.Transform::GetChild(pUVar16,0,(void *)0x0),
                  pUVar16 != (UnityEngine_Transform *)0x0)) &&
                 (pUVar15 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar16,(void *)0x0),
                 __this_02 != (Player *)0x0)) {
                UI3DFrame::AddSubModel((UI3DFrame *)__this_02,pUVar15,(void *)0x0);
                __this_02 = avatar->defentOnebyOneScript;
                func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
                pWVar19 = (Weapon *)
                          (*(code *)*puStack_64)
                                    (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
                if (((pWVar19 != (Weapon *)0x0) &&
                    (pUVar15 = Weapon::get_Gun(pWVar19,(void *)0x0),
                    pUVar15 != (UnityEngine_GameObject *)0x0)) &&
                   ((pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0),
                    pUVar16 != (UnityEngine_Transform *)0x0 &&
                    ((pUVar16 = UnityEngine.Transform::GetChild(pUVar16,1,(void *)0x0),
                     pUVar16 != (UnityEngine_Transform *)0x0 &&
                     (pUVar15 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)pUVar16,(void *)0x0),
                     __this_02 != (Player *)0x0)))))) {
                  UI3DFrame::AddSubModel((UI3DFrame *)__this_02,pUVar15,(void *)0x0);
                  __this_02 = avatar->defentOnebyOneScript;
                  func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
                  pWVar19 = (Weapon *)
                            (*(code *)*puStack_64)
                                      (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
                  if ((pWVar19 != (Weapon *)0x0) &&
                     (((pUVar15 = Weapon::get_Gun(pWVar19,(void *)0x0),
                       pUVar15 != (UnityEngine_GameObject *)0x0 &&
                       (pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0),
                       pUVar16 != (UnityEngine_Transform *)0x0)) &&
                      (pUVar16 = UnityEngine.Transform::GetChild(pUVar16,2,(void *)0x0),
                      pUVar16 != (UnityEngine_Transform *)0x0)))) {
                    pUVar15 = UnityEngine.Component::get_gameObject
                                        ((UnityEngine_Component *)pUVar16,(void *)0x0);
                    if (__this_02 != (Player *)0x0) goto LAB_001d8f66;
                    goto LAB_001da334;
                  }
                }
              }
              goto LAB_001da214;
            }
            goto LAB_001da330;
          }
          if (__this_02 == (Player *)0x0) goto LAB_001da214;
          pUVar15 = UI3DFrame::GetModel((UI3DFrame *)__this_02,(void *)0x0);
        }
LAB_001d8f66:
        UI3DFrame::AddSubModel((UI3DFrame *)__this_02,pUVar15,(void *)0x0);
LAB_001d8f6e:
        pUVar30 = avatar->defentOnebyOneScript;
        func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
        pvVar18 = (void *)(*(code *)*puStack_64)
                                    (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
        __this_02 = pPVar17;
        if (pvVar18 == (void *)0x0) goto LAB_001da214;
        Weapon::get_Center((Weapon *)auStack_22c,pvVar18);
        uVar11 = (undefined4)((ulonglong)unaff_d14 >> 0x20);
        func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
        pvVar18 = (void *)(*(code *)*puStack_64)
                                    (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
        if (pvVar18 == (void *)0x0) goto LAB_001da214;
        Weapon::get_Center((Weapon *)(auStack_244 + 0xc),pvVar18);
        uVar101 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
        func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
        pvVar18 = (void *)(*(code *)*puStack_64)
                                    (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
        if (pvVar18 == (void *)0x0) goto LAB_001da214;
        auVar43._0_12_ = Weapon::get_Center((Weapon *)auStack_244,pvVar18);
        auVar43._12_4_ = x_00;
        pUStack_24c = (UnityEngine_AudioSource *)0x0;
        pGStack_250 = (GameWorld *)0x0;
        pGStack_248 = (GameConfig *)0x0;
        UnityEngine.Vector3::_ctor(auVar43._0_12_,x_00,y_04,z_02,&pGStack_250);
        if (pUVar30 == (UIScroller *)0x0) goto LAB_001da214;
        uVar100 = 0;
        UI3DFrame::set_CenterOffset((UI3DFrame *)pUVar30,auVar43._0_12_,pGStack_250);
        iVar23 = *(int *)puVar3;
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar23 = *(int *)puVar3;
        }
        __this_02 = *(Player **)(*(int *)(iVar23 + 0x50) + 0xe8);
        func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0x1f,pPVar17);
        pWVar19 = (Weapon *)
                  (*(code *)*puStack_64)
                            (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21,puStack_64,
                             (code *)*puStack_64,uVar100);
        if (pWVar19 == (Weapon *)0x0) goto LAB_001da214;
        iVar23 = Weapon::get_GunID(pWVar19,(void *)0x0);
        if (__this_02 == (Player *)0x0) goto LAB_001da214;
        avatar->playerSkill =
             *(PlayerSkill **)
              ((int)&((UnityEngine_Rect *)&__this_02->cc)->m_XMin +
              *(int *)((int)__this_02->klass + 0x80) * iVar23 *
              *(int *)(((UnityEngine_ReferenceData *)&__this_02->playerObj)->instanceID + 8));
        __this_02 = *(Player **)(*(int *)(*(int *)puVar3 + 0x50) + 0xe8);
        func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0x1f,pPVar17);
        pWVar19 = (Weapon *)
                  (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
        auVar44._12_4_ = 0;
        auVar44._0_12_ = extraout_var_03;
        auVar44 = auVar44 << 0x20;
        if (pWVar19 == (Weapon *)0x0) goto LAB_001da214;
        iVar23 = Weapon::get_GunID(pWVar19,(void *)0x0);
        if (__this_02 == (Player *)0x0) goto LAB_001da214;
        auVar45._4_12_ = auVar44._4_12_;
        auVar45._0_4_ =
             *(float *)((int)&((UnityEngine_Rect *)&__this_02->cc)->m_XMin +
                       (*(int *)(((UnityEngine_ReferenceData *)&__this_02->playerObj)->instanceID +
                                8) * iVar23 + 1) * *(int *)((int)__this_02->klass + 0x80));
        avatar->speedBooth = auVar45._0_4_;
        __this_02 = avatar->defentOnebyOneScript;
        pUStack_258 = (UnityEngine_GameObject *)0x0;
        pUStack_25c = (UnityEngine_Transform *)0x0;
        pUStack_254 = (UnityEngine_GameObject *)0x0;
        auVar46._0_8_ = auVar45._0_8_;
        auVar46._8_8_ = auVar44._8_8_;
        UnityEngine.Vector3::_ctor(auVar46._0_12_,auVar44._12_4_,y_05,z_03,&pUStack_25c);
        if (__this_02 == (Player *)0x0) goto LAB_001da214;
        uVar100 = 0;
        UI3DFrame::SetScale((UI3DFrame *)__this_02,auVar46._0_12_,pUStack_25c);
        fVar96 = ((UnityEngine_Rect *)&avatar->showDefentTimer)->m_XMin;
        func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0x1f,pPVar17);
        pvVar18 = (void *)(*(code *)*puStack_64)
                                    (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21,
                                     puStack_64,(code *)*puStack_64,uVar100);
        if (pvVar18 == (void *)0x0) goto LAB_001da214;
        auVar47._0_12_ = Weapon::get_Center((Weapon *)(auStack_280 + 0x18),pvVar18);
        auVar47._12_4_ = x_01;
        uVar97 = FloatVectorSub(auVar87._8_8_,CONCAT44(uVar11,fVar96),2,0x20);
        auVar48._4_12_ = auVar47._4_12_;
        auVar48._0_4_ = pPStack_264;
        auVar49._0_8_ = auVar48._0_8_;
        auVar49._8_4_ = UStack_74.monitor;
        auVar49._12_4_ = x_01;
        uVar97 = FloatVectorMult(uVar97,auVar49._0_8_,2,0x20);
        __this_02 = avatar->defentOnebyOneScript;
        auStack_280._16_4_ = (UnityEngine_GameObject *)0x0;
        auStack_280._12_4_ = (UnityEngine_Transform *)0x0;
        auStack_280._20_4_ = (GameConfig *)0x0;
        auVar50._8_8_ = auVar49._8_8_;
        auVar50._0_8_ = FloatVectorSub(auVar50._8_8_,uVar97,2,0x20);
        UnityEngine.Vector3::_ctor(auVar50._0_12_,x_01,y_06,z_04,auStack_280 + 0xc);
        if (__this_02 == (Player *)0x0) goto LAB_001da214;
        UI3DFrame::SetPosition((UI3DFrame *)__this_02,auVar50._0_12_,(void *)auStack_280._12_4_);
        if (avatar->defentOnebyOneScript == (UIScroller *)0x0) goto LAB_001da214;
        pUVar15 = UI3DFrame::GetModel((UI3DFrame *)avatar->defentOnebyOneScript,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_001da214;
        pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
        if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_001da214;
        pUVar16 = UnityEngine.Transform::FindChild(pUVar16,*(System_String **)puVar5,(void *)0x0);
        if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_001da214;
        pUVar15 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar16,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_001da214;
        pUVar24 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
        ppvVar34 = &UStack_74.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
        pvVar18 = (void *)(*(code *)*puStack_64)
                                    (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
        __this_02 = pPVar17;
        if (pvVar18 == (void *)0x0) goto LAB_001da214;
        Weapon::get_Center((Weapon *)auStack_280,pvVar18);
        uVar97 = CONCAT44(uVar11,UStack_74.monitor);
        uVar1 = CONCAT44(uVar101,auStack_280._4_4_);
        func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
        pvVar18 = (void *)(*(code *)*puStack_64)
                                    (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
        if (pvVar18 == (void *)0x0) goto LAB_001da214;
        auVar51._0_12_ = Weapon::get_Center((Weapon *)(auStack_2a4 + 0x18),pvVar18);
        auVar51._12_4_ = extraout_s3;
        auVar52._4_12_ = auVar51._4_12_;
        auVar52._0_4_ = pTStack_284;
        auVar53._8_8_ = FloatVectorAdd(uVar98,uVar1,2);
        auVar53._0_8_ = FloatVectorAdd(uVar97,auVar52._0_8_,2);
        auStack_2a4._16_4_ = (UnityEngine_GameObject *)0x0;
        auStack_2a4._12_4_ = (void *)0x0;
        auStack_2a4._20_4_ = (UnityEngine_GameObject *)0x0;
        UnityEngine.Vector3::_ctor
                  (auVar53._0_12_,(float)((ulonglong)auVar53._8_8_ >> 0x20),y_07,z_05,
                   auStack_2a4 + 0xc);
        __this_02 = (Player *)0x0;
        if (pUVar24 == (UnityEngine_Transform *)0x0) goto LAB_001da214;
        UnityEngine.Transform::set_position(pUVar24,auVar53._0_12_,(void *)auStack_2a4._12_4_);
        pUVar15 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar16,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_001da214;
        __this_02 = (Player *)UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
        pUVar25 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        if (pUVar25 == (UnityEngine_Camera *)0x0) goto LAB_001da214;
        pUVar24 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar25,(void *)0x0)
        ;
        if (__this_02 == (Player *)0x0) goto LAB_001da214;
        UnityEngine.Transform::LookAt((UnityEngine_Transform *)__this_02,pUVar24,(void *)0x0);
        pUVar15 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar16,(void *)0x0);
        ppvVar34 = &UStack_74.m_UnityRuntimeReferenceData.cachedPtr;
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_001da214;
        UnityEngine.GameObject::SetActiveRecursively(pUVar15,false,(void *)0x0);
        if (avatar->defentOnebyOneScript == (UIScroller *)0x0) goto LAB_001da214;
        pUVar15 = UI3DFrame::GetModel((UI3DFrame *)avatar->defentOnebyOneScript,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_001da214;
        pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
        if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_001da214;
        pUVar16 = UnityEngine.Transform::FindChild(pUVar16,*(System_String **)puVar6,(void *)0x0);
        if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_001da214;
        pUVar15 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar16,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_001da214;
        __this_02 = (Player *)UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
        func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
        pvVar18 = (void *)(*(code *)*puStack_64)
                                    (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
        if (pvVar18 == (void *)0x0) goto LAB_001da214;
        Weapon::get_Center((Weapon *)auStack_2a4,pvVar18);
        unaff_d14 = CONCAT44(uVar11,UStack_74.monitor);
        unaff_d15 = CONCAT44(uVar101,auStack_2a4._4_4_);
        func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
        pvVar18 = (void *)(*(code *)*puStack_64)
                                    (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
        if (pvVar18 == (void *)0x0) goto LAB_001da214;
        auVar54._0_12_ = Weapon::get_Center((Weapon *)(auStack_2cc + 0x1c),pvVar18);
        auVar54._12_4_ = extraout_s3_00;
        auVar55._4_12_ = auVar54._4_12_;
        auVar55._0_4_ = fStack_2a8;
        auVar56._8_8_ = FloatVectorAdd(uVar98,unaff_d15,2);
        auVar56._0_8_ = FloatVectorAdd(unaff_d14,auVar55._0_8_,2);
        auStack_2cc._20_4_ = 0.0;
        auStack_2cc._16_4_ = (void *)0x0;
        auStack_2cc._24_4_ = 0.0;
        UnityEngine.Vector3::_ctor
                  (auVar56._0_12_,(float)((ulonglong)auVar56._8_8_ >> 0x20),y_08,z_06,
                   auStack_2cc + 0x10);
        if (__this_02 == (Player *)0x0) goto LAB_001da214;
        UnityEngine.Transform::set_position
                  ((UnityEngine_Transform *)__this_02,auVar56._0_12_,(void *)auStack_2cc._16_4_);
        pUVar15 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar16,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_001da214;
        __this_02 = (Player *)UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
        pUVar25 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        if (pUVar25 == (UnityEngine_Camera *)0x0) goto LAB_001da214;
        pUVar24 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar25,(void *)0x0)
        ;
        if (__this_02 == (Player *)0x0) goto LAB_001da214;
        UnityEngine.Transform::LookAt((UnityEngine_Transform *)__this_02,pUVar24,(void *)0x0);
        pUVar15 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar16,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_001da214;
        UnityEngine.GameObject::SetActiveRecursively(pUVar15,false,(void *)0x0);
        func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
        pWVar19 = (Weapon *)
                  (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
        if (pWVar19 == (Weapon *)0x0) goto LAB_001da214;
        bVar9 = Weapon::get_Level(pWVar19,(void *)0x0);
        *(byte *)&avatar->mHead = bVar9;
        if (avatar->defentOnebyOneScript == (UIScroller *)0x0) goto LAB_001da214;
        func_0x00e97d5c(ppvVar34,0xe);
        (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
        pUVar26 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(pUVar26,(void *)0x0);
        avatar->defentScript = pUVar26;
        __this_02 = (Player *)0x0;
        if (pUVar26 == (UIImage *)0x0) goto LAB_001da214;
        UIImage::AddObject(pUVar26,ui,0,0x11,(void *)0x0);
        pUVar26 = avatar->defentScript;
        __this_02 = (Player *)0x0;
        if (pUVar26 == (UIImage *)0x0) goto LAB_001da214;
        UVar57 = UIImage::GetObjectRect((UIImage *)auStack_2cc,pUVar26);
        UIImage::set_Rect(pUVar26,UVar57,(void *)auStack_2cc._0_4_);
        pGStack_2dc = pGVar88;
        pUStack_2d8 = pUVar93;
        pGStack_2d4 = pGVar94;
        pGStack_2d0 = pGVar95;
        UnityEngine.Rect::_ctor(UVar57,left,top,width,height,&pGStack_2dc);
        uVar11 = 0;
        pGVar99 = pGStack_2d0;
        UIControl::set_Rect((UIControl *)avatar,UVar57,pGStack_2dc);
        func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
        pWVar19 = (Weapon *)
                  (*(code *)*puStack_64)
                            (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21,puStack_64,
                             (code *)*puStack_64,pGVar99,uVar11);
        __this_02 = pPVar21;
        if (pWVar19 == (Weapon *)0x0) goto LAB_001da214;
        iVar23 = Weapon::get_GunID(pWVar19,(void *)0x0);
        UIControl::set_Id((UIControl *)avatar,iVar23,(void *)0x0);
        func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
        pWVar19 = (Weapon *)
                  (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
        if (pWVar19 == (Weapon *)0x0) goto LAB_001da214;
        bVar9 = Weapon::get_DisplayOrder(pWVar19,(void *)0x0);
        avatar->mWeapon = (UnityEngine_Transform *)(uint)bVar9;
        pUVar30 = avatar->defentOnebyOneScript;
        func_0x00e97d5c(ppvVar34,0xf,avatar);
        (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pUVar30);
        pUVar15 = avatar->defentScript;
        func_0x00e97d5c(ppvVar34,0xf,avatar);
        (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pUVar15);
        func_0x00e97d5c(ppvVar34,0xe,avatar);
        auVar64._0_4_ = (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
        auVar64._4_12_ = extraout_var_04;
        Sort(__this,(UISliderAvatar_Avatar3D *)avatar,method_00);
        iVar32 = iVar32 + 1;
        if (iVar12 <= iVar32) goto LAB_001da0f8;
        goto LAB_001d8bca;
      }
LAB_001da0fe:
      iStack_30c = 0;
      __this_02 = (Player *)auStack_1ec._0_4_;
      pvStack_344 = (void *)auStack_1ec._4_4_;
LAB_001da102:
      if (__this->swapAvatar != (UISliderAvatar *)0x0) {
        UISliderAvatar::SetInfos
                  (__this->swapAvatar,auVar64._0_8_,auVar64._8_4_,auVar64._12_4_,__this_02);
        if (__this->swapAvatar != (UISliderAvatar *)0x0) {
          auVar82._4_12_ = auVar64._4_12_;
          auVar82._0_4_ = 0xc3960000;
          auVar83._12_4_ = auVar64._12_4_;
          auVar83._0_8_ = auVar82._0_8_;
          auVar83._8_4_ = 0xc2870000;
          uVar98 = FloatVectorAdd(CONCAT44(__this_02,__this_02),auVar83._0_8_,2);
          uVar97 = FloatVectorAdd(CONCAT44(pvStack_344,pvStack_344),auVar83._8_8_,2);
          UISliderAvatar::SetClipRect
                    (__this->swapAvatar,(float)uVar98,(float)((ulonglong)uVar98 >> 0x20),
                     (float)uVar97,(float)((ulonglong)uVar97 >> 0x20),(void *)(float)uVar98);
          __this_02 = (Player *)__this->swapAvatar;
          pvVar18 = extraout_r2;
          if (__this_02 != (Player *)0x0) {
            pvVar18 = __this_02->defentScript;
          }
          if (__this_02 != (Player *)0x0 && pvVar18 != (void *)0x0) {
            func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0x14);
            iVar12 = (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
            __this_05.m_YMin = (float)extraout_var_14._0_4_;
            __this_05.m_Width = (float)extraout_var_14._4_4_;
            __this_05.m_Height = (float)extraout_var_14._8_4_;
            __this_05.m_XMin = extraout_s0_08;
            uStack_2e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_2e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_2e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            uStack_2ec = 0;
            UnityEngine.Rect::_ctor(__this_05,left_02,top_02,width_02,height_02,&uStack_2ec);
            uVar98 = FixedToFP(CONCAT44(iVar12 * 0x78,iVar12 * 0x78),0,0,0,0x20);
            rct.m_XMin = __this_05.m_Height;
            rct.m_YMin = (float)extraout_s4_07;
            rct.m_Height = (float)extraout_s6_03;
            rct.m_Width = (float)extraout_s5_08;
            UISliderAvatar::SetScroller
                      ((UISliderAvatar *)__this_02,(float)uVar98,(float)((ulonglong)uVar98 >> 0x20),
                       __this_05.m_Width,rct,(void *)0x0);
            if (__this->swapAvatar != (UISliderAvatar *)0x0) {
              UISliderAvatar::SetSelection(__this->swapAvatar,iStack_30c,(void *)0x0);
              if (__this->swapAvatar != (UISliderAvatar *)0x0) {
                UISliderAvatar::SetState(__this->swapAvatar,1,(void *)0x0);
                return;
              }
            }
          }
        }
      }
LAB_001da214:
      func_0x00e899f0();
      goto LAB_001da218;
    }
  }
  goto LAB_001da314;
LAB_001d8746:
  func_0x00e97d5c(__this_02,0x14,iVar12);
  iVar23 = (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
  if (iVar23 <= iVar32) goto LAB_001d9532;
  func_0x00e97d5c(__this_02,0x1f,iVar12);
  pAVar20 = (Armor *)(*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,iVar32);
  if (pAVar20 == (Armor *)0x0) goto LAB_001da288;
  bVar9 = Armor::get_Level(pAVar20,(void *)0x0);
  if (bVar9 != 0) {
    func_0x00e97d5c(__this_02,0x1f,iVar12);
    pAVar20 = (Armor *)(*(code *)*puStack_64)
                                 (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,iVar32);
    if (pAVar20 == (Armor *)0x0) goto LAB_001da298;
    bVar9 = Armor::get_Level(pAVar20,(void *)0x0);
    if (bVar9 != 0xf) {
      func_0x00e97d5c(__this_02,0x1f,iVar12);
      uVar101 = (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,iVar32);
      if (pPVar17 == (Player *)0x0) goto LAB_001da2c8;
      func_0x00e97d5c(__this_02,0x16);
      (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,uVar101);
    }
  }
  iVar32 = iVar32 + 1;
  goto LAB_001d8746;
LAB_001d9532:
  if (pPVar17 == (Player *)0x0) goto LAB_001da288;
  func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0x14,pPVar17);
  iVar32 = (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
  auVar58._4_12_ = extraout_var_05;
  auVar58._0_4_ = extraout_s0_02;
  if (iVar32 - 1U < 5) {
    iVar32 = *(int *)(&UNK_01199660 + (iVar32 - 1U) * 4);
  }
  if (type_00 == 4) {
    uVar11 = 0;
    UnityEngine.Vector3::_ctor(auVar58._0_12_,extraout_var_05._8_4_,y_09,z_07,&UStack_74);
LAB_001d9618:
    pvVar18 = __this->m_equipSel;
    __this_02 = (Player *)0x0;
    if (pvVar18 != (void *)0x0) {
      if (*(uint *)((int)pvVar18 + 0xc) <= type_00) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_02 = *(Player **)((int)pvVar18 + type_00 * 4 + 0x10);
      func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0x1f,iVar12);
      pvVar18 = (void *)(*(code *)*puStack_64)
                                  (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,__this_02,
                                   puStack_64,(code *)*puStack_64,uVar11);
      if (pvVar18 != (void *)0x0) {
        auVar59._0_12_ = Armor::get_Center((Armor *)auStack_b8,pvVar18);
        auVar59._12_4_ = y_00;
        auVar60._4_12_ = auVar59._4_12_;
        auVar60._0_4_ = 0x3f99999a;
        auVar61._0_8_ = auVar60._0_8_;
        auVar61._8_4_ = auStack_b8._8_4_;
        auVar61._12_4_ = y_00;
        auVar62._8_8_ = auVar61._8_8_;
        uVar98 = FloatVectorMult(auVar62._8_8_,auVar61._0_8_,2,0x20);
        pUVar29 = __this->swapAvatar;
        iStack_bc = 0;
        pvStack_c0 = (void *)0x0;
        auVar62._0_8_ =
             (UnityEngine_Vector2)
             FloatVectorAdd(uVar98,CONCAT44(extraout_s5_02,UStack_74.monitor),2);
        UnityEngine.Vector2::_ctor(auVar62._0_8_,(float)auStack_b8._8_4_,y_00,&pvStack_c0);
        __this_02 = (Player *)0x0;
        if (pUVar29 != (UISliderAvatar *)0x0) {
          auVar64._0_8_ =
               UISliderAvatar::ToPixelScreen((UISliderAvatar *)&pPStack_c8,auVar62._0_8_,pUVar29);
          puVar8 = PTR_DAT_0127ef60;
          puVar7 = PTR_DAT_0127ecec;
          puVar6 = PTR_DAT_0127d410;
          puVar5 = PTR_DAT_0127d40c;
          puVar4 = PTR_DAT_0127d3a0;
          puVar2 = PTR_DAT_0127c750;
          auVar64._8_8_ = extraout_d1_00;
          auStack_1ec._0_4_ = pPStack_c8;
          auStack_1ec._4_4_ = pvStack_c4;
          if (iVar32 < 1) goto LAB_001da0fe;
          pvStack_344 = pvStack_c4;
          pPStack_340 = pPStack_c8;
          auVar63._12_4_ = (undefined4)((ulonglong)extraout_d1_00 >> 0x20);
          auVar63._8_4_ = 0xc2870000;
          auVar63._0_4_ = auVar64._0_4_;
          auVar63._4_4_ = auVar64._4_4_;
          auVar64._4_12_ = auVar63._4_12_;
          auVar64._0_4_ = 0xc2700000;
          FloatVectorAdd(CONCAT44(pvStack_c4,pvStack_c4),auVar63._8_8_,2);
          FloatVectorAdd(CONCAT44(pPStack_c8,pPStack_c8),auVar64._0_8_,2);
          pGVar94 = (GameConfig *)0x0;
          pvVar18 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          fVar96 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          fVar85 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          auVar89._4_12_ = in_q6._4_12_;
          auVar89._0_4_ = 0xbf99999a;
          iVar12 = 0;
          iStack_30c = 0;
          iStack_32c = iVar32;
          do {
            ppvVar34 = &UStack_74.m_UnityRuntimeReferenceData.cachedPtr;
            func_0x00e97d5c(auVar64._0_4_,ppvVar34,0x14,pPVar17);
            __this_02 = (Player *)
                        (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
            func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
            pPVar21 = (Player *)___modsi3(iVar12,__this_02);
            pAVar20 = (Armor *)(*(code *)*puStack_64)
                                         (UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
            if (pAVar20 == (Armor *)0x0) goto LAB_001da294;
            pUVar15 = Armor::get_Equipment(pAVar20,(void *)0x0);
            pUVar22 = UnityEngine.Object::Instantiate
                                ((void *)0x0,(UnityEngine_Object *)pUVar15,(void *)0x0);
            pUVar15 = (UnityEngine_GameObject *)func_0x001da360(pUVar22,*(undefined4 *)puVar2);
            __this_01 = (UIPanelX *)func_0x00e919f4(*(undefined4 *)puVar7);
            UISliderAvatar.Avatar3D::_ctor(__this_01,(void *)0x0);
            iVar23 = *(int *)puVar3;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar3;
            }
            __this_02 = *(Player **)(*(int *)(iVar23 + 0x50) + 0xdc);
            func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
            pAVar20 = (Armor *)(*(code *)*puStack_64)
                                         (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
            auVar67._12_4_ = 0;
            auVar67._0_12_ = extraout_var_08;
            auVar67 = auVar67 << 0x20;
            if (pAVar20 == (Armor *)0x0) goto LAB_001da21c;
            bVar9 = Armor::GetArmorID(pAVar20,(void *)0x0);
            if (__this_02 == (Player *)0x0) goto LAB_001da21c;
            if (__this_01 == (UIPanelX *)0x0) goto LAB_001da220;
            __this_04._4_12_ = auVar67._4_12_;
            __this_04.m_XMin =
                 *(void **)((int)&((UnityEngine_Rect *)&__this_02->cc)->m_XMin +
                           (*(int *)(((UnityEngine_ReferenceData *)&__this_02->playerObj)->
                                     instanceID + 8) * (uint)bVar9 + type_00) *
                           *(int *)((int)__this_02->klass + 0x80));
            __this_01[1].m_Parent = __this_04.m_XMin;
            pGStack_d8 = pGVar94;
            pvStack_d4 = pvVar18;
            fStack_d0 = fVar96;
            fStack_cc = fVar85;
            UnityEngine.Rect::_ctor(__this_04,left_00,top_00,width_00,height_00,&pGStack_d8);
            fStack_e0 = 0.0;
            pvStack_e4 = (void *)0x0;
            fStack_dc = 0.0;
            UnityEngine.Vector3::_ctor(__this_04._0_12_,__this_04.m_Height,y_12,z_10,&pvStack_e4);
            pUStack_ec = (UnityEngine_GameObject *)0x0;
            pvStack_f0 = (void *)0x0;
            pvStack_e8 = (void *)0x0;
            UnityEngine.Vector3::_ctor(__this_04._0_12_,__this_04.m_Height,y_13,z_11,&pvStack_f0);
            __this_02 = (Player *)func_0x00e919f4(*(undefined4 *)puVar8);
            rect_00.m_YMin = (float)extraout_var_09._0_4_;
            rect_00.m_Width = (float)extraout_var_09._4_4_;
            rect_00.m_Height = (float)extraout_var_09._8_4_;
            rect_00.m_XMin = extraout_s0_05;
            uVar11 = 0;
            rotation_00.y = (float)extraout_s8_00;
            rotation_00.x = (float)extraout_s7_02;
            rotation_00.z = extraout_s9_00;
            pos.y = (float)extraout_s5_03;
            pos.x = (float)extraout_s4_02;
            pos.z = extraout_s6_02;
            fVar84 = fStack_cc;
            pvVar28 = pvStack_e4;
            fVar86 = fStack_e0;
            fVar103 = fStack_dc;
            pvVar104 = pvStack_f0;
            pUVar105 = pUStack_ec;
            pvVar107 = pvStack_e8;
            UI3DFrame::_ctor((UI3DFrame *)__this_02,rect_00,pos,rotation_00,pGStack_d8);
            __this_01[1].monitor = __this_02;
            if (__this_02 == (Player *)0x0) goto LAB_001da220;
            UI3DFrame::SetModel((UI3DFrame *)__this_02,pUVar15,(void *)0x0);
            func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0x1f,pPVar17);
            pAVar20 = (Armor *)(*(code *)*puStack_64)
                                         (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21,
                                          puStack_64,(code *)*puStack_64,fVar84,pvVar28,fVar86,
                                          fVar103,pvVar104,pUVar105,pvVar107,uVar11);
            if (pAVar20 == (Armor *)0x0) goto LAB_001da224;
            bVar9 = Armor::GetArmorID(pAVar20,(void *)0x0);
            __this_02 = (Player *)(uint)bVar9;
            pvVar28 = __this->m_equipSel;
            if (pvVar28 == (void *)0x0) goto LAB_001da224;
            if (*(uint *)((int)pvVar28 + 0xc) <= type_00) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_02 == *(Player **)((int)pvVar28 + type_00 * 4 + 0x10)) {
              iVar23 = iVar12 - iVar32 / 2;
              if (iVar23 < iStack_32c) {
                iStack_32c = iVar23;
                iStack_30c = iVar12;
              }
            }
            if ((__this_01[1].monitor == (UI3DFrame *)0x0) ||
               (pUVar15 = UI3DFrame::GetModel(__this_01[1].monitor,(void *)0x0),
               pUVar15 == (UnityEngine_GameObject *)0x0)) goto LAB_001da228;
            __this_02 = (Player *)UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
            iVar23 = *(int *)puVar3;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar3;
            }
            iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 100);
            if (iVar23 == 0) goto LAB_001da22c;
            if (*(uint *)(iVar23 + 0xc) <= type_00) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_02 == (Player *)0x0) goto LAB_001da22c;
            pUVar16 = UnityEngine.Transform::FindChild
                                ((UnityEngine_Transform *)__this_02,
                                 *(System_String **)(iVar23 + type_00 * 4 + 0x10),(void *)0x0);
            bVar10 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                                (void *)0x0);
            __this_02 = __this_01[1].monitor;
            if (bVar10) {
              if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_001da29c;
              pUVar15 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar16,(void *)0x0);
              if (__this_02 == (Player *)0x0) goto LAB_001da2cc;
            }
            else {
              if (__this_02 == (Player *)0x0) goto LAB_001da29c;
              pUVar15 = UI3DFrame::GetModel((UI3DFrame *)__this_02,(void *)0x0);
            }
            UI3DFrame::AddSubModel((UI3DFrame *)__this_02,pUVar15,(void *)0x0);
            ppvVar34 = &UStack_74.m_UnityRuntimeReferenceData.cachedPtr;
            pUVar33 = __this_01[1].monitor;
            func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
            pvVar28 = (void *)(*(code *)*puStack_64)
                                        (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
            if (pvVar28 == (void *)0x0) goto LAB_001da230;
            Armor::get_Center((Armor *)auStack_fc,pvVar28);
            func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
            pvVar28 = (void *)(*(code *)*puStack_64)
                                        (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
            if (pvVar28 == (void *)0x0) goto LAB_001da230;
            Armor::get_Center((Armor *)(auStack_114 + 0xc),pvVar28);
            auVar90._12_4_ = auVar89._12_4_;
            auVar90._0_8_ = auVar89._0_8_;
            auVar90._8_4_ = pvStack_100;
            func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
            pvVar28 = (void *)(*(code *)*puStack_64)
                                        (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
            __this_02 = pPVar21;
            if (pvVar28 == (void *)0x0) goto LAB_001da234;
            auVar71._0_12_ = Armor::get_Center((Armor *)auStack_114,pvVar28);
            auVar71._12_4_ = x_02;
            uStack_11c = 0;
            pWStack_120 = (WeaponConfig *)0x0;
            uStack_118 = 0;
            UnityEngine.Vector3::_ctor(auVar71._0_12_,x_02,y_14,z_12,&pWStack_120);
            if (pUVar33 == (UI3DFrame *)0x0) goto LAB_001da234;
            uVar11 = 0;
            UI3DFrame::set_CenterOffset(pUVar33,auVar71._0_12_,pWStack_120);
            if (type_00 == 4) {
              __this_02 = (Player *)0x0;
              func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0x1f,pPVar17);
              pAVar20 = (Armor *)(*(code *)*puStack_64)
                                           (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21,
                                            puStack_64,(code *)*puStack_64,uVar11);
              auVar68._4_12_ = extraout_var_10;
              auVar68._0_4_ = extraout_s0_06;
              if (pAVar20 == (Armor *)0x0) goto LAB_001da2bc;
              bVar9 = Armor::GetArmorID(pAVar20,(void *)0x0);
              ppvVar34 = &UStack_74.m_UnityRuntimeReferenceData.cachedPtr;
              fVar84 = extraout_s4_03;
              fVar86 = extraout_s5_04;
              if (bVar9 == 0xf) {
LAB_001d9bd4:
                __this_03 = __this_01[1].monitor;
                uStack_128 = 0;
                pWStack_12c = (WeaponConfig *)0x0;
                uStack_124 = 0;
                UnityEngine.Vector3::_ctor(auVar68._0_12_,auVar68._12_4_,fVar84,fVar86,&pWStack_12c)
                ;
                UVar35 = auVar68._0_12_;
                __this_02 = (Player *)0x0;
                if (__this_03 == (Player *)0x0) goto LAB_001da2d0;
                ppWVar27 = &pWStack_12c;
              }
              else {
                func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
                pAVar20 = (Armor *)(*(code *)*puStack_64)
                                             (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,
                                              pPVar21);
                auVar68._4_12_ = extraout_var_11;
                auVar68._0_4_ = extraout_s0_07;
                if (pAVar20 == (Armor *)0x0) goto LAB_001da2bc;
                bVar9 = Armor::GetArmorID(pAVar20,(void *)0x0);
                fVar84 = extraout_s4_04;
                fVar86 = extraout_s5_05;
                if (bVar9 == 0x17) goto LAB_001d9bd4;
                func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
                pAVar20 = (Armor *)(*(code *)*puStack_64)
                                             (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,
                                              pPVar21);
                auVar65._4_12_ = extraout_var_06;
                auVar65._0_4_ = extraout_s0_03;
                if (pAVar20 == (Armor *)0x0) goto LAB_001da2d0;
                bVar9 = Armor::GetArmorID(pAVar20,(void *)0x0);
                if (bVar9 == 0x15) {
                  __this_03 = __this_01[1].monitor;
                  pvStack_134 = (void *)0x0;
                  pWStack_138 = (WeaponConfig *)0x0;
                  iStack_130 = 0;
                  UnityEngine.Vector3::_ctor(auVar65._0_12_,auVar65._12_4_,y_10,z_08,&pWStack_138);
                  UVar35 = auVar65._0_12_;
                  __this_02 = (Player *)0x0;
                  if (__this_03 == (Player *)0x0) goto LAB_001da30c;
                  ppWVar27 = &pWStack_138;
                }
                else {
                  func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
                  pAVar20 = (Armor *)(*(code *)*puStack_64)
                                               (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,
                                                pPVar21);
                  auVar66._4_12_ = extraout_var_07;
                  auVar66._0_4_ = extraout_s0_04;
                  if (pAVar20 == (Armor *)0x0) goto LAB_001da30c;
                  bVar9 = Armor::GetArmorID(pAVar20,(void *)0x0);
                  __this_03 = __this_01[1].monitor;
                  if (bVar9 == 0x18) {
                    uStack_140._0_1_ = false;
                    uStack_140._1_3_ = 0;
                    pWStack_144 = (WeaponConfig *)0x0;
                    pWStack_13c = (WeaponAdjuster *)0x0;
                    UnityEngine.Vector3::_ctor(auVar66._0_12_,auVar66._12_4_,y_11,z_09,&pWStack_144)
                    ;
                    UVar35 = auVar66._0_12_;
                    if (__this_03 == (Player *)0x0) goto LAB_001da324;
                    ppWVar27 = &pWStack_144;
                  }
                  else {
                    pvStack_14c = (void *)0x0;
                    pWStack_150 = (WeaponConfig *)0x0;
                    iStack_148 = 0;
                    UnityEngine.Vector3::_ctor(auVar66._0_12_,auVar66._12_4_,y_11,z_09,&pWStack_150)
                    ;
                    UVar35 = auVar66._0_12_;
                    if (__this_03 == (Player *)0x0) goto LAB_001da324;
                    ppWVar27 = &pWStack_150;
                  }
                }
              }
              uVar11 = 0;
              UI3DFrame::SetRotate((UI3DFrame *)__this_03,UVar35,*ppWVar27);
              iVar23 = *(int *)puVar3;
              if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar23 = *(int *)puVar3;
              }
              __this_02 = *(Player **)(*(int *)(iVar23 + 0x50) + 0xe0);
              func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
              pAVar20 = (Armor *)(*(code *)*puStack_64)
                                           (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21,
                                            puStack_64,(code *)*puStack_64,uVar11);
              if (pAVar20 == (Armor *)0x0) goto LAB_001da2a0;
              bVar9 = Armor::GetArmorID(pAVar20,(void *)0x0);
              if (__this_02 == (Player *)0x0) goto LAB_001da2a0;
              __this_01[1].m_Id =
                   (int)*(float *)((int)&((UnityEngine_Rect *)&__this_02->cc)->m_XMin +
                                  *(int *)((int)__this_02->klass + 0x80) * (uint)bVar9 *
                                  *(int *)(((UnityEngine_ReferenceData *)&__this_02->playerObj)->
                                           instanceID + 8));
              __this_02 = *(Player **)(*(int *)(*(int *)puVar3 + 0x50) + 0xe0);
              func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
              pAVar20 = (Armor *)(*(code *)*puStack_64)
                                           (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21)
              ;
              auVar69._12_4_ = 0;
              auVar69._0_12_ = extraout_var_12;
              auVar69 = auVar69 << 0x20;
              if (pAVar20 == (Armor *)0x0) goto LAB_001da2a4;
              bVar9 = Armor::GetArmorID(pAVar20,(void *)0x0);
              if (__this_02 == (Player *)0x0) goto LAB_001da2a4;
              auVar70._4_12_ = auVar69._4_12_;
              auVar70._0_4_ =
                   *(float *)((int)&((UnityEngine_Rect *)&__this_02->cc)->m_XMin +
                             (*(int *)(((UnityEngine_ReferenceData *)&__this_02->playerObj)->
                                       instanceID + 8) * (uint)bVar9 + 1) *
                             *(int *)((int)__this_02->klass + 0x80));
              __this_01[1].m_Rect.m_XMin = auVar70._0_4_;
              auVar71._0_8_ = auVar70._0_8_;
              auVar71._8_8_ = auVar69._8_8_;
              fVar84 = extraout_s4_05;
              fVar86 = extraout_s5_06;
            }
            else {
              pUVar33 = __this_01[1].monitor;
              fStack_158 = 0.0;
              pWStack_15c = (WeaponConfig *)0x0;
              pWStack_154 = (WeaponAdjuster *)0x0;
              UnityEngine.Vector3::_ctor(auVar71._0_12_,auVar71._12_4_,y_15,z_13,&pWStack_15c);
              __this_02 = (Player *)0x0;
              if (pUVar33 == (UI3DFrame *)0x0) goto LAB_001da28c;
              UI3DFrame::SetRotate(pUVar33,auVar71._0_12_,pWStack_15c);
              fVar84 = extraout_s4_06;
              fVar86 = extraout_s5_07;
            }
            __this_02 = __this_01[1].monitor;
            pUStack_164 = (UnityEngine_GameObject *)0x0;
            pTStack_168 = (Timer *)0x0;
            pvStack_160 = (void *)0x0;
            UnityEngine.Vector3::_ctor(auVar71._0_12_,auVar71._12_4_,fVar84,fVar86,&pTStack_168);
            if (__this_02 == (Player *)0x0) goto LAB_001da28c;
            uVar11 = 0;
            UI3DFrame::SetScale((UI3DFrame *)__this_02,auVar71._0_12_,pTStack_168);
            auVar91._12_4_ = auVar90._12_4_;
            auVar91._0_8_ = auVar90._0_8_;
            auVar91._8_4_ = __this_01[1].m_Parent;
            func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0x1f,pPVar17);
            pvVar28 = (void *)(*(code *)*puStack_64)
                                        (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21,
                                         puStack_64,(code *)*puStack_64,uVar11);
            if (pvVar28 == (void *)0x0) goto LAB_001da238;
            auVar72._0_12_ = Armor::get_Center((Armor *)auStack_174,pvVar28);
            auVar72._12_4_ = x_03;
            uVar98 = FloatVectorAdd(auVar91._8_8_,auVar91._0_8_,2);
            auVar73._4_12_ = auVar72._4_12_;
            auVar73._0_4_ = auStack_174._8_4_;
            auVar74._0_8_ = auVar73._0_8_;
            auVar74._8_4_ = UStack_74.monitor;
            auVar74._12_4_ = x_03;
            uVar98 = FloatVectorMult(uVar98,auVar74._0_8_,2,0x20);
            __this_02 = __this_01[1].monitor;
            pUStack_17c = (UnityEngine_GameObject *)0x0;
            pWStack_180 = (WeaponConfig *)0x0;
            pvStack_178 = (void *)0x0;
            auVar75._8_8_ = auVar74._8_8_;
            auVar75._0_8_ = FloatVectorSub(auVar75._8_8_,uVar98,2,0x20);
            UnityEngine.Vector3::_ctor(auVar75._0_12_,x_03,y_16,z_14,&pWStack_180);
            if (__this_02 == (Player *)0x0) goto LAB_001da238;
            UI3DFrame::SetPosition((UI3DFrame *)__this_02,auVar75._0_12_,pWStack_180);
            if ((__this_01[1].monitor == (UI3DFrame *)0x0) ||
               (pUVar15 = UI3DFrame::GetModel(__this_01[1].monitor,(void *)0x0),
               pUVar15 == (UnityEngine_GameObject *)0x0)) goto LAB_001da23c;
            pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
            if ((pUVar16 == (UnityEngine_Transform *)0x0) ||
               (pUVar16 = UnityEngine.Transform::FindChild
                                    (pUVar16,*(System_String **)puVar5,(void *)0x0),
               pUVar16 == (UnityEngine_Transform *)0x0)) goto LAB_001da240;
            pUVar15 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar16,(void *)0x0);
            if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_001da244;
            __this_02 = (Player *)UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
            auVar92._12_4_ = auVar91._12_4_;
            auVar92._0_8_ = auVar91._0_8_;
            auVar92._8_4_ = UStack_74.monitor;
            func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0x1f,pPVar17);
            pvVar28 = (void *)(*(code *)*puStack_64)
                                        (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
            if (pvVar28 == (void *)0x0) goto LAB_001da244;
            auVar76._0_12_ = Armor::get_Center((Armor *)auStack_18c,pvVar28);
            auVar76._12_4_ = x_04;
            auVar77._4_12_ = auVar76._4_12_;
            auVar77._0_4_ = auStack_18c._8_4_;
            auVar78._8_8_ = auVar76._8_8_;
            auVar78._0_8_ = FloatVectorAdd(auVar92._8_8_,auVar77._0_8_,2);
            fStack_194 = 0.0;
            pWStack_198 = (WeaponConfig *)0x0;
            pWStack_190 = (WeaponAdjuster *)0x0;
            UnityEngine.Vector3::_ctor(auVar78._0_12_,x_04,y_17,z_15,&pWStack_198);
            if (__this_02 == (Player *)0x0) goto LAB_001da248;
            UnityEngine.Transform::set_position
                      ((UnityEngine_Transform *)__this_02,auVar78._0_12_,pWStack_198);
            pUVar15 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar16,(void *)0x0);
            if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_001da248;
            __this_02 = (Player *)UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
            pUVar25 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
            if ((pUVar25 == (UnityEngine_Camera *)0x0) ||
               (pUVar24 = UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)pUVar25,(void *)0x0),
               __this_02 == (Player *)0x0)) goto LAB_001da24c;
            UnityEngine.Transform::LookAt((UnityEngine_Transform *)__this_02,pUVar24,(void *)0x0);
            pUVar15 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar16,(void *)0x0);
            if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_001da250;
            UnityEngine.GameObject::SetActiveRecursively(pUVar15,false,(void *)0x0);
            if (__this_01[1].monitor == (UI3DFrame *)0x0) goto LAB_001da250;
            pUVar15 = UI3DFrame::GetModel(__this_01[1].monitor,(void *)0x0);
            if ((pUVar15 == (UnityEngine_GameObject *)0x0) ||
               (pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0),
               pUVar16 == (UnityEngine_Transform *)0x0)) goto LAB_001da254;
            pUVar16 = UnityEngine.Transform::FindChild
                                (pUVar16,*(System_String **)puVar6,(void *)0x0);
            if ((pUVar16 == (UnityEngine_Transform *)0x0) ||
               (pUVar15 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar16,(void *)0x0),
               pUVar15 == (UnityEngine_GameObject *)0x0)) goto LAB_001da258;
            __this_02 = (Player *)UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
            auVar89._12_4_ = auVar92._12_4_;
            auVar89._0_8_ = auVar92._0_8_;
            auVar89._8_4_ = UStack_74.monitor;
            func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0x1f,pPVar17);
            pvVar28 = (void *)(*(code *)*puStack_64)
                                        (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
            if (pvVar28 == (void *)0x0) goto LAB_001da25c;
            auVar79._0_12_ = Armor::get_Center((Armor *)(auStack_1c0 + 0x1c),pvVar28);
            auVar79._12_4_ = x_05;
            auVar80._4_12_ = auVar79._4_12_;
            auVar80._0_4_ = fStack_19c;
            auVar81._8_8_ = auVar79._8_8_;
            auVar81._0_8_ = FloatVectorAdd(auVar89._8_8_,auVar80._0_8_,2);
            auStack_1c0._20_4_ = (UIScroller *)0x0;
            auStack_1c0._16_4_ = (Timer *)0x0;
            auStack_1c0._24_4_ = (void *)0x0;
            UnityEngine.Vector3::_ctor(auVar81._0_12_,x_05,y_18,z_16,auStack_1c0 + 0x10);
            if (__this_02 == (Player *)0x0) goto LAB_001da25c;
            UnityEngine.Transform::set_position
                      ((UnityEngine_Transform *)__this_02,auVar81._0_12_,(void *)auStack_1c0._16_4_)
            ;
            pUVar15 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar16,(void *)0x0);
            if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_001da260;
            __this_02 = (Player *)UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
            pUVar25 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
            if (pUVar25 == (UnityEngine_Camera *)0x0) goto LAB_001da260;
            pUVar24 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar25,(void *)0x0);
            if (__this_02 == (Player *)0x0) goto LAB_001da264;
            UnityEngine.Transform::LookAt((UnityEngine_Transform *)__this_02,pUVar24,(void *)0x0);
            pUVar15 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar16,(void *)0x0);
            if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_001da264;
            UnityEngine.GameObject::SetActiveRecursively(pUVar15,false,(void *)0x0);
            ppvVar34 = &UStack_74.m_UnityRuntimeReferenceData.cachedPtr;
            func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
            pAVar20 = (Armor *)(*(code *)*puStack_64)
                                         (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21);
            __this_02 = (Player *)ppvVar34;
            if (pAVar20 == (Armor *)0x0) goto LAB_001da268;
            bVar9 = Armor::get_Level(pAVar20,(void *)0x0);
            *(byte *)&__this_01[1].m_Rect.m_Width = bVar9;
            if (__this_01[1].monitor == (void *)0x0) goto LAB_001da268;
            func_0x00e97d5c(ppvVar34,0xe);
            (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
            pUVar26 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
            UIImage::_ctor(pUVar26,(void *)0x0);
            __this_01[1].klass = pUVar26;
            __this_02 = (Player *)0x0;
            if (pUVar26 == (UIImage *)0x0) goto LAB_001da26c;
            UIImage::AddObject(pUVar26,ui,0,0x11,(void *)0x0);
            __this_02 = __this_01[1].klass;
            if (__this_02 == (Player *)0x0) goto LAB_001da26c;
            UVar57 = UIImage::GetObjectRect((UIImage *)auStack_1c0,__this_02);
            UIImage::set_Rect((UIImage *)__this_02,UVar57,(void *)auStack_1c0._0_4_);
            pGStack_1d0 = pGVar94;
            pvStack_1cc = pvVar18;
            fStack_1c8 = fVar96;
            fStack_1c4 = fVar85;
            UnityEngine.Rect::_ctor(UVar57,left_01,top_01,width_01,height_01,&pGStack_1d0);
            uVar11 = 0;
            fVar84 = fStack_1c4;
            UIControl::set_Rect((UIControl *)__this_01,UVar57,pGStack_1d0);
            func_0x00e97d5c(ppvVar34,0x1f,pPVar17);
            pAVar20 = (Armor *)(*(code *)*puStack_64)
                                         (UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pPVar21,
                                          puStack_64,(code *)*puStack_64,fVar84,uVar11);
            if (pAVar20 == (Armor *)0x0) goto LAB_001da270;
            bVar9 = Armor::GetArmorID(pAVar20,(void *)0x0);
            UIControl::set_Id((UIControl *)__this_01,(uint)bVar9,(void *)0x0);
            pvVar28 = __this_01[1].monitor;
            func_0x00e97d5c(ppvVar34,0xf,__this_01);
            (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pvVar28);
            pvVar28 = __this_01[1].klass;
            func_0x00e97d5c(ppvVar34,0xf,__this_01);
            (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pvVar28);
            func_0x00e97d5c(ppvVar34,0xe,__this_01);
            (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
            __this_02 = (Player *)ppvVar34;
            if (__this->swapAvatar == (UISliderAvatar *)0x0) goto LAB_001da270;
            func_0x00e97d5c(ppvVar34,0x11);
            auVar64._0_4_ =
                 (*(code *)*puStack_64)(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,__this_01);
            auVar64._4_12_ = extraout_var_13;
            iVar12 = iVar12 + 1;
          } while (iVar12 < iVar32);
LAB_001da0f8:
          __this_02 = pPStack_340;
          goto LAB_001da102;
        }
      }
      goto LAB_001da318;
    }
    goto LAB_001da31c;
  }
  if ((__this->avatarFrame != (UIAvatar3D *)0x0) &&
     (pUVar15 = UI3DFrame::GetModel((UI3DFrame *)__this->avatarFrame,(void *)0x0),
     pUVar15 != (UnityEngine_GameObject *)0x0)) {
    __this_02 = (Player *)UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
    iVar23 = *(int *)puVar3;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)puVar3;
    }
    iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 100);
    if (iVar23 == 0) goto LAB_001da32c;
    if (*(uint *)(iVar23 + 0xc) <= type_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this_02 == (Player *)0x0) goto LAB_001da32c;
    pUVar16 = UnityEngine.Transform::FindChild
                        ((UnityEngine_Transform *)__this_02,
                         *(System_String **)(iVar23 + type_00 * 4 + 0x10),(void *)0x0);
    if (pUVar16 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_b8 + 0xc),pUVar16);
      UStack_74.m_UnityRuntimeReferenceData.instanceID = (int)pvStack_a4;
      UStack_74.klass = (void *)auStack_b8._12_4_;
      UStack_74.monitor = (void *)auStack_b8._16_4_;
      goto LAB_001d9618;
    }
    goto LAB_001da31c;
  }
  goto LAB_001da328;
}
