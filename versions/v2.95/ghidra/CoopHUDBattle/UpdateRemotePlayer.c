// CoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopHUDBattle__UpdateRemotePlayer (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a644

/* WARNING: Removing unreachable block (ram,0x0022dc68) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::UpdateRemotePlayer(CoopHUDBattle *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UserStateUI *pUVar4;
  GameWorld *pGVar5;
  UnityEngine_GUILayoutEntry *__this_00;
  RemotePlayer *pRVar6;
  undefined4 *puVar7;
  Player *pPVar8;
  UnityEngine_GameObject *pUVar9;
  RemotePlayer *pRVar10;
  VSBattleInformation *pVVar11;
  int iVar12;
  GameApp *pGVar13;
  GameMode *__this_01;
  PlayerState *pPVar14;
  int iVar15;
  Timer *__this_02;
  undefined4 extraout_r0;
  GameSubUI *__this_03;
  UnityEngine_GUILayoutEntry *extraout_r1;
  RemotePlayer *method_00;
  UnityEngine_GameObject *pUVar16;
  RemotePlayer *unaff_r8;
  UnityEngine_Transform *pUVar17;
  UnityEngine_Transform *unaff_r10;
  char cVar18;
  char cVar19;
  undefined1 uVar20;
  undefined1 in_q8 [16];
  undefined8 uVar21;
  undefined1 auStack_130 [4];
  RemotePlayer *pRStack_12c;
  undefined *puStack_128;
  UnityEngine_GUILayoutEntry *pUStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  undefined4 uStack_118;
  void *pvStack_114;
  UnityEngine_GameObject *pUStack_110;
  UnityEngine_Transform *pUStack_10c;
  undefined4 uStack_108;
  void *pvStack_104;
  UnityEngine_GameObject *pUStack_100;
  UnityEngine_Transform *pUStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  UnityEngine_GameObject *pUStack_f0;
  UnityEngine_Transform *pUStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  UnityEngine_GameObject *pUStack_e0;
  UnityEngine_Transform *pUStack_dc;
  undefined4 uStack_d8;
  void *pvStack_d4;
  UnityEngine_GameObject *pUStack_d0;
  UnityEngine_Transform *pUStack_cc;
  UnityEngine_GameObject UStack_c8;
  UnityEngine_CharacterController *pUStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  Weapon *pWStack_ac;
  void *pvStack_a8;
  Timer *pTStack_a4;
  UserState *pUStack_a0;
  UnityEngine_Transform *pUStack_9c;
  RemotePlayer *pRStack_98;
  undefined1 auStack_94 [4];
  UnityEngine_GameObject *pUStack_90;
  Weapon *pWStack_8c;
  void *pvStack_88;
  undefined *puStack_7c;
  UnityEngine_Transform UStack_78;
  
  if (cRam0141e894 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141e894 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar13 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(pGVar13,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    bVar2 = GameMode::IsCoopMode(__this_01,(void *)0x0);
    cVar19 = cRam0141e8c4;
    if (!bVar2) {
      return;
    }
    if (__this->mHudBattle != (HUDBattle *)0x0) {
      UStack_78.monitor = (void *)((int)register0x00000054 + -8);
      UStack_78.m_UnityRuntimeReferenceData.cachedPtr = auStack_130;
      puStack_7c = PTR____gxx_personality_sj0_0127c070;
      UStack_78.klass = &UNK_0125b468;
      UStack_78.m_UnityRuntimeReferenceData.instanceID = (int)&UNK_0022dbb3;
      __Unwind_SjLj_Register(auStack_94);
      if (cVar19 == '\0') {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar3 = func_0x00e8e7f8(0x3fd);
        *(undefined4 *)PTR_DAT_0127ee44 = uVar3;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar3 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar3 = func_0x00e8e7f8(0x3fe);
        *(undefined4 *)PTR_DAT_0127ed78 = uVar3;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar3 = func_0x00e8e864(0x800001f8);
        *(undefined4 *)PTR_DAT_0127ee1c = uVar3;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar3 = func_0x00e8e864(0x800001f9);
        *(undefined4 *)PTR_DAT_0127edfc = uVar3;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar3 = func_0x00e8e864(0x800001fa);
        *(undefined4 *)PTR_DAT_0127ed58 = uVar3;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar3 = func_0x00e8e864(0x800001fb);
        *(undefined4 *)PTR_DAT_0127ed38 = uVar3;
        cRam0141e8c4 = '\x01';
      }
      pvStack_d4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      pUStack_d0 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      pUStack_cc = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pRVar6 = (RemotePlayer *)&UStack_c8;
      method_00 = (RemotePlayer *)0xffffffff;
      UStack_c8.klass = (void *)0x0;
      uStack_d8 = 0;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UStack_c8.monitor = pvStack_d4;
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_d0;
      UStack_c8.m_UnityRuntimeReferenceData.cachedPtr = pUStack_cc;
      pUStack_a0 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee44);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pUStack_a0,*(void **)PTR_DAT_0127ee1c);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      pUVar17 = unaff_r10;
      if (pUVar4 == (UserStateUI *)0x0) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e899f0();
        pUVar16 = &UStack_c8;
        cVar18 = SBORROW4((int)pvStack_88,1);
        cVar19 = (int)pvStack_88 + -1 < 0;
        uVar20 = pvStack_88 == (void *)0x1;
        if (!(bool)uVar20) goto LAB_0022dd72;
        puVar7 = (undefined4 *)___cxa_begin_catch(pWStack_8c);
        unaff_r8 = (RemotePlayer *)*puVar7;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        ___cxa_end_catch();
        method_00 = (RemotePlayer *)0x0;
      }
      else {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        method_00 = UserStateUI::GetRemotePlayerList(pUVar4,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97f1c();
        }
        pUVar16 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        cVar19 = (int)pGVar13 < 0;
        cVar18 = '\0';
        uVar20 = 1;
        if (pGVar13 == (GameApp *)0x0) goto LAB_0022dd60;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pGVar5 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
        cVar19 = (int)pGVar5 < 0;
        cVar18 = '\0';
        uVar20 = 1;
        if (pGVar5 == (GameWorld *)0x0) goto LAB_0022dd56;
        pUVar16 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_9c = GameWorld::GetRemotePlayers(pGVar5,(void *)0x0);
        cVar19 = (int)method_00 < 0;
        cVar18 = '\0';
        uVar20 = 1;
        if (method_00 == (RemotePlayer *)0x0) goto LAB_0022dd60;
        puStack_128 = PTR_DAT_0127edfc;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_e8,method_00);
        UStack_c8.klass = pvStack_e8;
        UStack_c8.monitor = pvStack_e4;
        UStack_c8.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_e0;
        UStack_c8.m_UnityRuntimeReferenceData.cachedPtr = pUStack_dc;
        puStack_11c = (undefined4 *)PTR_DAT_0127ed38;
        puStack_120 = (undefined4 *)PTR_DAT_0127ed58;
        while( true ) {
          pUStack_90 = (UnityEngine_GameObject *)0x12;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&UStack_c8,(void *)*puStack_11c);
          if (!bVar2) break;
          pUStack_90 = (UnityEngine_GameObject *)0x13;
          __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&UStack_c8,(void *)*puStack_120);
          if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
            pUStack_90 = (UnityEngine_GameObject *)0x1;
            func_0x00e899f0();
            __this_00 = extraout_r1;
          }
          pUStack_90 = (UnityEngine_GameObject *)0x2;
          pUStack_124 = __this_00;
          pRVar6 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                             ((UserStateUI_RemotePlayerUI *)__this_00,(void *)0x0);
          if (pRVar6 == (RemotePlayer *)0x0) {
            pUStack_90 = (UnityEngine_GameObject *)0x3;
            pRVar6 = (RemotePlayer *)func_0x00e899f0();
          }
          pUStack_90 = (UnityEngine_GameObject *)0x4;
          pUVar16 = Player::GetGameObject((Player *)pRVar6,(void *)0x0);
          pUStack_90 = (UnityEngine_GameObject *)0x5;
          bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar2) goto LAB_0022da4e;
          pUStack_90 = (UnityEngine_GameObject *)0x6;
          pRVar6 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                             ((UserStateUI_RemotePlayerUI *)pUStack_124,(void *)0x0);
          if (pRVar6 == (RemotePlayer *)0x0) {
            pUStack_90 = (UnityEngine_GameObject *)0x7;
            pRVar6 = (RemotePlayer *)func_0x00e899f0();
          }
          pUStack_90 = (UnityEngine_GameObject *)0x8;
          pUVar16 = Player::GetGameObject((Player *)pRVar6,(void *)0x0);
          if (pUVar16 == (UnityEngine_GameObject *)0x0) {
            pUStack_90 = (UnityEngine_GameObject *)0x9;
            pUVar16 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          pUStack_90 = (UnityEngine_GameObject *)0xa;
          bVar2 = UnityEngine.GameObject::get_active(pUVar16,(void *)0x0);
          if (!bVar2) goto LAB_0022da4e;
          pUStack_90 = (UnityEngine_GameObject *)0xb;
          pRStack_12c = UserStateUI.RemotePlayerUI::get_RemotePlayer
                                  ((UserStateUI_RemotePlayerUI *)pUStack_124,(void *)0x0);
          if (pUStack_9c == (UnityEngine_Transform *)0x0) {
            pUStack_90 = (UnityEngine_GameObject *)0xc;
            func_0x00e899f0();
          }
          pUStack_90 = (UnityEngine_GameObject *)0xd;
          func_0x00e97d5c(&pUStack_b8,0x18,pUStack_9c);
          pUStack_90 = (UnityEngine_GameObject *)0xe;
          iVar12 = (*(code *)*puStack_b4)(pUStack_b8,pRStack_12c);
          if (iVar12 == 0) {
LAB_0022da4e:
            if (pUStack_a0 == (UserState *)0x0) {
              pUStack_90 = (UnityEngine_GameObject *)0xf;
              func_0x00e899f0();
            }
            pUStack_90 = (UnityEngine_GameObject *)0x10;
            func_0x00e97d5c(&uStack_b0,0x16,pUStack_a0);
            pUStack_90 = (UnityEngine_GameObject *)0x11;
            (*pWStack_ac->klass)(uStack_b0,pUStack_124);
          }
        }
        unaff_r8 = (RemotePlayer *)0x0;
        method_00 = (RemotePlayer *)0x97;
      }
      pRVar6 = (RemotePlayer *)&UStack_c8;
      pUVar16 = (UnityEngine_GameObject *)0xffffffff;
      pvStack_f8 = UStack_c8.klass;
      pvStack_f4 = UStack_c8.monitor;
      pUStack_f0 = (UnityEngine_GameObject *)UStack_c8.m_UnityRuntimeReferenceData.instanceID;
      pUStack_ec = UStack_c8.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar19 = iVar12 < 0;
      cVar18 = '\0';
      uVar20 = 1;
      if (iVar12 == 0) goto LAB_0022dd60;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&pvStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      (*pTStack_a4->klass)(pvStack_a8);
      pRVar6 = (RemotePlayer *)0x0;
      if (method_00 != (RemotePlayer *)0x97) {
        cVar19 = (int)unaff_r8 < 0;
        uVar20 = unaff_r8 == (RemotePlayer *)0x0;
        cVar18 = '\0';
        pRVar6 = method_00;
        if (!(bool)uVar20) goto LAB_0022dd66;
      }
      cVar19 = (int)pUStack_a0 < 0;
      cVar18 = '\0';
      uVar20 = 1;
      pRStack_98 = pRVar6;
      if (pUStack_a0 == (UserState *)0x0) goto LAB_0022dd56;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pRStack_12c = unaff_r8;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_108,pUStack_a0);
      uStack_d8 = uStack_108;
      pvStack_d4 = pvStack_104;
      pUStack_d0 = pUStack_100;
      pUStack_cc = pUStack_fc;
      while( true ) {
        pUStack_90 = (UnityEngine_GameObject *)0x17;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_d8,(void *)*puStack_11c);
        pRVar6 = pRStack_12c;
        if (!bVar2) break;
        pUStack_90 = (UnityEngine_GameObject *)0x18;
        pUStack_124 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_d8,(void *)*puStack_120);
        pUStack_90 = (UnityEngine_GameObject *)0x14;
        pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar4 == (UserStateUI *)0x0) {
          pUStack_90 = (UnityEngine_GameObject *)0x15;
          pUVar4 = (UserStateUI *)func_0x00e899f0();
        }
        pUStack_90 = (UnityEngine_GameObject *)0x16;
        UserStateUI::RemoveRemotePlayer
                  (pUVar4,(UserStateUI_RemotePlayerUI *)pUStack_124,(void *)0x0);
      }
      method_00 = (RemotePlayer *)0xd7;
      pUVar16 = (UnityEngine_GameObject *)0xffffffff;
      uStack_118 = uStack_d8;
      pvStack_114 = pvStack_d4;
      pUStack_110 = pUStack_d0;
      pUStack_10c = pUStack_cc;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar19 = iVar12 < 0;
      cVar18 = '\0';
      uVar20 = 1;
      if (iVar12 == 0) goto LAB_0022dd60;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&pvStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      (*pTStack_a4->klass)(pvStack_a8);
      cVar19 = (int)pUStack_9c < 0;
      cVar18 = '\0';
      uVar20 = 1;
      if (pUStack_9c == (UnityEngine_Transform *)0x0) goto LAB_0022dd56;
      method_00 = (RemotePlayer *)0x0;
      pUVar16 = (UnityEngine_GameObject *)0xffffffff;
      pRVar10 = (RemotePlayer *)&pvStack_a8;
      do {
        pUStack_90 = pUVar16;
        func_0x00e97d5c(pRVar10,0x14,pUStack_9c);
        pUStack_90 = pUVar16;
        iVar12 = (*pTStack_a4->klass)(pvStack_a8);
        if (iVar12 <= (int)method_00) {
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        pUStack_90 = pUVar16;
        func_0x00e97d5c(pRVar10,0x1f,pUStack_9c);
        pUStack_90 = pUVar16;
        pPVar8 = (Player *)(*pTStack_a4->klass)(pvStack_a8,method_00);
        cVar19 = (int)pPVar8 < 0;
        cVar18 = '\0';
        uVar20 = 1;
        unaff_r8 = pRVar10;
        pUVar17 = unaff_r10;
        if (pPVar8 == (Player *)0x0) goto LAB_0022dd56;
        pUStack_90 = pUVar16;
        pUVar9 = Player::GetGameObject(pPVar8,(void *)0x0);
        pUStack_90 = pUVar16;
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        cVar18 = '\0';
        if (bVar2) {
          uVar20 = 0;
          cVar19 = '\0';
          pUStack_90 = pUVar16;
          func_0x00e97d5c(pRVar10,0x1f,pUStack_9c);
          pUStack_90 = pUVar16;
          pPVar8 = (Player *)(*pTStack_a4->klass)(pvStack_a8,method_00);
          if (pPVar8 == (Player *)0x0) goto LAB_0022dd56;
          uVar20 = 1;
          cVar19 = '\0';
          pUStack_90 = pUVar16;
          pUVar9 = Player::GetGameObject(pPVar8,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_0022dd56;
          pUStack_90 = pUVar16;
          bVar2 = UnityEngine.GameObject::get_active(pUVar9,(void *)0x0);
          pUVar17 = pUStack_9c;
          cVar18 = SBORROW4((uint)bVar2,1);
          if (bVar2 == 1) {
            pUStack_90 = pUVar16;
            pRVar6 = (RemotePlayer *)UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            while( true ) {
              uVar20 = 0;
              cVar19 = '\0';
              pUStack_90 = pUVar16;
              func_0x00e97d5c(pRVar10,0x1f,pUVar17);
              pUStack_90 = pUVar16;
              pRVar10 = (RemotePlayer *)(*pTStack_a4->klass)(pvStack_a8,method_00);
              if (pRVar6 != (RemotePlayer *)0x0) break;
LAB_0022dd56:
              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e899f0();
LAB_0022dd60:
              pUStack_90 = pUVar16;
              func_0x00e899f0();
LAB_0022dd66:
              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
              func_0x001c50f0(unaff_r8);
LAB_0022dd72:
              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
              __Unwind_SjLj_Resume();
              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
              uVar21 = func_0x001c50f0(pRVar6);
              pRVar10 = (RemotePlayer *)uVar21;
              if ((bool)uVar20 || cVar19 != cVar18) {
                if (cRam0141e908 == '\x01') {
                  iVar12 = *(int *)PTR_DAT_0127cb14;
                }
                else {
                  iVar12 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar21 >> 0x20),(int)pRVar10 << 4);
                  *(int *)PTR_DAT_0127cb14 = iVar12;
                  cRam0141e908 = '\x01';
                }
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar13 != (GameApp *)0x0) &&
                   (pGVar5 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar5 != (GameWorld *)0x0)
                   ) {
                  pVVar11 = GameWorld::get_BattleInfo(pGVar5,(void *)0x0);
                  if (pVVar11 == (VSBattleInformation *)0x0) {
                    return;
                  }
                  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                  if (pUVar4 != (UserStateUI *)0x0) {
                    pUVar4->mVSBattleInformation = pVVar11;
                    return;
                  }
                }
                func_0x00e899f0();
                return;
              }
            }
            pUStack_90 = pUVar16;
            UserStateUI::AddRemotePlayerIfNotExist((UserStateUI *)pRVar6,pRVar10,(void *)0x0);
            pRVar10 = unaff_r8;
            unaff_r10 = pUVar17;
          }
        }
        method_00 = (RemotePlayer *)((int)&method_00->klass + 1);
      } while( true );
    }
  }
  iVar12 = func_0x00e899f0();
  if (cRam0141e898 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    cRam0141e898 = '\x01';
  }
  if (*(Player **)(iVar12 + 0x10) != (Player *)0x0) {
    pPVar14 = Player::get_State(*(Player **)(iVar12 + 0x10),(void *)0x0);
    puVar1 = PTR_DAT_0127cc68;
    iVar15 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar1;
    }
    if (pPVar14 == *(PlayerState **)(*(int *)(iVar15 + 0x50) + 0x24)) {
      if (*(char *)(iVar12 + 0x24) == '\0') {
        *(undefined2 *)(iVar12 + 0x24) = 0x101;
        pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar4 == (UserStateUI *)0x0) goto LAB_0022e7f0;
        UserStateUI::PopItemList(pUVar4,true,(void *)0x0);
        iVar15 = *(int *)(iVar12 + 0x20);
        pUVar16 = (UnityEngine_GameObject *)0x0;
        if (iVar15 != 0) {
          pUVar16 = *(UnityEngine_GameObject **)(iVar15 + 0x9c);
        }
        if (iVar15 == 0 || pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_0022e7f0;
        UnityEngine.GameObject::SetActive(pUVar16,true,(void *)0x0);
      }
      if ((*(Player **)(iVar12 + 0x10) != (Player *)0x0) &&
         (__this_02 = Player::GetRebirthTimer(*(Player **)(iVar12 + 0x10),(void *)0x0),
         __this_02 != (Timer *)0x0)) {
        bVar2 = Timer::Ready(__this_02,(void *)0x0);
        if (bVar2) {
          return;
        }
        Timer::GetTimeSpan(__this_02,(void *)0x0);
        pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        uVar21 = in_q8._0_8_;
        if (pUVar4 != (UserStateUI *)0x0) {
          uVar21 = CONCAT44(extraout_r0,extraout_r0);
        }
        uVar21 = FloatVectorSub(0x40c0000040c00000,uVar21,2,0x20);
        uVar21 = FPToFixed(uVar21,0,0,3,0x20);
        if (pUVar4 != (UserStateUI *)0x0) {
          pUVar4->mRebirthTime = (int)uVar21;
          return;
        }
      }
    }
    else {
      if (*(char *)(iVar12 + 0x25) == '\0') {
        return;
      }
      pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar4 != (UserStateUI *)0x0) {
        UserStateUI::PopItemList(pUVar4,false,(void *)0x0);
        *(undefined2 *)(iVar12 + 0x24) = 0;
        iVar15 = *(int *)(iVar12 + 0x20);
        iVar12 = 0;
        if (iVar15 != 0) {
          iVar12 = *(int *)(iVar15 + 0x9c);
        }
        if (iVar15 != 0 && iVar12 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar12,0);
          return;
        }
      }
    }
  }
LAB_0022e7f0:
  __this_03 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_03,(void *)0x0);
  __this_03[1].klass = (void *)0x0;
  __this_03[1].monitor = (void *)0x0;
  return;
}
