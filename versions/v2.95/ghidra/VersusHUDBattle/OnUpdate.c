// VersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusHUDBattle__OnUpdate (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2296f4

/* WARNING: Removing unreachable block (ram,0x0022dc68) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::OnUpdate(VersusHUDBattle *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  HUDBattle *pHVar3;
  UnityEngine_GameObject *pUVar4;
  UserStateUI *pUVar5;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  UnityEngine_GUILayoutEntry *__this_00;
  RemotePlayer *pRVar8;
  int iVar9;
  undefined4 *puVar10;
  Player *pPVar11;
  UnityEngine_GameObject *pUVar12;
  RemotePlayer *pRVar13;
  VSBattleInformation *pVVar14;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined4 uVar15;
  UnityEngine_GUILayoutEntry *extraout_r1;
  RemotePlayer *method_03;
  RemotePlayer *unaff_r8;
  UnityEngine_Transform *unaff_r10;
  UnityEngine_Transform *pUVar16;
  char cVar17;
  char cVar18;
  undefined1 uVar19;
  undefined8 uVar20;
  undefined1 auStack_140 [4];
  RemotePlayer *pRStack_13c;
  undefined *puStack_138;
  UnityEngine_GUILayoutEntry *pUStack_134;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  void *pvStack_124;
  UnityEngine_GameObject *pUStack_120;
  UnityEngine_Transform *pUStack_11c;
  undefined4 uStack_118;
  void *pvStack_114;
  UnityEngine_GameObject *pUStack_110;
  UnityEngine_Transform *pUStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  UnityEngine_GameObject *pUStack_100;
  UnityEngine_Transform *pUStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  UnityEngine_GameObject *pUStack_f0;
  UnityEngine_Transform *pUStack_ec;
  undefined4 uStack_e8;
  void *pvStack_e4;
  UnityEngine_GameObject *pUStack_e0;
  UnityEngine_Transform *pUStack_dc;
  UnityEngine_GameObject UStack_d8;
  UnityEngine_CharacterController *pUStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  Weapon *pWStack_bc;
  void *pvStack_b8;
  Timer *pTStack_b4;
  UserState *pUStack_b0;
  UnityEngine_Transform *pUStack_ac;
  RemotePlayer *pRStack_a8;
  undefined1 auStack_a4 [4];
  UnityEngine_GameObject *pUStack_a0;
  Weapon *pWStack_9c;
  void *pvStack_98;
  undefined *puStack_8c;
  UnityEngine_Transform *pUStack_88;
  UnityEngine_Transform *pUStack_84;
  UnityEngine_Transform *pUStack_80;
  undefined1 *puStack_7c;
  UnityEngine_GameObject *pUStack_18;
  void *pvStack_14;
  
  GameSubUI::OnUpdate((GameSubUI *)__this,(void *)0x0);
  UpdateRebirthCountdownValue(__this,method_00);
  UpdateAim(__this,method_01);
  if (__this->mHudBattle != (HUDBattle *)0x0) {
    bVar1 = HUDBattle::InWaitRebirthState(__this->mHudBattle,method_02);
    pHVar3 = __this->mHudBattle;
    pUVar4 = (UnityEngine_GameObject *)0x0;
    if (pHVar3 != (HUDBattle *)0x0) {
      pUVar4 = pHVar3->stateItem;
    }
    if (pHVar3 != (HUDBattle *)0x0 && pUVar4 != (UnityEngine_GameObject *)0x0) {
      bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar4,(void *)0x0);
      if (bVar1) {
        if (!bVar2) {
          return;
        }
        pHVar3 = __this->mHudBattle;
        pUVar4 = (UnityEngine_GameObject *)0x0;
        if (pHVar3 != (HUDBattle *)0x0) {
          pUVar4 = pHVar3->stateItem;
        }
        if (pHVar3 != (HUDBattle *)0x0 && pUVar4 != (UnityEngine_GameObject *)0x0) {
          uVar15 = 0;
LAB_0022d75a:
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(pUVar4,uVar15);
          return;
        }
      }
      else {
        if (bVar2) {
          return;
        }
        pHVar3 = __this->mHudBattle;
        pUVar4 = (UnityEngine_GameObject *)0x0;
        if (pHVar3 != (HUDBattle *)0x0) {
          pUVar4 = pHVar3->stateItem;
        }
        if (pHVar3 != (HUDBattle *)0x0 && pUVar4 != (UnityEngine_GameObject *)0x0) {
          uVar15 = 1;
          goto LAB_0022d75a;
        }
      }
    }
  }
  func_0x00e899f0();
  cVar18 = cRam0141e8c4;
  pvStack_14 = (void *)0x22d76b;
  pUStack_84 = (UnityEngine_Transform *)&pUStack_18;
  puStack_7c = auStack_140;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  pUStack_88 = (UnityEngine_Transform *)&UNK_0125b468;
  pUStack_80 = (UnityEngine_Transform *)&UNK_0022dbb3;
  pUStack_18 = (UnityEngine_GameObject *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_a4);
  if (cVar18 == '\0') {
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar15 = func_0x00e8e7f8(0x3fd);
    *(undefined4 *)PTR_DAT_0127ee44 = uVar15;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar15 = func_0x00e8e7f8(0x3fe);
    *(undefined4 *)PTR_DAT_0127ed78 = uVar15;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar15 = func_0x00e8e864(0x800001f8);
    *(undefined4 *)PTR_DAT_0127ee1c = uVar15;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar15 = func_0x00e8e864(0x800001f9);
    *(undefined4 *)PTR_DAT_0127edfc = uVar15;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar15 = func_0x00e8e864(0x800001fa);
    *(undefined4 *)PTR_DAT_0127ed58 = uVar15;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar15 = func_0x00e8e864(0x800001fb);
    *(undefined4 *)PTR_DAT_0127ed38 = uVar15;
    cRam0141e8c4 = '\x01';
  }
  pvStack_e4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_e0 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_dc = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pRVar8 = (RemotePlayer *)&UStack_d8;
  method_03 = (RemotePlayer *)0xffffffff;
  UStack_d8.klass = (void *)0x0;
  uStack_e8 = 0;
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  UStack_d8.monitor = pvStack_e4;
  UStack_d8.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_e0;
  UStack_d8.m_UnityRuntimeReferenceData.cachedPtr = pUStack_dc;
  pUStack_b0 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee44);
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pUStack_b0,*(void **)PTR_DAT_0127ee1c);
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  pUVar16 = unaff_r10;
  if (pUVar5 == (UserStateUI *)0x0) {
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e899f0();
    pUVar4 = &UStack_d8;
    cVar17 = SBORROW4((int)pvStack_98,1);
    cVar18 = (int)pvStack_98 + -1 < 0;
    uVar19 = pvStack_98 == (void *)0x1;
    if (!(bool)uVar19) goto LAB_0022dd72;
    puVar10 = (undefined4 *)___cxa_begin_catch(pWStack_9c);
    unaff_r8 = (RemotePlayer *)*puVar10;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    ___cxa_end_catch();
    method_03 = (RemotePlayer *)0x0;
  }
  else {
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    method_03 = UserStateUI::GetRemotePlayerList(pUVar5,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar4 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    cVar18 = (int)pGVar6 < 0;
    cVar17 = '\0';
    uVar19 = 1;
    if (pGVar6 == (GameApp *)0x0) goto LAB_0022dd60;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    cVar18 = (int)pGVar7 < 0;
    cVar17 = '\0';
    uVar19 = 1;
    if (pGVar7 == (GameWorld *)0x0) goto LAB_0022dd56;
    pUVar4 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_ac = GameWorld::GetRemotePlayers(pGVar7,(void *)0x0);
    cVar18 = (int)method_03 < 0;
    cVar17 = '\0';
    uVar19 = 1;
    if (method_03 == (RemotePlayer *)0x0) goto LAB_0022dd60;
    puStack_138 = PTR_DAT_0127edfc;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_f8,method_03);
    UStack_d8.klass = pvStack_f8;
    UStack_d8.monitor = pvStack_f4;
    UStack_d8.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_f0;
    UStack_d8.m_UnityRuntimeReferenceData.cachedPtr = pUStack_ec;
    puStack_12c = (undefined4 *)PTR_DAT_0127ed38;
    puStack_130 = (undefined4 *)PTR_DAT_0127ed58;
    while( true ) {
      pUStack_a0 = (UnityEngine_GameObject *)0x12;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&UStack_d8,(void *)*puStack_12c);
      if (!bVar1) break;
      pUStack_a0 = (UnityEngine_GameObject *)0x13;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&UStack_d8,(void *)*puStack_130);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_a0 = (UnityEngine_GameObject *)0x1;
        func_0x00e899f0();
        __this_00 = extraout_r1;
      }
      pUStack_a0 = (UnityEngine_GameObject *)0x2;
      pUStack_134 = __this_00;
      pRVar8 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                         ((UserStateUI_RemotePlayerUI *)__this_00,(void *)0x0);
      if (pRVar8 == (RemotePlayer *)0x0) {
        pUStack_a0 = (UnityEngine_GameObject *)0x3;
        pRVar8 = (RemotePlayer *)func_0x00e899f0();
      }
      pUStack_a0 = (UnityEngine_GameObject *)0x4;
      pUVar4 = Player::GetGameObject((Player *)pRVar8,(void *)0x0);
      pUStack_a0 = (UnityEngine_GameObject *)0x5;
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) goto LAB_0022da4e;
      pUStack_a0 = (UnityEngine_GameObject *)0x6;
      pRVar8 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                         ((UserStateUI_RemotePlayerUI *)pUStack_134,(void *)0x0);
      if (pRVar8 == (RemotePlayer *)0x0) {
        pUStack_a0 = (UnityEngine_GameObject *)0x7;
        pRVar8 = (RemotePlayer *)func_0x00e899f0();
      }
      pUStack_a0 = (UnityEngine_GameObject *)0x8;
      pUVar4 = Player::GetGameObject((Player *)pRVar8,(void *)0x0);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        pUStack_a0 = (UnityEngine_GameObject *)0x9;
        pUVar4 = (UnityEngine_GameObject *)func_0x00e899f0();
      }
      pUStack_a0 = (UnityEngine_GameObject *)0xa;
      bVar1 = UnityEngine.GameObject::get_active(pUVar4,(void *)0x0);
      if (!bVar1) goto LAB_0022da4e;
      pUStack_a0 = (UnityEngine_GameObject *)0xb;
      pRStack_13c = UserStateUI.RemotePlayerUI::get_RemotePlayer
                              ((UserStateUI_RemotePlayerUI *)pUStack_134,(void *)0x0);
      if (pUStack_ac == (UnityEngine_Transform *)0x0) {
        pUStack_a0 = (UnityEngine_GameObject *)0xc;
        func_0x00e899f0();
      }
      pUStack_a0 = (UnityEngine_GameObject *)0xd;
      func_0x00e97d5c(&pUStack_c8,0x18,pUStack_ac);
      pUStack_a0 = (UnityEngine_GameObject *)0xe;
      iVar9 = (*(code *)*puStack_c4)(pUStack_c8,pRStack_13c);
      if (iVar9 == 0) {
LAB_0022da4e:
        if (pUStack_b0 == (UserState *)0x0) {
          pUStack_a0 = (UnityEngine_GameObject *)0xf;
          func_0x00e899f0();
        }
        pUStack_a0 = (UnityEngine_GameObject *)0x10;
        func_0x00e97d5c(&uStack_c0,0x16,pUStack_b0);
        pUStack_a0 = (UnityEngine_GameObject *)0x11;
        (*pWStack_bc->klass)(uStack_c0,pUStack_134);
      }
    }
    unaff_r8 = (RemotePlayer *)0x0;
    method_03 = (RemotePlayer *)0x97;
  }
  pRVar8 = (RemotePlayer *)&UStack_d8;
  pUVar4 = (UnityEngine_GameObject *)0xffffffff;
  pvStack_108 = UStack_d8.klass;
  pvStack_104 = UStack_d8.monitor;
  pUStack_100 = (UnityEngine_GameObject *)UStack_d8.m_UnityRuntimeReferenceData.instanceID;
  pUStack_fc = UStack_d8.m_UnityRuntimeReferenceData.cachedPtr;
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
  cVar18 = iVar9 < 0;
  cVar17 = '\0';
  uVar19 = 1;
  if (iVar9 == 0) goto LAB_0022dd60;
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e97d9c(&pvStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  (*pTStack_b4->klass)(pvStack_b8);
  pRVar8 = (RemotePlayer *)0x0;
  if (method_03 != (RemotePlayer *)0x97) {
    cVar18 = (int)unaff_r8 < 0;
    uVar19 = unaff_r8 == (RemotePlayer *)0x0;
    cVar17 = '\0';
    pRVar8 = method_03;
    if (!(bool)uVar19) goto LAB_0022dd66;
  }
  cVar18 = (int)pUStack_b0 < 0;
  cVar17 = '\0';
  uVar19 = 1;
  pRStack_a8 = pRVar8;
  if (pUStack_b0 == (UserState *)0x0) goto LAB_0022dd56;
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  pRStack_13c = unaff_r8;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_118,pUStack_b0);
  uStack_e8 = uStack_118;
  pvStack_e4 = pvStack_114;
  pUStack_e0 = pUStack_110;
  pUStack_dc = pUStack_10c;
  while( true ) {
    pUStack_a0 = (UnityEngine_GameObject *)0x17;
    bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_e8,(void *)*puStack_12c);
    pRVar8 = pRStack_13c;
    if (!bVar1) break;
    pUStack_a0 = (UnityEngine_GameObject *)0x18;
    pUStack_134 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_e8,(void *)*puStack_130);
    pUStack_a0 = (UnityEngine_GameObject *)0x14;
    pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar5 == (UserStateUI *)0x0) {
      pUStack_a0 = (UnityEngine_GameObject *)0x15;
      pUVar5 = (UserStateUI *)func_0x00e899f0();
    }
    pUStack_a0 = (UnityEngine_GameObject *)0x16;
    UserStateUI::RemoveRemotePlayer(pUVar5,(UserStateUI_RemotePlayerUI *)pUStack_134,(void *)0x0);
  }
  method_03 = (RemotePlayer *)0xd7;
  pUVar4 = (UnityEngine_GameObject *)0xffffffff;
  uStack_128 = uStack_e8;
  pvStack_124 = pvStack_e4;
  pUStack_120 = pUStack_e0;
  pUStack_11c = pUStack_dc;
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
  cVar18 = iVar9 < 0;
  cVar17 = '\0';
  uVar19 = 1;
  if (iVar9 == 0) goto LAB_0022dd60;
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e97d9c(&pvStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  (*pTStack_b4->klass)(pvStack_b8);
  cVar18 = (int)pUStack_ac < 0;
  cVar17 = '\0';
  uVar19 = 1;
  if (pUStack_ac == (UnityEngine_Transform *)0x0) goto LAB_0022dd56;
  method_03 = (RemotePlayer *)0x0;
  pUVar4 = (UnityEngine_GameObject *)0xffffffff;
  pRVar13 = (RemotePlayer *)&pvStack_b8;
  do {
    pUStack_a0 = pUVar4;
    func_0x00e97d5c(pRVar13,0x14,pUStack_ac);
    pUStack_a0 = pUVar4;
    iVar9 = (*pTStack_b4->klass)(pvStack_b8);
    if (iVar9 <= (int)method_03) {
      __Unwind_SjLj_Unregister(auStack_a4);
      return;
    }
    pUStack_a0 = pUVar4;
    func_0x00e97d5c(pRVar13,0x1f,pUStack_ac);
    pUStack_a0 = pUVar4;
    pPVar11 = (Player *)(*pTStack_b4->klass)(pvStack_b8,method_03);
    cVar18 = (int)pPVar11 < 0;
    cVar17 = '\0';
    uVar19 = 1;
    unaff_r8 = pRVar13;
    pUVar16 = unaff_r10;
    if (pPVar11 == (Player *)0x0) goto LAB_0022dd56;
    pUStack_a0 = pUVar4;
    pUVar12 = Player::GetGameObject(pPVar11,(void *)0x0);
    pUStack_a0 = pUVar4;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    cVar17 = '\0';
    if (bVar1) {
      uVar19 = 0;
      cVar18 = '\0';
      pUStack_a0 = pUVar4;
      func_0x00e97d5c(pRVar13,0x1f,pUStack_ac);
      pUStack_a0 = pUVar4;
      pPVar11 = (Player *)(*pTStack_b4->klass)(pvStack_b8,method_03);
      if (pPVar11 == (Player *)0x0) goto LAB_0022dd56;
      uVar19 = 1;
      cVar18 = '\0';
      pUStack_a0 = pUVar4;
      pUVar12 = Player::GetGameObject(pPVar11,(void *)0x0);
      if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0022dd56;
      pUStack_a0 = pUVar4;
      bVar1 = UnityEngine.GameObject::get_active(pUVar12,(void *)0x0);
      pUVar16 = pUStack_ac;
      cVar17 = SBORROW4((uint)bVar1,1);
      if (bVar1 == 1) {
        pUStack_a0 = pUVar4;
        pRVar8 = (RemotePlayer *)UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        while( true ) {
          uVar19 = 0;
          cVar18 = '\0';
          pUStack_a0 = pUVar4;
          func_0x00e97d5c(pRVar13,0x1f,pUVar16);
          pUStack_a0 = pUVar4;
          pRVar13 = (RemotePlayer *)(*pTStack_b4->klass)(pvStack_b8,method_03);
          if (pRVar8 != (RemotePlayer *)0x0) break;
LAB_0022dd56:
          pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e899f0();
LAB_0022dd60:
          pUStack_a0 = pUVar4;
          func_0x00e899f0();
LAB_0022dd66:
          pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x001c50f0(unaff_r8);
LAB_0022dd72:
          pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
          __Unwind_SjLj_Resume();
          pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
          uVar20 = func_0x001c50f0(pRVar8);
          pRVar13 = (RemotePlayer *)uVar20;
          if ((bool)uVar19 || cVar18 != cVar17) {
            if (cRam0141e908 == '\x01') {
              iVar9 = *(int *)PTR_DAT_0127cb14;
            }
            else {
              iVar9 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar20 >> 0x20),(int)pRVar13 << 4);
              *(int *)PTR_DAT_0127cb14 = iVar9;
              cRam0141e908 = '\x01';
            }
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar6 != (GameApp *)0x0) &&
               (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 != (GameWorld *)0x0)) {
              pVVar14 = GameWorld::get_BattleInfo(pGVar7,(void *)0x0);
              if (pVVar14 == (VSBattleInformation *)0x0) {
                return;
              }
              pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              if (pUVar5 != (UserStateUI *)0x0) {
                pUVar5->mVSBattleInformation = pVVar14;
                return;
              }
            }
            func_0x00e899f0();
            return;
          }
        }
        pUStack_a0 = pUVar4;
        UserStateUI::AddRemotePlayerIfNotExist((UserStateUI *)pRVar8,pRVar13,(void *)0x0);
        pRVar13 = unaff_r8;
        unaff_r10 = pUVar16;
      }
    }
    method_03 = (RemotePlayer *)((int)&method_03->klass + 1);
  } while( true );
}
