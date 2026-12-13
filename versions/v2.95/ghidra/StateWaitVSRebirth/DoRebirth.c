// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWaitVSRebirth__DoRebirth (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x2345a0

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::DoRebirth(StateWaitVSRebirth *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 origin;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  char cVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  UnityEngine_Collider *pUVar14;
  undefined4 uVar15;
  float fVar16;
  void *pvVar17;
  void **ppvVar18;
  bool bVar19;
  byte bVar20;
  undefined4 uVar21;
  UnityEngine_Object *__this_03;
  System_String *pSVar22;
  UnityEngine_GameObject *pUVar23;
  UnityEngine_Transform *pUVar24;
  Player *__this_04;
  float extraout_r0;
  float distance;
  PlayerRebirthRequest *__this_05;
  NetworkManager *__this_06;
  InGameUIScript *__this_07;
  int iVar25;
  GameApp *pGVar26;
  GameWorld *pGVar27;
  int iVar28;
  void *__this_08;
  UserStateUI *__this_09;
  UserState *__this_10;
  OperatingInfo *pOVar29;
  UnityEngine_Transform *extraout_r1;
  void *method_00;
  void *method_01;
  code *UNRECOVERED_JUMPTABLE;
  void **__this_11;
  PlayerState *arg1;
  void **ppvVar30;
  void **ppvVar31;
  undefined4 extraout_s0;
  float fVar32;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float x;
  undefined4 extraout_s3;
  float x_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x_01;
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float z_00;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined8 uVar33;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  undefined1 auStackY_2b0 [128];
  undefined4 uStack_1c8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  void *pvStack_19c;
  undefined1 auStack_198 [12];
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  UnityEngine_Transform UStack_180;
  float fStack_170;
  float fStack_16c;
  UnityEngine_Collider *pUStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  UnityEngine_Transform UStack_14c;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  UnityEngine_RaycastHit UStack_134;
  undefined4 uStack_108;
  float fStack_104;
  float fStack_100;
  UnityEngine_Collider *pUStack_fc;
  undefined4 uStack_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  float fStack_e0;
  float fStack_dc;
  UnityEngine_Collider *pUStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  LocalPlayer *pLStack_cc;
  void *pvStack_c8;
  void *pvStack_c4;
  void **ppvStack_c0;
  void *pvStack_bc;
  float fStack_b8;
  byte bStack_b4;
  float fStack_b0;
  void **ppvStack_ac;
  void **ppvStack_a8;
  float fStack_a4;
  float fStack_a0;
  void **ppvStack_9c;
  void **ppvStack_98;
  undefined1 auStack_94 [4];
  void **ppvStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141e98c == '\x01') {
    iVar25 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar25 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar25;
    cRam0141e98c = '\x01';
  }
  __this->mUseMithril = true;
  if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar26 == (GameApp *)0x0) ||
     (pGVar27 = GameApp::GetGameWorld(pGVar26,(void *)0x0), pGVar27 == (GameWorld *)0x0)) {
LAB_0023861e:
    iVar25 = func_0x00e899f0();
    if (*(char *)(iVar25 + 0x40) == '\0') {
      return;
    }
    *(undefined1 *)(iVar25 + 0x40) = 0;
    if (*(UserState **)(iVar25 + 0x3c) != (UserState *)0x0) {
      iVar28 = UserState::GetMithril(*(UserState **)(iVar25 + 0x3c),(void *)0x0);
      if (iVar28 < 1) {
        return;
      }
      if (*(UserState **)(iVar25 + 0x3c) != (UserState *)0x0) {
        UserState::BuyWithMithril(*(UserState **)(iVar25 + 0x3c),1,(void *)0x0);
        __this_09 = UserStateUI::GetInstance(__this_08,method_00);
        __this_10 = (UserState *)UserStateUI::GetInstance(__this_09,method_01);
        if (__this_10 != (UserState *)0x0) {
          if (__this_09 != (UserStateUI *)0x0) {
            __this_09->mUsedRiviveTimes = *(int *)&__this_10->bTwitter + 1;
            __this_10 = *(UserState **)(iVar25 + 0x3c);
          }
          if ((__this_09 != (UserStateUI *)0x0 && __this_10 != (UserState *)0x0) &&
             (pOVar29 = UserState::get_OperInfo(__this_10,(void *)0x0),
             pOVar29 != (OperatingInfo *)0x0)) {
            pOVar29->MithrilRebirthTime = pOVar29->MithrilRebirthTime + 1;
            return;
          }
        }
      }
    }
    uVar33 = func_0x00e899f0();
    *(int *)((int)uVar33 + 0x88) = (int)((ulonglong)uVar33 >> 0x20);
    return;
  }
  pLStack_cc = GameWorld::GetPlayer(pGVar27,(void *)0x0);
  cVar9 = cRam0141c4d8;
  if (pLStack_cc == (LocalPlayer *)0x0) goto LAB_0023861e;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_2b0 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257fc8;
  puStack_70 = &UNK_0007405f;
  func_0x00e0bfbc(auStack_94);
  if (cVar9 == '\0') {
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar21;
  }
  puVar3 = PTR_DAT_0127ccac;
  UStack_134.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_134.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_134.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_108 = 0;
  uStack_ec = 0;
  uStack_f0 = 0;
  fStack_f4 = 0.0;
  UStack_134.m_Normal.y = 0.0;
  uStack_13c = 0;
  UStack_14c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  pvStack_e4 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  uStack_f8 = 0;
  UStack_134.m_Point.x = 0.0;
  uStack_138 = 0;
  UStack_134.m_Normal.z = UStack_134.m_Point.y;
  UStack_134.m_FaceID = (int)UStack_134.m_Point.z;
  UStack_134.m_Distance = UStack_134.m_Normal.x;
  UStack_134.m_UV.x = UStack_134.m_Point.y;
  UStack_134.m_UV.y = UStack_134.m_Point.z;
  UStack_134.m_Collider = (UnityEngine_Collider *)UStack_134.m_Normal.x;
  fStack_104 = UStack_134.m_Point.y;
  fStack_100 = UStack_134.m_Point.z;
  pUStack_fc = (UnityEngine_Collider *)UStack_134.m_Normal.x;
  fStack_e0 = UStack_134.m_Point.y;
  fStack_dc = UStack_134.m_Point.z;
  pUStack_d8 = (UnityEngine_Collider *)UStack_134.m_Normal.x;
  if (pLStack_cc-><SendingRebirthRequest>k__BackingField != false) goto LAB_000742f4;
  iVar25 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
    ppvStack_90 = (void **)0xffffffff;
    func_0x00e97f1c();
    iVar25 = *(int *)puVar3;
  }
  __this_11 = (void **)0xffffffff;
  ppvStack_90 = (void **)0xffffffff;
  pvStack_c8 = UnityEngine.GameObject::FindGameObjectsWithTag
                         ((void *)0x0,*(System_String **)(*(int *)(iVar25 + 0x50) + 0x14),
                          (void *)0x0);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    ppvStack_90 = (void **)0xffffffff;
    func_0x00e97f1c();
  }
  ppvStack_90 = (void **)0xffffffff;
  pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar26 != (GameApp *)0x0) {
    __this_11 = (void **)0xffffffff;
    ppvStack_90 = (void **)0xffffffff;
    pGVar27 = GameApp::GetGameWorld(pGVar26,(void *)0x0);
    if (pGVar27 == (GameWorld *)0x0) goto LAB_0007431a;
    ppvStack_90 = (void **)0xffffffff;
    pvStack_c4 = GameWorld::GetRemotePlayers(pGVar27,(void *)0x0);
    if (pvStack_c8 != (void *)0x0) {
      ppvStack_90 = (void **)0xffffffff;
      ppvStack_c0 = (void **)UnityEngine.Random::Range
                                       ((void *)0x0,0,*(int *)((int)pvStack_c8 + 0xc),(void *)0x0);
      ppvStack_90 = (void **)0xffffffff;
      pvStack_bc = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbdc);
      ppvStack_90 = (void **)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvStack_bc,*(void **)PTR_DAT_0127cbac);
      __this_11 = ppvStack_c0;
      uVar21 = extraout_s1;
      while( true ) {
        pvVar17 = pvStack_c8;
        if ((int)*(undefined1 **)((int)pvStack_c8 + 0xc) <= (int)__this_11) break;
        if (*(undefined1 **)((int)pvStack_c8 + 0xc) <= __this_11) {
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e89b48();
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e89944();
        }
        if (pvStack_bc == (void *)0x0) goto LAB_00074310;
        uVar21 = *(undefined4 *)((int)pvStack_c8 + (int)__this_11 * 4 + 0x10);
        ppvStack_90 = (void **)0xffffffff;
        func_0x00e97d5c(&uStack_d4,0x16,pvStack_bc);
        ppvStack_90 = (void **)0xffffffff;
        (*(code *)*puStack_d0)(uStack_d4,uVar21);
        __this_11 = (void **)((int)__this_11 + 1);
        uVar21 = extraout_s1_00;
      }
      if ((int)ppvStack_c0 < 1) {
        if (pvStack_bc == (void *)0x0) goto LAB_00074310;
      }
      else {
        __this_11 = (void **)0x0;
        do {
          if (*(undefined1 **)((int)pvStack_c8 + 0xc) <= __this_11) {
            ppvStack_90 = (void **)0xffffffff;
            func_0x00e89b48();
            ppvStack_90 = (void **)0xffffffff;
            func_0x00e89944();
          }
          if (pvStack_bc == (void *)0x0) goto LAB_00074310;
          uVar21 = *(undefined4 *)((int)pvVar17 + (int)__this_11 * 4 + 0x10);
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x16,pvStack_bc);
          ppvStack_90 = (void **)0xffffffff;
          (*(code *)*puStack_d0)(uStack_d4,uVar21);
          __this_11 = (void **)((int)__this_11 + 1);
          uVar21 = extraout_s1_01;
        } while ((int)__this_11 < (int)ppvStack_c0);
      }
      puVar8 = PTR_DAT_0127cc1c;
      puVar7 = PTR_DAT_0127cc0c;
      puVar6 = PTR_DAT_0127caf4;
      puVar5 = PTR_DAT_0127cae0;
      puVar4 = PTR_DAT_0127cacc;
      puVar2 = PTR_DAT_0127c314;
      fStack_a4 = 0.0;
      ppvStack_ac = (void **)0xffffffff;
      ppvStack_a8 = (void **)0xffffffff;
      fStack_a0 = 0.0;
      __this_11 = (void **)0x0;
      uStack_1c8 = 0;
      ppvStack_9c = (void **)0x0;
      while( true ) {
        ppvStack_90 = (void **)0xffffffff;
        ppvStack_98 = __this_11;
        func_0x00e97d5c(fStack_a0,uVar21,&uStack_d4,0x14,pvStack_bc);
        ppvStack_90 = (void **)0xffffffff;
        iVar25 = (*(code *)*puStack_d0)(uStack_d4);
        ppvVar31 = (void **)0xffffffff;
        if (iVar25 <= (int)ppvStack_9c) break;
        ppvStack_90 = (void **)0xffffffff;
        func_0x00e97d5c(&uStack_d4,0x1f,pvStack_bc);
        ppvStack_90 = (void **)0xffffffff;
        __this_03 = (UnityEngine_Object *)(*(code *)*puStack_d0)(uStack_d4,ppvStack_9c);
        if (__this_03 == (UnityEngine_Object *)0x0) goto LAB_00074310;
        ppvStack_90 = (void **)0xffffffff;
        pSVar22 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
        iVar25 = *(int *)puVar7;
        if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e97f1c();
        }
        __this_11 = (void **)0x0;
        if (pSVar22 == (System_String *)0x0) goto LAB_00074310;
        ppvStack_90 = (void **)0xffffffff;
        bVar19 = System.String::StartsWith
                           (pSVar22,*(System_String **)(*(int *)(*(int *)puVar7 + 0x50) + 8),
                            (void *)0x0);
        __this_11 = ppvStack_98;
        uVar21 = extraout_s1_02;
        if (bVar19) {
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x1f,pvStack_bc);
          ppvStack_90 = (void **)0xffffffff;
          pUVar23 = (UnityEngine_GameObject *)(*(code *)*puStack_d0)(uStack_d4,ppvStack_9c);
          if (pUVar23 != (UnityEngine_GameObject *)0x0) {
            ppvStack_90 = (void **)0xffffffff;
            pUVar24 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
            pvVar17 = pvStack_c4;
            if (pUVar24 != (UnityEngine_Transform *)0x0) {
              ppvStack_90 = (void **)0xffffffff;
              UVar1 = UnityEngine.Transform::get_position(&UStack_14c,pUVar24);
              __this_11 = (void **)0x0;
              uStack_154 = 0;
              uStack_158 = 0;
              uStack_150 = 0;
              ppvStack_90 = (void **)0xffffffff;
              UnityEngine.Vector3::_ctor(UVar1,x,y,z,&uStack_158);
              ppvStack_90 = (void **)0xffffffff;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar1.y = (float)extraout_s1_03;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              UnityEngine.Vector3::op_Addition(&uStack_164,UVar1,b,(void *)0x0);
              uVar11 = uStack_15c;
              uVar10 = uStack_160;
              uVar21 = uStack_164;
              if (pvVar17 != (void *)0x0) {
                __this_11 = &UStack_180.m_UnityRuntimeReferenceData.cachedPtr;
                ppvStack_90 = (void **)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(__this_11,pvStack_c4);
                bStack_b4 = 0;
                pvStack_e4 = UStack_180.m_UnityRuntimeReferenceData.cachedPtr;
                fStack_e0 = fStack_170;
                fStack_dc = fStack_16c;
                pUStack_d8 = pUStack_168;
                fVar32 = 9999.0;
                do {
                  bStack_b4 = bStack_b4 & 1;
                  bVar20 = bStack_b4 ^ 1;
                  do {
                    fStack_b0 = fVar32;
                    do {
                      do {
                        do {
                          ppvStack_90 = (void **)0xe;
                          bVar19 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   MoveNext(&pvStack_e4,*(void **)puVar4);
                          fVar32 = fStack_b0;
                          if (!bVar19) {
                            ppvStack_90 = (void **)0xffffffff;
                            iVar25 = func_0x00e91990(*(undefined4 *)puVar6);
                            if (iVar25 == 0) goto LAB_00074310;
                            ppvStack_90 = (void **)0xffffffff;
                            func_0x00e97d9c(&uStack_d4,0,*(undefined4 *)puVar2);
                            ppvStack_90 = (void **)0xffffffff;
                            (*(code *)*puStack_d0)(uStack_d4);
                            __this_11 = (void **)0x0;
                            uVar21 = extraout_s1_08;
                            if (bStack_b4 == 1) {
                              if (fStack_a4 < fVar32) {
                                ppvStack_ac = ppvStack_9c;
                                fStack_a4 = fVar32;
                              }
                            }
                            else {
                              ppvVar31 = ppvStack_9c;
                              if (225.0 <= fVar32) goto LAB_00074184;
                              if (fStack_a0 < fVar32) {
                                ppvStack_a8 = ppvStack_9c;
                                fStack_a0 = fVar32;
                              }
                            }
                            goto LAB_00073cbc;
                          }
                          ppvStack_90 = (void **)0xf;
                          __this_04 = (Player *)
                                      System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                      get_Current(&pvStack_e4,*(void **)puVar5);
                        } while (__this_04 == (Player *)0x0);
                        ppvStack_90 = (void **)0x1;
                        bVar19 = Player::InPlayingState(__this_04,__this_04);
                      } while (!bVar19);
                      ppvStack_90 = (void **)0x2;
                      bVar19 = Player::IsSameTeam((Player *)pLStack_cc,__this_04,__this_04);
                    } while (bVar19);
                    pUVar24 = __this_04->playerTransform;
                    if (pUVar24 == (UnityEngine_Transform *)0x0) {
                      ppvStack_90 = (void **)0x3;
                      func_0x00e899f0();
                      pUVar24 = extraout_r1;
                    }
                    ppvStack_90 = (void **)0x4;
                    UVar1 = UnityEngine.Transform::get_position(&UStack_180,pUVar24);
                    uStack_188 = 0;
                    uStack_18c = 0;
                    uStack_184 = 0;
                    ppvStack_90 = (void **)0x5;
                    UnityEngine.Vector3::_ctor(UVar1,x_00,y_00,z_00,&uStack_18c);
                    __this_11 = (void **)0x6;
                    ppvStack_90 = (void **)0x6;
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    a.y = (float)extraout_s1_04;
                    a.x = (float)extraout_s0_00;
                    a.z = extraout_s2_00;
                    UVar1 = UnityEngine.Vector3::op_Addition(auStack_198,a,b_00,(void *)0x0);
                    ppvStack_90 = (void **)0x7;
                    b_01.y = (float)b_00.y;
                    b_01.x = (float)extraout_s3_01;
                    b_01.z = b_00.z;
                    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_1a4,UVar1,b_01,(void *)0x0);
                    pvStack_e8 = pvStack_19c;
                    uStack_f0 = uStack_1a4;
                    uStack_ec = uStack_1a0;
                    ppvStack_90 = (void **)0x8;
                    UnityEngine.Vector3::_ctor
                              (UVar1,x_01,b_01.y,b_01.z,
                               &UStack_14c.m_UnityRuntimeReferenceData.cachedPtr);
                    ppvStack_90 = (void **)0x9;
                    __this_01.y = (float)extraout_s1_05;
                    __this_01.x = (float)extraout_s0_01;
                    __this_01.z = extraout_s2_01;
                    UnityEngine.Vector3::get_sqrMagnitude
                              (__this_01,&UStack_14c.m_UnityRuntimeReferenceData.cachedPtr);
                    fVar32 = fStack_b0;
                    if (extraout_r0 < fStack_b0) {
                      fVar32 = extraout_r0;
                    }
                    fStack_b8 = fVar32;
                  } while ((extraout_r0 < 2025.0 & bVar20) == 0);
                  ppvStack_90 = (void **)0xa;
                  __this_00.m_Direction.z = (float)uStack_ec;
                  __this_00.m_Direction.y = (float)uStack_f0;
                  __this_00.m_Origin.y = (float)uVar21;
                  __this_00.m_Origin.x = (float)&uStack_108;
                  __this_00.m_Direction.x = (float)uVar11;
                  __this_00.m_Origin.z = (float)uVar10;
                  direction.y = 2025.0;
                  direction.x = extraout_r0;
                  direction.z = extraout_s5_01;
                  origin.y = (float)extraout_s1_06;
                  origin.x = fVar32;
                  origin.z = extraout_r0;
                  UnityEngine.Ray::_ctor(__this_00,origin,direction,pvStack_e8);
                  ppvStack_90 = (void **)0xb;
                  __this_02.y = (float)extraout_s1_07;
                  __this_02.x = (float)extraout_s0_02;
                  __this_02.z = extraout_s2_02;
                  UnityEngine.Vector3::get_magnitude(__this_02,&uStack_f0);
                  fVar16 = fStack_f4;
                  uVar15 = uStack_f8;
                  pUVar14 = pUStack_fc;
                  fVar13 = fStack_100;
                  fVar32 = fStack_104;
                  uVar12 = uStack_108;
                  iVar25 = *(int *)puVar8;
                  if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                    ppvStack_90 = (void **)0xc;
                    func_0x00e97f1c();
                    iVar25 = *(int *)puVar8;
                  }
                  iVar25 = *(int *)(iVar25 + 0x50);
                  ppvStack_90 = (void **)0xd;
                  __this_11 = (void **)(1 << (*(uint *)(iVar25 + 8) & 0x1f));
                  ray.m_Direction.y = (float)uVar15;
                  ray.m_Direction.x = (float)pUVar14;
                  ray.m_Direction.z = fVar16;
                  ray.m_Origin.y = fVar32;
                  ray.m_Origin.x = (float)uVar12;
                  ray.m_Origin.z = fVar13;
                  bVar19 = UnityEngine.Physics::Raycast
                                     ((void *)0x0,ray,&UStack_134,distance,(int)distance,
                                      (void *)(1 << (*(uint *)(iVar25 + 0x10) & 0x1f) |
                                              1 << (*(uint *)(iVar25 + 4) & 0x1f) | (uint)__this_11)
                                     );
                  bStack_b4 = !bVar19 | bStack_b4;
                  fVar32 = fStack_b8;
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        ppvStack_9c = (void **)((int)ppvStack_9c + 1);
      }
LAB_00074184:
      __this_11 = ppvStack_a8;
      ppvVar18 = ppvStack_ac;
      ppvVar30 = ppvStack_c0;
      uVar21 = *(undefined4 *)((int)pvStack_c8 + 0xc);
      ppvStack_90 = (void **)0xffffffff;
      __this_05 = (PlayerRebirthRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc4c);
      ppvStack_90 = (void **)0xffffffff;
      if (ppvVar31 != (void **)0xffffffff) {
        __this_11 = ppvVar31;
      }
      if (__this_11 == (void **)0xffffffff) {
        __this_11 = ppvVar18;
      }
      if (__this_11 != (void **)0xffffffff) {
        ppvVar30 = (void **)((int)ppvVar30 + (int)__this_11);
      }
      bVar20 = func_0x00e0c25c(ppvVar30,uVar21);
      PlayerRebirthRequest::_ctor(__this_05,bVar20,(void *)0x0);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        ppvStack_90 = (void **)0xffffffff;
        func_0x00e97f1c();
      }
      ppvStack_90 = (void **)0xffffffff;
      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar26 != (GameApp *)0x0) {
        __this_11 = (void **)0xffffffff;
        ppvStack_90 = (void **)0xffffffff;
        __this_06 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
        if (__this_06 == (NetworkManager *)0x0) goto LAB_0007431a;
        ppvStack_90 = (void **)0xffffffff;
        NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
        puVar3 = PTR_DAT_0127c380;
        pLStack_cc-><SendingRebirthRequest>k__BackingField = true;
        arg1 = pLStack_cc-><State>k__BackingField;
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e97f1c();
        }
        ppvStack_90 = (void **)0xffffffff;
        pSVar22 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cfcc,arg1,(void *)0x0);
        ppvStack_90 = (void **)0xffffffff;
        UnityEngine.Debug::Log((void *)0x0,pSVar22,(void *)0x0);
        ppvStack_90 = (void **)0xffffffff;
        pUVar23 = UnityEngine.GameObject::Find
                            ((void *)0x0,*(System_String **)PTR_DAT_0127cfd0,(void *)0x0);
        ppvStack_90 = (void **)0xffffffff;
        bVar19 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar19) goto LAB_000742f4;
        __this_11 = (void **)0x0;
        if (pUVar23 != (UnityEngine_GameObject *)0x0) {
          ppvStack_90 = (void **)0xffffffff;
          __this_07 = (InGameUIScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (pUVar23,*(void **)PTR_DAT_0127cb30);
          ppvStack_90 = (void **)0xffffffff;
          bVar19 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)__this_07,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (!bVar19) {
LAB_000742f4:
            func_0x00e0bfa4(auStack_94);
            return;
          }
          __this_11 = (void **)0x0;
          if (__this_07 != (InGameUIScript *)0x0) {
            ppvStack_90 = (void **)0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(__this_07,(void *)0x0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  ppvStack_90 = (void **)0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  ppvStack_90 = __this_11;
  func_0x00e899f0();
  ppvStack_90 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_90 = (void **)0xffffffff;
  func_0x00047c54(uStack_1c8);
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
