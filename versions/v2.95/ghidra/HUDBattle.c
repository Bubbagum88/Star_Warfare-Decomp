// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// UnityEngine_GameObject_o* HUDBattle__get_StateBossHp (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229304

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StateBossHp(HUDBattle *__this,void *method)

{
  return __this->stateBossHp;
}



// UnityEngine_GameObject_o* HUDBattle__get_StatePopulation (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2296c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StatePopulation(HUDBattle *__this,void *method)

{
  return __this->statePopulation;
}



// UnityEngine_GameObject_o* HUDBattle__get_StateTeamScore (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2296c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StateTeamScore(HUDBattle *__this,void *method)

{
  return __this->stateTeamScore;
}



// UnityEngine_GameObject_o* HUDBattle__get_StateWinScore (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2296c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StateWinScore(HUDBattle *__this,void *method)

{
  return __this->stateWinScore;
}



// UIGrid_o* HUDBattle__get_STContainer (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2296d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIGrid * HUDBattle::get_STContainer(HUDBattle *__this,void *method)

{
  return __this->stContainer;
}



// void HUDBattle__HandleRemotePlayer (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22976c

/* WARNING: Removing unreachable block (ram,0x0022dc68) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::HandleRemotePlayer(HUDBattle *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UserStateUI *pUVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  UnityEngine_GUILayoutEntry *__this_00;
  RemotePlayer *pRVar6;
  int iVar7;
  undefined4 *puVar8;
  Player *pPVar9;
  UnityEngine_GameObject *pUVar10;
  RemotePlayer *pRVar11;
  VSBattleInformation *pVVar12;
  UnityEngine_GUILayoutEntry *extraout_r1;
  RemotePlayer *method_00;
  UnityEngine_GameObject *pUVar13;
  RemotePlayer *unaff_r8;
  UnityEngine_Transform *unaff_r10;
  UnityEngine_Transform *pUVar14;
  char cVar15;
  char cVar16;
  undefined1 uVar17;
  undefined8 uVar18;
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
  
  cVar16 = cRam0141e8c4;
  UStack_78.monitor = (void *)((int)register0x00000054 + -8);
  UStack_78.m_UnityRuntimeReferenceData.cachedPtr = auStack_130;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  UStack_78.klass = &UNK_0125b468;
  UStack_78.m_UnityRuntimeReferenceData.instanceID = (int)&UNK_0022dbb3;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar16 == '\0') {
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3fd);
    *(undefined4 *)PTR_DAT_0127ee44 = uVar2;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3fe);
    *(undefined4 *)PTR_DAT_0127ed78 = uVar2;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800001f8);
    *(undefined4 *)PTR_DAT_0127ee1c = uVar2;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800001f9);
    *(undefined4 *)PTR_DAT_0127edfc = uVar2;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800001fa);
    *(undefined4 *)PTR_DAT_0127ed58 = uVar2;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800001fb);
    *(undefined4 *)PTR_DAT_0127ed38 = uVar2;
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
  pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  pUVar14 = unaff_r10;
  if (pUVar3 == (UserStateUI *)0x0) {
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e899f0();
    pUVar13 = &UStack_c8;
    cVar15 = SBORROW4((int)pvStack_88,1);
    cVar16 = (int)pvStack_88 + -1 < 0;
    uVar17 = pvStack_88 == (void *)0x1;
    if (!(bool)uVar17) goto LAB_0022dd72;
    puVar8 = (undefined4 *)___cxa_begin_catch(pWStack_8c);
    unaff_r8 = (RemotePlayer *)*puVar8;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    ___cxa_end_catch();
    method_00 = (RemotePlayer *)0x0;
  }
  else {
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    method_00 = UserStateUI::GetRemotePlayerList(pUVar3,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar13 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    cVar16 = (int)pGVar4 < 0;
    cVar15 = '\0';
    uVar17 = 1;
    if (pGVar4 == (GameApp *)0x0) goto LAB_0022dd60;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    cVar16 = (int)pGVar5 < 0;
    cVar15 = '\0';
    uVar17 = 1;
    if (pGVar5 == (GameWorld *)0x0) goto LAB_0022dd56;
    pUVar13 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_9c = GameWorld::GetRemotePlayers(pGVar5,(void *)0x0);
    cVar16 = (int)method_00 < 0;
    cVar15 = '\0';
    uVar17 = 1;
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
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&UStack_c8,(void *)*puStack_11c);
      if (!bVar1) break;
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
      pUVar13 = Player::GetGameObject((Player *)pRVar6,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0x5;
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) goto LAB_0022da4e;
      pUStack_90 = (UnityEngine_GameObject *)0x6;
      pRVar6 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                         ((UserStateUI_RemotePlayerUI *)pUStack_124,(void *)0x0);
      if (pRVar6 == (RemotePlayer *)0x0) {
        pUStack_90 = (UnityEngine_GameObject *)0x7;
        pRVar6 = (RemotePlayer *)func_0x00e899f0();
      }
      pUStack_90 = (UnityEngine_GameObject *)0x8;
      pUVar13 = Player::GetGameObject((Player *)pRVar6,(void *)0x0);
      if (pUVar13 == (UnityEngine_GameObject *)0x0) {
        pUStack_90 = (UnityEngine_GameObject *)0x9;
        pUVar13 = (UnityEngine_GameObject *)func_0x00e899f0();
      }
      pUStack_90 = (UnityEngine_GameObject *)0xa;
      bVar1 = UnityEngine.GameObject::get_active(pUVar13,(void *)0x0);
      if (!bVar1) goto LAB_0022da4e;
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
      iVar7 = (*(code *)*puStack_b4)(pUStack_b8,pRStack_12c);
      if (iVar7 == 0) {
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
  pUVar13 = (UnityEngine_GameObject *)0xffffffff;
  pvStack_f8 = UStack_c8.klass;
  pvStack_f4 = UStack_c8.monitor;
  pUStack_f0 = (UnityEngine_GameObject *)UStack_c8.m_UnityRuntimeReferenceData.instanceID;
  pUStack_ec = UStack_c8.m_UnityRuntimeReferenceData.cachedPtr;
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
  cVar16 = iVar7 < 0;
  cVar15 = '\0';
  uVar17 = 1;
  if (iVar7 == 0) goto LAB_0022dd60;
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e97d9c(&pvStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  (*pTStack_a4->klass)(pvStack_a8);
  pRVar6 = (RemotePlayer *)0x0;
  if (method_00 != (RemotePlayer *)0x97) {
    cVar16 = (int)unaff_r8 < 0;
    uVar17 = unaff_r8 == (RemotePlayer *)0x0;
    cVar15 = '\0';
    pRVar6 = method_00;
    if (!(bool)uVar17) goto LAB_0022dd66;
  }
  cVar16 = (int)pUStack_a0 < 0;
  cVar15 = '\0';
  uVar17 = 1;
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
    bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_d8,(void *)*puStack_11c);
    pRVar6 = pRStack_12c;
    if (!bVar1) break;
    pUStack_90 = (UnityEngine_GameObject *)0x18;
    pUStack_124 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_d8,(void *)*puStack_120);
    pUStack_90 = (UnityEngine_GameObject *)0x14;
    pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar3 == (UserStateUI *)0x0) {
      pUStack_90 = (UnityEngine_GameObject *)0x15;
      pUVar3 = (UserStateUI *)func_0x00e899f0();
    }
    pUStack_90 = (UnityEngine_GameObject *)0x16;
    UserStateUI::RemoveRemotePlayer(pUVar3,(UserStateUI_RemotePlayerUI *)pUStack_124,(void *)0x0);
  }
  method_00 = (RemotePlayer *)0xd7;
  pUVar13 = (UnityEngine_GameObject *)0xffffffff;
  uStack_118 = uStack_d8;
  pvStack_114 = pvStack_d4;
  pUStack_110 = pUStack_d0;
  pUStack_10c = pUStack_cc;
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
  cVar16 = iVar7 < 0;
  cVar15 = '\0';
  uVar17 = 1;
  if (iVar7 == 0) goto LAB_0022dd60;
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e97d9c(&pvStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  (*pTStack_a4->klass)(pvStack_a8);
  cVar16 = (int)pUStack_9c < 0;
  cVar15 = '\0';
  uVar17 = 1;
  if (pUStack_9c == (UnityEngine_Transform *)0x0) goto LAB_0022dd56;
  method_00 = (RemotePlayer *)0x0;
  pUVar13 = (UnityEngine_GameObject *)0xffffffff;
  pRVar11 = (RemotePlayer *)&pvStack_a8;
  do {
    pUStack_90 = pUVar13;
    func_0x00e97d5c(pRVar11,0x14,pUStack_9c);
    pUStack_90 = pUVar13;
    iVar7 = (*pTStack_a4->klass)(pvStack_a8);
    if (iVar7 <= (int)method_00) {
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    pUStack_90 = pUVar13;
    func_0x00e97d5c(pRVar11,0x1f,pUStack_9c);
    pUStack_90 = pUVar13;
    pPVar9 = (Player *)(*pTStack_a4->klass)(pvStack_a8,method_00);
    cVar16 = (int)pPVar9 < 0;
    cVar15 = '\0';
    uVar17 = 1;
    unaff_r8 = pRVar11;
    pUVar14 = unaff_r10;
    if (pPVar9 == (Player *)0x0) goto LAB_0022dd56;
    pUStack_90 = pUVar13;
    pUVar10 = Player::GetGameObject(pPVar9,(void *)0x0);
    pUStack_90 = pUVar13;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    cVar15 = '\0';
    if (bVar1) {
      uVar17 = 0;
      cVar16 = '\0';
      pUStack_90 = pUVar13;
      func_0x00e97d5c(pRVar11,0x1f,pUStack_9c);
      pUStack_90 = pUVar13;
      pPVar9 = (Player *)(*pTStack_a4->klass)(pvStack_a8,method_00);
      if (pPVar9 == (Player *)0x0) goto LAB_0022dd56;
      uVar17 = 1;
      cVar16 = '\0';
      pUStack_90 = pUVar13;
      pUVar10 = Player::GetGameObject(pPVar9,(void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_0022dd56;
      pUStack_90 = pUVar13;
      bVar1 = UnityEngine.GameObject::get_active(pUVar10,(void *)0x0);
      pUVar14 = pUStack_9c;
      cVar15 = SBORROW4((uint)bVar1,1);
      if (bVar1 == 1) {
        pUStack_90 = pUVar13;
        pRVar6 = (RemotePlayer *)UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        while( true ) {
          uVar17 = 0;
          cVar16 = '\0';
          pUStack_90 = pUVar13;
          func_0x00e97d5c(pRVar11,0x1f,pUVar14);
          pUStack_90 = pUVar13;
          pRVar11 = (RemotePlayer *)(*pTStack_a4->klass)(pvStack_a8,method_00);
          if (pRVar6 != (RemotePlayer *)0x0) break;
LAB_0022dd56:
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e899f0();
LAB_0022dd60:
          pUStack_90 = pUVar13;
          func_0x00e899f0();
LAB_0022dd66:
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x001c50f0(unaff_r8);
LAB_0022dd72:
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          __Unwind_SjLj_Resume();
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar18 = func_0x001c50f0(pRVar6);
          pRVar11 = (RemotePlayer *)uVar18;
          if ((bool)uVar17 || cVar16 != cVar15) {
            if (cRam0141e908 == '\x01') {
              iVar7 = *(int *)PTR_DAT_0127cb14;
            }
            else {
              iVar7 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar18 >> 0x20),(int)pRVar11 << 4);
              *(int *)PTR_DAT_0127cb14 = iVar7;
              cRam0141e908 = '\x01';
            }
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar4 != (GameApp *)0x0) &&
               (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 != (GameWorld *)0x0)) {
              pVVar12 = GameWorld::get_BattleInfo(pGVar5,(void *)0x0);
              if (pVVar12 == (VSBattleInformation *)0x0) {
                return;
              }
              pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              if (pUVar3 != (UserStateUI *)0x0) {
                pUVar3->mVSBattleInformation = pVVar12;
                return;
              }
            }
            func_0x00e899f0();
            return;
          }
        }
        pUStack_90 = pUVar13;
        UserStateUI::AddRemotePlayerIfNotExist((UserStateUI *)pRVar6,pRVar11,(void *)0x0);
        pRVar11 = unaff_r8;
        unaff_r10 = pUVar14;
      }
    }
    method_00 = (RemotePlayer *)((int)&method_00->klass + 1);
  } while( true );
}



// UnityEngine_GameObject_o* HUDBattle__get_StateWinTime (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StateWinTime(HUDBattle *__this,void *method)

{
  return __this->stateWinTime;
}



// UnityEngine_GameObject_o* HUDBattle__get_StateRemotePlayer (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StateRemotePlayer(HUDBattle *__this,void *method)

{
  return __this->stateRemotePlayer;
}



// UnityEngine_GameObject_o* HUDBattle__get_StateAmmo (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a144

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StateAmmo(HUDBattle *__this,void *method)

{
  return __this->stateAmmo;
}



// UnityEngine_GameObject_o* HUDBattle__get_StatePlayerHpLabel (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a148

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StatePlayerHpLabel(HUDBattle *__this,void *method)

{
  return __this->statePlayerHpLabel;
}



// UnityEngine_GameObject_o* HUDBattle__get_ButtonExitRoom (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a198

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_ButtonExitRoom(HUDBattle *__this,void *method)

{
  return __this->buttonExitRoom;
}



// UnityEngine_GameObject_o* HUDBattle__get_ButtonPause (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a19c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_ButtonPause(HUDBattle *__this,void *method)

{
  return __this->buttonPause;
}



// UnityEngine_GameObject_o* HUDBattle__get_StateRebirth (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a80c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StateRebirth(HUDBattle *__this,void *method)

{
  return __this->stateRebirth;
}



// UnityEngine_GameObject_o* HUDBattle__get_StatePersonalPopulation (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StatePersonalPopulation(HUDBattle *__this,void *method)

{
  return __this->statePersonalPopulation;
}



// UnityEngine_GameObject_o* HUDBattle__get_StateFFA (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a918

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StateFFA(HUDBattle *__this,void *method)

{
  return __this->stateFFA;
}



// void HUDBattle___ctor (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22aa2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::_ctor(HUDBattle *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Timer *__this_00;
  int iVar3;
  void *pvVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141e8a4 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    method = (void *)0x1;
    cRam0141e8a4 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar2,method);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->mAimTimer = __this_00;
  if (cRam0141ea00 == '\0') {
    uVar2 = func_0x00e8e7f8(0x415,0,extraout_r2,extraout_r3,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
    *(undefined4 *)PTR_DAT_0127f29c = uVar2;
    uVar2 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar2;
    uVar2 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar2;
    uVar2 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar2;
    uVar2 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar2;
    cRam0141ea00 = '\x01';
  }
  puVar1 = PTR_DAT_0127f29c;
  iVar3 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f2a0;
  __this->mGameSubUI = (GameSubUI *)**(undefined4 **)(iVar3 + 0x50);
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f480;
  __this->mGameUIListener = (void *)**(undefined4 **)(iVar3 + 0x50);
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f428);
  __this->mTouchList = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f42c);
  __this->mComponentList = pvVar4;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// UnityEngine_GameObject_o* HUDBattle__get_StateEnemyProcess (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22aa88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StateEnemyProcess(HUDBattle *__this,void *method)

{
  return __this->stateEnemyProcess;
}



// UnityEngine_GameObject_o* HUDBattle__get_StateSurvival (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22aa8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StateSurvival(HUDBattle *__this,void *method)

{
  return __this->stateSurvival;
}



// UnityEngine_GameObject_o* HUDBattle__get_StateDoubleBossHp (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22aa90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StateDoubleBossHp(HUDBattle *__this,void *method)

{
  return __this->stateDoubleBossHp;
}



// UnityEngine_GameObject_o* HUDBattle__get_StateKillInfoManager (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22aa94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StateKillInfoManager(HUDBattle *__this,void *method)

{
  return __this->stateKillInfoManager;
}



// UnityEngine_GameObject_o* HUDBattle__get_StatePlayerSeatIcon (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22aa98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StatePlayerSeatIcon(HUDBattle *__this,void *method)

{
  return __this->statePlayerSeatIcon;
}



// UnityEngine_GameObject_o* HUDBattle__get_StateLL (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22aa9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StateLL(HUDBattle *__this,void *method)

{
  return __this->stateLL;
}



// UnityEngine_GameObject_o* HUDBattle__get_StateItem (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22aaa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StateItem(HUDBattle *__this,void *method)

{
  return __this->stateItem;
}



// void HUDBattle__OnInit (HUDBattle_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x22aaac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::OnInit(HUDBattle *__this,GameUIBundle *bundle,void *method)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  UserState *pUVar6;
  GameWorld *__this_00;
  LocalPlayer *pLVar7;
  int *piVar8;
  void *pvVar9;
  UIStateManager *pUVar10;
  GameUIBundle *pGVar11;
  GameMode *__this_01;
  int iVar12;
  undefined **ppuVar13;
  GameSubUI *__this_02;
  System_String *pSVar14;
  void *arg1;
  Weapon *pWVar15;
  PlayerSkill *pPVar16;
  float extraout_r0;
  UserStateUI_SkillUI *pUVar17;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  int iVar18;
  UserStateUI *pUVar19;
  undefined4 unaff_r6;
  undefined *puVar20;
  uint uVar21;
  undefined8 uVar22;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  UserStateUI *pUStack_12c;
  int iStack_128;
  undefined *puStack_124;
  undefined4 ****ppppuStack_120;
  undefined4 uStack_11c;
  UserStateUI *pUStack_118;
  int iStack_114;
  undefined4 ****ppppuStack_110;
  undefined4 uStack_10c;
  void *pvStack_108;
  Weapon *pWStack_104;
  int ***pppiStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  void *pvStack_f0;
  UserStateUI *pUStack_ec;
  int **ppiStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  uint uStack_d4;
  undefined *puStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int aiStack_b8 [2];
  undefined1 auStack_b0 [8];
  GameUIBundle *pGStack_a8;
  HUDBattle *pHStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141e8a8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b4a4;
  puStack_70 = &UNK_0022ee3d;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3ef);
    *(undefined4 *)PTR_DAT_0127edc4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3f0);
    *(undefined4 *)PTR_DAT_0127efe4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x513);
    *(undefined4 *)PTR_DAT_0127f224 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x514);
    *(undefined4 *)PTR_DAT_0127f228 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x515);
    *(undefined4 *)PTR_DAT_0127f22c = uVar4;
    cRam0141e8a8 = '\x01';
  }
  uStack_90 = 0xffffffff;
  GameUI::OnInit((GameUI *)__this,bundle,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_90 = 0xffffffff;
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
LAB_0022eec2:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_0022eecc:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0);
    __this->mUserState = pUVar6;
    uStack_90 = 0xffffffff;
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) goto LAB_0022eecc;
    uStack_90 = 0xffffffff;
    __this_00 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    if (__this_00 == (GameWorld *)0x0) goto LAB_0022eec2;
    uStack_90 = 0xffffffff;
    pLVar7 = GameWorld::GetPlayer(__this_00,(void *)0x0);
    __this->mPlayer = (Player *)pLVar7;
    uStack_90 = 0xffffffff;
    GameUI::SetListener((GameUI *)__this,__this,(void *)0x0);
    pvVar9 = extraout_r1;
    if (bundle == (GameUIBundle *)0x0) {
LAB_0022edae:
      uStack_90 = 0xffffffff;
      InitHP(__this,pvVar9);
      uStack_90 = 0xffffffff;
      InitWeapon(__this,method_00);
      uStack_90 = 0xffffffff;
      ResetWeaponAim(__this,method_01);
      uStack_90 = 0xffffffff;
      ResetItem(__this,method_02);
      uStack_90 = 0xffffffff;
      InitSkill(__this,method_03);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    uStack_90 = 0xffffffff;
    piVar8 = GameUIBundle::Get(bundle,*(System_String **)PTR_DAT_0127f224,(void *)0x0);
    if (piVar8 == (int *)0x0) {
      __this->mIExitRoom = (void *)0x0;
    }
    else {
      uVar4 = *(undefined4 *)PTR_DAT_0127edc4;
      uStack_90 = 0xffffffff;
      pvVar9 = (void *)func_0x00e91ac4(piVar8,uVar4);
      if (pvVar9 == (void *)0x0) {
        uStack_90 = 0xffffffff;
        pGStack_a8 = bundle;
        pHStack_a4 = __this;
        func_0x00e89e94(&iStack_a0,*(undefined4 *)(*piVar8 + 0x18),uVar4);
        uStack_90 = 1;
        func_0x00e89b0c(iStack_a0);
        uStack_90 = 2;
        func_0x00e89944();
        __this = pHStack_a4;
        bundle = pGStack_a8;
        if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar8 = (int *)(iStack_a0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            iVar18 = *piVar8;
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = iVar18 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar18 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
          }
        }
        pvVar9 = (void *)0x0;
      }
      __this->mIExitRoom = pvVar9;
    }
    unaff_r6 = 0xffffffff;
    uStack_90 = 0xffffffff;
    pvVar9 = GameUIBundle::Get(bundle,*(System_String **)PTR_DAT_0127f228,(void *)0x0);
    uStack_90 = 0xffffffff;
    pUVar10 = (UIStateManager *)func_0x001ce94c(pvVar9,*(undefined4 *)PTR_DAT_0127efe4);
    __this->mUIStateManager = pUVar10;
    uStack_90 = 0xffffffff;
    pGVar11 = GameUIBundle::Get(bundle,*(System_String **)PTR_DAT_0127f22c,(void *)0x0);
    if (pGVar11 != (GameUIBundle *)0x0) {
      if (*(int *)((int)pGVar11->klass + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
        uStack_90 = 0xffffffff;
        pGStack_a8 = pGVar11;
        pHStack_a4 = __this;
        func_0x00e89e94(&iStack_9c);
        uStack_90 = 3;
        func_0x00e89b0c(iStack_9c);
        uStack_90 = 4;
        func_0x00e89944();
        __this = pHStack_a4;
        pGVar11 = pGStack_a8;
        if ((undefined *)(iStack_9c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar8 = (int *)(iStack_9c + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            iVar18 = *piVar8;
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = iVar18 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar18 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_9c + -0xc),auStack_98);
          }
        }
      }
      uStack_90 = 0xffffffff;
      piVar8 = (int *)func_0x00e91bd4(pGVar11);
      uStack_90 = 0xffffffff;
      LoadSubUI(__this,*piVar8,method_04);
      pvVar9 = extraout_r1_00;
      goto LAB_0022edae;
    }
  }
  uStack_90 = unaff_r6;
  uVar22 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar22 >> 0x20);
  iVar18 = (int)uVar22;
  uStack_c4 = *(undefined4 *)(iVar12 + 8);
  uStack_c0 = *(undefined4 *)(iVar12 + 0xc);
  aiStack_b8[0] = *(int *)(iVar12 + 0x10);
  uVar21 = iVar12 + 0x14;
  aiStack_b8[1] = 0x22eed9;
  puVar20 = (undefined *)0x141e8ac;
  uStack_bc = unaff_r6;
  if (cRam0141e8ac == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd,uVar21,aiStack_b8[0] << 0xc,*(undefined4 *)(iVar12 + 4));
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3f1);
    *(undefined4 *)PTR_DAT_0127eef4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3f2);
    *(undefined4 *)PTR_DAT_0127ee90 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3f3);
    *(undefined4 *)PTR_DAT_0127eefc = uVar4;
    uVar4 = func_0x00e8e7f8(0x3f4);
    *(undefined4 *)PTR_DAT_0127ed00 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3f5);
    *(undefined4 *)PTR_DAT_0127ed8c = uVar4;
    uVar4 = func_0x00e8e7f8(0x3f6);
    *(undefined4 *)PTR_DAT_0127ede4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3f7);
    *(undefined4 *)PTR_DAT_0127f000 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3f8);
    *(undefined4 *)PTR_DAT_0127ecf8 = uVar4;
    cRam0141e8ac = '\x01';
  }
  switch(iVar12) {
  case -0x14:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 != (GameApp *)0x0) &&
       (__this_01 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_01 != (GameMode *)0x0)) {
      bVar2 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
      pUVar6 = *(UserState **)(iVar18 + 0xa8);
      if (pUVar6 != (UserState *)0x0) {
        if (bVar2) {
          bVar3 = UserState::GetNetStage(pUVar6,(void *)0x0);
          puVar20 = PTR_DAT_0127cb44;
          iVar12 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar20;
          }
          if ((int)(uint)bVar3 < *(int *)(*(int *)(iVar12 + 0x50) + 0x50)) {
code_r0x0022f114:
            ppuVar13 = &PTR_DAT_0127eef4;
            break;
          }
        }
        else {
          bVar3 = UserState::GetStage(pUVar6,(void *)0x0);
          puVar20 = PTR_DAT_0127cb44;
          uVar21 = (uint)bVar3;
          iVar12 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar20;
          }
          if ((int)uVar21 < *(int *)(*(int *)(iVar12 + 0x50) + 0x50)) {
            if (*(UserState **)(iVar18 + 0xa8) == (UserState *)0x0) goto code_r0x0022f148;
            bVar3 = UserState::GetSubStage(*(UserState **)(iVar18 + 0xa8),(void *)0x0);
            iVar12 = *(int *)puVar20;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar12 = *(int *)puVar20;
            }
            if ((uint)bVar3 == *(int *)(*(int *)(iVar12 + 0x50) + 0x54) - 1U) goto code_r0x0022f114;
          }
        }
        ppuVar13 = &PTR_DAT_0127ee90;
        break;
      }
    }
code_r0x0022f148:
    pvVar9 = (void *)func_0x00e899f0();
    uStack_c8 = 0x22f14d;
    pUVar19 = (UserStateUI *)0x141e8b8;
    iStack_d8 = iVar18;
    uStack_d4 = uVar21;
    puStack_d0 = puVar20;
    piStack_cc = aiStack_b8;
    if (cRam0141e8b8 == '\0') {
      uVar4 = func_0x00e8e7f8(0xd);
      puVar20 = (undefined *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar4;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8f1d0(0x506);
      *(undefined4 *)PTR_DAT_0127f1f0 = uVar4;
      uVar4 = func_0x00e8f1d0(0x507);
      cRam0141e8b8 = '\x01';
      *(undefined4 *)PTR_DAT_0127f1f4 = uVar4;
    }
    if (*(Player **)((int)pvVar9 + 0xa4) != (Player *)0x0) {
      iStack_dc = Player::get_Hp(*(Player **)((int)pvVar9 + 0xa4),(void *)0x0);
      puVar20 = PTR_DAT_0127c318;
      pUVar19 = (UserStateUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_dc);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f0,pUVar19,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
      if (*(Player **)((int)pvVar9 + 0xa4) != (Player *)0x0) {
        iStack_e0 = Player::get_MaxHp(*(Player **)((int)pvVar9 + 0xa4),(void *)0x0);
        arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar20,&iStack_e0);
        pSVar14 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f4,arg1,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
        pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (*(Player **)((int)pvVar9 + 0xa4) != (Player *)0x0) {
          puVar20 = (undefined *)Player::get_Hp(*(Player **)((int)pvVar9 + 0xa4),(void *)0x0);
          if ((*(Player **)((int)pvVar9 + 0xa4) != (Player *)0x0) &&
             (iVar18 = Player::get_MaxHp(*(Player **)((int)pvVar9 + 0xa4),(void *)0x0),
             pUVar19 != (UserStateUI *)0x0)) {
            UserStateUI::SetHpandMaxHp(pUVar19,(int)puVar20,iVar18,(void *)0x0);
            return;
          }
        }
      }
    }
    pWVar15 = (Weapon *)func_0x00e899f0();
    uStack_e4 = 0x22f297;
    pvStack_f0 = pvVar9;
    pUStack_ec = pUVar19;
    ppiStack_e8 = &piStack_cc;
    if ((UserState *)pWVar15->speedDrag != (UserState *)0x0) {
      pvVar9 = UserState::GetBattleWeapons((UserState *)pWVar15->speedDrag,(void *)0x0);
      if (((Player *)pWVar15->enegyConsume != (Player *)0x0) &&
         (pWVar15 = Player::GetWeapon((Player *)pWVar15->enegyConsume,(void *)0x0),
         pvVar9 != (void *)0x0)) {
        func_0x00e97d5c(&uStack_f8,0x1c,pvVar9);
        pWVar15 = (Weapon *)(*(code *)*puStack_f4)(uStack_f8,pWVar15);
        pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar19 != (UserStateUI *)0x0) {
          UserStateUI::SetWeaponList(pUVar19,pvVar9,(void *)0x0);
          pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar19 != (UserStateUI *)0x0) {
            UserStateUI::SetWeaponIndex(pUVar19,(int)pWVar15,(void *)0x0);
            return;
          }
        }
      }
    }
    iVar18 = func_0x00e899f0();
    uStack_fc = 0x22f301;
    pvStack_108 = pvVar9;
    pWStack_104 = pWVar15;
    pppiStack_100 = &ppiStack_e8;
    pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
        (pWVar15 = Player::GetWeapon(*(Player **)(iVar18 + 0xa4),(void *)0x0),
        pWVar15 != (Weapon *)0x0)) &&
       (iVar12 = Weapon::get_AimID(pWVar15,(void *)0x0), pUVar19 != (UserStateUI *)0x0)) {
      pUVar19->mAimId = iVar12;
      return;
    }
    iVar12 = func_0x00e899f0();
    uStack_10c = 0x22f33b;
    pUStack_118 = pUVar19;
    iStack_114 = iVar18;
    ppppuStack_110 = &pppiStack_100;
    pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((*(UserState **)(iVar12 + 0xa8) != (UserState *)0x0) &&
       (pvVar9 = UserState::GetBagPosition(*(UserState **)(iVar12 + 0xa8),(void *)0x0),
       pUVar19 != (UserStateUI *)0x0)) {
      pUVar19->mItemPosition = pvVar9;
      return;
    }
    iVar18 = func_0x00e899f0();
    uStack_11c = 0x22f36f;
    pUStack_12c = pUVar19;
    iStack_128 = iVar12;
    puStack_124 = puVar20;
    ppppuStack_120 = &ppppuStack_110;
    if (cRam0141e8bc == '\0') {
      uVar4 = func_0x00e8e7f8(0x3fa);
      *(undefined4 *)PTR_DAT_0127ee40 = uVar4;
      uVar4 = func_0x00e8e864(0x800001f4);
      *(undefined4 *)PTR_DAT_0127ee18 = uVar4;
      cRam0141e8bc = '\x01';
    }
    pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar9,*(void **)PTR_DAT_0127ee18);
    if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
       (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
       pPVar16 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar16,0x18,(void *)0x0);
      if (extraout_r0 != 0.0) {
        pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,0,(void *)0x0);
        if (pvVar9 == (void *)0x0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_134,0x16,pvVar9);
        (*(code *)*puStack_130)(uStack_134,pUVar17);
      }
      if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
         (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
         pPVar16 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar16,0x19,(void *)0x0);
        if (extraout_r0_00 != 0.0) {
          pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,1,(void *)0x0);
          if (pvVar9 == (void *)0x0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_134,0x16,pvVar9);
          (*(code *)*puStack_130)(uStack_134,pUVar17);
        }
        if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
           (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
           pPVar16 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(pPVar16,0x1e,(void *)0x0);
          if (extraout_r0_01 != 0.0) {
            pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,2,(void *)0x0);
            if (pvVar9 == (void *)0x0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_134,0x16,pvVar9);
            (*(code *)*puStack_130)(uStack_134,pUVar17);
          }
          if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
             (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
             pPVar16 != (PlayerSkill *)0x0)) {
            PlayerSkill::GetSkill(pPVar16,0x1f,(void *)0x0);
            if (extraout_r0_02 != 0.0) {
              pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,3,(void *)0x0);
              if (pvVar9 == (void *)0x0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_134,0x16,pvVar9);
              (*(code *)*puStack_130)(uStack_134,pUVar17);
            }
            if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
               (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
               pPVar16 != (PlayerSkill *)0x0)) {
              PlayerSkill::GetSkill(pPVar16,0x2f,(void *)0x0);
              if (extraout_r0_03 != 0.0) {
                pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,4,(void *)0x0);
                if (pvVar9 == (void *)0x0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_134,0x16,pvVar9);
                (*(code *)*puStack_130)(uStack_134,pUVar17);
              }
              if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
                 (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
                 pPVar16 != (PlayerSkill *)0x0)) {
                PlayerSkill::GetSkill(pPVar16,0x30,(void *)0x0);
                if (extraout_r0_04 != 0.0) {
                  pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,5,(void *)0x0);
                  if (pvVar9 == (void *)0x0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_134,0x16,pvVar9);
                  (*(code *)*puStack_130)(uStack_134,pUVar17);
                }
                if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
                   (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
                   pPVar16 != (PlayerSkill *)0x0)) {
                  PlayerSkill::GetSkill(pPVar16,0x36,(void *)0x0);
                  if (extraout_r0_05 != 0.0) {
                    pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,6,(void *)0x0);
                    if (pvVar9 == (void *)0x0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_134,0x16,pvVar9);
                    (*(code *)*puStack_130)(uStack_134,pUVar17);
                  }
                  if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
                     (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
                     pPVar16 != (PlayerSkill *)0x0)) {
                    PlayerSkill::GetSkill(pPVar16,0x37,(void *)0x0);
                    if (extraout_r0_06 != 0.0) {
                      pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,7,(void *)0x0);
                      if (pvVar9 == (void *)0x0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_134,0x16,pvVar9);
                      (*(code *)*puStack_130)(uStack_134,pUVar17);
                    }
                    if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
                       (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
                       pPVar16 != (PlayerSkill *)0x0)) {
                      PlayerSkill::GetSkill(pPVar16,0x38,(void *)0x0);
                      if (extraout_r0_07 != 0.0) {
                        pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,8,(void *)0x0);
                        if (pvVar9 == (void *)0x0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_134,0x16,pvVar9);
                        (*(code *)*puStack_130)(uStack_134,pUVar17);
                      }
                      if ((*(Player **)(iVar18 + 0xa4) != (Player *)0x0) &&
                         (pPVar16 = Player::GetSkills(*(Player **)(iVar18 + 0xa4),(void *)0x0),
                         pPVar16 != (PlayerSkill *)0x0)) {
                        PlayerSkill::GetSkill(pPVar16,0x39,(void *)0x0);
                        if (extraout_r0_08 != 0.0) {
                          pUVar17 = UserStateUI.SkillUI::CreateSkill((void *)0x0,9,(void *)0x0);
                          if (pvVar9 == (void *)0x0) goto LAB_0022f718;
                          func_0x00e97d5c(&uStack_134,0x16,pvVar9);
                          (*(code *)*puStack_130)(uStack_134,pUVar17);
                        }
                        pUVar19 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                        if (pUVar19 != (UserStateUI *)0x0) {
                          UserStateUI::SetSkillList(pUVar19,pvVar9,(void *)0x0);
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
LAB_0022f718:
    iVar18 = func_0x00e899f0();
    if (cRam0141e9e8 == '\x01') {
      iVar12 = *(int *)PTR_DAT_0127f2a0;
    }
    else {
      iVar12 = func_0x00e8e7f8(0x414,0);
      *(int *)PTR_DAT_0127f2a0 = iVar12;
      cRam0141e9e8 = '\x01';
    }
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)PTR_DAT_0127f2a0;
    }
    *(undefined4 *)(iVar18 + 0xc) = **(undefined4 **)(iVar12 + 0x50);
    return;
  case -0x13:
    ppuVar13 = &PTR_DAT_0127eefc;
    break;
  case -0x12:
    ppuVar13 = &PTR_DAT_0127ed00;
    break;
  case -0x11:
    ppuVar13 = &PTR_DAT_0127ed8c;
    break;
  case -0x10:
    ppuVar13 = &PTR_DAT_0127ede4;
    break;
  case -0xf:
    ppuVar13 = &PTR_DAT_0127f000;
    break;
  case -0xe:
    ppuVar13 = &PTR_DAT_0127ecf8;
    break;
  default:
    return;
  }
  __this_02 = (GameSubUI *)func_0x00e919f4(*(undefined4 *)*ppuVar13);
  GameSubUI::_ctor(__this_02,(void *)0x0);
  if (__this_02 != (GameSubUI *)0x0) {
    *(GameSubUI **)(iVar18 + 0x1c) = __this_02;
  }
  return;
}



// void HUDBattle__LoadSubUI (HUDBattle_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x22aee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::LoadSubUI(HUDBattle *__this,int type,void *method)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  GameMode *__this_01;
  UserState *__this_02;
  int iVar4;
  undefined **ppuVar5;
  GameSubUI *__this_03;
  void *pvVar6;
  System_String *pSVar7;
  void *arg1;
  Weapon *pWVar8;
  int iVar9;
  PlayerSkill *pPVar10;
  float extraout_r0;
  UserStateUI_SkillUI *pUVar11;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  UserStateUI *pUVar12;
  undefined *puVar13;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  UserStateUI *pUStack_7c;
  int iStack_78;
  undefined *puStack_74;
  undefined4 ****ppppuStack_70;
  undefined4 uStack_6c;
  UserStateUI *pUStack_68;
  int iStack_64;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  Weapon *pWStack_54;
  int ***pppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  void *pvStack_40;
  UserStateUI *pUStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  HUDBattle *pHStack_28;
  uint uStack_24;
  undefined *puStack_20;
  int *piStack_1c;
  int iStack_18;
  
  puVar13 = (undefined *)0x141e8ac;
  if (cRam0141e8ac == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f1);
    *(undefined4 *)PTR_DAT_0127eef4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f2);
    *(undefined4 *)PTR_DAT_0127ee90 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f3);
    *(undefined4 *)PTR_DAT_0127eefc = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f4);
    *(undefined4 *)PTR_DAT_0127ed00 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f5);
    *(undefined4 *)PTR_DAT_0127ed8c = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f6);
    *(undefined4 *)PTR_DAT_0127ede4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f7);
    *(undefined4 *)PTR_DAT_0127f000 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f8);
    *(undefined4 *)PTR_DAT_0127ecf8 = uVar3;
    cRam0141e8ac = '\x01';
  }
  switch(type) {
  case 0:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_00 != (GameApp *)0x0) &&
       (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0)) {
      bVar1 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
      __this_02 = __this->mUserState;
      if (__this_02 != (UserState *)0x0) {
        if (bVar1) {
          bVar2 = UserState::GetNetStage(__this_02,(void *)0x0);
          puVar13 = PTR_DAT_0127cb44;
          iVar4 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar13;
          }
          if ((int)(uint)bVar2 < *(int *)(*(int *)(iVar4 + 0x50) + 0x50)) {
code_r0x0022f114:
            ppuVar5 = &PTR_DAT_0127eef4;
            break;
          }
        }
        else {
          bVar2 = UserState::GetStage(__this_02,(void *)0x0);
          puVar13 = PTR_DAT_0127cb44;
          type = (int)bVar2;
          iVar4 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar13;
          }
          if (type < *(int *)(*(int *)(iVar4 + 0x50) + 0x50)) {
            if (__this->mUserState == (UserState *)0x0) goto code_r0x0022f148;
            bVar2 = UserState::GetSubStage(__this->mUserState,(void *)0x0);
            iVar4 = *(int *)puVar13;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar13;
            }
            if ((uint)bVar2 == *(int *)(*(int *)(iVar4 + 0x50) + 0x54) - 1U) goto code_r0x0022f114;
          }
        }
        ppuVar5 = &PTR_DAT_0127ee90;
        break;
      }
    }
code_r0x0022f148:
    pvVar6 = (void *)func_0x00e899f0();
    iStack_18 = 0x22f14d;
    pUVar12 = (UserStateUI *)0x141e8b8;
    pHStack_28 = __this;
    uStack_24 = type;
    puStack_20 = puVar13;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (cRam0141e8b8 == '\0') {
      uVar3 = func_0x00e8e7f8(0xd);
      puVar13 = (undefined *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8f1d0(0x506);
      *(undefined4 *)PTR_DAT_0127f1f0 = uVar3;
      uVar3 = func_0x00e8f1d0(0x507);
      cRam0141e8b8 = '\x01';
      *(undefined4 *)PTR_DAT_0127f1f4 = uVar3;
    }
    if (*(Player **)((int)pvVar6 + 0xa4) != (Player *)0x0) {
      iStack_2c = Player::get_Hp(*(Player **)((int)pvVar6 + 0xa4),(void *)0x0);
      puVar13 = PTR_DAT_0127c318;
      pUVar12 = (UserStateUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar7 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f0,pUVar12,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
      if (*(Player **)((int)pvVar6 + 0xa4) != (Player *)0x0) {
        iStack_30 = Player::get_MaxHp(*(Player **)((int)pvVar6 + 0xa4),(void *)0x0);
        arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar13,&iStack_30);
        pSVar7 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f4,arg1,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
        pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (*(Player **)((int)pvVar6 + 0xa4) != (Player *)0x0) {
          puVar13 = (undefined *)Player::get_Hp(*(Player **)((int)pvVar6 + 0xa4),(void *)0x0);
          if ((*(Player **)((int)pvVar6 + 0xa4) != (Player *)0x0) &&
             (iVar4 = Player::get_MaxHp(*(Player **)((int)pvVar6 + 0xa4),(void *)0x0),
             pUVar12 != (UserStateUI *)0x0)) {
            UserStateUI::SetHpandMaxHp(pUVar12,(int)puVar13,iVar4,(void *)0x0);
            return;
          }
        }
      }
    }
    pWVar8 = (Weapon *)func_0x00e899f0();
    uStack_34 = 0x22f297;
    pvStack_40 = pvVar6;
    pUStack_3c = pUVar12;
    ppiStack_38 = &piStack_1c;
    if ((UserState *)pWVar8->speedDrag != (UserState *)0x0) {
      pvVar6 = UserState::GetBattleWeapons((UserState *)pWVar8->speedDrag,(void *)0x0);
      if (((Player *)pWVar8->enegyConsume != (Player *)0x0) &&
         (pWVar8 = Player::GetWeapon((Player *)pWVar8->enegyConsume,(void *)0x0),
         pvVar6 != (void *)0x0)) {
        func_0x00e97d5c(&uStack_48,0x1c,pvVar6);
        pWVar8 = (Weapon *)(*(code *)*puStack_44)(uStack_48,pWVar8);
        pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar12 != (UserStateUI *)0x0) {
          UserStateUI::SetWeaponList(pUVar12,pvVar6,(void *)0x0);
          pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar12 != (UserStateUI *)0x0) {
            UserStateUI::SetWeaponIndex(pUVar12,(int)pWVar8,(void *)0x0);
            return;
          }
        }
      }
    }
    iVar4 = func_0x00e899f0();
    uStack_4c = 0x22f301;
    pvStack_58 = pvVar6;
    pWStack_54 = pWVar8;
    pppiStack_50 = &ppiStack_38;
    pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
        (pWVar8 = Player::GetWeapon(*(Player **)(iVar4 + 0xa4),(void *)0x0), pWVar8 != (Weapon *)0x0
        )) && (iVar9 = Weapon::get_AimID(pWVar8,(void *)0x0), pUVar12 != (UserStateUI *)0x0)) {
      pUVar12->mAimId = iVar9;
      return;
    }
    iVar9 = func_0x00e899f0();
    uStack_5c = 0x22f33b;
    pUStack_68 = pUVar12;
    iStack_64 = iVar4;
    pppiStack_60 = (int ***)&pppiStack_50;
    pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((*(UserState **)(iVar9 + 0xa8) != (UserState *)0x0) &&
       (pvVar6 = UserState::GetBagPosition(*(UserState **)(iVar9 + 0xa8),(void *)0x0),
       pUVar12 != (UserStateUI *)0x0)) {
      pUVar12->mItemPosition = pvVar6;
      return;
    }
    iVar4 = func_0x00e899f0();
    uStack_6c = 0x22f36f;
    pUStack_7c = pUVar12;
    iStack_78 = iVar9;
    puStack_74 = puVar13;
    ppppuStack_70 = &pppiStack_60;
    if (cRam0141e8bc == '\0') {
      uVar3 = func_0x00e8e7f8(0x3fa);
      *(undefined4 *)PTR_DAT_0127ee40 = uVar3;
      uVar3 = func_0x00e8e864(0x800001f4);
      *(undefined4 *)PTR_DAT_0127ee18 = uVar3;
      cRam0141e8bc = '\x01';
    }
    pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)PTR_DAT_0127ee18);
    if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
       (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
       pPVar10 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar10,0x18,(void *)0x0);
      if (extraout_r0 != 0.0) {
        pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,0,(void *)0x0);
        if (pvVar6 == (void *)0x0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_84,0x16,pvVar6);
        (*(code *)*puStack_80)(uStack_84,pUVar11);
      }
      if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
         (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
         pPVar10 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar10,0x19,(void *)0x0);
        if (extraout_r0_00 != 0.0) {
          pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,1,(void *)0x0);
          if (pvVar6 == (void *)0x0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_84,0x16,pvVar6);
          (*(code *)*puStack_80)(uStack_84,pUVar11);
        }
        if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
           (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
           pPVar10 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(pPVar10,0x1e,(void *)0x0);
          if (extraout_r0_01 != 0.0) {
            pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,2,(void *)0x0);
            if (pvVar6 == (void *)0x0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_84,0x16,pvVar6);
            (*(code *)*puStack_80)(uStack_84,pUVar11);
          }
          if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
             (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
             pPVar10 != (PlayerSkill *)0x0)) {
            PlayerSkill::GetSkill(pPVar10,0x1f,(void *)0x0);
            if (extraout_r0_02 != 0.0) {
              pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,3,(void *)0x0);
              if (pvVar6 == (void *)0x0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_84,0x16,pvVar6);
              (*(code *)*puStack_80)(uStack_84,pUVar11);
            }
            if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
               (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
               pPVar10 != (PlayerSkill *)0x0)) {
              PlayerSkill::GetSkill(pPVar10,0x2f,(void *)0x0);
              if (extraout_r0_03 != 0.0) {
                pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,4,(void *)0x0);
                if (pvVar6 == (void *)0x0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_84,0x16,pvVar6);
                (*(code *)*puStack_80)(uStack_84,pUVar11);
              }
              if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                 (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                 pPVar10 != (PlayerSkill *)0x0)) {
                PlayerSkill::GetSkill(pPVar10,0x30,(void *)0x0);
                if (extraout_r0_04 != 0.0) {
                  pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,5,(void *)0x0);
                  if (pvVar6 == (void *)0x0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_84,0x16,pvVar6);
                  (*(code *)*puStack_80)(uStack_84,pUVar11);
                }
                if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                   (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                   pPVar10 != (PlayerSkill *)0x0)) {
                  PlayerSkill::GetSkill(pPVar10,0x36,(void *)0x0);
                  if (extraout_r0_05 != 0.0) {
                    pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,6,(void *)0x0);
                    if (pvVar6 == (void *)0x0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_84,0x16,pvVar6);
                    (*(code *)*puStack_80)(uStack_84,pUVar11);
                  }
                  if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                     (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                     pPVar10 != (PlayerSkill *)0x0)) {
                    PlayerSkill::GetSkill(pPVar10,0x37,(void *)0x0);
                    if (extraout_r0_06 != 0.0) {
                      pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,7,(void *)0x0);
                      if (pvVar6 == (void *)0x0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_84,0x16,pvVar6);
                      (*(code *)*puStack_80)(uStack_84,pUVar11);
                    }
                    if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                       (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                       pPVar10 != (PlayerSkill *)0x0)) {
                      PlayerSkill::GetSkill(pPVar10,0x38,(void *)0x0);
                      if (extraout_r0_07 != 0.0) {
                        pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,8,(void *)0x0);
                        if (pvVar6 == (void *)0x0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_84,0x16,pvVar6);
                        (*(code *)*puStack_80)(uStack_84,pUVar11);
                      }
                      if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                         (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                         pPVar10 != (PlayerSkill *)0x0)) {
                        PlayerSkill::GetSkill(pPVar10,0x39,(void *)0x0);
                        if (extraout_r0_08 != 0.0) {
                          pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,9,(void *)0x0);
                          if (pvVar6 == (void *)0x0) goto LAB_0022f718;
                          func_0x00e97d5c(&uStack_84,0x16,pvVar6);
                          (*(code *)*puStack_80)(uStack_84,pUVar11);
                        }
                        pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                        if (pUVar12 != (UserStateUI *)0x0) {
                          UserStateUI::SetSkillList(pUVar12,pvVar6,(void *)0x0);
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
LAB_0022f718:
    iVar4 = func_0x00e899f0();
    if (cRam0141e9e8 == '\x01') {
      iVar9 = *(int *)PTR_DAT_0127f2a0;
    }
    else {
      iVar9 = func_0x00e8e7f8(0x414,0);
      *(int *)PTR_DAT_0127f2a0 = iVar9;
      cRam0141e9e8 = '\x01';
    }
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)PTR_DAT_0127f2a0;
    }
    *(undefined4 *)(iVar4 + 0xc) = **(undefined4 **)(iVar9 + 0x50);
    return;
  case 1:
    ppuVar5 = &PTR_DAT_0127eefc;
    break;
  case 2:
    ppuVar5 = &PTR_DAT_0127ed00;
    break;
  case 3:
    ppuVar5 = &PTR_DAT_0127ed8c;
    break;
  case 4:
    ppuVar5 = &PTR_DAT_0127ede4;
    break;
  case 5:
    ppuVar5 = &PTR_DAT_0127f000;
    break;
  case 6:
    ppuVar5 = &PTR_DAT_0127ecf8;
    break;
  default:
    return;
  }
  __this_03 = (GameSubUI *)func_0x00e919f4(*(undefined4 *)*ppuVar5);
  GameSubUI::_ctor(__this_03,(void *)0x0);
  if (__this_03 != (GameSubUI *)0x0) {
    __this->mNextGameSubUI = __this_03;
  }
  return;
}



// void HUDBattle__InitHP (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b14c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::InitHP(HUDBattle *__this,void *method)

{
  undefined4 uVar1;
  System_String *pSVar2;
  void *pvVar3;
  int iVar4;
  Weapon *pWVar5;
  int iVar6;
  PlayerSkill *pPVar7;
  float extraout_r0;
  UserStateUI_SkillUI *pUVar8;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  UserStateUI *pUVar9;
  undefined *unaff_r6;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  UserStateUI *pUStack_68;
  int iStack_64;
  undefined *puStack_60;
  int ***pppiStack_5c;
  undefined4 uStack_58;
  UserStateUI *pUStack_54;
  int iStack_50;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  HUDBattle *pHStack_44;
  Weapon *pWStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  HUDBattle *pHStack_2c;
  UserStateUI *pUStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  
  pUVar9 = (UserStateUI *)0x141e8b8;
  if (cRam0141e8b8 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x506);
    *(undefined4 *)PTR_DAT_0127f1f0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x507);
    cRam0141e8b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1f4 = uVar1;
  }
  if (__this->mPlayer != (Player *)0x0) {
    iStack_18 = Player::get_Hp(__this->mPlayer,(void *)0x0);
    unaff_r6 = PTR_DAT_0127c318;
    pUVar9 = (UserStateUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f0,pUVar9,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
    if (__this->mPlayer != (Player *)0x0) {
      iStack_1c = Player::get_MaxHp(__this->mPlayer,(void *)0x0);
      pvVar3 = (void *)func_0x00e91990(*(undefined4 *)unaff_r6,&iStack_1c);
      pSVar2 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f4,pvVar3,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
      pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (__this->mPlayer != (Player *)0x0) {
        unaff_r6 = (undefined *)Player::get_Hp(__this->mPlayer,(void *)0x0);
        if ((__this->mPlayer != (Player *)0x0) &&
           (iVar4 = Player::get_MaxHp(__this->mPlayer,(void *)0x0), pUVar9 != (UserStateUI *)0x0)) {
          UserStateUI::SetHpandMaxHp(pUVar9,(int)unaff_r6,iVar4,(void *)0x0);
          return;
        }
      }
    }
  }
  pWVar5 = (Weapon *)func_0x00e899f0();
  uStack_20 = 0x22f297;
  pHStack_2c = __this;
  pUStack_28 = pUVar9;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if ((UserState *)pWVar5->speedDrag != (UserState *)0x0) {
    __this = UserState::GetBattleWeapons((UserState *)pWVar5->speedDrag,(void *)0x0);
    if (((Player *)pWVar5->enegyConsume != (Player *)0x0) &&
       (pWVar5 = Player::GetWeapon((Player *)pWVar5->enegyConsume,(void *)0x0),
       __this != (HUDBattle *)0x0)) {
      func_0x00e97d5c(&uStack_34,0x1c,__this);
      pWVar5 = (Weapon *)(*(code *)*puStack_30)(uStack_34,pWVar5);
      pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar9 != (UserStateUI *)0x0) {
        UserStateUI::SetWeaponList(pUVar9,__this,(void *)0x0);
        pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar9 != (UserStateUI *)0x0) {
          UserStateUI::SetWeaponIndex(pUVar9,(int)pWVar5,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_38 = 0x22f301;
  pHStack_44 = __this;
  pWStack_40 = pWVar5;
  ppiStack_3c = &piStack_24;
  pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
      (pWVar5 = Player::GetWeapon(*(Player **)(iVar4 + 0xa4),(void *)0x0), pWVar5 != (Weapon *)0x0))
     && (iVar6 = Weapon::get_AimID(pWVar5,(void *)0x0), pUVar9 != (UserStateUI *)0x0)) {
    pUVar9->mAimId = iVar6;
    return;
  }
  iVar6 = func_0x00e899f0();
  uStack_48 = 0x22f33b;
  pUStack_54 = pUVar9;
  iStack_50 = iVar4;
  pppiStack_4c = &ppiStack_3c;
  pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((*(UserState **)(iVar6 + 0xa8) != (UserState *)0x0) &&
     (pvVar3 = UserState::GetBagPosition(*(UserState **)(iVar6 + 0xa8),(void *)0x0),
     pUVar9 != (UserStateUI *)0x0)) {
    pUVar9->mItemPosition = pvVar3;
    return;
  }
  iVar4 = func_0x00e899f0();
  uStack_58 = 0x22f36f;
  pUStack_68 = pUVar9;
  iStack_64 = iVar6;
  puStack_60 = unaff_r6;
  pppiStack_5c = (int ***)&pppiStack_4c;
  if (cRam0141e8bc == '\0') {
    uVar1 = func_0x00e8e7f8(0x3fa);
    *(undefined4 *)PTR_DAT_0127ee40 = uVar1;
    uVar1 = func_0x00e8e864(0x800001f4);
    *(undefined4 *)PTR_DAT_0127ee18 = uVar1;
    cRam0141e8bc = '\x01';
  }
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127ee18);
  if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
     (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
     pPVar7 != (PlayerSkill *)0x0)) {
    PlayerSkill::GetSkill(pPVar7,0x18,(void *)0x0);
    if (extraout_r0 != 0.0) {
      pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,0,(void *)0x0);
      if (pvVar3 == (void *)0x0) goto LAB_0022f718;
      func_0x00e97d5c(&uStack_70,0x16,pvVar3);
      (*(code *)*puStack_6c)(uStack_70,pUVar8);
    }
    if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
       (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
       pPVar7 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar7,0x19,(void *)0x0);
      if (extraout_r0_00 != 0.0) {
        pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,1,(void *)0x0);
        if (pvVar3 == (void *)0x0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_70,0x16,pvVar3);
        (*(code *)*puStack_6c)(uStack_70,pUVar8);
      }
      if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
         (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
         pPVar7 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar7,0x1e,(void *)0x0);
        if (extraout_r0_01 != 0.0) {
          pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,2,(void *)0x0);
          if (pvVar3 == (void *)0x0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_70,0x16,pvVar3);
          (*(code *)*puStack_6c)(uStack_70,pUVar8);
        }
        if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
           (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
           pPVar7 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(pPVar7,0x1f,(void *)0x0);
          if (extraout_r0_02 != 0.0) {
            pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,3,(void *)0x0);
            if (pvVar3 == (void *)0x0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_70,0x16,pvVar3);
            (*(code *)*puStack_6c)(uStack_70,pUVar8);
          }
          if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
             (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
             pPVar7 != (PlayerSkill *)0x0)) {
            PlayerSkill::GetSkill(pPVar7,0x2f,(void *)0x0);
            if (extraout_r0_03 != 0.0) {
              pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,4,(void *)0x0);
              if (pvVar3 == (void *)0x0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_70,0x16,pvVar3);
              (*(code *)*puStack_6c)(uStack_70,pUVar8);
            }
            if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
               (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
               pPVar7 != (PlayerSkill *)0x0)) {
              PlayerSkill::GetSkill(pPVar7,0x30,(void *)0x0);
              if (extraout_r0_04 != 0.0) {
                pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,5,(void *)0x0);
                if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_70,0x16,pvVar3);
                (*(code *)*puStack_6c)(uStack_70,pUVar8);
              }
              if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                 (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                 pPVar7 != (PlayerSkill *)0x0)) {
                PlayerSkill::GetSkill(pPVar7,0x36,(void *)0x0);
                if (extraout_r0_05 != 0.0) {
                  pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,6,(void *)0x0);
                  if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_70,0x16,pvVar3);
                  (*(code *)*puStack_6c)(uStack_70,pUVar8);
                }
                if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                   (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                   pPVar7 != (PlayerSkill *)0x0)) {
                  PlayerSkill::GetSkill(pPVar7,0x37,(void *)0x0);
                  if (extraout_r0_06 != 0.0) {
                    pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,7,(void *)0x0);
                    if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_70,0x16,pvVar3);
                    (*(code *)*puStack_6c)(uStack_70,pUVar8);
                  }
                  if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                     (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                     pPVar7 != (PlayerSkill *)0x0)) {
                    PlayerSkill::GetSkill(pPVar7,0x38,(void *)0x0);
                    if (extraout_r0_07 != 0.0) {
                      pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,8,(void *)0x0);
                      if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_70,0x16,pvVar3);
                      (*(code *)*puStack_6c)(uStack_70,pUVar8);
                    }
                    if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                       (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                       pPVar7 != (PlayerSkill *)0x0)) {
                      PlayerSkill::GetSkill(pPVar7,0x39,(void *)0x0);
                      if (extraout_r0_08 != 0.0) {
                        pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,9,(void *)0x0);
                        if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_70,0x16,pvVar3);
                        (*(code *)*puStack_6c)(uStack_70,pUVar8);
                      }
                      pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                      if (pUVar9 != (UserStateUI *)0x0) {
                        UserStateUI::SetSkillList(pUVar9,pvVar3,(void *)0x0);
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
LAB_0022f718:
  iVar4 = func_0x00e899f0();
  if (cRam0141e9e8 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar6;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar4 + 0xc) = **(undefined4 **)(iVar6 + 0x50);
  return;
}



// void HUDBattle__InitWeapon (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b298

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::InitWeapon(HUDBattle *__this,void *method)

{
  void *pvVar1;
  Weapon *pWVar2;
  int iVar3;
  UserStateUI *pUVar4;
  int iVar5;
  undefined4 uVar6;
  PlayerSkill *pPVar7;
  float extraout_r0;
  UserStateUI_SkillUI *pUVar8;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  UserStateUI *pUStack_4c;
  int iStack_48;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (__this->mUserState != (UserState *)0x0) {
    pvVar1 = UserState::GetBattleWeapons(__this->mUserState,(void *)0x0);
    if ((__this->mPlayer != (Player *)0x0) &&
       (pWVar2 = Player::GetWeapon(__this->mPlayer,(void *)0x0), pvVar1 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_18,0x1c,pvVar1);
      iVar3 = (*(code *)*puStack_14)(uStack_18,pWVar2);
      pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar4 != (UserStateUI *)0x0) {
        UserStateUI::SetWeaponList(pUVar4,pvVar1,(void *)0x0);
        pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar4 != (UserStateUI *)0x0) {
          UserStateUI::SetWeaponIndex(pUVar4,iVar3,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
      (pWVar2 = Player::GetWeapon(*(Player **)(iVar3 + 0xa4),(void *)0x0), pWVar2 != (Weapon *)0x0))
     && (iVar3 = Weapon::get_AimID(pWVar2,(void *)0x0), pUVar4 != (UserStateUI *)0x0)) {
    pUVar4->mAimId = iVar3;
    return;
  }
  iVar3 = func_0x00e899f0();
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((*(UserState **)(iVar3 + 0xa8) != (UserState *)0x0) &&
     (pvVar1 = UserState::GetBagPosition(*(UserState **)(iVar3 + 0xa8),(void *)0x0),
     pUVar4 != (UserStateUI *)0x0)) {
    pUVar4->mItemPosition = pvVar1;
    return;
  }
  iVar5 = func_0x00e899f0();
  pUStack_4c = pUVar4;
  iStack_48 = iVar3;
  if (cRam0141e8bc == '\0') {
    uVar6 = func_0x00e8e7f8(0x3fa);
    *(undefined4 *)PTR_DAT_0127ee40 = uVar6;
    uVar6 = func_0x00e8e864(0x800001f4);
    *(undefined4 *)PTR_DAT_0127ee18 = uVar6;
    cRam0141e8bc = '\x01';
  }
  pvVar1 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar1,*(void **)PTR_DAT_0127ee18);
  if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
     (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
     pPVar7 != (PlayerSkill *)0x0)) {
    PlayerSkill::GetSkill(pPVar7,0x18,(void *)0x0);
    if (extraout_r0 != 0.0) {
      pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,0,(void *)0x0);
      if (pvVar1 == (void *)0x0) goto LAB_0022f718;
      func_0x00e97d5c(&uStack_54,0x16,pvVar1);
      (*(code *)*puStack_50)(uStack_54,pUVar8);
    }
    if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
       (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
       pPVar7 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar7,0x19,(void *)0x0);
      if (extraout_r0_00 != 0.0) {
        pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,1,(void *)0x0);
        if (pvVar1 == (void *)0x0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_54,0x16,pvVar1);
        (*(code *)*puStack_50)(uStack_54,pUVar8);
      }
      if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
         (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
         pPVar7 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar7,0x1e,(void *)0x0);
        if (extraout_r0_01 != 0.0) {
          pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,2,(void *)0x0);
          if (pvVar1 == (void *)0x0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_54,0x16,pvVar1);
          (*(code *)*puStack_50)(uStack_54,pUVar8);
        }
        if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
           (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
           pPVar7 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(pPVar7,0x1f,(void *)0x0);
          if (extraout_r0_02 != 0.0) {
            pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,3,(void *)0x0);
            if (pvVar1 == (void *)0x0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_54,0x16,pvVar1);
            (*(code *)*puStack_50)(uStack_54,pUVar8);
          }
          if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
             (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
             pPVar7 != (PlayerSkill *)0x0)) {
            PlayerSkill::GetSkill(pPVar7,0x2f,(void *)0x0);
            if (extraout_r0_03 != 0.0) {
              pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,4,(void *)0x0);
              if (pvVar1 == (void *)0x0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_54,0x16,pvVar1);
              (*(code *)*puStack_50)(uStack_54,pUVar8);
            }
            if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
               (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
               pPVar7 != (PlayerSkill *)0x0)) {
              PlayerSkill::GetSkill(pPVar7,0x30,(void *)0x0);
              if (extraout_r0_04 != 0.0) {
                pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,5,(void *)0x0);
                if (pvVar1 == (void *)0x0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_54,0x16,pvVar1);
                (*(code *)*puStack_50)(uStack_54,pUVar8);
              }
              if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
                 (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
                 pPVar7 != (PlayerSkill *)0x0)) {
                PlayerSkill::GetSkill(pPVar7,0x36,(void *)0x0);
                if (extraout_r0_05 != 0.0) {
                  pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,6,(void *)0x0);
                  if (pvVar1 == (void *)0x0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_54,0x16,pvVar1);
                  (*(code *)*puStack_50)(uStack_54,pUVar8);
                }
                if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
                   (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
                   pPVar7 != (PlayerSkill *)0x0)) {
                  PlayerSkill::GetSkill(pPVar7,0x37,(void *)0x0);
                  if (extraout_r0_06 != 0.0) {
                    pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,7,(void *)0x0);
                    if (pvVar1 == (void *)0x0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_54,0x16,pvVar1);
                    (*(code *)*puStack_50)(uStack_54,pUVar8);
                  }
                  if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
                     (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
                     pPVar7 != (PlayerSkill *)0x0)) {
                    PlayerSkill::GetSkill(pPVar7,0x38,(void *)0x0);
                    if (extraout_r0_07 != 0.0) {
                      pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,8,(void *)0x0);
                      if (pvVar1 == (void *)0x0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_54,0x16,pvVar1);
                      (*(code *)*puStack_50)(uStack_54,pUVar8);
                    }
                    if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
                       (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
                       pPVar7 != (PlayerSkill *)0x0)) {
                      PlayerSkill::GetSkill(pPVar7,0x39,(void *)0x0);
                      if (extraout_r0_08 != 0.0) {
                        pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,9,(void *)0x0);
                        if (pvVar1 == (void *)0x0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_54,0x16,pvVar1);
                        (*(code *)*puStack_50)(uStack_54,pUVar8);
                      }
                      pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                      if (pUVar4 != (UserStateUI *)0x0) {
                        UserStateUI::SetSkillList(pUVar4,pvVar1,(void *)0x0);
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
LAB_0022f718:
  iVar3 = func_0x00e899f0();
  if (cRam0141e9e8 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar5;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar3 + 0xc) = **(undefined4 **)(iVar5 + 0x50);
  return;
}



// void HUDBattle__ResetWeaponAim (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::ResetWeaponAim(HUDBattle *__this,void *method)

{
  UserStateUI *pUVar1;
  Weapon *__this_00;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  PlayerSkill *pPVar5;
  float extraout_r0;
  UserStateUI_SkillUI *pUVar6;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  int iVar7;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (((__this->mPlayer != (Player *)0x0) &&
      (__this_00 = Player::GetWeapon(__this->mPlayer,(void *)0x0), __this_00 != (Weapon *)0x0)) &&
     (iVar2 = Weapon::get_AimID(__this_00,(void *)0x0), pUVar1 != (UserStateUI *)0x0)) {
    pUVar1->mAimId = iVar2;
    return;
  }
  iVar2 = func_0x00e899f0();
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((*(UserState **)(iVar2 + 0xa8) != (UserState *)0x0) &&
     (pvVar3 = UserState::GetBagPosition(*(UserState **)(iVar2 + 0xa8),(void *)0x0),
     pUVar1 != (UserStateUI *)0x0)) {
    pUVar1->mItemPosition = pvVar3;
    return;
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141e8bc == '\0') {
    uVar4 = func_0x00e8e7f8(0x3fa);
    *(undefined4 *)PTR_DAT_0127ee40 = uVar4;
    uVar4 = func_0x00e8e864(0x800001f4);
    *(undefined4 *)PTR_DAT_0127ee18 = uVar4;
    cRam0141e8bc = '\x01';
  }
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127ee18);
  if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
     (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
     pPVar5 != (PlayerSkill *)0x0)) {
    PlayerSkill::GetSkill(pPVar5,0x18,(void *)0x0);
    if (extraout_r0 != 0.0) {
      pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,0,(void *)0x0);
      if (pvVar3 == (void *)0x0) goto LAB_0022f718;
      func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
      (*(code *)*puStack_38)(uStack_3c,pUVar6);
    }
    if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
       (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
       pPVar5 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar5,0x19,(void *)0x0);
      if (extraout_r0_00 != 0.0) {
        pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,1,(void *)0x0);
        if (pvVar3 == (void *)0x0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
        (*(code *)*puStack_38)(uStack_3c,pUVar6);
      }
      if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
         (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
         pPVar5 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar5,0x1e,(void *)0x0);
        if (extraout_r0_01 != 0.0) {
          pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,2,(void *)0x0);
          if (pvVar3 == (void *)0x0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
          (*(code *)*puStack_38)(uStack_3c,pUVar6);
        }
        if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
           (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
           pPVar5 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(pPVar5,0x1f,(void *)0x0);
          if (extraout_r0_02 != 0.0) {
            pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,3,(void *)0x0);
            if (pvVar3 == (void *)0x0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
            (*(code *)*puStack_38)(uStack_3c,pUVar6);
          }
          if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
             (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
             pPVar5 != (PlayerSkill *)0x0)) {
            PlayerSkill::GetSkill(pPVar5,0x2f,(void *)0x0);
            if (extraout_r0_03 != 0.0) {
              pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,4,(void *)0x0);
              if (pvVar3 == (void *)0x0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
              (*(code *)*puStack_38)(uStack_3c,pUVar6);
            }
            if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
               (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
               pPVar5 != (PlayerSkill *)0x0)) {
              PlayerSkill::GetSkill(pPVar5,0x30,(void *)0x0);
              if (extraout_r0_04 != 0.0) {
                pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,5,(void *)0x0);
                if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
                (*(code *)*puStack_38)(uStack_3c,pUVar6);
              }
              if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
                 (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
                 pPVar5 != (PlayerSkill *)0x0)) {
                PlayerSkill::GetSkill(pPVar5,0x36,(void *)0x0);
                if (extraout_r0_05 != 0.0) {
                  pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,6,(void *)0x0);
                  if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
                  (*(code *)*puStack_38)(uStack_3c,pUVar6);
                }
                if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
                   (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
                   pPVar5 != (PlayerSkill *)0x0)) {
                  PlayerSkill::GetSkill(pPVar5,0x37,(void *)0x0);
                  if (extraout_r0_06 != 0.0) {
                    pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,7,(void *)0x0);
                    if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
                    (*(code *)*puStack_38)(uStack_3c,pUVar6);
                  }
                  if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
                     (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
                     pPVar5 != (PlayerSkill *)0x0)) {
                    PlayerSkill::GetSkill(pPVar5,0x38,(void *)0x0);
                    if (extraout_r0_07 != 0.0) {
                      pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,8,(void *)0x0);
                      if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
                      (*(code *)*puStack_38)(uStack_3c,pUVar6);
                    }
                    if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
                       (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
                       pPVar5 != (PlayerSkill *)0x0)) {
                      PlayerSkill::GetSkill(pPVar5,0x39,(void *)0x0);
                      if (extraout_r0_08 != 0.0) {
                        pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,9,(void *)0x0);
                        if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
                        (*(code *)*puStack_38)(uStack_3c,pUVar6);
                      }
                      pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                      if (pUVar1 != (UserStateUI *)0x0) {
                        UserStateUI::SetSkillList(pUVar1,pvVar3,(void *)0x0);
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
LAB_0022f718:
  iVar2 = func_0x00e899f0();
  if (cRam0141e9e8 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar7;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar2 + 0xc) = **(undefined4 **)(iVar7 + 0x50);
  return;
}



// void HUDBattle__ResetItem (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b33c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::ResetItem(HUDBattle *__this,void *method)

{
  UserStateUI *pUVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  PlayerSkill *pPVar5;
  float extraout_r0;
  UserStateUI_SkillUI *pUVar6;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  int iVar7;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->mUserState != (UserState *)0x0) &&
     (pvVar2 = UserState::GetBagPosition(__this->mUserState,(void *)0x0),
     pUVar1 != (UserStateUI *)0x0)) {
    pUVar1->mItemPosition = pvVar2;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e8bc == '\0') {
    uVar4 = func_0x00e8e7f8(0x3fa);
    *(undefined4 *)PTR_DAT_0127ee40 = uVar4;
    uVar4 = func_0x00e8e864(0x800001f4);
    *(undefined4 *)PTR_DAT_0127ee18 = uVar4;
    cRam0141e8bc = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127ee18);
  if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
     (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
     pPVar5 != (PlayerSkill *)0x0)) {
    PlayerSkill::GetSkill(pPVar5,0x18,(void *)0x0);
    if (extraout_r0 != 0.0) {
      pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,0,(void *)0x0);
      if (pvVar2 == (void *)0x0) goto LAB_0022f718;
      func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
      (*(code *)*puStack_28)(uStack_2c,pUVar6);
    }
    if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
       (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
       pPVar5 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar5,0x19,(void *)0x0);
      if (extraout_r0_00 != 0.0) {
        pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,1,(void *)0x0);
        if (pvVar2 == (void *)0x0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
        (*(code *)*puStack_28)(uStack_2c,pUVar6);
      }
      if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
         (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
         pPVar5 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar5,0x1e,(void *)0x0);
        if (extraout_r0_01 != 0.0) {
          pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,2,(void *)0x0);
          if (pvVar2 == (void *)0x0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
          (*(code *)*puStack_28)(uStack_2c,pUVar6);
        }
        if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
           (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
           pPVar5 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(pPVar5,0x1f,(void *)0x0);
          if (extraout_r0_02 != 0.0) {
            pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,3,(void *)0x0);
            if (pvVar2 == (void *)0x0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
            (*(code *)*puStack_28)(uStack_2c,pUVar6);
          }
          if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
             (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
             pPVar5 != (PlayerSkill *)0x0)) {
            PlayerSkill::GetSkill(pPVar5,0x2f,(void *)0x0);
            if (extraout_r0_03 != 0.0) {
              pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,4,(void *)0x0);
              if (pvVar2 == (void *)0x0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
              (*(code *)*puStack_28)(uStack_2c,pUVar6);
            }
            if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
               (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
               pPVar5 != (PlayerSkill *)0x0)) {
              PlayerSkill::GetSkill(pPVar5,0x30,(void *)0x0);
              if (extraout_r0_04 != 0.0) {
                pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,5,(void *)0x0);
                if (pvVar2 == (void *)0x0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
                (*(code *)*puStack_28)(uStack_2c,pUVar6);
              }
              if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
                 (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
                 pPVar5 != (PlayerSkill *)0x0)) {
                PlayerSkill::GetSkill(pPVar5,0x36,(void *)0x0);
                if (extraout_r0_05 != 0.0) {
                  pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,6,(void *)0x0);
                  if (pvVar2 == (void *)0x0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
                  (*(code *)*puStack_28)(uStack_2c,pUVar6);
                }
                if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
                   (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
                   pPVar5 != (PlayerSkill *)0x0)) {
                  PlayerSkill::GetSkill(pPVar5,0x37,(void *)0x0);
                  if (extraout_r0_06 != 0.0) {
                    pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,7,(void *)0x0);
                    if (pvVar2 == (void *)0x0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
                    (*(code *)*puStack_28)(uStack_2c,pUVar6);
                  }
                  if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
                     (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
                     pPVar5 != (PlayerSkill *)0x0)) {
                    PlayerSkill::GetSkill(pPVar5,0x38,(void *)0x0);
                    if (extraout_r0_07 != 0.0) {
                      pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,8,(void *)0x0);
                      if (pvVar2 == (void *)0x0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
                      (*(code *)*puStack_28)(uStack_2c,pUVar6);
                    }
                    if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
                       (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
                       pPVar5 != (PlayerSkill *)0x0)) {
                      PlayerSkill::GetSkill(pPVar5,0x39,(void *)0x0);
                      if (extraout_r0_08 != 0.0) {
                        pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,9,(void *)0x0);
                        if (pvVar2 == (void *)0x0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
                        (*(code *)*puStack_28)(uStack_2c,pUVar6);
                      }
                      pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                      if (pUVar1 != (UserStateUI *)0x0) {
                        UserStateUI::SetSkillList(pUVar1,pvVar2,(void *)0x0);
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
LAB_0022f718:
  iVar3 = func_0x00e899f0();
  if (cRam0141e9e8 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar7;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar3 + 0xc) = **(undefined4 **)(iVar7 + 0x50);
  return;
}



// void HUDBattle__InitSkill (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::InitSkill(HUDBattle *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  PlayerSkill *pPVar2;
  float extraout_r0;
  UserStateUI_SkillUI *pUVar3;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  UserStateUI *__this_01;
  int iVar4;
  int iVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e8bc == '\0') {
    uVar1 = func_0x00e8e7f8(0x3fa);
    *(undefined4 *)PTR_DAT_0127ee40 = uVar1;
    uVar1 = func_0x00e8e864(0x800001f4);
    method = PTR_DAT_0127ee18;
    *(undefined4 *)PTR_DAT_0127ee18 = uVar1;
    cRam0141e8bc = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127ee18);
  if ((__this->mPlayer != (Player *)0x0) &&
     (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0), pPVar2 != (PlayerSkill *)0x0)) {
    PlayerSkill::GetSkill(pPVar2,0x18,(void *)0x0);
    if (extraout_r0 != 0.0) {
      pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,0,(void *)0x0);
      if (__this_00 == (void *)0x0) goto LAB_0022f718;
      func_0x00e97d5c(&uStack_1c,0x16,__this_00);
      (*(code *)*puStack_18)(uStack_1c,pUVar3);
    }
    if ((__this->mPlayer != (Player *)0x0) &&
       (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0), pPVar2 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar2,0x19,(void *)0x0);
      if (extraout_r0_00 != 0.0) {
        pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,1,(void *)0x0);
        if (__this_00 == (void *)0x0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_1c,0x16,__this_00);
        (*(code *)*puStack_18)(uStack_1c,pUVar3);
      }
      if ((__this->mPlayer != (Player *)0x0) &&
         (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0), pPVar2 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar2,0x1e,(void *)0x0);
        if (extraout_r0_01 != 0.0) {
          pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,2,(void *)0x0);
          if (__this_00 == (void *)0x0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_1c,0x16,__this_00);
          (*(code *)*puStack_18)(uStack_1c,pUVar3);
        }
        if ((__this->mPlayer != (Player *)0x0) &&
           (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0), pPVar2 != (PlayerSkill *)0x0))
        {
          PlayerSkill::GetSkill(pPVar2,0x1f,(void *)0x0);
          if (extraout_r0_02 != 0.0) {
            pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,3,(void *)0x0);
            if (__this_00 == (void *)0x0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_1c,0x16,__this_00);
            (*(code *)*puStack_18)(uStack_1c,pUVar3);
          }
          if ((__this->mPlayer != (Player *)0x0) &&
             (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0), pPVar2 != (PlayerSkill *)0x0)
             ) {
            PlayerSkill::GetSkill(pPVar2,0x2f,(void *)0x0);
            if (extraout_r0_03 != 0.0) {
              pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,4,(void *)0x0);
              if (__this_00 == (void *)0x0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_1c,0x16,__this_00);
              (*(code *)*puStack_18)(uStack_1c,pUVar3);
            }
            if ((__this->mPlayer != (Player *)0x0) &&
               (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0),
               pPVar2 != (PlayerSkill *)0x0)) {
              PlayerSkill::GetSkill(pPVar2,0x30,(void *)0x0);
              if (extraout_r0_04 != 0.0) {
                pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,5,(void *)0x0);
                if (__this_00 == (void *)0x0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_1c,0x16,__this_00);
                (*(code *)*puStack_18)(uStack_1c,pUVar3);
              }
              if ((__this->mPlayer != (Player *)0x0) &&
                 (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0),
                 pPVar2 != (PlayerSkill *)0x0)) {
                PlayerSkill::GetSkill(pPVar2,0x36,(void *)0x0);
                if (extraout_r0_05 != 0.0) {
                  pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,6,(void *)0x0);
                  if (__this_00 == (void *)0x0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_1c,0x16,__this_00);
                  (*(code *)*puStack_18)(uStack_1c,pUVar3);
                }
                if ((__this->mPlayer != (Player *)0x0) &&
                   (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0),
                   pPVar2 != (PlayerSkill *)0x0)) {
                  PlayerSkill::GetSkill(pPVar2,0x37,(void *)0x0);
                  if (extraout_r0_06 != 0.0) {
                    pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,7,(void *)0x0);
                    if (__this_00 == (void *)0x0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_1c,0x16,__this_00);
                    (*(code *)*puStack_18)(uStack_1c,pUVar3);
                  }
                  if ((__this->mPlayer != (Player *)0x0) &&
                     (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0),
                     pPVar2 != (PlayerSkill *)0x0)) {
                    PlayerSkill::GetSkill(pPVar2,0x38,(void *)0x0);
                    if (extraout_r0_07 != 0.0) {
                      pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,8,(void *)0x0);
                      if (__this_00 == (void *)0x0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_1c,0x16,__this_00);
                      (*(code *)*puStack_18)(uStack_1c,pUVar3);
                    }
                    if ((__this->mPlayer != (Player *)0x0) &&
                       (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0),
                       pPVar2 != (PlayerSkill *)0x0)) {
                      PlayerSkill::GetSkill(pPVar2,0x39,(void *)0x0);
                      if (extraout_r0_08 != 0.0) {
                        pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,9,(void *)0x0);
                        if (__this_00 == (void *)0x0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_1c,0x16,__this_00);
                        (*(code *)*puStack_18)(uStack_1c,pUVar3);
                      }
                      __this_01 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                      if (__this_01 != (UserStateUI *)0x0) {
                        UserStateUI::SetSkillList(__this_01,__this_00,(void *)0x0);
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
LAB_0022f718:
  iVar4 = func_0x00e899f0();
  if (cRam0141e9e8 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar5;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar4 + 0xc) = **(undefined4 **)(iVar5 + 0x50);
  return;
}



// void HUDBattle__OnUIUpdate (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b744

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::OnUIUpdate(HUDBattle *__this,void *method)

{
  undefined4 *puVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  undefined4 uVar8;
  GameUIManager *__this_00;
  int iVar9;
  int iVar10;
  UnityEngine_GameObject *pUVar11;
  uint uVar12;
  InputController *pIVar13;
  UserStateUI *pUVar14;
  void *pvVar15;
  UnityEngine_GUILayoutEntry *__this_01;
  Timer *pTVar16;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  UnityEngine_GUILayoutEntry *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  Timer *extraout_r1_02;
  int extraout_r1_03;
  Timer *extraout_r1_04;
  Player *pPVar17;
  Player *extraout_r2;
  Player *extraout_r2_00;
  Player *extraout_r2_01;
  code *pcVar18;
  void *unaff_r4;
  undefined8 *puVar19;
  UserStateUI *unaff_r5;
  PlayerState *pPVar20;
  undefined *unaff_r6;
  int ***unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar21;
  int unaff_lr;
  int iVar22;
  int *piVar23;
  int *piVar24;
  float method_05;
  UnityEngine_Vector2 UVar25;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  undefined8 uVar26;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined8 uVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  int iStack_38;
  PlayerState *pPStack_34;
  undefined *puStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  HUDBattle *pHStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e8b0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar8;
    cRam0141e8b0 = '\x01';
  }
  GameUI::OnUIUpdate((GameUI *)__this,(void *)0x0);
  bVar7 = InGameFinishState(__this,method_00);
  if (bVar7) {
    if (__this->mIsHide != false) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 != (GameUIManager *)0x0) {
      GameUIManager::HideUI(__this_00,(GameUI *)__this,(void *)0x0);
      __this->mIsHide = true;
      return;
    }
    iVar9 = func_0x00e899f0();
    iStack_14 = 0x22f7ff;
    uStack_20 = 0x141e8b0;
    pPVar20 = (PlayerState *)0x141e8d0;
    pHStack_24 = __this;
    piStack_18 = (int *)((int)register0x00000054 + -8);
    if (cRam0141e8d0 == '\0') {
      uVar8 = func_0x00e8e7f8(0xd7);
      *(undefined4 *)PTR_DAT_0127cc68 = uVar8;
      cRam0141e8d0 = '\x01';
    }
    if (*(Player **)(iVar9 + 0xa4) != (Player *)0x0) {
      pPVar20 = Player::get_State(*(Player **)(iVar9 + 0xa4),(void *)0x0);
      unaff_r6 = PTR_DAT_0127cc68;
      iVar10 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)unaff_r6;
      }
      if (pPVar20 == *(PlayerState **)(*(int *)(iVar10 + 0x50) + 0x1c)) {
        return;
      }
      if (*(Player **)(iVar9 + 0xa4) != (Player *)0x0) {
        Player::get_State(*(Player **)(iVar9 + 0xa4),(void *)0x0);
        if ((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) == 0) {
          return;
        }
        if (*(int *)(*(int *)unaff_r6 + 0x60) == 0) {
          func_0x00e97f1c();
          return;
        }
        return;
      }
    }
    unaff_r4 = (void *)func_0x00e899f0();
    uStack_28 = 0x22f8a1;
    unaff_r7 = &ppiStack_2c;
    unaff_r5 = (UserStateUI *)0x141e8c8;
    iStack_38 = iVar9;
    pPStack_34 = pPVar20;
    puStack_30 = unaff_r6;
    ppiStack_2c = &piStack_18;
    if (cRam0141e8c8 == '\0') {
      uVar8 = func_0x00e8e7f8(0xd7);
      *(undefined4 *)PTR_DAT_0127cc68 = uVar8;
      cRam0141e8c8 = '\x01';
    }
    if (*(Player **)((int)unaff_r4 + 0xa4) != (Player *)0x0) {
      unaff_r5 = (UserStateUI *)Player::get_State(*(Player **)((int)unaff_r4 + 0xa4),(void *)0x0);
      unaff_r6 = PTR_DAT_0127cc68;
      iVar9 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)unaff_r6;
      }
      if (unaff_r5 == *(UserStateUI **)(*(int *)(iVar9 + 0x50) + 0x10)) {
        return;
      }
      if (*(Player **)((int)unaff_r4 + 0xa4) != (Player *)0x0) {
        unaff_r5 = (UserStateUI *)Player::get_State(*(Player **)((int)unaff_r4 + 0xa4),(void *)0x0);
        iVar9 = *(int *)unaff_r6;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)unaff_r6;
        }
        if (unaff_r5 == *(UserStateUI **)(*(int *)(iVar9 + 0x50) + 0x24)) {
          return;
        }
        if (*(Player **)((int)unaff_r4 + 0xa4) != (Player *)0x0) {
          Player::get_State(*(Player **)((int)unaff_r4 + 0xa4),(void *)0x0);
          if ((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) == 0) {
            return;
          }
          if (*(int *)(*(int *)unaff_r6 + 0x60) == 0) {
            func_0x00e97f1c();
            return;
          }
          return;
        }
      }
    }
    unaff_lr = 0x22f96f;
    __this = (HUDBattle *)func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)&iStack_38;
HUDBattle_HideUIWhenWaitingRebirth:
    *(int *)((int)register0x00000054 + -4) = unaff_lr;
    piVar23 = (int *)((int)register0x00000054 + -8);
    *piVar23 = (int)unaff_r7;
    piVar21 = (int *)((int)register0x00000054 + -0xc);
    *piVar21 = (int)unaff_r4;
    if (__this->statePlayerHp != (UnityEngine_GameObject *)0x0) {
      bVar7 = UnityEngine.GameObject::get_activeSelf(__this->statePlayerHp,(void *)0x0);
      if (bVar7) {
        if (__this->statePlayerHp == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
        UnityEngine.GameObject::SetActive(__this->statePlayerHp,false,(void *)0x0);
      }
      if (__this->stateWeapon != (UnityEngine_GameObject *)0x0) {
        bVar7 = UnityEngine.GameObject::get_activeSelf(__this->stateWeapon,(void *)0x0);
        if (bVar7) {
          if (__this->stateWeapon == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
          UnityEngine.GameObject::SetActive(__this->stateWeapon,false,(void *)0x0);
        }
        if (__this->stateJoyStick != (UnityEngine_GameObject *)0x0) {
          bVar7 = UnityEngine.GameObject::get_activeSelf(__this->stateJoyStick,(void *)0x0);
          if (bVar7) {
            if (__this->stateJoyStick == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
            UnityEngine.GameObject::SetActive(__this->stateJoyStick,false,(void *)0x0);
          }
          if (__this->stateAimIcon != (UnityEngine_GameObject *)0x0) {
            bVar7 = UnityEngine.GameObject::get_activeSelf(__this->stateAimIcon,(void *)0x0);
            if (bVar7) {
              if (__this->stateAimIcon == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
              UnityEngine.GameObject::SetActive(__this->stateAimIcon,false,(void *)0x0);
            }
            if (__this->stateSkill != (UnityEngine_GameObject *)0x0) {
              bVar7 = UnityEngine.GameObject::get_activeSelf(__this->stateSkill,(void *)0x0);
              if (!bVar7) {
                return;
              }
              pUVar11 = __this->stateSkill;
              if (pUVar11 != (UnityEngine_GameObject *)0x0) {
                uVar8 = 0;
                iVar9 = *piVar21;
                iVar10 = *piVar23;
                iVar22 = *(int *)((int)register0x00000054 + -4);
                piVar21 = (int *)register0x00000054;
                goto code_r0x004f1120;
              }
            }
          }
        }
      }
    }
LAB_0022fa0a:
    iVar9 = func_0x00e899f0();
    *(int *)((int)register0x00000054 + -0x10) = 0x22fa0f;
    piVar24 = (int *)((int)register0x00000054 + -0x14);
    *piVar24 = (int)piVar23;
    *(int *)((int)register0x00000054 + -0x18) = (int)__this;
    if (*(UnityEngine_GameObject **)(iVar9 + 0x70) != (UnityEngine_GameObject *)0x0) {
      bVar7 = UnityEngine.GameObject::get_activeSelf
                        (*(UnityEngine_GameObject **)(iVar9 + 0x70),(void *)0x0);
      if (!bVar7) {
        if (*(UnityEngine_GameObject **)(iVar9 + 0x70) == (UnityEngine_GameObject *)0x0)
        goto LAB_0022faa2;
        UnityEngine.GameObject::SetActive
                  (*(UnityEngine_GameObject **)(iVar9 + 0x70),true,(void *)0x0);
      }
      if (*(UnityEngine_GameObject **)(iVar9 + 0x74) != (UnityEngine_GameObject *)0x0) {
        bVar7 = UnityEngine.GameObject::get_activeSelf
                          (*(UnityEngine_GameObject **)(iVar9 + 0x74),(void *)0x0);
        if (!bVar7) {
          if (*(UnityEngine_GameObject **)(iVar9 + 0x74) == (UnityEngine_GameObject *)0x0)
          goto LAB_0022faa2;
          UnityEngine.GameObject::SetActive
                    (*(UnityEngine_GameObject **)(iVar9 + 0x74),true,(void *)0x0);
        }
        if (*(UnityEngine_GameObject **)(iVar9 + 0x78) != (UnityEngine_GameObject *)0x0) {
          bVar7 = UnityEngine.GameObject::get_activeSelf
                            (*(UnityEngine_GameObject **)(iVar9 + 0x78),(void *)0x0);
          if (!bVar7) {
            if (*(UnityEngine_GameObject **)(iVar9 + 0x78) == (UnityEngine_GameObject *)0x0)
            goto LAB_0022faa2;
            UnityEngine.GameObject::SetActive
                      (*(UnityEngine_GameObject **)(iVar9 + 0x78),true,(void *)0x0);
          }
          if (*(UnityEngine_GameObject **)(iVar9 + 0x7c) != (UnityEngine_GameObject *)0x0) {
            bVar7 = UnityEngine.GameObject::get_activeSelf
                              (*(UnityEngine_GameObject **)(iVar9 + 0x7c),(void *)0x0);
            if (!bVar7) {
              if (*(UnityEngine_GameObject **)(iVar9 + 0x7c) == (UnityEngine_GameObject *)0x0)
              goto LAB_0022faa2;
              UnityEngine.GameObject::SetActive
                        (*(UnityEngine_GameObject **)(iVar9 + 0x7c),true,(void *)0x0);
            }
            if (*(UnityEngine_GameObject **)(iVar9 + 0x80) != (UnityEngine_GameObject *)0x0) {
              bVar7 = UnityEngine.GameObject::get_activeSelf
                                (*(UnityEngine_GameObject **)(iVar9 + 0x80),(void *)0x0);
              if (bVar7) {
                return;
              }
              pUVar11 = *(UnityEngine_GameObject **)(iVar9 + 0x80);
              if (pUVar11 != (UnityEngine_GameObject *)0x0) {
                uVar8 = 1;
                iVar9 = *(int *)((int)register0x00000054 + -0x18);
                iVar10 = *piVar24;
                iVar22 = *(int *)((int)register0x00000054 + -0x10);
code_r0x004f1120:
                piVar21[-1] = iVar22;
                piVar21[-2] = iVar10;
                piVar21[-3] = (int)unaff_r6;
                piVar21[-4] = (int)unaff_r5;
                piVar21[-5] = iVar9;
                if (pcRam01423e94 == (code *)0x0) {
                  pcRam01423e94 =
                       (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
                }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam01423e94)(pUVar11,uVar8);
                return;
              }
            }
          }
        }
      }
    }
LAB_0022faa2:
    iVar10 = func_0x00e899f0();
    *(int *)((int)register0x00000054 + -0x1c) = 0x22faa7;
    *(int **)((int)register0x00000054 + -0x20) = piVar24;
    *(UserStateUI **)((int)register0x00000054 + -0x24) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x28) = iVar9;
    if (*(Player **)(iVar10 + 0xa4) != (Player *)0x0) {
      uVar12 = Player::get_Hp(*(Player **)(iVar10 + 0xa4),(void *)0x0);
      if (0x7fffffff < uVar12) {
        if (*(Player **)(iVar10 + 0xa4) == (Player *)0x0) goto LAB_0022faf6;
        Player::set_Hp(*(Player **)(iVar10 + 0xa4),0,(void *)0x0);
      }
      unaff_r5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(iVar10 + 0xa4) != (Player *)0x0) &&
         (iVar9 = Player::get_Hp(*(Player **)(iVar10 + 0xa4),(void *)0x0),
         unaff_r5 != (UserStateUI *)0x0)) {
        unaff_r5->mHp = iVar9;
        return;
      }
    }
LAB_0022faf6:
    unaff_r4 = (void *)func_0x00e899f0();
    *(int *)((int)register0x00000054 + -0x2c) = 0x22fafb;
    *(int **)((int)register0x00000054 + -0x30) = (int *)((int)register0x00000054 + -0x20);
    *(undefined **)((int)register0x00000054 + -0x34) = unaff_r6;
    *(UserStateUI **)((int)register0x00000054 + -0x38) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x3c) = iVar10;
    unaff_r7 = (int ***)((int)register0x00000054 + -0x30);
    *(int *)((int)register0x00000054 + -0x40) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x44) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x48) = unaff_r8;
    if ((*(Player **)((int)unaff_r4 + 0xa4) != (Player *)0x0) &&
       (pIVar13 = Player::get_inputController(*(Player **)((int)unaff_r4 + 0xa4),(void *)0x0),
       pIVar13 != (InputController *)0x0)) {
      InputController::get_ThumbRadius(pIVar13,(void *)0x0);
      if ((*(Player **)((int)unaff_r4 + 0xa4) != (Player *)0x0) &&
         (pIVar13 = Player::get_inputController(*(Player **)((int)unaff_r4 + 0xa4),(void *)0x0),
         pIVar13 != (InputController *)0x0)) {
        InputController::get_LastTouchPos
                  ((InputController *)((int)register0x00000054 + -0x50),pIVar13);
        if (*(Player **)((int)unaff_r4 + 0xa4) != (Player *)0x0) {
          unaff_r5 = *(UserStateUI **)((int)register0x00000054 + -0x50);
          unaff_r6 = *(undefined **)((int)register0x00000054 + -0x4c);
          pIVar13 = Player::get_inputController(*(Player **)((int)unaff_r4 + 0xa4),(void *)0x0);
          if (pIVar13 != (InputController *)0x0) {
            InputController::get_LastShootTouch
                      ((InputController *)((int)register0x00000054 + -0x58),pIVar13);
            if (*(Player **)((int)unaff_r4 + 0xa4) != (Player *)0x0) {
              unaff_r8 = *(int *)((int)register0x00000054 + -0x58);
              unaff_r10 = *(int *)((int)register0x00000054 + -0x54);
              unaff_r11 = 0;
              pIVar13 = Player::get_inputController(*(Player **)((int)unaff_r4 + 0xa4),(void *)0x0);
              if (pIVar13 != (InputController *)0x0) {
                UVar25 = InputController::get_ThumbCenterToScreen
                                   ((InputController *)((int)register0x00000054 + -0x60),pIVar13);
                *(int *)((int)register0x00000054 + -0x84) =
                     *(int *)((int)register0x00000054 + -0x60);
                *(int *)((int)register0x00000054 + -0x80) =
                     *(int *)((int)register0x00000054 + -0x5c);
                *(int *)((int)register0x00000054 + -0x7c) = 0;
                UnityEngine.Vector2::op_Subtraction
                          ((int *)((int)register0x00000054 + -0x68),UVar25,b,(void *)0x0);
                unaff_r5 = *(UserStateUI **)((int)register0x00000054 + -0x68);
                unaff_r6 = *(undefined **)((int)register0x00000054 + -100);
                pUVar14 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if (pUVar14 != (UserStateUI *)0x0) {
                  UserStateUI::SetMoveJoyStickPos(pUVar14,pos,unaff_r5);
                  puVar1 = (undefined4 *)((int)unaff_r4 + 0xa4);
                  if ((Player *)*puVar1 != (Player *)0x0) {
                    unaff_r4 = (void *)0x0;
                    pIVar13 = Player::get_inputController((Player *)*puVar1,(void *)0x0);
                    if (pIVar13 != (InputController *)0x0) {
                      UVar25 = InputController::get_ShootThumbCenterToScreen
                                         ((InputController *)((int)register0x00000054 + -0x70),
                                          pIVar13);
                      *(int *)((int)register0x00000054 + -0x84) =
                           *(int *)((int)register0x00000054 + -0x70);
                      *(int *)((int)register0x00000054 + -0x80) =
                           *(int *)((int)register0x00000054 + -0x6c);
                      *(int *)((int)register0x00000054 + -0x7c) = 0;
                      UnityEngine.Vector2::op_Subtraction
                                ((int *)((int)register0x00000054 + -0x78),UVar25,b_00,(void *)0x0);
                      unaff_r4 = *(void **)((int)register0x00000054 + -0x78);
                      unaff_r5 = *(UserStateUI **)((int)register0x00000054 + -0x74);
                      pUVar14 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                      if (pUVar14 != (UserStateUI *)0x0) {
                        UserStateUI::SetShootJoyStickPos(pUVar14,pos_00,unaff_r4);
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
    unaff_lr = 0x22fc07;
    __this = (HUDBattle *)func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x84);
  }
  else {
    bVar7 = InWaitRebirthState(__this,method_01);
    if (bVar7) goto HUDBattle_HideUIWhenWaitingRebirth;
    ResumeUIIfHide(__this,method_02);
    UpdateHP(__this,method_03);
    UpdateJoyStick(__this,method_04);
  }
  *(int *)((int)register0x00000054 + -4) = unaff_lr;
  *(int ****)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(UserStateUI **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(void **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar19 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar19 = unaff_d8;
  puVar19[1] = unaff_d9;
  puVar19[2] = unaff_d10;
  puVar19[3] = unaff_d11;
  puVar19[4] = unaff_d12;
  puVar19[5] = unaff_d13;
  puVar19[6] = unaff_d14;
  puVar19[7] = unaff_d15;
  *(HUDBattle **)((int)puVar19 - 0x74) = __this;
  cVar6 = cRam0141e8c0;
  *(undefined **)((int)puVar19 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar19 + -3) = &UNK_0125b4b0;
  *(undefined1 **)((int)puVar19 - 0x14) = (undefined1 *)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar19 - 0xc) = puVar19 + -0x12;
  *(undefined **)(puVar19 + -2) = &UNK_0022ffc7;
  __Unwind_SjLj_Register((int)puVar19 - 0x34);
  if (cVar6 == '\0') {
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar8;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar8;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar8;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar8;
    cRam0141e8c0 = '\x01';
  }
  *(undefined4 *)((int)puVar19 - 0x4c) = 0;
  *(undefined4 *)(puVar19 + -9) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)puVar19 - 0x44) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(puVar19 + -8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  pUVar14 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar14 == (UserStateUI *)0x0) {
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    pvVar15 = UserStateUI::GetSkillList(pUVar14,(void *)0x0);
    if (pvVar15 != (void *)0x0) {
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined1 (*) [16])((int)puVar19 - 0x5cU),pvVar15);
      auVar2 = *(undefined1 (*) [16])((int)puVar19 - 0x5cU);
      *(longlong *)((int)puVar19 - 0x4c) = auVar2._0_8_;
      *(longlong *)((int)puVar19 - 0x44) = auVar2._8_8_;
      *(undefined **)(puVar19 + -0xf) = PTR_DAT_0127ed34;
      *(undefined **)((int)puVar19 - 0x7c) = PTR_DAT_0127ed54;
      while( true ) {
        pvVar15 = (void *)**(undefined4 **)(puVar19 + -0xf);
        *(undefined4 *)(puVar19 + -6) = 0x22;
        bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar19 - 0x4c,pvVar15);
        puVar5 = PTR_DAT_0127ed74;
        if (!bVar7) break;
        pvVar15 = (void *)**(undefined4 **)((int)puVar19 - 0x7c);
        *(undefined4 *)(puVar19 + -6) = 0x23;
        __this_01 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              ((int)puVar19 - 0x4c,pvVar15);
        if (__this_01 == (UnityEngine_GUILayoutEntry *)0x0) {
          *(undefined4 *)(puVar19 + -6) = 1;
          func_0x00e899f0();
          __this_01 = extraout_r1;
        }
        *(undefined4 *)(puVar19 + -0x10) = *(undefined4 *)(*(int *)((int)puVar19 - 0x74) + 0xa4);
        *(undefined4 *)(puVar19 + -6) = 2;
        *(UnityEngine_GUILayoutEntry **)(puVar19 + -0xe) = __this_01;
        iVar9 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)__this_01,(void *)0x0);
        pPVar17 = *(Player **)(puVar19 + -0x10);
        if (pPVar17 == (Player *)0x0) {
          *(undefined4 *)(puVar19 + -6) = 3;
          func_0x00e899f0();
          iVar9 = extraout_r1_00;
          pPVar17 = extraout_r2;
        }
        *(undefined4 *)(puVar19 + -6) = 4;
        bVar7 = Player::IsPowerUpCoolDown(pPVar17,iVar9,(void *)0x0);
        if (bVar7) {
          *(undefined4 *)(puVar19 + -6) = 5;
          bVar7 = UserStateUI.SkillUI::get_IsUse
                            (*(UserStateUI_SkillUI **)(puVar19 + -0xe),(void *)0x0);
          if (!bVar7) {
            *(undefined4 *)(puVar19 + -6) = 6;
            bVar7 = UserStateUI.SkillUI::get_IsCoolDown
                              (*(UserStateUI_SkillUI **)(puVar19 + -0xe),(void *)0x0);
            if (bVar7) {
              *(undefined4 *)(puVar19 + -6) = 7;
              bVar7 = UserStateUI.SkillUI::get_IsJustCoolDownFinish
                                (*(UserStateUI_SkillUI **)(puVar19 + -0xe),(void *)0x0);
              if (!bVar7) {
                *(undefined4 *)(puVar19 + -6) = 8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish
                          (*(UserStateUI_SkillUI **)(puVar19 + -0xe),true,(void *)0x0);
                *(undefined4 *)(puVar19 + -6) = 9;
                UserStateUI.SkillUI::set_IsCoolDown
                          (*(UserStateUI_SkillUI **)(puVar19 + -0xe),false,(void *)0x0);
                *(undefined4 *)(puVar19 + -6) = 10;
                UserStateUI.SkillUI::set_IsUse
                          (*(UserStateUI_SkillUI **)(puVar19 + -0xe),false,(void *)0x0);
              }
            }
          }
        }
        else {
          *(undefined4 *)(puVar19 + -6) = 0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish
                    (*(UserStateUI_SkillUI **)(puVar19 + -0xe),false,(void *)0x0);
          *(undefined4 *)(puVar19 + -0x10) = *(undefined4 *)(*(int *)((int)puVar19 - 0x74) + 0xa4);
          *(undefined4 *)(puVar19 + -6) = 0xc;
          iVar9 = UserStateUI.SkillUI::get_SkillId
                            (*(UserStateUI_SkillUI **)(puVar19 + -0xe),(void *)0x0);
          pPVar17 = *(Player **)(puVar19 + -0x10);
          if (pPVar17 == (Player *)0x0) {
            *(undefined4 *)(puVar19 + -6) = 0xd;
            func_0x00e899f0();
            iVar9 = extraout_r1_01;
            pPVar17 = extraout_r2_00;
          }
          *(undefined4 *)(puVar19 + -6) = 0xe;
          pTVar16 = Player::GetPowerTimer(pPVar17,iVar9,(void *)0x0);
          if (pTVar16 == (Timer *)0x0) {
            *(undefined4 *)(puVar19 + -6) = 0xf;
            func_0x00e899f0();
            pTVar16 = extraout_r1_02;
          }
          *(undefined4 *)(puVar19 + -6) = 0x10;
          *(Timer **)(puVar19 + -0x10) = pTVar16;
          bVar7 = Timer::Ready(pTVar16,(void *)0x0);
          if (bVar7) {
            *(undefined4 *)((int)puVar19 - 0x84) =
                 *(undefined4 *)(*(int *)((int)puVar19 - 0x74) + 0xa4);
            *(undefined4 *)(puVar19 + -6) = 0x16;
            iVar9 = UserStateUI.SkillUI::get_SkillId
                              (*(UserStateUI_SkillUI **)(puVar19 + -0xe),(void *)0x0);
            pPVar17 = *(Player **)((int)puVar19 - 0x84);
            if (pPVar17 == (Player *)0x0) {
              *(undefined4 *)(puVar19 + -6) = 0x17;
              func_0x00e899f0();
              iVar9 = extraout_r1_03;
              pPVar17 = extraout_r2_01;
            }
            *(undefined4 *)(puVar19 + -6) = 0x18;
            pTVar16 = Player::GetPowerCDTimer(pPVar17,iVar9,(void *)0x0);
            if (pTVar16 == (Timer *)0x0) {
              *(undefined4 *)(puVar19 + -6) = 0x19;
              func_0x00e899f0();
              pTVar16 = extraout_r1_04;
            }
            *(undefined4 *)(puVar19 + -6) = 0x1a;
            *(Timer **)((int)puVar19 - 0x84) = pTVar16;
            bVar7 = Timer::Ready(pTVar16,(void *)0x0);
            if (!bVar7) {
              *(undefined4 *)(puVar19 + -6) = 0x1b;
              UserStateUI.SkillUI::set_IsUse
                        (*(UserStateUI_SkillUI **)(puVar19 + -0xe),false,(void *)0x0);
              *(undefined4 *)(puVar19 + -6) = 0x1c;
              Timer::GetTimeSpan(*(Timer **)((int)puVar19 - 0x84),(void *)0x0);
              *(undefined4 *)(puVar19 + -0x11) = extraout_r0;
              *(undefined4 *)(puVar19 + -6) = 0x1d;
              Timer::GetTimeSpan(*(Timer **)(puVar19 + -0x10),(void *)0x0);
              *(undefined4 *)((int)puVar19 - 0x8c) = extraout_r0_00;
              *(undefined4 *)(puVar19 + -6) = 0x1e;
              Timer::GetInterval(*(Timer **)((int)puVar19 - 0x84),(void *)0x0);
              *(undefined4 *)(puVar19 + -6) = 0x1f;
              pTVar16 = *(Timer **)(puVar19 + -0x10);
              *(undefined4 *)(puVar19 + -0x10) = extraout_r0_01;
              Timer::GetInterval(pTVar16,(void *)0x0);
              uVar26 = FloatVectorSub(CONCAT44(*(undefined4 *)(puVar19 + -0x10),
                                               *(undefined4 *)(puVar19 + -0x10)),
                                      CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              uVar8 = *(undefined4 *)((int)puVar19 - 0x8c);
              *(undefined4 *)(puVar19 + -6) = 0x20;
              uVar27 = FloatVectorSub(CONCAT44(*(undefined4 *)(puVar19 + -0x11),
                                               *(undefined4 *)(puVar19 + -0x11)),
                                      CONCAT44(uVar8,uVar8),2,0x20);
              method_05 = (float)uVar27 / (float)uVar26;
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        (*(UserStateUI_SkillUI **)(puVar19 + -0xe),method_05,(void *)method_05);
              *(undefined4 *)(puVar19 + -6) = 0x21;
              UserStateUI.SkillUI::set_IsCoolDown
                        (*(UserStateUI_SkillUI **)(puVar19 + -0xe),true,(void *)0x0);
            }
          }
          else {
            *(undefined4 *)(puVar19 + -6) = 0x11;
            UserStateUI.SkillUI::set_IsUse
                      (*(UserStateUI_SkillUI **)(puVar19 + -0xe),true,(void *)0x0);
            *(undefined4 *)(puVar19 + -6) = 0x12;
            Timer::GetTimeSpan(*(Timer **)(puVar19 + -0x10),(void *)0x0);
            *(undefined4 *)(puVar19 + -6) = 0x13;
            pTVar16 = *(Timer **)(puVar19 + -0x10);
            *(undefined4 *)(puVar19 + -0x10) = extraout_r0_03;
            Timer::GetInterval(pTVar16,(void *)0x0);
            *(undefined4 *)(puVar19 + -6) = 0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime
                      (*(UserStateUI_SkillUI **)(puVar19 + -0xe),
                       *(float *)(puVar19 + -0x10) / extraout_r0_04,
                       (void *)(*(float *)(puVar19 + -0x10) / extraout_r0_04));
            *(undefined4 *)(puVar19 + -6) = 0x15;
            UserStateUI.SkillUI::set_IsCoolDown
                      (*(UserStateUI_SkillUI **)(puVar19 + -0xe),false,(void *)0x0);
          }
        }
      }
      unaff_r8 = 0;
      uVar8 = *(undefined4 *)(puVar19 + -9);
      uVar3 = *(undefined4 *)((int)puVar19 - 0x44);
      uVar4 = *(undefined4 *)(puVar19 + -8);
      unaff_r6 = (undefined *)0xffffffff;
      *(undefined4 *)((int)puVar19 - 0x6c) = *(undefined4 *)((int)puVar19 - 0x4c);
      *(undefined4 *)(puVar19 + -0xd) = uVar8;
      *(undefined4 *)((int)puVar19 - 100) = uVar3;
      *(undefined4 *)(puVar19 + -0xc) = uVar4;
      uVar8 = *(undefined4 *)puVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      iVar9 = func_0x00e91990(uVar8);
      if (iVar9 != 0) {
        uVar8 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar19 - 0x3c,0,uVar8);
        uVar8 = *(undefined4 *)((int)puVar19 - 0x3c);
        pcVar18 = (code *)**(undefined4 **)(puVar19 + -7);
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        (*pcVar18)(uVar8);
        __Unwind_SjLj_Unregister((int)puVar19 - 0x34);
        return;
      }
      goto LAB_002300ac;
    }
  }
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  *(undefined **)(puVar19 + -6) = unaff_r6;
  func_0x00e899f0();
  *(undefined4 *)(puVar19 + -6) = 0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool HUDBattle__InGameFinishState (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b800

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HUDBattle::InGameFinishState(HUDBattle *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined1 extraout_r0;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  HUDBattle *pHVar6;
  HUDBattle *pHVar7;
  UnityEngine_GameObject *pUVar8;
  float fVar9;
  uint uVar10;
  UserStateUI *pUVar11;
  InputController *pIVar12;
  void *method_00;
  UnityEngine_GUILayoutEntry *__this_00;
  Player *pPVar13;
  Timer *__this_01;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  Player *extraout_r0_02;
  undefined4 extraout_r0_03;
  Player *extraout_r0_04;
  float extraout_r0_05;
  undefined *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  Player *extraout_r1_03;
  int extraout_r1_04;
  Timer *extraout_r1_05;
  Player *extraout_r2;
  Player *extraout_r2_00;
  Player *extraout_r2_01;
  PlayerState *pPVar14;
  HUDBattle *pHVar15;
  HUDBattle *unaff_r6;
  InputInfo *unaff_r8;
  HUDBattle **ppHVar16;
  HUDBattle *pHVar17;
  float *pfVar18;
  UnityEngine_Vector2 UVar19;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  undefined8 uVar20;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined8 uVar21;
  undefined1 auStack_1a0 [4];
  undefined4 uStack_19c;
  undefined4 uStack_198;
  Player *pPStack_194;
  Player *pPStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  int iStack_184;
  UnityEngine_GUILayoutEntry *pUStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined1 auStack_16c [16];
  undefined8 uStack_15c;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  undefined1 auStack_144 [4];
  HUDBattle *pHStack_140;
  undefined *puStack_12c;
  undefined *puStack_128;
  TouchInfo ***pppTStack_124;
  undefined *puStack_120;
  undefined1 *puStack_11c;
  TouchInfo **ppTStack_b4;
  undefined4 uStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  undefined4 uStack_a4;
  void *apvStack_a0 [2];
  void *pvStack_98;
  void *pvStack_94;
  InputInfo *pIStack_90;
  HUDBattle *pHStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  InputInfo *apIStack_80 [2];
  undefined1 auStack_78 [4];
  HUDBattle *pHStack_74;
  TouchInfo *pTStack_58;
  System_Collections_Hashtable *pSStack_54;
  float fStack_50;
  HUDBattle *pHStack_4c;
  TouchInfo TStack_48;
  HUDBattle *pHStack_34;
  HUDBattle *pHStack_30;
  HUDBattle *pHStack_2c;
  HUDBattle *pHStack_28;
  PlayerState *pPStack_24;
  GameUIBundle GStack_20;
  
  pPVar14 = (PlayerState *)0x141e8d0;
  if (cRam0141e8d0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd7);
    method = PTR_DAT_0127cc68;
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    cRam0141e8d0 = '\x01';
  }
  if (__this->mPlayer != (Player *)0x0) {
    pPVar14 = Player::get_State(__this->mPlayer,(void *)0x0);
    unaff_r6 = (HUDBattle *)PTR_DAT_0127cc68;
    iVar5 = *(int *)PTR_DAT_0127cc68;
    method = (void *)(uint)*(byte *)(iVar5 + 0xad);
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
       (method = *(void **)(iVar5 + 0x60), method == (undefined *)0x0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)unaff_r6;
      method = extraout_r1;
    }
    if (pPVar14 == *(PlayerState **)(*(int *)(iVar5 + 0x50) + 0x1c)) {
      return true;
    }
    if (__this->mPlayer != (Player *)0x0) {
      pPVar14 = Player::get_State(__this->mPlayer,(void *)0x0);
      iVar5 = *(int *)unaff_r6;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)unaff_r6;
      }
      return pPVar14 == *(PlayerState **)(*(int *)(iVar5 + 0x50) + 0x20);
    }
  }
  pHVar6 = (HUDBattle *)func_0x00e899f0(0,method);
  GStack_20.mDictionary = InWaitRebirthState + 1;
  pHVar15 = (HUDBattle *)0x141e8c8;
  pHStack_28 = __this;
  pPStack_24 = pPVar14;
  GStack_20.klass = unaff_r6;
  GStack_20.monitor = (GameUIBundle *)(auStack_78 + 0x70);
  if (cRam0141e8c8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    cRam0141e8c8 = '\x01';
  }
  if (pHVar6->mPlayer != (Player *)0x0) {
    pHVar15 = (HUDBattle *)Player::get_State(pHVar6->mPlayer,(void *)0x0);
    unaff_r6 = (HUDBattle *)PTR_DAT_0127cc68;
    iVar5 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)unaff_r6;
    }
    if (pHVar15 == *(HUDBattle **)(*(int *)(iVar5 + 0x50) + 0x10)) {
      return true;
    }
    if (pHVar6->mPlayer != (Player *)0x0) {
      pHVar15 = (HUDBattle *)Player::get_State(pHVar6->mPlayer,(void *)0x0);
      iVar5 = *(int *)unaff_r6;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)unaff_r6;
      }
      if (pHVar15 == *(HUDBattle **)(*(int *)(iVar5 + 0x50) + 0x24)) {
        return true;
      }
      if (pHVar6->mPlayer != (Player *)0x0) {
        pPVar14 = Player::get_State(pHVar6->mPlayer,(void *)0x0);
        iVar5 = *(int *)unaff_r6;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)unaff_r6;
        }
        return pPVar14 == *(PlayerState **)(*(int *)(iVar5 + 0x50) + 0x28);
      }
    }
  }
  pHVar7 = (HUDBattle *)func_0x00e899f0();
  pHStack_2c = (HUDBattle *)0x22f96f;
  ppHVar16 = &pHStack_34;
  pHStack_34 = pHVar6;
  pHStack_30 = (HUDBattle *)&GStack_20.monitor;
  if (pHVar7->statePlayerHp != (UnityEngine_GameObject *)0x0) {
    bVar2 = UnityEngine.GameObject::get_activeSelf(pHVar7->statePlayerHp,(void *)0x0);
    if (bVar2) {
      if (pHVar7->statePlayerHp == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
      UnityEngine.GameObject::SetActive(pHVar7->statePlayerHp,false,(void *)0x0);
    }
    if (pHVar7->stateWeapon != (UnityEngine_GameObject *)0x0) {
      bVar2 = UnityEngine.GameObject::get_activeSelf(pHVar7->stateWeapon,(void *)0x0);
      if (bVar2) {
        if (pHVar7->stateWeapon == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
        UnityEngine.GameObject::SetActive(pHVar7->stateWeapon,false,(void *)0x0);
      }
      if (pHVar7->stateJoyStick != (UnityEngine_GameObject *)0x0) {
        bVar2 = UnityEngine.GameObject::get_activeSelf(pHVar7->stateJoyStick,(void *)0x0);
        if (bVar2) {
          if (pHVar7->stateJoyStick == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
          UnityEngine.GameObject::SetActive(pHVar7->stateJoyStick,false,(void *)0x0);
        }
        if (pHVar7->stateAimIcon != (UnityEngine_GameObject *)0x0) {
          bVar2 = UnityEngine.GameObject::get_activeSelf(pHVar7->stateAimIcon,(void *)0x0);
          if (bVar2) {
            if (pHVar7->stateAimIcon == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
            UnityEngine.GameObject::SetActive(pHVar7->stateAimIcon,false,(void *)0x0);
          }
          if (pHVar7->stateSkill != (UnityEngine_GameObject *)0x0) {
            bVar2 = UnityEngine.GameObject::get_activeSelf(pHVar7->stateSkill,(void *)0x0);
            if (!bVar2) {
              return false;
            }
            pUVar8 = pHVar7->stateSkill;
            if (pUVar8 != (UnityEngine_GameObject *)0x0) {
              uVar4 = 0;
              ppHVar16 = &pHStack_28;
              pHVar6 = pHStack_34;
              pHVar7 = pHStack_30;
              pHVar17 = pHStack_2c;
              goto code_r0x004f1120;
            }
          }
        }
      }
    }
  }
LAB_0022fa0a:
  fVar9 = (float)func_0x00e899f0();
  TStack_48.phase = 0x22fa0f;
  pfVar18 = &TStack_48.position.y;
  TStack_48.position.x = (float)pHVar7;
  TStack_48.position.y = (float)&pHStack_30;
  if (*(UnityEngine_GameObject **)((int)fVar9 + 0x70) != (UnityEngine_GameObject *)0x0) {
    bVar2 = UnityEngine.GameObject::get_activeSelf
                      (*(UnityEngine_GameObject **)((int)fVar9 + 0x70),(void *)0x0);
    if (!bVar2) {
      if (*(UnityEngine_GameObject **)((int)fVar9 + 0x70) == (UnityEngine_GameObject *)0x0)
      goto LAB_0022faa2;
      UnityEngine.GameObject::SetActive
                (*(UnityEngine_GameObject **)((int)fVar9 + 0x70),true,(void *)0x0);
    }
    if (*(UnityEngine_GameObject **)((int)fVar9 + 0x74) != (UnityEngine_GameObject *)0x0) {
      bVar2 = UnityEngine.GameObject::get_activeSelf
                        (*(UnityEngine_GameObject **)((int)fVar9 + 0x74),(void *)0x0);
      if (!bVar2) {
        if (*(UnityEngine_GameObject **)((int)fVar9 + 0x74) == (UnityEngine_GameObject *)0x0)
        goto LAB_0022faa2;
        UnityEngine.GameObject::SetActive
                  (*(UnityEngine_GameObject **)((int)fVar9 + 0x74),true,(void *)0x0);
      }
      if (*(UnityEngine_GameObject **)((int)fVar9 + 0x78) != (UnityEngine_GameObject *)0x0) {
        bVar2 = UnityEngine.GameObject::get_activeSelf
                          (*(UnityEngine_GameObject **)((int)fVar9 + 0x78),(void *)0x0);
        if (!bVar2) {
          if (*(UnityEngine_GameObject **)((int)fVar9 + 0x78) == (UnityEngine_GameObject *)0x0)
          goto LAB_0022faa2;
          UnityEngine.GameObject::SetActive
                    (*(UnityEngine_GameObject **)((int)fVar9 + 0x78),true,(void *)0x0);
        }
        if (*(UnityEngine_GameObject **)((int)fVar9 + 0x7c) != (UnityEngine_GameObject *)0x0) {
          bVar2 = UnityEngine.GameObject::get_activeSelf
                            (*(UnityEngine_GameObject **)((int)fVar9 + 0x7c),(void *)0x0);
          if (!bVar2) {
            if (*(UnityEngine_GameObject **)((int)fVar9 + 0x7c) == (UnityEngine_GameObject *)0x0)
            goto LAB_0022faa2;
            UnityEngine.GameObject::SetActive
                      (*(UnityEngine_GameObject **)((int)fVar9 + 0x7c),true,(void *)0x0);
          }
          if (*(UnityEngine_GameObject **)((int)fVar9 + 0x80) != (UnityEngine_GameObject *)0x0) {
            bVar2 = UnityEngine.GameObject::get_activeSelf
                              (*(UnityEngine_GameObject **)((int)fVar9 + 0x80),(void *)0x0);
            if (bVar2) {
              return true;
            }
            pUVar8 = *(UnityEngine_GameObject **)((int)fVar9 + 0x80);
            if (pUVar8 != (UnityEngine_GameObject *)0x0) {
              uVar4 = 1;
              pHVar6 = (HUDBattle *)TStack_48.position.x;
              pHVar7 = (HUDBattle *)TStack_48.position.y;
              pHVar17 = (HUDBattle *)TStack_48.phase;
code_r0x004f1120:
              ppHVar16[-1] = pHVar17;
              ppHVar16[-2] = pHVar7;
              ppHVar16[-3] = unaff_r6;
              ppHVar16[-4] = pHVar15;
              ppHVar16[-5] = pHVar6;
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar3 = (*pcRam01423e94)(pUVar8,uVar4);
              return (bool)uVar3;
            }
          }
        }
      }
    }
  }
LAB_0022faa2:
  iVar5 = func_0x00e899f0();
  TStack_48.monitor = (void *)0x22faa7;
  fStack_50 = fVar9;
  pHStack_4c = pHVar15;
  TStack_48.klass = pfVar18;
  if (*(Player **)(iVar5 + 0xa4) != (Player *)0x0) {
    uVar10 = Player::get_Hp(*(Player **)(iVar5 + 0xa4),(void *)0x0);
    if (0x7fffffff < uVar10) {
      if (*(Player **)(iVar5 + 0xa4) == (Player *)0x0) goto LAB_0022faf6;
      Player::set_Hp(*(Player **)(iVar5 + 0xa4),0,(void *)0x0);
    }
    pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
       (iVar5 = Player::get_Hp(*(Player **)(iVar5 + 0xa4),(void *)0x0),
       pUVar11 != (UserStateUI *)0x0)) {
      pUVar11->mHp = iVar5;
      return SUB41(pUVar11,0);
    }
  }
LAB_0022faf6:
  iVar5 = func_0x00e899f0();
  pSStack_54 = (System_Collections_Hashtable *)0x22fafb;
  pTStack_58 = &TStack_48;
  if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
     (pIVar12 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
     pIVar12 != (InputController *)0x0)) {
    InputController::get_ThumbRadius(pIVar12,(void *)0x0);
    if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
       (pIVar12 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
       pIVar12 != (InputController *)0x0)) {
      InputController::get_LastTouchPos((InputController *)auStack_78,pIVar12);
      if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
         (pIVar12 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
         unaff_r6 = pHStack_74, pIVar12 != (InputController *)0x0)) {
        InputController::get_LastShootTouch((InputController *)apIStack_80,pIVar12);
        if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
           (pIVar12 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
           unaff_r8 = apIStack_80[0], pIVar12 != (InputController *)0x0)) {
          UVar19 = InputController::get_ThumbCenterToScreen((InputController *)&pvStack_88,pIVar12);
          pvStack_ac = pvStack_88;
          pvStack_a8 = pvStack_84;
          uStack_a4 = 0;
          UnityEngine.Vector2::op_Subtraction(&pIStack_90,UVar19,b,(void *)0x0);
          pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          unaff_r6 = pHStack_8c;
          if (pUVar11 != (UserStateUI *)0x0) {
            UserStateUI::SetMoveJoyStickPos(pUVar11,pos,pIStack_90);
            if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
               (pIVar12 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
               pIVar12 != (InputController *)0x0)) {
              UVar19 = InputController::get_ShootThumbCenterToScreen
                                 ((InputController *)&pvStack_98,pIVar12);
              pvStack_ac = pvStack_98;
              pvStack_a8 = pvStack_94;
              uStack_a4 = 0;
              UnityEngine.Vector2::op_Subtraction(apvStack_a0,UVar19,b_00,(void *)0x0);
              pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              if (pUVar11 != (UserStateUI *)0x0) {
                UserStateUI::SetShootJoyStickPos(pUVar11,pos_00,apvStack_a0[0]);
                return (bool)extraout_r0;
              }
            }
          }
        }
      }
    }
  }
  iStack_184 = func_0x00e899f0();
  cVar1 = cRam0141e8c0;
  uStack_b0 = 0x22fc07;
  pppTStack_124 = &ppTStack_b4;
  puStack_11c = auStack_1a0;
  puStack_12c = PTR____gxx_personality_sj0_0127c070;
  puStack_128 = &UNK_0125b4b0;
  puStack_120 = &UNK_0022ffc7;
  ppTStack_b4 = &pTStack_58;
  __Unwind_SjLj_Register(auStack_144);
  if (cVar1 == '\0') {
    pHStack_140 = (HUDBattle *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar4;
    pHStack_140 = (HUDBattle *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pHStack_140 = (HUDBattle *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar4;
    pHStack_140 = (HUDBattle *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar4;
    pHStack_140 = (HUDBattle *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar4;
    cRam0141e8c0 = '\x01';
  }
  uStack_15c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_154 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  pHStack_140 = (HUDBattle *)0xffffffff;
  pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar11 == (UserStateUI *)0x0) {
    pHStack_140 = (HUDBattle *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pHStack_140 = (HUDBattle *)0xffffffff;
    method_00 = UserStateUI::GetSkillList(pUVar11,(void *)0x0);
    if (method_00 != (void *)0x0) {
      pHStack_140 = (HUDBattle *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(auStack_16c,method_00);
      uStack_15c = auStack_16c._0_8_;
      uStack_154 = auStack_16c._8_8_;
      puStack_188 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_18c = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        pHStack_140 = (HUDBattle *)0x22;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_15c,(void *)*puStack_188);
        if (!bVar2) break;
        pHStack_140 = (HUDBattle *)0x23;
        __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_15c,(void *)*puStack_18c);
        if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
          pHStack_140 = (HUDBattle *)0x1;
          func_0x00e899f0();
          __this_00 = extraout_r1_00;
        }
        pPStack_190 = *(Player **)(iStack_184 + 0xa4);
        pHStack_140 = (HUDBattle *)0x2;
        pUStack_180 = __this_00;
        iVar5 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)__this_00,(void *)0x0);
        pPVar13 = pPStack_190;
        if (pPStack_190 == (Player *)0x0) {
          pHStack_140 = (HUDBattle *)0x3;
          func_0x00e899f0();
          iVar5 = extraout_r1_01;
          pPVar13 = extraout_r2;
        }
        pHStack_140 = (HUDBattle *)0x4;
        bVar2 = Player::IsPowerUpCoolDown(pPVar13,iVar5,(void *)0x0);
        if (bVar2) {
          pHStack_140 = (HUDBattle *)0x5;
          bVar2 = UserStateUI.SkillUI::get_IsUse((UserStateUI_SkillUI *)pUStack_180,(void *)0x0);
          if (!bVar2) {
            pHStack_140 = (HUDBattle *)0x6;
            bVar2 = UserStateUI.SkillUI::get_IsCoolDown
                              ((UserStateUI_SkillUI *)pUStack_180,(void *)0x0);
            if (bVar2) {
              pHStack_140 = (HUDBattle *)0x7;
              bVar2 = UserStateUI.SkillUI::get_IsJustCoolDownFinish
                                ((UserStateUI_SkillUI *)pUStack_180,(void *)0x0);
              if (!bVar2) {
                pHStack_140 = (HUDBattle *)0x8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish
                          ((UserStateUI_SkillUI *)pUStack_180,true,(void *)0x0);
                pHStack_140 = (HUDBattle *)0x9;
                UserStateUI.SkillUI::set_IsCoolDown
                          ((UserStateUI_SkillUI *)pUStack_180,false,(void *)0x0);
                pHStack_140 = (HUDBattle *)0xa;
                UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_180,false,(void *)0x0)
                ;
              }
            }
          }
        }
        else {
          pHStack_140 = (HUDBattle *)0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish
                    ((UserStateUI_SkillUI *)pUStack_180,false,(void *)0x0);
          pPStack_190 = *(Player **)(iStack_184 + 0xa4);
          pHStack_140 = (HUDBattle *)0xc;
          iVar5 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_180,(void *)0x0);
          pPVar13 = pPStack_190;
          if (pPStack_190 == (Player *)0x0) {
            pHStack_140 = (HUDBattle *)0xd;
            func_0x00e899f0();
            iVar5 = extraout_r1_02;
            pPVar13 = extraout_r2_00;
          }
          pHStack_140 = (HUDBattle *)0xe;
          pPVar13 = (Player *)Player::GetPowerTimer(pPVar13,iVar5,(void *)0x0);
          if (pPVar13 == (Player *)0x0) {
            pHStack_140 = (HUDBattle *)0xf;
            func_0x00e899f0();
            pPVar13 = extraout_r1_03;
          }
          pHStack_140 = (HUDBattle *)0x10;
          pPStack_190 = pPVar13;
          bVar2 = Timer::Ready((Timer *)pPVar13,(void *)0x0);
          if (bVar2) {
            pPStack_194 = *(Player **)(iStack_184 + 0xa4);
            pHStack_140 = (HUDBattle *)0x16;
            iVar5 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_180,(void *)0x0)
            ;
            pPVar13 = pPStack_194;
            if (pPStack_194 == (Player *)0x0) {
              pHStack_140 = (HUDBattle *)0x17;
              func_0x00e899f0();
              iVar5 = extraout_r1_04;
              pPVar13 = extraout_r2_01;
            }
            pHStack_140 = (HUDBattle *)0x18;
            __this_01 = Player::GetPowerCDTimer(pPVar13,iVar5,(void *)0x0);
            if (__this_01 == (Timer *)0x0) {
              pHStack_140 = (HUDBattle *)0x19;
              func_0x00e899f0();
              __this_01 = extraout_r1_05;
            }
            pHStack_140 = (HUDBattle *)0x1a;
            pPStack_194 = (Player *)__this_01;
            bVar2 = Timer::Ready(__this_01,(void *)0x0);
            if (!bVar2) {
              pHStack_140 = (HUDBattle *)0x1b;
              UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_180,false,(void *)0x0);
              pHStack_140 = (HUDBattle *)0x1c;
              Timer::GetTimeSpan((Timer *)pPStack_194,(void *)0x0);
              pHStack_140 = (HUDBattle *)0x1d;
              uStack_198 = extraout_r0_00;
              Timer::GetTimeSpan((Timer *)pPStack_190,(void *)0x0);
              pHStack_140 = (HUDBattle *)0x1e;
              uStack_19c = extraout_r0_01;
              Timer::GetInterval((Timer *)pPStack_194,(void *)0x0);
              pHStack_140 = (HUDBattle *)0x1f;
              pPVar13 = extraout_r0_02;
              Timer::GetInterval((Timer *)pPStack_190,(void *)0x0);
              pPStack_190 = pPVar13;
              uVar20 = FloatVectorSub(CONCAT44(pPStack_190,pPStack_190),
                                      CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
              pHStack_140 = (HUDBattle *)0x20;
              uVar21 = FloatVectorSub(CONCAT44(uStack_198,uStack_198),
                                      CONCAT44(uStack_19c,uStack_19c),2,0x20);
              fVar9 = (float)uVar21 / (float)uVar20;
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        ((UserStateUI_SkillUI *)pUStack_180,fVar9,(void *)fVar9);
              pHStack_140 = (HUDBattle *)0x21;
              UserStateUI.SkillUI::set_IsCoolDown
                        ((UserStateUI_SkillUI *)pUStack_180,true,(void *)0x0);
            }
          }
          else {
            pHStack_140 = (HUDBattle *)0x11;
            UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_180,true,(void *)0x0);
            pHStack_140 = (HUDBattle *)0x12;
            Timer::GetTimeSpan((Timer *)pPStack_190,(void *)0x0);
            pHStack_140 = (HUDBattle *)0x13;
            pPVar13 = extraout_r0_04;
            Timer::GetInterval((Timer *)pPStack_190,(void *)0x0);
            pPStack_190 = pPVar13;
            pHStack_140 = (HUDBattle *)0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime
                      ((UserStateUI_SkillUI *)pUStack_180,(float)pPStack_190 / extraout_r0_05,
                       (void *)((float)pPStack_190 / extraout_r0_05));
            pHStack_140 = (HUDBattle *)0x15;
            UserStateUI.SkillUI::set_IsCoolDown
                      ((UserStateUI_SkillUI *)pUStack_180,false,(void *)0x0);
          }
        }
      }
      unaff_r8 = (InputInfo *)0x0;
      unaff_r6 = (HUDBattle *)0xffffffff;
      uStack_17c = (undefined4)uStack_15c;
      uStack_178 = uStack_15c._4_4_;
      uStack_174 = (undefined4)uStack_154;
      uStack_170 = uStack_154._4_4_;
      pHStack_140 = (HUDBattle *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar5 != 0) {
        pHStack_140 = (HUDBattle *)0xffffffff;
        func_0x00e97d9c(&uStack_14c,0,*(undefined4 *)PTR_DAT_0127c314);
        pHStack_140 = (HUDBattle *)0xffffffff;
        (*(code *)*puStack_148)(uStack_14c);
        uVar3 = __Unwind_SjLj_Unregister(auStack_144);
        return (bool)uVar3;
      }
      goto LAB_002300ac;
    }
  }
  pHStack_140 = (HUDBattle *)0xffffffff;
  func_0x00e899f0();
  pHStack_140 = (HUDBattle *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  pHStack_140 = unaff_r6;
  func_0x00e899f0();
  pHStack_140 = (HUDBattle *)0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool HUDBattle__InWaitRebirthState (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b8a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HUDBattle::InWaitRebirthState(HUDBattle *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined1 extraout_r0;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  PlayerState *pPVar6;
  HUDBattle *pHVar7;
  UnityEngine_GameObject *pUVar8;
  float fVar9;
  uint uVar10;
  UserStateUI *pUVar11;
  InputController *pIVar12;
  void *method_00;
  UnityEngine_GUILayoutEntry *__this_00;
  Player *pPVar13;
  Timer *__this_01;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  Player *extraout_r0_02;
  undefined4 extraout_r0_03;
  Player *extraout_r0_04;
  float extraout_r0_05;
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  Player *extraout_r1_04;
  int extraout_r1_05;
  Timer *extraout_r1_06;
  Player *extraout_r2;
  Player *extraout_r2_00;
  Player *extraout_r2_01;
  HUDBattle *pHVar14;
  HUDBattle *unaff_r6;
  HUDBattle *pHVar15;
  InputInfo *unaff_r8;
  HUDBattle **ppHVar16;
  HUDBattle *pHVar17;
  float *pfVar18;
  UnityEngine_Vector2 UVar19;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  undefined8 uVar20;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined8 uVar21;
  undefined1 auStack_190 [4];
  undefined4 uStack_18c;
  undefined4 uStack_188;
  Player *pPStack_184;
  Player *pPStack_180;
  undefined4 *puStack_17c;
  undefined4 *puStack_178;
  int iStack_174;
  UnityEngine_GUILayoutEntry *pUStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined1 auStack_15c [16];
  undefined8 uStack_14c;
  undefined8 uStack_144;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  undefined1 auStack_134 [4];
  HUDBattle *pHStack_130;
  undefined *puStack_11c;
  undefined *puStack_118;
  TouchInfo ***pppTStack_114;
  undefined *puStack_110;
  undefined1 *puStack_10c;
  TouchInfo **ppTStack_a0;
  undefined4 uStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  undefined4 uStack_90;
  void *apvStack_8c [2];
  void *pvStack_84;
  void *pvStack_80;
  InputInfo *pIStack_7c;
  HUDBattle *pHStack_78;
  void *pvStack_74;
  void *pvStack_70;
  InputInfo *apIStack_6c [2];
  undefined1 auStack_64 [4];
  HUDBattle *pHStack_60;
  TouchInfo *pTStack_44;
  System_Collections_Hashtable *pSStack_40;
  float fStack_3c;
  HUDBattle *pHStack_38;
  TouchInfo TStack_34;
  HUDBattle *pHStack_20;
  HUDBattle *pHStack_1c;
  undefined4 uStack_18;
  
  pHVar14 = (HUDBattle *)0x141e8c8;
  if (cRam0141e8c8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd7);
    method = PTR_DAT_0127cc68;
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    cRam0141e8c8 = '\x01';
  }
  if (__this->mPlayer != (Player *)0x0) {
    pHVar14 = (HUDBattle *)Player::get_State(__this->mPlayer,(void *)0x0);
    unaff_r6 = (HUDBattle *)PTR_DAT_0127cc68;
    iVar5 = *(int *)PTR_DAT_0127cc68;
    method = (void *)(uint)*(byte *)(iVar5 + 0xad);
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
       (method = *(void **)(iVar5 + 0x60), method == (undefined *)0x0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)unaff_r6;
      method = extraout_r1;
    }
    if (pHVar14 == *(HUDBattle **)(*(int *)(iVar5 + 0x50) + 0x10)) {
      return true;
    }
    if (__this->mPlayer != (Player *)0x0) {
      pHVar14 = (HUDBattle *)Player::get_State(__this->mPlayer,(void *)0x0);
      iVar5 = *(int *)unaff_r6;
      method = (void *)(uint)*(byte *)(iVar5 + 0xad);
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
         (method = *(void **)(iVar5 + 0x60), method == (undefined *)0x0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)unaff_r6;
        method = extraout_r1_00;
      }
      if (pHVar14 == *(HUDBattle **)(*(int *)(iVar5 + 0x50) + 0x24)) {
        return true;
      }
      if (__this->mPlayer != (Player *)0x0) {
        pPVar6 = Player::get_State(__this->mPlayer,(void *)0x0);
        iVar5 = *(int *)unaff_r6;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)unaff_r6;
        }
        return pPVar6 == *(PlayerState **)(*(int *)(iVar5 + 0x50) + 0x28);
      }
    }
  }
  pHVar7 = (HUDBattle *)func_0x00e899f0(0,method);
  uStack_18 = (HUDBattle *)0x22f96f;
  ppHVar16 = &pHStack_20;
  pHStack_20 = __this;
  pHStack_1c = (HUDBattle *)(auStack_64 + 0x5c);
  if (pHVar7->statePlayerHp != (UnityEngine_GameObject *)0x0) {
    bVar2 = UnityEngine.GameObject::get_activeSelf(pHVar7->statePlayerHp,(void *)0x0);
    if (bVar2) {
      if (pHVar7->statePlayerHp == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
      UnityEngine.GameObject::SetActive(pHVar7->statePlayerHp,false,(void *)0x0);
    }
    if (pHVar7->stateWeapon != (UnityEngine_GameObject *)0x0) {
      bVar2 = UnityEngine.GameObject::get_activeSelf(pHVar7->stateWeapon,(void *)0x0);
      if (bVar2) {
        if (pHVar7->stateWeapon == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
        UnityEngine.GameObject::SetActive(pHVar7->stateWeapon,false,(void *)0x0);
      }
      if (pHVar7->stateJoyStick != (UnityEngine_GameObject *)0x0) {
        bVar2 = UnityEngine.GameObject::get_activeSelf(pHVar7->stateJoyStick,(void *)0x0);
        if (bVar2) {
          if (pHVar7->stateJoyStick == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
          UnityEngine.GameObject::SetActive(pHVar7->stateJoyStick,false,(void *)0x0);
        }
        if (pHVar7->stateAimIcon != (UnityEngine_GameObject *)0x0) {
          bVar2 = UnityEngine.GameObject::get_activeSelf(pHVar7->stateAimIcon,(void *)0x0);
          if (bVar2) {
            if (pHVar7->stateAimIcon == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
            UnityEngine.GameObject::SetActive(pHVar7->stateAimIcon,false,(void *)0x0);
          }
          if (pHVar7->stateSkill != (UnityEngine_GameObject *)0x0) {
            bVar2 = UnityEngine.GameObject::get_activeSelf(pHVar7->stateSkill,(void *)0x0);
            if (!bVar2) {
              return false;
            }
            pUVar8 = pHVar7->stateSkill;
            if (pUVar8 != (UnityEngine_GameObject *)0x0) {
              uVar4 = 0;
              ppHVar16 = (HUDBattle **)(auStack_64 + 0x50);
              pHVar7 = pHStack_20;
              pHVar15 = pHStack_1c;
              pHVar17 = uStack_18;
              goto code_r0x004f1120;
            }
          }
        }
      }
    }
  }
LAB_0022fa0a:
  fVar9 = (float)func_0x00e899f0();
  TStack_34.phase = 0x22fa0f;
  pfVar18 = &TStack_34.position.y;
  TStack_34.position.x = (float)pHVar7;
  TStack_34.position.y = (float)&pHStack_1c;
  if (*(UnityEngine_GameObject **)((int)fVar9 + 0x70) != (UnityEngine_GameObject *)0x0) {
    bVar2 = UnityEngine.GameObject::get_activeSelf
                      (*(UnityEngine_GameObject **)((int)fVar9 + 0x70),(void *)0x0);
    if (!bVar2) {
      if (*(UnityEngine_GameObject **)((int)fVar9 + 0x70) == (UnityEngine_GameObject *)0x0)
      goto LAB_0022faa2;
      UnityEngine.GameObject::SetActive
                (*(UnityEngine_GameObject **)((int)fVar9 + 0x70),true,(void *)0x0);
    }
    if (*(UnityEngine_GameObject **)((int)fVar9 + 0x74) != (UnityEngine_GameObject *)0x0) {
      bVar2 = UnityEngine.GameObject::get_activeSelf
                        (*(UnityEngine_GameObject **)((int)fVar9 + 0x74),(void *)0x0);
      if (!bVar2) {
        if (*(UnityEngine_GameObject **)((int)fVar9 + 0x74) == (UnityEngine_GameObject *)0x0)
        goto LAB_0022faa2;
        UnityEngine.GameObject::SetActive
                  (*(UnityEngine_GameObject **)((int)fVar9 + 0x74),true,(void *)0x0);
      }
      if (*(UnityEngine_GameObject **)((int)fVar9 + 0x78) != (UnityEngine_GameObject *)0x0) {
        bVar2 = UnityEngine.GameObject::get_activeSelf
                          (*(UnityEngine_GameObject **)((int)fVar9 + 0x78),(void *)0x0);
        if (!bVar2) {
          if (*(UnityEngine_GameObject **)((int)fVar9 + 0x78) == (UnityEngine_GameObject *)0x0)
          goto LAB_0022faa2;
          UnityEngine.GameObject::SetActive
                    (*(UnityEngine_GameObject **)((int)fVar9 + 0x78),true,(void *)0x0);
        }
        if (*(UnityEngine_GameObject **)((int)fVar9 + 0x7c) != (UnityEngine_GameObject *)0x0) {
          bVar2 = UnityEngine.GameObject::get_activeSelf
                            (*(UnityEngine_GameObject **)((int)fVar9 + 0x7c),(void *)0x0);
          if (!bVar2) {
            if (*(UnityEngine_GameObject **)((int)fVar9 + 0x7c) == (UnityEngine_GameObject *)0x0)
            goto LAB_0022faa2;
            UnityEngine.GameObject::SetActive
                      (*(UnityEngine_GameObject **)((int)fVar9 + 0x7c),true,(void *)0x0);
          }
          if (*(UnityEngine_GameObject **)((int)fVar9 + 0x80) != (UnityEngine_GameObject *)0x0) {
            bVar2 = UnityEngine.GameObject::get_activeSelf
                              (*(UnityEngine_GameObject **)((int)fVar9 + 0x80),(void *)0x0);
            if (bVar2) {
              return true;
            }
            pUVar8 = *(UnityEngine_GameObject **)((int)fVar9 + 0x80);
            if (pUVar8 != (UnityEngine_GameObject *)0x0) {
              uVar4 = 1;
              pHVar7 = (HUDBattle *)TStack_34.position.x;
              pHVar15 = (HUDBattle *)TStack_34.position.y;
              pHVar17 = (HUDBattle *)TStack_34.phase;
code_r0x004f1120:
              ppHVar16[-1] = pHVar17;
              ppHVar16[-2] = pHVar15;
              ppHVar16[-3] = unaff_r6;
              ppHVar16[-4] = pHVar14;
              ppHVar16[-5] = pHVar7;
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar3 = (*pcRam01423e94)(pUVar8,uVar4);
              return (bool)uVar3;
            }
          }
        }
      }
    }
  }
LAB_0022faa2:
  iVar5 = func_0x00e899f0();
  TStack_34.monitor = (void *)0x22faa7;
  fStack_3c = fVar9;
  pHStack_38 = pHVar14;
  TStack_34.klass = pfVar18;
  if (*(Player **)(iVar5 + 0xa4) != (Player *)0x0) {
    uVar10 = Player::get_Hp(*(Player **)(iVar5 + 0xa4),(void *)0x0);
    if (0x7fffffff < uVar10) {
      if (*(Player **)(iVar5 + 0xa4) == (Player *)0x0) goto LAB_0022faf6;
      Player::set_Hp(*(Player **)(iVar5 + 0xa4),0,(void *)0x0);
    }
    pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
       (iVar5 = Player::get_Hp(*(Player **)(iVar5 + 0xa4),(void *)0x0),
       pUVar11 != (UserStateUI *)0x0)) {
      pUVar11->mHp = iVar5;
      return SUB41(pUVar11,0);
    }
  }
LAB_0022faf6:
  iVar5 = func_0x00e899f0();
  pSStack_40 = (System_Collections_Hashtable *)0x22fafb;
  pTStack_44 = &TStack_34;
  if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
     (pIVar12 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
     pIVar12 != (InputController *)0x0)) {
    InputController::get_ThumbRadius(pIVar12,(void *)0x0);
    if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
       (pIVar12 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
       pIVar12 != (InputController *)0x0)) {
      InputController::get_LastTouchPos((InputController *)auStack_64,pIVar12);
      if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
         (pIVar12 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
         unaff_r6 = pHStack_60, pIVar12 != (InputController *)0x0)) {
        InputController::get_LastShootTouch((InputController *)apIStack_6c,pIVar12);
        if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
           (pIVar12 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
           unaff_r8 = apIStack_6c[0], pIVar12 != (InputController *)0x0)) {
          UVar19 = InputController::get_ThumbCenterToScreen((InputController *)&pvStack_74,pIVar12);
          pvStack_98 = pvStack_74;
          pvStack_94 = pvStack_70;
          uStack_90 = 0;
          UnityEngine.Vector2::op_Subtraction(&pIStack_7c,UVar19,b,(void *)0x0);
          pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          unaff_r6 = pHStack_78;
          if (pUVar11 != (UserStateUI *)0x0) {
            UserStateUI::SetMoveJoyStickPos(pUVar11,pos,pIStack_7c);
            if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
               (pIVar12 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
               pIVar12 != (InputController *)0x0)) {
              UVar19 = InputController::get_ShootThumbCenterToScreen
                                 ((InputController *)&pvStack_84,pIVar12);
              pvStack_98 = pvStack_84;
              pvStack_94 = pvStack_80;
              uStack_90 = 0;
              UnityEngine.Vector2::op_Subtraction(apvStack_8c,UVar19,b_00,(void *)0x0);
              pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              if (pUVar11 != (UserStateUI *)0x0) {
                UserStateUI::SetShootJoyStickPos(pUVar11,pos_00,apvStack_8c[0]);
                return (bool)extraout_r0;
              }
            }
          }
        }
      }
    }
  }
  iStack_174 = func_0x00e899f0();
  cVar1 = cRam0141e8c0;
  uStack_9c = 0x22fc07;
  pppTStack_114 = &ppTStack_a0;
  puStack_10c = auStack_190;
  puStack_11c = PTR____gxx_personality_sj0_0127c070;
  puStack_118 = &UNK_0125b4b0;
  puStack_110 = &UNK_0022ffc7;
  ppTStack_a0 = &pTStack_44;
  __Unwind_SjLj_Register(auStack_134);
  if (cVar1 == '\0') {
    pHStack_130 = (HUDBattle *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar4;
    pHStack_130 = (HUDBattle *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pHStack_130 = (HUDBattle *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar4;
    pHStack_130 = (HUDBattle *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar4;
    pHStack_130 = (HUDBattle *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar4;
    cRam0141e8c0 = '\x01';
  }
  uStack_14c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_144 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  pHStack_130 = (HUDBattle *)0xffffffff;
  pUVar11 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar11 == (UserStateUI *)0x0) {
    pHStack_130 = (HUDBattle *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pHStack_130 = (HUDBattle *)0xffffffff;
    method_00 = UserStateUI::GetSkillList(pUVar11,(void *)0x0);
    if (method_00 != (void *)0x0) {
      pHStack_130 = (HUDBattle *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(auStack_15c,method_00);
      uStack_14c = auStack_15c._0_8_;
      uStack_144 = auStack_15c._8_8_;
      puStack_178 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_17c = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        pHStack_130 = (HUDBattle *)0x22;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_14c,(void *)*puStack_178);
        if (!bVar2) break;
        pHStack_130 = (HUDBattle *)0x23;
        __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_14c,(void *)*puStack_17c);
        if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
          pHStack_130 = (HUDBattle *)0x1;
          func_0x00e899f0();
          __this_00 = extraout_r1_01;
        }
        pPStack_180 = *(Player **)(iStack_174 + 0xa4);
        pHStack_130 = (HUDBattle *)0x2;
        pUStack_170 = __this_00;
        iVar5 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)__this_00,(void *)0x0);
        pPVar13 = pPStack_180;
        if (pPStack_180 == (Player *)0x0) {
          pHStack_130 = (HUDBattle *)0x3;
          func_0x00e899f0();
          iVar5 = extraout_r1_02;
          pPVar13 = extraout_r2;
        }
        pHStack_130 = (HUDBattle *)0x4;
        bVar2 = Player::IsPowerUpCoolDown(pPVar13,iVar5,(void *)0x0);
        if (bVar2) {
          pHStack_130 = (HUDBattle *)0x5;
          bVar2 = UserStateUI.SkillUI::get_IsUse((UserStateUI_SkillUI *)pUStack_170,(void *)0x0);
          if (!bVar2) {
            pHStack_130 = (HUDBattle *)0x6;
            bVar2 = UserStateUI.SkillUI::get_IsCoolDown
                              ((UserStateUI_SkillUI *)pUStack_170,(void *)0x0);
            if (bVar2) {
              pHStack_130 = (HUDBattle *)0x7;
              bVar2 = UserStateUI.SkillUI::get_IsJustCoolDownFinish
                                ((UserStateUI_SkillUI *)pUStack_170,(void *)0x0);
              if (!bVar2) {
                pHStack_130 = (HUDBattle *)0x8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish
                          ((UserStateUI_SkillUI *)pUStack_170,true,(void *)0x0);
                pHStack_130 = (HUDBattle *)0x9;
                UserStateUI.SkillUI::set_IsCoolDown
                          ((UserStateUI_SkillUI *)pUStack_170,false,(void *)0x0);
                pHStack_130 = (HUDBattle *)0xa;
                UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_170,false,(void *)0x0)
                ;
              }
            }
          }
        }
        else {
          pHStack_130 = (HUDBattle *)0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish
                    ((UserStateUI_SkillUI *)pUStack_170,false,(void *)0x0);
          pPStack_180 = *(Player **)(iStack_174 + 0xa4);
          pHStack_130 = (HUDBattle *)0xc;
          iVar5 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_170,(void *)0x0);
          pPVar13 = pPStack_180;
          if (pPStack_180 == (Player *)0x0) {
            pHStack_130 = (HUDBattle *)0xd;
            func_0x00e899f0();
            iVar5 = extraout_r1_03;
            pPVar13 = extraout_r2_00;
          }
          pHStack_130 = (HUDBattle *)0xe;
          pPVar13 = (Player *)Player::GetPowerTimer(pPVar13,iVar5,(void *)0x0);
          if (pPVar13 == (Player *)0x0) {
            pHStack_130 = (HUDBattle *)0xf;
            func_0x00e899f0();
            pPVar13 = extraout_r1_04;
          }
          pHStack_130 = (HUDBattle *)0x10;
          pPStack_180 = pPVar13;
          bVar2 = Timer::Ready((Timer *)pPVar13,(void *)0x0);
          if (bVar2) {
            pPStack_184 = *(Player **)(iStack_174 + 0xa4);
            pHStack_130 = (HUDBattle *)0x16;
            iVar5 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_170,(void *)0x0)
            ;
            pPVar13 = pPStack_184;
            if (pPStack_184 == (Player *)0x0) {
              pHStack_130 = (HUDBattle *)0x17;
              func_0x00e899f0();
              iVar5 = extraout_r1_05;
              pPVar13 = extraout_r2_01;
            }
            pHStack_130 = (HUDBattle *)0x18;
            __this_01 = Player::GetPowerCDTimer(pPVar13,iVar5,(void *)0x0);
            if (__this_01 == (Timer *)0x0) {
              pHStack_130 = (HUDBattle *)0x19;
              func_0x00e899f0();
              __this_01 = extraout_r1_06;
            }
            pHStack_130 = (HUDBattle *)0x1a;
            pPStack_184 = (Player *)__this_01;
            bVar2 = Timer::Ready(__this_01,(void *)0x0);
            if (!bVar2) {
              pHStack_130 = (HUDBattle *)0x1b;
              UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_170,false,(void *)0x0);
              pHStack_130 = (HUDBattle *)0x1c;
              Timer::GetTimeSpan((Timer *)pPStack_184,(void *)0x0);
              pHStack_130 = (HUDBattle *)0x1d;
              uStack_188 = extraout_r0_00;
              Timer::GetTimeSpan((Timer *)pPStack_180,(void *)0x0);
              pHStack_130 = (HUDBattle *)0x1e;
              uStack_18c = extraout_r0_01;
              Timer::GetInterval((Timer *)pPStack_184,(void *)0x0);
              pHStack_130 = (HUDBattle *)0x1f;
              pPVar13 = extraout_r0_02;
              Timer::GetInterval((Timer *)pPStack_180,(void *)0x0);
              pPStack_180 = pPVar13;
              uVar20 = FloatVectorSub(CONCAT44(pPStack_180,pPStack_180),
                                      CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
              pHStack_130 = (HUDBattle *)0x20;
              uVar21 = FloatVectorSub(CONCAT44(uStack_188,uStack_188),
                                      CONCAT44(uStack_18c,uStack_18c),2,0x20);
              fVar9 = (float)uVar21 / (float)uVar20;
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        ((UserStateUI_SkillUI *)pUStack_170,fVar9,(void *)fVar9);
              pHStack_130 = (HUDBattle *)0x21;
              UserStateUI.SkillUI::set_IsCoolDown
                        ((UserStateUI_SkillUI *)pUStack_170,true,(void *)0x0);
            }
          }
          else {
            pHStack_130 = (HUDBattle *)0x11;
            UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_170,true,(void *)0x0);
            pHStack_130 = (HUDBattle *)0x12;
            Timer::GetTimeSpan((Timer *)pPStack_180,(void *)0x0);
            pHStack_130 = (HUDBattle *)0x13;
            pPVar13 = extraout_r0_04;
            Timer::GetInterval((Timer *)pPStack_180,(void *)0x0);
            pPStack_180 = pPVar13;
            pHStack_130 = (HUDBattle *)0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime
                      ((UserStateUI_SkillUI *)pUStack_170,(float)pPStack_180 / extraout_r0_05,
                       (void *)((float)pPStack_180 / extraout_r0_05));
            pHStack_130 = (HUDBattle *)0x15;
            UserStateUI.SkillUI::set_IsCoolDown
                      ((UserStateUI_SkillUI *)pUStack_170,false,(void *)0x0);
          }
        }
      }
      unaff_r8 = (InputInfo *)0x0;
      unaff_r6 = (HUDBattle *)0xffffffff;
      uStack_16c = (undefined4)uStack_14c;
      uStack_168 = uStack_14c._4_4_;
      uStack_164 = (undefined4)uStack_144;
      uStack_160 = uStack_144._4_4_;
      pHStack_130 = (HUDBattle *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar5 != 0) {
        pHStack_130 = (HUDBattle *)0xffffffff;
        func_0x00e97d9c(&uStack_13c,0,*(undefined4 *)PTR_DAT_0127c314);
        pHStack_130 = (HUDBattle *)0xffffffff;
        (*(code *)*puStack_138)(uStack_13c);
        uVar3 = __Unwind_SjLj_Unregister(auStack_134);
        return (bool)uVar3;
      }
      goto LAB_002300ac;
    }
  }
  pHStack_130 = (HUDBattle *)0xffffffff;
  func_0x00e899f0();
  pHStack_130 = (HUDBattle *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  pHStack_130 = unaff_r6;
  func_0x00e899f0();
  pHStack_130 = (HUDBattle *)0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void HUDBattle__HideUIWhenWaitingRebirth (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b970

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::HideUIWhenWaitingRebirth(HUDBattle *__this,void *method)

{
  char cVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  uint uVar5;
  UserStateUI *pUVar6;
  InputController *pIVar7;
  void *method_00;
  UnityEngine_GUILayoutEntry *__this_00;
  Player *pPVar8;
  Timer *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  Player *extraout_r0_01;
  undefined4 extraout_r0_02;
  Player *extraout_r0_03;
  float extraout_r0_04;
  undefined4 uVar9;
  UnityEngine_GUILayoutEntry *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  Player *extraout_r1_02;
  int extraout_r1_03;
  Timer *extraout_r1_04;
  Player *extraout_r2;
  Player *extraout_r2_00;
  Player *extraout_r2_01;
  HUDBattle *unaff_r4;
  undefined4 unaff_r5;
  System_Collections_Hashtable *unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar10;
  InputInfo *unaff_r8;
  undefined1 *puVar11;
  float unaff_lr;
  float method_01;
  UnityEngine_Vector2 UVar12;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  undefined8 uVar13;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined8 uVar14;
  undefined1 auStack_180 [4];
  undefined4 uStack_17c;
  undefined4 uStack_178;
  Player *pPStack_174;
  Player *pPStack_170;
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  int iStack_164;
  UnityEngine_GUILayoutEntry *pUStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 auStack_14c [16];
  undefined8 uStack_13c;
  undefined8 uStack_134;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  undefined1 auStack_124 [4];
  System_Collections_Hashtable *pSStack_120;
  undefined *puStack_10c;
  undefined *puStack_108;
  undefined1 *puStack_104;
  undefined *puStack_100;
  undefined1 *puStack_fc;
  undefined1 auStack_8c [20];
  void *apvStack_78 [2];
  undefined1 auStack_70 [8];
  InputInfo *pIStack_68;
  System_Collections_Hashtable *pSStack_64;
  undefined1 auStack_60 [8];
  InputInfo *apIStack_58 [2];
  undefined1 auStack_50 [4];
  System_Collections_Hashtable *pSStack_4c;
  undefined4 uStack_10;
  
  puVar10 = auStack_50 + 0x48;
  puVar11 = auStack_50 + 0x44;
  if (__this->statePlayerHp != (UnityEngine_GameObject *)0x0) {
    bVar2 = UnityEngine.GameObject::get_activeSelf(__this->statePlayerHp,(void *)0x0);
    if (bVar2) {
      if (__this->statePlayerHp == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
      UnityEngine.GameObject::SetActive(__this->statePlayerHp,false,(void *)0x0);
    }
    if (__this->stateWeapon != (UnityEngine_GameObject *)0x0) {
      bVar2 = UnityEngine.GameObject::get_activeSelf(__this->stateWeapon,(void *)0x0);
      if (bVar2) {
        if (__this->stateWeapon == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
        UnityEngine.GameObject::SetActive(__this->stateWeapon,false,(void *)0x0);
      }
      if (__this->stateJoyStick != (UnityEngine_GameObject *)0x0) {
        bVar2 = UnityEngine.GameObject::get_activeSelf(__this->stateJoyStick,(void *)0x0);
        if (bVar2) {
          if (__this->stateJoyStick == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
          UnityEngine.GameObject::SetActive(__this->stateJoyStick,false,(void *)0x0);
        }
        if (__this->stateAimIcon != (UnityEngine_GameObject *)0x0) {
          bVar2 = UnityEngine.GameObject::get_activeSelf(__this->stateAimIcon,(void *)0x0);
          if (bVar2) {
            if (__this->stateAimIcon == (UnityEngine_GameObject *)0x0) goto LAB_0022fa0a;
            UnityEngine.GameObject::SetActive(__this->stateAimIcon,false,(void *)0x0);
          }
          if (__this->stateSkill != (UnityEngine_GameObject *)0x0) {
            bVar2 = UnityEngine.GameObject::get_activeSelf(__this->stateSkill,(void *)0x0);
            if (!bVar2) {
              return;
            }
            pUVar3 = __this->stateSkill;
            if (pUVar3 != (UnityEngine_GameObject *)0x0) {
              uVar9 = 0;
              __this = unaff_r4;
              puVar10 = unaff_r7;
              puVar11 = (undefined1 *)register0x00000054;
              goto code_r0x004f1120;
            }
          }
        }
      }
    }
  }
LAB_0022fa0a:
  iVar4 = func_0x00e899f0();
  uStack_10 = 3.212111e-39;
  if (*(UnityEngine_GameObject **)(iVar4 + 0x70) != (UnityEngine_GameObject *)0x0) {
    bVar2 = UnityEngine.GameObject::get_activeSelf
                      (*(UnityEngine_GameObject **)(iVar4 + 0x70),(void *)0x0);
    if (!bVar2) {
      if (*(UnityEngine_GameObject **)(iVar4 + 0x70) == (UnityEngine_GameObject *)0x0)
      goto LAB_0022faa2;
      UnityEngine.GameObject::SetActive(*(UnityEngine_GameObject **)(iVar4 + 0x70),true,(void *)0x0)
      ;
    }
    if (*(UnityEngine_GameObject **)(iVar4 + 0x74) != (UnityEngine_GameObject *)0x0) {
      bVar2 = UnityEngine.GameObject::get_activeSelf
                        (*(UnityEngine_GameObject **)(iVar4 + 0x74),(void *)0x0);
      if (!bVar2) {
        if (*(UnityEngine_GameObject **)(iVar4 + 0x74) == (UnityEngine_GameObject *)0x0)
        goto LAB_0022faa2;
        UnityEngine.GameObject::SetActive
                  (*(UnityEngine_GameObject **)(iVar4 + 0x74),true,(void *)0x0);
      }
      if (*(UnityEngine_GameObject **)(iVar4 + 0x78) != (UnityEngine_GameObject *)0x0) {
        bVar2 = UnityEngine.GameObject::get_activeSelf
                          (*(UnityEngine_GameObject **)(iVar4 + 0x78),(void *)0x0);
        if (!bVar2) {
          if (*(UnityEngine_GameObject **)(iVar4 + 0x78) == (UnityEngine_GameObject *)0x0)
          goto LAB_0022faa2;
          UnityEngine.GameObject::SetActive
                    (*(UnityEngine_GameObject **)(iVar4 + 0x78),true,(void *)0x0);
        }
        if (*(UnityEngine_GameObject **)(iVar4 + 0x7c) != (UnityEngine_GameObject *)0x0) {
          bVar2 = UnityEngine.GameObject::get_activeSelf
                            (*(UnityEngine_GameObject **)(iVar4 + 0x7c),(void *)0x0);
          if (!bVar2) {
            if (*(UnityEngine_GameObject **)(iVar4 + 0x7c) == (UnityEngine_GameObject *)0x0)
            goto LAB_0022faa2;
            UnityEngine.GameObject::SetActive
                      (*(UnityEngine_GameObject **)(iVar4 + 0x7c),true,(void *)0x0);
          }
          if (*(UnityEngine_GameObject **)(iVar4 + 0x80) != (UnityEngine_GameObject *)0x0) {
            bVar2 = UnityEngine.GameObject::get_activeSelf
                              (*(UnityEngine_GameObject **)(iVar4 + 0x80),(void *)0x0);
            if (bVar2) {
              return;
            }
            pUVar3 = *(UnityEngine_GameObject **)(iVar4 + 0x80);
            if (pUVar3 != (UnityEngine_GameObject *)0x0) {
              uVar9 = 1;
              unaff_lr = uStack_10;
code_r0x004f1120:
              *(float *)(puVar11 + -4) = unaff_lr;
              *(undefined1 **)(puVar11 + -8) = puVar10;
              *(System_Collections_Hashtable **)(puVar11 + -0xc) = unaff_r6;
              *(undefined4 *)(puVar11 + -0x10) = unaff_r5;
              *(HUDBattle **)(puVar11 + -0x14) = __this;
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam01423e94)(pUVar3,uVar9);
              return;
            }
          }
        }
      }
    }
  }
LAB_0022faa2:
  iVar4 = func_0x00e899f0();
  if (*(Player **)(iVar4 + 0xa4) != (Player *)0x0) {
    uVar5 = Player::get_Hp(*(Player **)(iVar4 + 0xa4),(void *)0x0);
    if (0x7fffffff < uVar5) {
      if (*(Player **)(iVar4 + 0xa4) == (Player *)0x0) goto LAB_0022faf6;
      Player::set_Hp(*(Player **)(iVar4 + 0xa4),0,(void *)0x0);
    }
    pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
       (iVar4 = Player::get_Hp(*(Player **)(iVar4 + 0xa4),(void *)0x0), pUVar6 != (UserStateUI *)0x0
       )) {
      pUVar6->mHp = iVar4;
      return;
    }
  }
LAB_0022faf6:
  iVar4 = func_0x00e899f0();
  if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
     (pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0),
     pIVar7 != (InputController *)0x0)) {
    InputController::get_ThumbRadius(pIVar7,(void *)0x0);
    if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
       (pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0),
       pIVar7 != (InputController *)0x0)) {
      InputController::get_LastTouchPos((InputController *)auStack_50,pIVar7);
      if (*(Player **)(iVar4 + 0xa4) != (Player *)0x0) {
        pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0);
        unaff_r6 = pSStack_4c;
        if (pIVar7 != (InputController *)0x0) {
          InputController::get_LastShootTouch((InputController *)apIStack_58,pIVar7);
          if (*(Player **)(iVar4 + 0xa4) != (Player *)0x0) {
            pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0);
            unaff_r8 = apIStack_58[0];
            if (pIVar7 != (InputController *)0x0) {
              UVar12 = InputController::get_ThumbCenterToScreen
                                 ((InputController *)auStack_60,pIVar7);
              UnityEngine.Vector2::op_Subtraction(&pIStack_68,UVar12,b,(void *)0x0);
              pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              unaff_r6 = pSStack_64;
              if (pUVar6 != (UserStateUI *)0x0) {
                UserStateUI::SetMoveJoyStickPos(pUVar6,pos,pIStack_68);
                if (*(Player **)(iVar4 + 0xa4) != (Player *)0x0) {
                  pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0);
                  if (pIVar7 != (InputController *)0x0) {
                    UVar12 = InputController::get_ShootThumbCenterToScreen
                                       ((InputController *)auStack_70,pIVar7);
                    UnityEngine.Vector2::op_Subtraction(apvStack_78,UVar12,b_00,(void *)0x0);
                    pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if (pUVar6 != (UserStateUI *)0x0) {
                      UserStateUI::SetShootJoyStickPos(pUVar6,pos_00,apvStack_78[0]);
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
  iStack_164 = func_0x00e899f0();
  cVar1 = cRam0141e8c0;
  puStack_104 = auStack_8c;
  puStack_fc = auStack_180;
  puStack_10c = PTR____gxx_personality_sj0_0127c070;
  puStack_108 = &UNK_0125b4b0;
  puStack_100 = &UNK_0022ffc7;
  __Unwind_SjLj_Register(auStack_124);
  if (cVar1 == '\0') {
    pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar9;
    pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
    uVar9 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar9;
    pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
    uVar9 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar9;
    pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
    uVar9 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar9;
    cRam0141e8c0 = '\x01';
  }
  uStack_13c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_134 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
  pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar6 == (UserStateUI *)0x0) {
    pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
    method_00 = UserStateUI::GetSkillList(pUVar6,(void *)0x0);
    if (method_00 != (void *)0x0) {
      pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(auStack_14c,method_00);
      uStack_13c = auStack_14c._0_8_;
      uStack_134 = auStack_14c._8_8_;
      puStack_168 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_16c = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        pSStack_120 = (System_Collections_Hashtable *)0x22;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_13c,(void *)*puStack_168);
        if (!bVar2) break;
        pSStack_120 = (System_Collections_Hashtable *)0x23;
        __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_13c,(void *)*puStack_16c);
        if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
          pSStack_120 = (System_Collections_Hashtable *)0x1;
          func_0x00e899f0();
          __this_00 = extraout_r1;
        }
        pPStack_170 = *(Player **)(iStack_164 + 0xa4);
        pSStack_120 = (System_Collections_Hashtable *)0x2;
        pUStack_160 = __this_00;
        iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)__this_00,(void *)0x0);
        pPVar8 = pPStack_170;
        if (pPStack_170 == (Player *)0x0) {
          pSStack_120 = (System_Collections_Hashtable *)0x3;
          func_0x00e899f0();
          iVar4 = extraout_r1_00;
          pPVar8 = extraout_r2;
        }
        pSStack_120 = (System_Collections_Hashtable *)0x4;
        bVar2 = Player::IsPowerUpCoolDown(pPVar8,iVar4,(void *)0x0);
        if (bVar2) {
          pSStack_120 = (System_Collections_Hashtable *)0x5;
          bVar2 = UserStateUI.SkillUI::get_IsUse((UserStateUI_SkillUI *)pUStack_160,(void *)0x0);
          if (!bVar2) {
            pSStack_120 = (System_Collections_Hashtable *)0x6;
            bVar2 = UserStateUI.SkillUI::get_IsCoolDown
                              ((UserStateUI_SkillUI *)pUStack_160,(void *)0x0);
            if (bVar2) {
              pSStack_120 = (System_Collections_Hashtable *)0x7;
              bVar2 = UserStateUI.SkillUI::get_IsJustCoolDownFinish
                                ((UserStateUI_SkillUI *)pUStack_160,(void *)0x0);
              if (!bVar2) {
                pSStack_120 = (System_Collections_Hashtable *)0x8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish
                          ((UserStateUI_SkillUI *)pUStack_160,true,(void *)0x0);
                pSStack_120 = (System_Collections_Hashtable *)0x9;
                UserStateUI.SkillUI::set_IsCoolDown
                          ((UserStateUI_SkillUI *)pUStack_160,false,(void *)0x0);
                pSStack_120 = (System_Collections_Hashtable *)0xa;
                UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_160,false,(void *)0x0)
                ;
              }
            }
          }
        }
        else {
          pSStack_120 = (System_Collections_Hashtable *)0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish
                    ((UserStateUI_SkillUI *)pUStack_160,false,(void *)0x0);
          pPStack_170 = *(Player **)(iStack_164 + 0xa4);
          pSStack_120 = (System_Collections_Hashtable *)0xc;
          iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_160,(void *)0x0);
          pPVar8 = pPStack_170;
          if (pPStack_170 == (Player *)0x0) {
            pSStack_120 = (System_Collections_Hashtable *)0xd;
            func_0x00e899f0();
            iVar4 = extraout_r1_01;
            pPVar8 = extraout_r2_00;
          }
          pSStack_120 = (System_Collections_Hashtable *)0xe;
          pPVar8 = (Player *)Player::GetPowerTimer(pPVar8,iVar4,(void *)0x0);
          if (pPVar8 == (Player *)0x0) {
            pSStack_120 = (System_Collections_Hashtable *)0xf;
            func_0x00e899f0();
            pPVar8 = extraout_r1_02;
          }
          pSStack_120 = (System_Collections_Hashtable *)0x10;
          pPStack_170 = pPVar8;
          bVar2 = Timer::Ready((Timer *)pPVar8,(void *)0x0);
          if (bVar2) {
            pPStack_174 = *(Player **)(iStack_164 + 0xa4);
            pSStack_120 = (System_Collections_Hashtable *)0x16;
            iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_160,(void *)0x0)
            ;
            pPVar8 = pPStack_174;
            if (pPStack_174 == (Player *)0x0) {
              pSStack_120 = (System_Collections_Hashtable *)0x17;
              func_0x00e899f0();
              iVar4 = extraout_r1_03;
              pPVar8 = extraout_r2_01;
            }
            pSStack_120 = (System_Collections_Hashtable *)0x18;
            __this_01 = Player::GetPowerCDTimer(pPVar8,iVar4,(void *)0x0);
            if (__this_01 == (Timer *)0x0) {
              pSStack_120 = (System_Collections_Hashtable *)0x19;
              func_0x00e899f0();
              __this_01 = extraout_r1_04;
            }
            pSStack_120 = (System_Collections_Hashtable *)0x1a;
            pPStack_174 = (Player *)__this_01;
            bVar2 = Timer::Ready(__this_01,(void *)0x0);
            if (!bVar2) {
              pSStack_120 = (System_Collections_Hashtable *)0x1b;
              UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_160,false,(void *)0x0);
              pSStack_120 = (System_Collections_Hashtable *)0x1c;
              Timer::GetTimeSpan((Timer *)pPStack_174,(void *)0x0);
              pSStack_120 = (System_Collections_Hashtable *)0x1d;
              uStack_178 = extraout_r0;
              Timer::GetTimeSpan((Timer *)pPStack_170,(void *)0x0);
              pSStack_120 = (System_Collections_Hashtable *)0x1e;
              uStack_17c = extraout_r0_00;
              Timer::GetInterval((Timer *)pPStack_174,(void *)0x0);
              pSStack_120 = (System_Collections_Hashtable *)0x1f;
              pPVar8 = extraout_r0_01;
              Timer::GetInterval((Timer *)pPStack_170,(void *)0x0);
              pPStack_170 = pPVar8;
              uVar13 = FloatVectorSub(CONCAT44(pPStack_170,pPStack_170),
                                      CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              pSStack_120 = (System_Collections_Hashtable *)0x20;
              uVar14 = FloatVectorSub(CONCAT44(uStack_178,uStack_178),
                                      CONCAT44(uStack_17c,uStack_17c),2,0x20);
              method_01 = (float)uVar14 / (float)uVar13;
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        ((UserStateUI_SkillUI *)pUStack_160,method_01,(void *)method_01);
              pSStack_120 = (System_Collections_Hashtable *)0x21;
              UserStateUI.SkillUI::set_IsCoolDown
                        ((UserStateUI_SkillUI *)pUStack_160,true,(void *)0x0);
            }
          }
          else {
            pSStack_120 = (System_Collections_Hashtable *)0x11;
            UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_160,true,(void *)0x0);
            pSStack_120 = (System_Collections_Hashtable *)0x12;
            Timer::GetTimeSpan((Timer *)pPStack_170,(void *)0x0);
            pSStack_120 = (System_Collections_Hashtable *)0x13;
            pPVar8 = extraout_r0_03;
            Timer::GetInterval((Timer *)pPStack_170,(void *)0x0);
            pPStack_170 = pPVar8;
            pSStack_120 = (System_Collections_Hashtable *)0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime
                      ((UserStateUI_SkillUI *)pUStack_160,(float)pPStack_170 / extraout_r0_04,
                       (void *)((float)pPStack_170 / extraout_r0_04));
            pSStack_120 = (System_Collections_Hashtable *)0x15;
            UserStateUI.SkillUI::set_IsCoolDown
                      ((UserStateUI_SkillUI *)pUStack_160,false,(void *)0x0);
          }
        }
      }
      unaff_r8 = (InputInfo *)0x0;
      unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
      uStack_15c = (undefined4)uStack_13c;
      uStack_158 = uStack_13c._4_4_;
      uStack_154 = (undefined4)uStack_134;
      uStack_150 = uStack_134._4_4_;
      pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar4 != 0) {
        pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
        func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)PTR_DAT_0127c314);
        pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
        (*(code *)*puStack_128)(uStack_12c);
        __Unwind_SjLj_Unregister(auStack_124);
        return;
      }
      goto LAB_002300ac;
    }
  }
  pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
  func_0x00e899f0();
  pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  pSStack_120 = unaff_r6;
  func_0x00e899f0();
  pSStack_120 = (System_Collections_Hashtable *)0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void HUDBattle__ResumeUIIfHide (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22ba10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::ResumeUIIfHide(HUDBattle *__this,void *method)

{
  char cVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  uint uVar5;
  UserStateUI *pUVar6;
  InputController *pIVar7;
  undefined4 uVar8;
  void *method_00;
  UnityEngine_GUILayoutEntry *__this_00;
  Player *pPVar9;
  Timer *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  Player *extraout_r0_01;
  undefined4 extraout_r0_02;
  Player *extraout_r0_03;
  float extraout_r0_04;
  UnityEngine_GUILayoutEntry *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  Player *extraout_r1_02;
  int extraout_r1_03;
  Timer *extraout_r1_04;
  Player *extraout_r2;
  Player *extraout_r2_00;
  Player *extraout_r2_01;
  System_Collections_Hashtable *unaff_r6;
  InputInfo *unaff_r8;
  float method_01;
  UnityEngine_Vector2 UVar10;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  undefined8 uVar11;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined8 uVar12;
  undefined1 auStack_170 [4];
  undefined4 uStack_16c;
  undefined4 uStack_168;
  Player *pPStack_164;
  Player *pPStack_160;
  undefined4 *puStack_15c;
  undefined4 *puStack_158;
  int iStack_154;
  UnityEngine_GUILayoutEntry *pUStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined1 auStack_13c [16];
  undefined8 uStack_12c;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 auStack_114 [4];
  System_Collections_Hashtable *pSStack_110;
  undefined *puStack_fc;
  undefined *puStack_f8;
  TouchInfo ***pppTStack_f4;
  undefined *puStack_f0;
  undefined1 *puStack_ec;
  TouchInfo **ppTStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  undefined4 uStack_70;
  void *apvStack_6c [2];
  void *pvStack_64;
  void *pvStack_60;
  InputInfo *pIStack_5c;
  System_Collections_Hashtable *pSStack_58;
  void *pvStack_54;
  void *pvStack_50;
  InputInfo *apIStack_4c [2];
  undefined1 auStack_44 [4];
  System_Collections_Hashtable *pSStack_40;
  TouchInfo *pTStack_24;
  System_Collections_Hashtable *pSStack_20;
  HUDBattle *pHStack_1c;
  
  if (__this->statePlayerHp != (UnityEngine_GameObject *)0x0) {
    bVar2 = UnityEngine.GameObject::get_activeSelf(__this->statePlayerHp,(void *)0x0);
    if (!bVar2) {
      if (__this->statePlayerHp == (UnityEngine_GameObject *)0x0) goto LAB_0022faa2;
      UnityEngine.GameObject::SetActive(__this->statePlayerHp,true,(void *)0x0);
    }
    if (__this->stateWeapon != (UnityEngine_GameObject *)0x0) {
      bVar2 = UnityEngine.GameObject::get_activeSelf(__this->stateWeapon,(void *)0x0);
      if (!bVar2) {
        if (__this->stateWeapon == (UnityEngine_GameObject *)0x0) goto LAB_0022faa2;
        UnityEngine.GameObject::SetActive(__this->stateWeapon,true,(void *)0x0);
      }
      if (__this->stateJoyStick != (UnityEngine_GameObject *)0x0) {
        bVar2 = UnityEngine.GameObject::get_activeSelf(__this->stateJoyStick,(void *)0x0);
        if (!bVar2) {
          if (__this->stateJoyStick == (UnityEngine_GameObject *)0x0) goto LAB_0022faa2;
          UnityEngine.GameObject::SetActive(__this->stateJoyStick,true,(void *)0x0);
        }
        if (__this->stateAimIcon != (UnityEngine_GameObject *)0x0) {
          bVar2 = UnityEngine.GameObject::get_activeSelf(__this->stateAimIcon,(void *)0x0);
          if (!bVar2) {
            if (__this->stateAimIcon == (UnityEngine_GameObject *)0x0) goto LAB_0022faa2;
            UnityEngine.GameObject::SetActive(__this->stateAimIcon,true,(void *)0x0);
          }
          if (__this->stateSkill != (UnityEngine_GameObject *)0x0) {
            bVar2 = UnityEngine.GameObject::get_activeSelf(__this->stateSkill,(void *)0x0);
            if (bVar2) {
              return;
            }
            pUVar3 = __this->stateSkill;
            if (pUVar3 != (UnityEngine_GameObject *)0x0) {
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam01423e94)(pUVar3,1);
              return;
            }
          }
        }
      }
    }
  }
LAB_0022faa2:
  iVar4 = func_0x00e899f0();
  pHStack_1c = __this;
  if (*(Player **)(iVar4 + 0xa4) != (Player *)0x0) {
    uVar5 = Player::get_Hp(*(Player **)(iVar4 + 0xa4),(void *)0x0);
    if (0x7fffffff < uVar5) {
      if (*(Player **)(iVar4 + 0xa4) == (Player *)0x0) goto LAB_0022faf6;
      Player::set_Hp(*(Player **)(iVar4 + 0xa4),0,(void *)0x0);
    }
    pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
       (iVar4 = Player::get_Hp(*(Player **)(iVar4 + 0xa4),(void *)0x0), pUVar6 != (UserStateUI *)0x0
       )) {
      pUVar6->mHp = iVar4;
      return;
    }
  }
LAB_0022faf6:
  iVar4 = func_0x00e899f0();
  pSStack_20 = (System_Collections_Hashtable *)0x22fafb;
  pTStack_24 = (TouchInfo *)(auStack_44 + 0x30);
  if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
     (pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0),
     pIVar7 != (InputController *)0x0)) {
    InputController::get_ThumbRadius(pIVar7,(void *)0x0);
    if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
       (pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0),
       pIVar7 != (InputController *)0x0)) {
      InputController::get_LastTouchPos((InputController *)auStack_44,pIVar7);
      if (*(Player **)(iVar4 + 0xa4) != (Player *)0x0) {
        pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0);
        unaff_r6 = pSStack_40;
        if (pIVar7 != (InputController *)0x0) {
          InputController::get_LastShootTouch((InputController *)apIStack_4c,pIVar7);
          if (*(Player **)(iVar4 + 0xa4) != (Player *)0x0) {
            pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0);
            unaff_r8 = apIStack_4c[0];
            if (pIVar7 != (InputController *)0x0) {
              UVar10 = InputController::get_ThumbCenterToScreen
                                 ((InputController *)&pvStack_54,pIVar7);
              pvStack_78 = pvStack_54;
              pvStack_74 = pvStack_50;
              uStack_70 = 0;
              UnityEngine.Vector2::op_Subtraction(&pIStack_5c,UVar10,b,(void *)0x0);
              pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              unaff_r6 = pSStack_58;
              if (pUVar6 != (UserStateUI *)0x0) {
                UserStateUI::SetMoveJoyStickPos(pUVar6,pos,pIStack_5c);
                if (*(Player **)(iVar4 + 0xa4) != (Player *)0x0) {
                  pIVar7 = Player::get_inputController(*(Player **)(iVar4 + 0xa4),(void *)0x0);
                  if (pIVar7 != (InputController *)0x0) {
                    UVar10 = InputController::get_ShootThumbCenterToScreen
                                       ((InputController *)&pvStack_64,pIVar7);
                    pvStack_78 = pvStack_64;
                    pvStack_74 = pvStack_60;
                    uStack_70 = 0;
                    UnityEngine.Vector2::op_Subtraction(apvStack_6c,UVar10,b_00,(void *)0x0);
                    pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if (pUVar6 != (UserStateUI *)0x0) {
                      UserStateUI::SetShootJoyStickPos(pUVar6,pos_00,apvStack_6c[0]);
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
  iStack_154 = func_0x00e899f0();
  cVar1 = cRam0141e8c0;
  uStack_7c = 0x22fc07;
  pppTStack_f4 = &ppTStack_80;
  puStack_ec = auStack_170;
  puStack_fc = PTR____gxx_personality_sj0_0127c070;
  puStack_f8 = &UNK_0125b4b0;
  puStack_f0 = &UNK_0022ffc7;
  ppTStack_80 = &pTStack_24;
  __Unwind_SjLj_Register(auStack_114);
  if (cVar1 == '\0') {
    pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar8;
    pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
    uVar8 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar8;
    pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
    uVar8 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar8;
    pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
    uVar8 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar8;
    cRam0141e8c0 = '\x01';
  }
  uStack_12c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_124 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
  pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar6 == (UserStateUI *)0x0) {
    pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
    method_00 = UserStateUI::GetSkillList(pUVar6,(void *)0x0);
    if (method_00 != (void *)0x0) {
      pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(auStack_13c,method_00);
      uStack_12c = auStack_13c._0_8_;
      uStack_124 = auStack_13c._8_8_;
      puStack_158 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_15c = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        pSStack_110 = (System_Collections_Hashtable *)0x22;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_12c,(void *)*puStack_158);
        if (!bVar2) break;
        pSStack_110 = (System_Collections_Hashtable *)0x23;
        __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_12c,(void *)*puStack_15c);
        if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
          pSStack_110 = (System_Collections_Hashtable *)0x1;
          func_0x00e899f0();
          __this_00 = extraout_r1;
        }
        pPStack_160 = *(Player **)(iStack_154 + 0xa4);
        pSStack_110 = (System_Collections_Hashtable *)0x2;
        pUStack_150 = __this_00;
        iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)__this_00,(void *)0x0);
        pPVar9 = pPStack_160;
        if (pPStack_160 == (Player *)0x0) {
          pSStack_110 = (System_Collections_Hashtable *)0x3;
          func_0x00e899f0();
          iVar4 = extraout_r1_00;
          pPVar9 = extraout_r2;
        }
        pSStack_110 = (System_Collections_Hashtable *)0x4;
        bVar2 = Player::IsPowerUpCoolDown(pPVar9,iVar4,(void *)0x0);
        if (bVar2) {
          pSStack_110 = (System_Collections_Hashtable *)0x5;
          bVar2 = UserStateUI.SkillUI::get_IsUse((UserStateUI_SkillUI *)pUStack_150,(void *)0x0);
          if (!bVar2) {
            pSStack_110 = (System_Collections_Hashtable *)0x6;
            bVar2 = UserStateUI.SkillUI::get_IsCoolDown
                              ((UserStateUI_SkillUI *)pUStack_150,(void *)0x0);
            if (bVar2) {
              pSStack_110 = (System_Collections_Hashtable *)0x7;
              bVar2 = UserStateUI.SkillUI::get_IsJustCoolDownFinish
                                ((UserStateUI_SkillUI *)pUStack_150,(void *)0x0);
              if (!bVar2) {
                pSStack_110 = (System_Collections_Hashtable *)0x8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish
                          ((UserStateUI_SkillUI *)pUStack_150,true,(void *)0x0);
                pSStack_110 = (System_Collections_Hashtable *)0x9;
                UserStateUI.SkillUI::set_IsCoolDown
                          ((UserStateUI_SkillUI *)pUStack_150,false,(void *)0x0);
                pSStack_110 = (System_Collections_Hashtable *)0xa;
                UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_150,false,(void *)0x0)
                ;
              }
            }
          }
        }
        else {
          pSStack_110 = (System_Collections_Hashtable *)0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish
                    ((UserStateUI_SkillUI *)pUStack_150,false,(void *)0x0);
          pPStack_160 = *(Player **)(iStack_154 + 0xa4);
          pSStack_110 = (System_Collections_Hashtable *)0xc;
          iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_150,(void *)0x0);
          pPVar9 = pPStack_160;
          if (pPStack_160 == (Player *)0x0) {
            pSStack_110 = (System_Collections_Hashtable *)0xd;
            func_0x00e899f0();
            iVar4 = extraout_r1_01;
            pPVar9 = extraout_r2_00;
          }
          pSStack_110 = (System_Collections_Hashtable *)0xe;
          pPVar9 = (Player *)Player::GetPowerTimer(pPVar9,iVar4,(void *)0x0);
          if (pPVar9 == (Player *)0x0) {
            pSStack_110 = (System_Collections_Hashtable *)0xf;
            func_0x00e899f0();
            pPVar9 = extraout_r1_02;
          }
          pSStack_110 = (System_Collections_Hashtable *)0x10;
          pPStack_160 = pPVar9;
          bVar2 = Timer::Ready((Timer *)pPVar9,(void *)0x0);
          if (bVar2) {
            pPStack_164 = *(Player **)(iStack_154 + 0xa4);
            pSStack_110 = (System_Collections_Hashtable *)0x16;
            iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_150,(void *)0x0)
            ;
            pPVar9 = pPStack_164;
            if (pPStack_164 == (Player *)0x0) {
              pSStack_110 = (System_Collections_Hashtable *)0x17;
              func_0x00e899f0();
              iVar4 = extraout_r1_03;
              pPVar9 = extraout_r2_01;
            }
            pSStack_110 = (System_Collections_Hashtable *)0x18;
            __this_01 = Player::GetPowerCDTimer(pPVar9,iVar4,(void *)0x0);
            if (__this_01 == (Timer *)0x0) {
              pSStack_110 = (System_Collections_Hashtable *)0x19;
              func_0x00e899f0();
              __this_01 = extraout_r1_04;
            }
            pSStack_110 = (System_Collections_Hashtable *)0x1a;
            pPStack_164 = (Player *)__this_01;
            bVar2 = Timer::Ready(__this_01,(void *)0x0);
            if (!bVar2) {
              pSStack_110 = (System_Collections_Hashtable *)0x1b;
              UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_150,false,(void *)0x0);
              pSStack_110 = (System_Collections_Hashtable *)0x1c;
              Timer::GetTimeSpan((Timer *)pPStack_164,(void *)0x0);
              pSStack_110 = (System_Collections_Hashtable *)0x1d;
              uStack_168 = extraout_r0;
              Timer::GetTimeSpan((Timer *)pPStack_160,(void *)0x0);
              pSStack_110 = (System_Collections_Hashtable *)0x1e;
              uStack_16c = extraout_r0_00;
              Timer::GetInterval((Timer *)pPStack_164,(void *)0x0);
              pSStack_110 = (System_Collections_Hashtable *)0x1f;
              pPVar9 = extraout_r0_01;
              Timer::GetInterval((Timer *)pPStack_160,(void *)0x0);
              pPStack_160 = pPVar9;
              uVar11 = FloatVectorSub(CONCAT44(pPStack_160,pPStack_160),
                                      CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              pSStack_110 = (System_Collections_Hashtable *)0x20;
              uVar12 = FloatVectorSub(CONCAT44(uStack_168,uStack_168),
                                      CONCAT44(uStack_16c,uStack_16c),2,0x20);
              method_01 = (float)uVar12 / (float)uVar11;
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        ((UserStateUI_SkillUI *)pUStack_150,method_01,(void *)method_01);
              pSStack_110 = (System_Collections_Hashtable *)0x21;
              UserStateUI.SkillUI::set_IsCoolDown
                        ((UserStateUI_SkillUI *)pUStack_150,true,(void *)0x0);
            }
          }
          else {
            pSStack_110 = (System_Collections_Hashtable *)0x11;
            UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_150,true,(void *)0x0);
            pSStack_110 = (System_Collections_Hashtable *)0x12;
            Timer::GetTimeSpan((Timer *)pPStack_160,(void *)0x0);
            pSStack_110 = (System_Collections_Hashtable *)0x13;
            pPVar9 = extraout_r0_03;
            Timer::GetInterval((Timer *)pPStack_160,(void *)0x0);
            pPStack_160 = pPVar9;
            pSStack_110 = (System_Collections_Hashtable *)0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime
                      ((UserStateUI_SkillUI *)pUStack_150,(float)pPStack_160 / extraout_r0_04,
                       (void *)((float)pPStack_160 / extraout_r0_04));
            pSStack_110 = (System_Collections_Hashtable *)0x15;
            UserStateUI.SkillUI::set_IsCoolDown
                      ((UserStateUI_SkillUI *)pUStack_150,false,(void *)0x0);
          }
        }
      }
      unaff_r8 = (InputInfo *)0x0;
      unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
      uStack_14c = (undefined4)uStack_12c;
      uStack_148 = uStack_12c._4_4_;
      uStack_144 = (undefined4)uStack_124;
      uStack_140 = uStack_124._4_4_;
      pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar4 != 0) {
        pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
        func_0x00e97d9c(&uStack_11c,0,*(undefined4 *)PTR_DAT_0127c314);
        pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
        (*(code *)*puStack_118)(uStack_11c);
        __Unwind_SjLj_Unregister(auStack_114);
        return;
      }
      goto LAB_002300ac;
    }
  }
  pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
  func_0x00e899f0();
  pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  pSStack_110 = unaff_r6;
  func_0x00e899f0();
  pSStack_110 = (System_Collections_Hashtable *)0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void HUDBattle__UpdateHP (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22baa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::UpdateHP(HUDBattle *__this,void *method)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  UserStateUI *pUVar4;
  int iVar5;
  InputController *pIVar6;
  undefined4 uVar7;
  void *method_00;
  UnityEngine_GUILayoutEntry *__this_00;
  Player *pPVar8;
  Timer *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  Player *extraout_r0_01;
  undefined4 extraout_r0_02;
  Player *extraout_r0_03;
  float extraout_r0_04;
  UnityEngine_GUILayoutEntry *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  Player *extraout_r1_02;
  int extraout_r1_03;
  Timer *extraout_r1_04;
  Player *extraout_r2;
  Player *extraout_r2_00;
  Player *extraout_r2_01;
  System_Collections_Hashtable *unaff_r6;
  InputInfo *unaff_r8;
  float method_01;
  UnityEngine_Vector2 UVar9;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  undefined8 uVar10;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined8 uVar11;
  undefined1 auStack_160 [4];
  undefined4 uStack_15c;
  undefined4 uStack_158;
  Player *pPStack_154;
  Player *pPStack_150;
  undefined4 *puStack_14c;
  undefined4 *puStack_148;
  int iStack_144;
  UnityEngine_GUILayoutEntry *pUStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [16];
  undefined8 uStack_11c;
  undefined8 uStack_114;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined1 auStack_104 [4];
  System_Collections_Hashtable *pSStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  undefined1 *puStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  undefined1 auStack_74 [20];
  void *apvStack_60 [2];
  undefined1 auStack_58 [8];
  InputInfo *pIStack_50;
  System_Collections_Hashtable *pSStack_4c;
  undefined1 auStack_48 [8];
  InputInfo *apIStack_40 [2];
  undefined1 auStack_38 [4];
  System_Collections_Hashtable *pSStack_34;
  
  if (__this->mPlayer != (Player *)0x0) {
    uVar3 = Player::get_Hp(__this->mPlayer,(void *)0x0);
    if (0x7fffffff < uVar3) {
      if (__this->mPlayer == (Player *)0x0) goto LAB_0022faf6;
      Player::set_Hp(__this->mPlayer,0,(void *)0x0);
    }
    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((__this->mPlayer != (Player *)0x0) &&
       (iVar5 = Player::get_Hp(__this->mPlayer,(void *)0x0), pUVar4 != (UserStateUI *)0x0)) {
      pUVar4->mHp = iVar5;
      return;
    }
  }
LAB_0022faf6:
  iVar5 = func_0x00e899f0();
  if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
     (pIVar6 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
     pIVar6 != (InputController *)0x0)) {
    InputController::get_ThumbRadius(pIVar6,(void *)0x0);
    if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
       (pIVar6 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0),
       pIVar6 != (InputController *)0x0)) {
      InputController::get_LastTouchPos((InputController *)auStack_38,pIVar6);
      if (*(Player **)(iVar5 + 0xa4) != (Player *)0x0) {
        pIVar6 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0);
        unaff_r6 = pSStack_34;
        if (pIVar6 != (InputController *)0x0) {
          InputController::get_LastShootTouch((InputController *)apIStack_40,pIVar6);
          if (*(Player **)(iVar5 + 0xa4) != (Player *)0x0) {
            pIVar6 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0);
            unaff_r8 = apIStack_40[0];
            if (pIVar6 != (InputController *)0x0) {
              UVar9 = InputController::get_ThumbCenterToScreen((InputController *)auStack_48,pIVar6)
              ;
              UnityEngine.Vector2::op_Subtraction(&pIStack_50,UVar9,b,(void *)0x0);
              pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              unaff_r6 = pSStack_4c;
              if (pUVar4 != (UserStateUI *)0x0) {
                UserStateUI::SetMoveJoyStickPos(pUVar4,pos,pIStack_50);
                if (*(Player **)(iVar5 + 0xa4) != (Player *)0x0) {
                  pIVar6 = Player::get_inputController(*(Player **)(iVar5 + 0xa4),(void *)0x0);
                  if (pIVar6 != (InputController *)0x0) {
                    UVar9 = InputController::get_ShootThumbCenterToScreen
                                      ((InputController *)auStack_58,pIVar6);
                    UnityEngine.Vector2::op_Subtraction(apvStack_60,UVar9,b_00,(void *)0x0);
                    pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if (pUVar4 != (UserStateUI *)0x0) {
                      UserStateUI::SetShootJoyStickPos(pUVar4,pos_00,apvStack_60[0]);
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
  iStack_144 = func_0x00e899f0();
  cVar1 = cRam0141e8c0;
  puStack_e4 = auStack_74;
  puStack_dc = auStack_160;
  puStack_ec = PTR____gxx_personality_sj0_0127c070;
  puStack_e8 = &UNK_0125b4b0;
  puStack_e0 = &UNK_0022ffc7;
  __Unwind_SjLj_Register(auStack_104);
  if (cVar1 == '\0') {
    pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar7;
    pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar7;
    pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar7;
    pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar7;
    cRam0141e8c0 = '\x01';
  }
  uStack_11c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_114 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
    method_00 = UserStateUI::GetSkillList(pUVar4,(void *)0x0);
    if (method_00 != (void *)0x0) {
      pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(auStack_12c,method_00);
      uStack_11c = auStack_12c._0_8_;
      uStack_114 = auStack_12c._8_8_;
      puStack_148 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_14c = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        pSStack_100 = (System_Collections_Hashtable *)0x22;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_11c,(void *)*puStack_148);
        if (!bVar2) break;
        pSStack_100 = (System_Collections_Hashtable *)0x23;
        __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_11c,(void *)*puStack_14c);
        if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
          pSStack_100 = (System_Collections_Hashtable *)0x1;
          func_0x00e899f0();
          __this_00 = extraout_r1;
        }
        pPStack_150 = *(Player **)(iStack_144 + 0xa4);
        pSStack_100 = (System_Collections_Hashtable *)0x2;
        pUStack_140 = __this_00;
        iVar5 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)__this_00,(void *)0x0);
        pPVar8 = pPStack_150;
        if (pPStack_150 == (Player *)0x0) {
          pSStack_100 = (System_Collections_Hashtable *)0x3;
          func_0x00e899f0();
          iVar5 = extraout_r1_00;
          pPVar8 = extraout_r2;
        }
        pSStack_100 = (System_Collections_Hashtable *)0x4;
        bVar2 = Player::IsPowerUpCoolDown(pPVar8,iVar5,(void *)0x0);
        if (bVar2) {
          pSStack_100 = (System_Collections_Hashtable *)0x5;
          bVar2 = UserStateUI.SkillUI::get_IsUse((UserStateUI_SkillUI *)pUStack_140,(void *)0x0);
          if (!bVar2) {
            pSStack_100 = (System_Collections_Hashtable *)0x6;
            bVar2 = UserStateUI.SkillUI::get_IsCoolDown
                              ((UserStateUI_SkillUI *)pUStack_140,(void *)0x0);
            if (bVar2) {
              pSStack_100 = (System_Collections_Hashtable *)0x7;
              bVar2 = UserStateUI.SkillUI::get_IsJustCoolDownFinish
                                ((UserStateUI_SkillUI *)pUStack_140,(void *)0x0);
              if (!bVar2) {
                pSStack_100 = (System_Collections_Hashtable *)0x8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish
                          ((UserStateUI_SkillUI *)pUStack_140,true,(void *)0x0);
                pSStack_100 = (System_Collections_Hashtable *)0x9;
                UserStateUI.SkillUI::set_IsCoolDown
                          ((UserStateUI_SkillUI *)pUStack_140,false,(void *)0x0);
                pSStack_100 = (System_Collections_Hashtable *)0xa;
                UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_140,false,(void *)0x0)
                ;
              }
            }
          }
        }
        else {
          pSStack_100 = (System_Collections_Hashtable *)0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish
                    ((UserStateUI_SkillUI *)pUStack_140,false,(void *)0x0);
          pPStack_150 = *(Player **)(iStack_144 + 0xa4);
          pSStack_100 = (System_Collections_Hashtable *)0xc;
          iVar5 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_140,(void *)0x0);
          pPVar8 = pPStack_150;
          if (pPStack_150 == (Player *)0x0) {
            pSStack_100 = (System_Collections_Hashtable *)0xd;
            func_0x00e899f0();
            iVar5 = extraout_r1_01;
            pPVar8 = extraout_r2_00;
          }
          pSStack_100 = (System_Collections_Hashtable *)0xe;
          pPVar8 = (Player *)Player::GetPowerTimer(pPVar8,iVar5,(void *)0x0);
          if (pPVar8 == (Player *)0x0) {
            pSStack_100 = (System_Collections_Hashtable *)0xf;
            func_0x00e899f0();
            pPVar8 = extraout_r1_02;
          }
          pSStack_100 = (System_Collections_Hashtable *)0x10;
          pPStack_150 = pPVar8;
          bVar2 = Timer::Ready((Timer *)pPVar8,(void *)0x0);
          if (bVar2) {
            pPStack_154 = *(Player **)(iStack_144 + 0xa4);
            pSStack_100 = (System_Collections_Hashtable *)0x16;
            iVar5 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_140,(void *)0x0)
            ;
            pPVar8 = pPStack_154;
            if (pPStack_154 == (Player *)0x0) {
              pSStack_100 = (System_Collections_Hashtable *)0x17;
              func_0x00e899f0();
              iVar5 = extraout_r1_03;
              pPVar8 = extraout_r2_01;
            }
            pSStack_100 = (System_Collections_Hashtable *)0x18;
            __this_01 = Player::GetPowerCDTimer(pPVar8,iVar5,(void *)0x0);
            if (__this_01 == (Timer *)0x0) {
              pSStack_100 = (System_Collections_Hashtable *)0x19;
              func_0x00e899f0();
              __this_01 = extraout_r1_04;
            }
            pSStack_100 = (System_Collections_Hashtable *)0x1a;
            pPStack_154 = (Player *)__this_01;
            bVar2 = Timer::Ready(__this_01,(void *)0x0);
            if (!bVar2) {
              pSStack_100 = (System_Collections_Hashtable *)0x1b;
              UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_140,false,(void *)0x0);
              pSStack_100 = (System_Collections_Hashtable *)0x1c;
              Timer::GetTimeSpan((Timer *)pPStack_154,(void *)0x0);
              pSStack_100 = (System_Collections_Hashtable *)0x1d;
              uStack_158 = extraout_r0;
              Timer::GetTimeSpan((Timer *)pPStack_150,(void *)0x0);
              pSStack_100 = (System_Collections_Hashtable *)0x1e;
              uStack_15c = extraout_r0_00;
              Timer::GetInterval((Timer *)pPStack_154,(void *)0x0);
              pSStack_100 = (System_Collections_Hashtable *)0x1f;
              pPVar8 = extraout_r0_01;
              Timer::GetInterval((Timer *)pPStack_150,(void *)0x0);
              pPStack_150 = pPVar8;
              uVar10 = FloatVectorSub(CONCAT44(pPStack_150,pPStack_150),
                                      CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              pSStack_100 = (System_Collections_Hashtable *)0x20;
              uVar11 = FloatVectorSub(CONCAT44(uStack_158,uStack_158),
                                      CONCAT44(uStack_15c,uStack_15c),2,0x20);
              method_01 = (float)uVar11 / (float)uVar10;
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        ((UserStateUI_SkillUI *)pUStack_140,method_01,(void *)method_01);
              pSStack_100 = (System_Collections_Hashtable *)0x21;
              UserStateUI.SkillUI::set_IsCoolDown
                        ((UserStateUI_SkillUI *)pUStack_140,true,(void *)0x0);
            }
          }
          else {
            pSStack_100 = (System_Collections_Hashtable *)0x11;
            UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_140,true,(void *)0x0);
            pSStack_100 = (System_Collections_Hashtable *)0x12;
            Timer::GetTimeSpan((Timer *)pPStack_150,(void *)0x0);
            pSStack_100 = (System_Collections_Hashtable *)0x13;
            pPVar8 = extraout_r0_03;
            Timer::GetInterval((Timer *)pPStack_150,(void *)0x0);
            pPStack_150 = pPVar8;
            pSStack_100 = (System_Collections_Hashtable *)0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime
                      ((UserStateUI_SkillUI *)pUStack_140,(float)pPStack_150 / extraout_r0_04,
                       (void *)((float)pPStack_150 / extraout_r0_04));
            pSStack_100 = (System_Collections_Hashtable *)0x15;
            UserStateUI.SkillUI::set_IsCoolDown
                      ((UserStateUI_SkillUI *)pUStack_140,false,(void *)0x0);
          }
        }
      }
      unaff_r8 = (InputInfo *)0x0;
      unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
      uStack_13c = (undefined4)uStack_11c;
      uStack_138 = uStack_11c._4_4_;
      uStack_134 = (undefined4)uStack_114;
      uStack_130 = uStack_114._4_4_;
      pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar5 != 0) {
        pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
        func_0x00e97d9c(&uStack_10c,0,*(undefined4 *)PTR_DAT_0127c314);
        pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
        (*(code *)*puStack_108)(uStack_10c);
        __Unwind_SjLj_Unregister(auStack_104);
        return;
      }
      goto LAB_002300ac;
    }
  }
  pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
  func_0x00e899f0();
  pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  pSStack_100 = unaff_r6;
  func_0x00e899f0();
  pSStack_100 = (System_Collections_Hashtable *)0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void HUDBattle__UpdateJoyStick (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22bafc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::UpdateJoyStick(HUDBattle *__this,void *method)

{
  char cVar1;
  bool bVar2;
  InputController *pIVar3;
  UserStateUI *pUVar4;
  undefined4 uVar5;
  void *method_00;
  UnityEngine_GUILayoutEntry *__this_00;
  int iVar6;
  Player *pPVar7;
  Timer *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  Player *extraout_r0_01;
  undefined4 extraout_r0_02;
  Player *extraout_r0_03;
  float extraout_r0_04;
  UnityEngine_GUILayoutEntry *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  Player *extraout_r1_02;
  int extraout_r1_03;
  Timer *extraout_r1_04;
  Player *extraout_r2;
  Player *extraout_r2_00;
  Player *extraout_r2_01;
  System_Collections_Hashtable *unaff_r6;
  InputInfo *unaff_r8;
  float method_01;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  undefined8 uVar9;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined8 uVar10;
  undefined1 auStack_150 [4];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  Player *pPStack_144;
  Player *pPStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  UnityEngine_GUILayoutEntry *pUStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [16];
  undefined8 uStack_10c;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined1 auStack_f4 [4];
  System_Collections_Hashtable *pSStack_f0;
  undefined *puStack_dc;
  undefined *puStack_d8;
  undefined1 **ppuStack_d4;
  undefined *puStack_d0;
  undefined1 *puStack_cc;
  undefined1 *puStack_64;
  undefined4 uStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  void *apvStack_50 [2];
  void *pvStack_48;
  void *pvStack_44;
  InputInfo *pIStack_40;
  System_Collections_Hashtable *pSStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  InputInfo *apIStack_30 [2];
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
  if ((__this->mPlayer != (Player *)0x0) &&
     (pIVar3 = Player::get_inputController(__this->mPlayer,(void *)0x0),
     pIVar3 != (InputController *)0x0)) {
    InputController::get_ThumbRadius(pIVar3,(void *)0x0);
    if ((__this->mPlayer != (Player *)0x0) &&
       (pIVar3 = Player::get_inputController(__this->mPlayer,(void *)0x0),
       pIVar3 != (InputController *)0x0)) {
      InputController::get_LastTouchPos((InputController *)auStack_28,pIVar3);
      if ((__this->mPlayer != (Player *)0x0) &&
         (pIVar3 = Player::get_inputController(__this->mPlayer,(void *)0x0), unaff_r6 = uStack_24,
         pIVar3 != (InputController *)0x0)) {
        InputController::get_LastShootTouch((InputController *)apIStack_30,pIVar3);
        if ((__this->mPlayer != (Player *)0x0) &&
           (pIVar3 = Player::get_inputController(__this->mPlayer,(void *)0x0),
           unaff_r8 = apIStack_30[0], pIVar3 != (InputController *)0x0)) {
          UVar8 = InputController::get_ThumbCenterToScreen((InputController *)&pvStack_38,pIVar3);
          pvStack_5c = pvStack_38;
          pvStack_58 = pvStack_34;
          uStack_54 = 0;
          UnityEngine.Vector2::op_Subtraction(&pIStack_40,UVar8,b,(void *)0x0);
          pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          unaff_r6 = pSStack_3c;
          if (pUVar4 != (UserStateUI *)0x0) {
            UserStateUI::SetMoveJoyStickPos(pUVar4,pos,pIStack_40);
            if ((__this->mPlayer != (Player *)0x0) &&
               (pIVar3 = Player::get_inputController(__this->mPlayer,(void *)0x0),
               pIVar3 != (InputController *)0x0)) {
              UVar8 = InputController::get_ShootThumbCenterToScreen
                                ((InputController *)&pvStack_48,pIVar3);
              pvStack_5c = pvStack_48;
              pvStack_58 = pvStack_44;
              uStack_54 = 0;
              UnityEngine.Vector2::op_Subtraction(apvStack_50,UVar8,b_00,(void *)0x0);
              pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              if (pUVar4 != (UserStateUI *)0x0) {
                UserStateUI::SetShootJoyStickPos(pUVar4,pos_00,apvStack_50[0]);
                return;
              }
            }
          }
        }
      }
    }
  }
  iStack_134 = func_0x00e899f0();
  cVar1 = cRam0141e8c0;
  uStack_60 = 0x22fc07;
  ppuStack_d4 = &puStack_64;
  puStack_cc = auStack_150;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  puStack_d8 = &UNK_0125b4b0;
  puStack_d0 = &UNK_0022ffc7;
  puStack_64 = auStack_28 + 0x20;
  __Unwind_SjLj_Register(auStack_f4);
  if (cVar1 == '\0') {
    pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar5;
    pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
    uVar5 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar5;
    pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
    uVar5 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar5;
    pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
    uVar5 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar5;
    cRam0141e8c0 = '\x01';
  }
  uStack_10c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_104 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
    method_00 = UserStateUI::GetSkillList(pUVar4,(void *)0x0);
    if (method_00 != (void *)0x0) {
      pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(auStack_11c,method_00);
      uStack_10c = auStack_11c._0_8_;
      uStack_104 = auStack_11c._8_8_;
      puStack_138 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_13c = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        pSStack_f0 = (System_Collections_Hashtable *)0x22;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_10c,(void *)*puStack_138);
        if (!bVar2) break;
        pSStack_f0 = (System_Collections_Hashtable *)0x23;
        __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_10c,(void *)*puStack_13c);
        if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
          pSStack_f0 = (System_Collections_Hashtable *)0x1;
          func_0x00e899f0();
          __this_00 = extraout_r1;
        }
        pPStack_140 = *(Player **)(iStack_134 + 0xa4);
        pSStack_f0 = (System_Collections_Hashtable *)0x2;
        pUStack_130 = __this_00;
        iVar6 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)__this_00,(void *)0x0);
        pPVar7 = pPStack_140;
        if (pPStack_140 == (Player *)0x0) {
          pSStack_f0 = (System_Collections_Hashtable *)0x3;
          func_0x00e899f0();
          iVar6 = extraout_r1_00;
          pPVar7 = extraout_r2;
        }
        pSStack_f0 = (System_Collections_Hashtable *)0x4;
        bVar2 = Player::IsPowerUpCoolDown(pPVar7,iVar6,(void *)0x0);
        if (bVar2) {
          pSStack_f0 = (System_Collections_Hashtable *)0x5;
          bVar2 = UserStateUI.SkillUI::get_IsUse((UserStateUI_SkillUI *)pUStack_130,(void *)0x0);
          if (!bVar2) {
            pSStack_f0 = (System_Collections_Hashtable *)0x6;
            bVar2 = UserStateUI.SkillUI::get_IsCoolDown
                              ((UserStateUI_SkillUI *)pUStack_130,(void *)0x0);
            if (bVar2) {
              pSStack_f0 = (System_Collections_Hashtable *)0x7;
              bVar2 = UserStateUI.SkillUI::get_IsJustCoolDownFinish
                                ((UserStateUI_SkillUI *)pUStack_130,(void *)0x0);
              if (!bVar2) {
                pSStack_f0 = (System_Collections_Hashtable *)0x8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish
                          ((UserStateUI_SkillUI *)pUStack_130,true,(void *)0x0);
                pSStack_f0 = (System_Collections_Hashtable *)0x9;
                UserStateUI.SkillUI::set_IsCoolDown
                          ((UserStateUI_SkillUI *)pUStack_130,false,(void *)0x0);
                pSStack_f0 = (System_Collections_Hashtable *)0xa;
                UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_130,false,(void *)0x0)
                ;
              }
            }
          }
        }
        else {
          pSStack_f0 = (System_Collections_Hashtable *)0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish
                    ((UserStateUI_SkillUI *)pUStack_130,false,(void *)0x0);
          pPStack_140 = *(Player **)(iStack_134 + 0xa4);
          pSStack_f0 = (System_Collections_Hashtable *)0xc;
          iVar6 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_130,(void *)0x0);
          pPVar7 = pPStack_140;
          if (pPStack_140 == (Player *)0x0) {
            pSStack_f0 = (System_Collections_Hashtable *)0xd;
            func_0x00e899f0();
            iVar6 = extraout_r1_01;
            pPVar7 = extraout_r2_00;
          }
          pSStack_f0 = (System_Collections_Hashtable *)0xe;
          pPVar7 = (Player *)Player::GetPowerTimer(pPVar7,iVar6,(void *)0x0);
          if (pPVar7 == (Player *)0x0) {
            pSStack_f0 = (System_Collections_Hashtable *)0xf;
            func_0x00e899f0();
            pPVar7 = extraout_r1_02;
          }
          pSStack_f0 = (System_Collections_Hashtable *)0x10;
          pPStack_140 = pPVar7;
          bVar2 = Timer::Ready((Timer *)pPVar7,(void *)0x0);
          if (bVar2) {
            pPStack_144 = *(Player **)(iStack_134 + 0xa4);
            pSStack_f0 = (System_Collections_Hashtable *)0x16;
            iVar6 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_130,(void *)0x0)
            ;
            pPVar7 = pPStack_144;
            if (pPStack_144 == (Player *)0x0) {
              pSStack_f0 = (System_Collections_Hashtable *)0x17;
              func_0x00e899f0();
              iVar6 = extraout_r1_03;
              pPVar7 = extraout_r2_01;
            }
            pSStack_f0 = (System_Collections_Hashtable *)0x18;
            __this_01 = Player::GetPowerCDTimer(pPVar7,iVar6,(void *)0x0);
            if (__this_01 == (Timer *)0x0) {
              pSStack_f0 = (System_Collections_Hashtable *)0x19;
              func_0x00e899f0();
              __this_01 = extraout_r1_04;
            }
            pSStack_f0 = (System_Collections_Hashtable *)0x1a;
            pPStack_144 = (Player *)__this_01;
            bVar2 = Timer::Ready(__this_01,(void *)0x0);
            if (!bVar2) {
              pSStack_f0 = (System_Collections_Hashtable *)0x1b;
              UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_130,false,(void *)0x0);
              pSStack_f0 = (System_Collections_Hashtable *)0x1c;
              Timer::GetTimeSpan((Timer *)pPStack_144,(void *)0x0);
              pSStack_f0 = (System_Collections_Hashtable *)0x1d;
              uStack_148 = extraout_r0;
              Timer::GetTimeSpan((Timer *)pPStack_140,(void *)0x0);
              pSStack_f0 = (System_Collections_Hashtable *)0x1e;
              uStack_14c = extraout_r0_00;
              Timer::GetInterval((Timer *)pPStack_144,(void *)0x0);
              pSStack_f0 = (System_Collections_Hashtable *)0x1f;
              pPVar7 = extraout_r0_01;
              Timer::GetInterval((Timer *)pPStack_140,(void *)0x0);
              pPStack_140 = pPVar7;
              uVar9 = FloatVectorSub(CONCAT44(pPStack_140,pPStack_140),
                                     CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              pSStack_f0 = (System_Collections_Hashtable *)0x20;
              uVar10 = FloatVectorSub(CONCAT44(uStack_148,uStack_148),
                                      CONCAT44(uStack_14c,uStack_14c),2,0x20);
              method_01 = (float)uVar10 / (float)uVar9;
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        ((UserStateUI_SkillUI *)pUStack_130,method_01,(void *)method_01);
              pSStack_f0 = (System_Collections_Hashtable *)0x21;
              UserStateUI.SkillUI::set_IsCoolDown
                        ((UserStateUI_SkillUI *)pUStack_130,true,(void *)0x0);
            }
          }
          else {
            pSStack_f0 = (System_Collections_Hashtable *)0x11;
            UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_130,true,(void *)0x0);
            pSStack_f0 = (System_Collections_Hashtable *)0x12;
            Timer::GetTimeSpan((Timer *)pPStack_140,(void *)0x0);
            pSStack_f0 = (System_Collections_Hashtable *)0x13;
            pPVar7 = extraout_r0_03;
            Timer::GetInterval((Timer *)pPStack_140,(void *)0x0);
            pPStack_140 = pPVar7;
            pSStack_f0 = (System_Collections_Hashtable *)0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime
                      ((UserStateUI_SkillUI *)pUStack_130,(float)pPStack_140 / extraout_r0_04,
                       (void *)((float)pPStack_140 / extraout_r0_04));
            pSStack_f0 = (System_Collections_Hashtable *)0x15;
            UserStateUI.SkillUI::set_IsCoolDown
                      ((UserStateUI_SkillUI *)pUStack_130,false,(void *)0x0);
          }
        }
      }
      unaff_r8 = (InputInfo *)0x0;
      unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
      uStack_12c = (undefined4)uStack_10c;
      uStack_128 = uStack_10c._4_4_;
      uStack_124 = (undefined4)uStack_104;
      uStack_120 = uStack_104._4_4_;
      pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar6 != 0) {
        pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
        func_0x00e97d9c(&uStack_fc,0,*(undefined4 *)PTR_DAT_0127c314);
        pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
        (*(code *)*puStack_f8)(uStack_fc);
        __Unwind_SjLj_Unregister(auStack_f4);
        return;
      }
      goto LAB_002300ac;
    }
  }
  pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
  func_0x00e899f0();
  pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  pSStack_f0 = unaff_r6;
  func_0x00e899f0();
  pSStack_f0 = (System_Collections_Hashtable *)0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void HUDBattle__UpdateSkill (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22bc08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::UpdateSkill(HUDBattle *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UserStateUI *__this_00;
  void *method_00;
  UnityEngine_GUILayoutEntry *__this_01;
  int iVar4;
  Player *pPVar5;
  Timer *__this_02;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  Player *extraout_r0_01;
  undefined4 extraout_r0_02;
  Player *extraout_r0_03;
  float extraout_r0_04;
  UnityEngine_GUILayoutEntry *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  Player *extraout_r1_02;
  int extraout_r1_03;
  Timer *extraout_r1_04;
  Player *extraout_r2;
  Player *extraout_r2_00;
  Player *extraout_r2_01;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  float method_01;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  Player *pPStack_e4;
  Player *pPStack_e0;
  undefined4 *puStack_dc;
  undefined4 *puStack_d8;
  HUDBattle *pHStack_d4;
  UnityEngine_GUILayoutEntry *pUStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [16];
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141e8c0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b4b0;
  puStack_70 = &UNK_0022ffc7;
  pHStack_d4 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar3;
    cRam0141e8c0 = '\x01';
  }
  uStack_ac = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_a4 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  uStack_90 = 0xffffffff;
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (UserStateUI *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    method_00 = UserStateUI::GetSkillList(__this_00,(void *)0x0);
    if (method_00 != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(auStack_bc,method_00);
      uStack_ac = auStack_bc._0_8_;
      uStack_a4 = auStack_bc._8_8_;
      puStack_d8 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_dc = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        uStack_90 = 0x22;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_ac,(void *)*puStack_d8);
        if (!bVar2) break;
        uStack_90 = 0x23;
        __this_01 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_ac,(void *)*puStack_dc);
        if (__this_01 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_90 = 1;
          func_0x00e899f0();
          __this_01 = extraout_r1;
        }
        pPStack_e0 = pHStack_d4->mPlayer;
        uStack_90 = 2;
        pUStack_d0 = __this_01;
        iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)__this_01,(void *)0x0);
        pPVar5 = pPStack_e0;
        if (pPStack_e0 == (Player *)0x0) {
          uStack_90 = 3;
          func_0x00e899f0();
          iVar4 = extraout_r1_00;
          pPVar5 = extraout_r2;
        }
        uStack_90 = 4;
        bVar2 = Player::IsPowerUpCoolDown(pPVar5,iVar4,(void *)0x0);
        if (bVar2) {
          uStack_90 = 5;
          bVar2 = UserStateUI.SkillUI::get_IsUse((UserStateUI_SkillUI *)pUStack_d0,(void *)0x0);
          if (!bVar2) {
            uStack_90 = 6;
            bVar2 = UserStateUI.SkillUI::get_IsCoolDown
                              ((UserStateUI_SkillUI *)pUStack_d0,(void *)0x0);
            if (bVar2) {
              uStack_90 = 7;
              bVar2 = UserStateUI.SkillUI::get_IsJustCoolDownFinish
                                ((UserStateUI_SkillUI *)pUStack_d0,(void *)0x0);
              if (!bVar2) {
                uStack_90 = 8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish
                          ((UserStateUI_SkillUI *)pUStack_d0,true,(void *)0x0);
                uStack_90 = 9;
                UserStateUI.SkillUI::set_IsCoolDown
                          ((UserStateUI_SkillUI *)pUStack_d0,false,(void *)0x0);
                uStack_90 = 10;
                UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_d0,false,(void *)0x0);
              }
            }
          }
        }
        else {
          uStack_90 = 0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish
                    ((UserStateUI_SkillUI *)pUStack_d0,false,(void *)0x0);
          pPStack_e0 = pHStack_d4->mPlayer;
          uStack_90 = 0xc;
          iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_d0,(void *)0x0);
          pPVar5 = pPStack_e0;
          if (pPStack_e0 == (Player *)0x0) {
            uStack_90 = 0xd;
            func_0x00e899f0();
            iVar4 = extraout_r1_01;
            pPVar5 = extraout_r2_00;
          }
          uStack_90 = 0xe;
          pPVar5 = (Player *)Player::GetPowerTimer(pPVar5,iVar4,(void *)0x0);
          if (pPVar5 == (Player *)0x0) {
            uStack_90 = 0xf;
            func_0x00e899f0();
            pPVar5 = extraout_r1_02;
          }
          uStack_90 = 0x10;
          pPStack_e0 = pPVar5;
          bVar2 = Timer::Ready((Timer *)pPVar5,(void *)0x0);
          if (bVar2) {
            pPStack_e4 = pHStack_d4->mPlayer;
            uStack_90 = 0x16;
            iVar4 = UserStateUI.SkillUI::get_SkillId((UserStateUI_SkillUI *)pUStack_d0,(void *)0x0);
            pPVar5 = pPStack_e4;
            if (pPStack_e4 == (Player *)0x0) {
              uStack_90 = 0x17;
              func_0x00e899f0();
              iVar4 = extraout_r1_03;
              pPVar5 = extraout_r2_01;
            }
            uStack_90 = 0x18;
            __this_02 = Player::GetPowerCDTimer(pPVar5,iVar4,(void *)0x0);
            if (__this_02 == (Timer *)0x0) {
              uStack_90 = 0x19;
              func_0x00e899f0();
              __this_02 = extraout_r1_04;
            }
            uStack_90 = 0x1a;
            pPStack_e4 = (Player *)__this_02;
            bVar2 = Timer::Ready(__this_02,(void *)0x0);
            if (!bVar2) {
              uStack_90 = 0x1b;
              UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_d0,false,(void *)0x0);
              uStack_90 = 0x1c;
              Timer::GetTimeSpan((Timer *)pPStack_e4,(void *)0x0);
              uStack_90 = 0x1d;
              uStack_e8 = extraout_r0;
              Timer::GetTimeSpan((Timer *)pPStack_e0,(void *)0x0);
              uStack_90 = 0x1e;
              uStack_ec = extraout_r0_00;
              Timer::GetInterval((Timer *)pPStack_e4,(void *)0x0);
              uStack_90 = 0x1f;
              pPVar5 = extraout_r0_01;
              Timer::GetInterval((Timer *)pPStack_e0,(void *)0x0);
              pPStack_e0 = pPVar5;
              uVar6 = FloatVectorSub(CONCAT44(pPStack_e0,pPStack_e0),
                                     CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              uStack_90 = 0x20;
              uVar7 = FloatVectorSub(CONCAT44(uStack_e8,uStack_e8),CONCAT44(uStack_ec,uStack_ec),2,
                                     0x20);
              method_01 = (float)uVar7 / (float)uVar6;
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        ((UserStateUI_SkillUI *)pUStack_d0,method_01,(void *)method_01);
              uStack_90 = 0x21;
              UserStateUI.SkillUI::set_IsCoolDown
                        ((UserStateUI_SkillUI *)pUStack_d0,true,(void *)0x0);
            }
          }
          else {
            uStack_90 = 0x11;
            UserStateUI.SkillUI::set_IsUse((UserStateUI_SkillUI *)pUStack_d0,true,(void *)0x0);
            uStack_90 = 0x12;
            Timer::GetTimeSpan((Timer *)pPStack_e0,(void *)0x0);
            uStack_90 = 0x13;
            pPVar5 = extraout_r0_03;
            Timer::GetInterval((Timer *)pPStack_e0,(void *)0x0);
            pPStack_e0 = pPVar5;
            uStack_90 = 0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime
                      ((UserStateUI_SkillUI *)pUStack_d0,(float)pPStack_e0 / extraout_r0_04,
                       (void *)((float)pPStack_e0 / extraout_r0_04));
            uStack_90 = 0x15;
            UserStateUI.SkillUI::set_IsCoolDown((UserStateUI_SkillUI *)pUStack_d0,false,(void *)0x0)
            ;
          }
        }
      }
      unaff_r8 = 0;
      unaff_r6 = 0xffffffff;
      uStack_cc = (undefined4)uStack_ac;
      uStack_c8 = uStack_ac._4_4_;
      uStack_c4 = (undefined4)uStack_a4;
      uStack_c0 = uStack_a4._4_4_;
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar4 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
      goto LAB_002300ac;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void HUDBattle__OnTouch (HUDBattle_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x22c0c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::OnTouch(HUDBattle *__this,GameUITouchEvent *touchEvent,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  GameMode *__this_00;
  UserStateUI *__this_01;
  AudioManager *pAVar5;
  undefined4 *puVar6;
  void *pvVar7;
  System_String *message;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  GameUI *pGVar10;
  UnityEngine_GameObject *__this_02;
  Player *__this_03;
  InputController *pIVar11;
  void *extraout_r1;
  void *method_00;
  int *piVar12;
  int *piVar13;
  undefined *puVar14;
  undefined8 uVar15;
  undefined1 auStackY_140 [128];
  AudioManager *pAStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  AudioManager *pAStack_90;
  AudioManager *pAStack_8c;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_140 + 0x80;
  puVar14 = (undefined *)(uint)bRam0141e8b4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b504;
  puStack_70 = &UNK_0023075d;
  __Unwind_SjLj_Register(auStack_94);
  if (puVar14 == (undefined *)0x0) {
    puVar14 = (undefined *)0xffffffff;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3ef);
    *(undefined4 *)PTR_DAT_0127edc4 = uVar3;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x516);
    *(undefined4 *)PTR_DAT_0127f230 = uVar3;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x517);
    *(undefined4 *)PTR_DAT_0127f234 = uVar3;
    pAStack_90 = (AudioManager *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x518);
    bRam0141e8b4 = 1;
    *(undefined4 *)PTR_DAT_0127f238 = uVar3;
  }
  pAStack_90 = (AudioManager *)0xffffffff;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f230,(void *)0x0);
  if (touchEvent == (GameUITouchEvent *)0x0) {
LAB_0023079c:
    pAStack_90 = (AudioManager *)0xffffffff;
    func_0x00e899f0();
    if ((undefined *)(iStack_a4 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar13 = (int *)(iStack_a4 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar13);
        iVar4 = *piVar13;
        bVar2 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar2);
      *piVar13 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      puVar14 = (undefined *)0x0;
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a4 + -0xc),&uStack_9c);
      }
    }
    pAStack_90 = (AudioManager *)0xffffffff;
    __Unwind_SjLj_Resume(pAStack_8c);
    touchEvent = (GameUITouchEvent *)pAStack_8c;
    goto code_r0x00230818;
  }
  pAStack_90 = (AudioManager *)0xffffffff;
  iVar4 = GameUITouchEvent::get_EventID(touchEvent,(void *)0x0);
  switch(iVar4) {
  case 1:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pAStack_90 = (AudioManager *)0xffffffff;
      func_0x00e97f1c();
    }
    touchEvent = (GameUITouchEvent *)0xffffffff;
    pAStack_90 = (AudioManager *)0xffffffff;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 != (GameApp *)0x0) {
      pAStack_90 = (AudioManager *)0xffffffff;
      __this_00 = GameApp::GetGameMode(pGVar8,(void *)0x0);
      if (__this_00 != (GameMode *)0x0) {
        touchEvent = (GameUITouchEvent *)0xffffffff;
        pAStack_90 = (AudioManager *)0xffffffff;
        bVar2 = GameMode::IsSingle(__this_00,(void *)0x0);
        if (bVar2) {
          pAStack_90 = (AudioManager *)0xffffffff;
          pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar1 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            pAStack_90 = (AudioManager *)0xffffffff;
            func_0x00e97f1c();
          }
          touchEvent = (GameUITouchEvent *)0x0;
          if (pAVar5 != (AudioManager *)0x0) {
            puVar14 = (undefined *)0x0;
            pAStack_90 = (AudioManager *)0xffffffff;
            AudioManager::PlaySound
                      (pAVar5,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc),(void *)0x0
                      );
            if (__this->mUIStateManager != (UIStateManager *)0x0) {
              pAStack_90 = (AudioManager *)0xffffffff;
              UIStateManager::FrGoToPhase(__this->mUIStateManager,0xe,false,true,false,(void *)0x0);
              goto LAB_002306ce;
            }
            goto LAB_0023079c;
          }
        }
        else if (__this->mIExitRoom != (void *)0x0) {
          pAStack_90 = (AudioManager *)0xffffffff;
          func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127edc4);
          pAStack_90 = (AudioManager *)0xffffffff;
          (*(code *)*puStack_98)(uStack_9c);
          goto LAB_002306ce;
        }
      }
      goto code_r0x00230818;
    }
    goto code_r0x00230828;
  case 2:
    pAStack_90 = (AudioManager *)0xffffffff;
    pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar14 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      pAStack_90 = (AudioManager *)0xffffffff;
      func_0x00e97f1c();
    }
    if (pAVar5 == (AudioManager *)0x0) goto code_r0x00230818;
    iVar4 = *(int *)puVar14;
    puVar14 = (undefined *)0xffffffff;
    pAStack_90 = (AudioManager *)0xffffffff;
    AudioManager::PlaySound(pAVar5,*(System_String **)(*(int *)(iVar4 + 0x50) + 0x18),(void *)0x0);
    pAStack_90 = (AudioManager *)0xffffffff;
    piVar13 = GameUITouchEvent::get_ArgObject(touchEvent,(void *)0x0);
    touchEvent = (GameUITouchEvent *)0x0;
    if (piVar13 != (int *)0x0) {
      if (*(int *)(*piVar13 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
        pAStack_90 = (AudioManager *)0xffffffff;
        func_0x00e89e94(&iStack_a8);
        pAStack_90 = (AudioManager *)0x1;
        func_0x00e89b0c(iStack_a8);
        pAStack_90 = (AudioManager *)0x2;
        func_0x00e89944();
        if ((undefined *)(iStack_a8 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar12 = (int *)(iStack_a8 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar12);
            iVar4 = *piVar12;
            bVar2 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar2);
          *piVar12 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          puVar14 = (undefined *)0x0;
          if (iVar4 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a8 + -0xc),&uStack_9c);
          }
        }
      }
      pAStack_90 = (AudioManager *)0xffffffff;
      uVar15 = func_0x00e91bd4(piVar13);
      pvVar7 = (void *)((ulonglong)uVar15 >> 0x20);
      touchEvent = (GameUITouchEvent *)*(undefined4 *)uVar15;
      if (-1 < (int)touchEvent) {
        if (__this->mPlayer == (Player *)0x0) goto code_r0x00230818;
        pAStack_90 = (AudioManager *)0xffffffff;
        func_0x00e97d5c(&uStack_9c,0xf);
        pAStack_90 = (AudioManager *)0xffffffff;
        (*(code *)*puStack_98)(uStack_9c,touchEvent);
        pvVar7 = extraout_r1;
      }
      pAStack_90 = (AudioManager *)0xffffffff;
      ResetWeaponAim(__this,pvVar7);
LAB_002306ce:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    break;
  case 3:
    touchEvent = (GameUITouchEvent *)0xffffffff;
    pAStack_90 = (AudioManager *)0xffffffff;
    __this_01 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 != (UserStateUI *)0x0) {
      pAStack_90 = (AudioManager *)0xffffffff;
      UserStateUI::PopItemList(__this_01,false,(void *)0x0);
      goto LAB_002306ce;
    }
    goto code_r0x00230828;
  case 4:
    puVar14 = (undefined *)0xffffffff;
    pAStack_90 = (AudioManager *)0xffffffff;
    piVar13 = GameUITouchEvent::get_ArgObject(touchEvent,(void *)0x0);
    if (piVar13 != (int *)0x0) {
      if (*(int *)(*piVar13 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
        pAStack_90 = (AudioManager *)0xffffffff;
        func_0x00e89e94(&iStack_a4);
        pAStack_90 = (AudioManager *)0x3;
        func_0x00e89b0c(iStack_a4);
        pAStack_90 = (AudioManager *)0x4;
        func_0x00e89944();
        if ((undefined *)(iStack_a4 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar12 = (int *)(iStack_a4 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar12);
            iVar4 = *piVar12;
            bVar2 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar2);
          *piVar12 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a4 + -0xc),&uStack_9c);
          }
        }
      }
      pAStack_90 = (AudioManager *)0xffffffff;
      puVar6 = (undefined4 *)func_0x00e91bd4(piVar13);
      uVar3 = *puVar6;
      pAStack_90 = (AudioManager *)0xffffffff;
      touchEvent = (GameUITouchEvent *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar14 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        pAStack_90 = (AudioManager *)0xffffffff;
        func_0x00e97f1c();
      }
      if ((AudioManager *)touchEvent == (AudioManager *)0x0) goto code_r0x00230818;
      iVar4 = *(int *)puVar14;
      puVar14 = (undefined *)0xffffffff;
      pAStack_90 = (AudioManager *)0xffffffff;
      AudioManager::PlaySound
                ((AudioManager *)touchEvent,(System_String *)**(undefined4 **)(iVar4 + 0x50),
                 (void *)0x0);
      if (__this->mPlayer != (Player *)0x0) {
        pAStack_90 = (AudioManager *)0xffffffff;
        bVar2 = Player::UseItem(__this->mPlayer,(byte)uVar3,(void *)0x0);
        if (bVar2) {
          pAStack_90 = (AudioManager *)0xffffffff;
          ResetItem(__this,method_00);
        }
        goto LAB_002306ce;
      }
    }
    break;
  case 5:
    pAStack_90 = (AudioManager *)0xffffffff;
    pAVar5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar14 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      pAStack_90 = (AudioManager *)0xffffffff;
      func_0x00e97f1c();
    }
    if (pAVar5 != (AudioManager *)0x0) {
      iVar4 = *(int *)puVar14;
      puVar14 = (undefined *)0xffffffff;
      pAStack_90 = (AudioManager *)0xffffffff;
      AudioManager::PlaySound(pAVar5,(System_String *)**(undefined4 **)(iVar4 + 0x50),(void *)0x0);
      pAStack_90 = (AudioManager *)0xffffffff;
      piVar13 = GameUITouchEvent::get_ArgObject(touchEvent,(void *)0x0);
      puVar1 = PTR_DAT_0127c318;
      touchEvent = (GameUITouchEvent *)0x0;
      if (piVar13 == (int *)0x0) break;
      if (*(int *)(*piVar13 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
        pAStack_90 = (AudioManager *)0xffffffff;
        func_0x00e89e94(&iStack_a0);
        pAStack_90 = (AudioManager *)0x5;
        func_0x00e89b0c(iStack_a0);
        pAStack_90 = (AudioManager *)0x6;
        func_0x00e89944();
        if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar12 = (int *)(iStack_a0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar12);
            iVar4 = *piVar12;
            bVar2 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar2);
          *piVar12 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),&uStack_9c);
          }
        }
      }
      puVar14 = (undefined *)0xffffffff;
      pAStack_90 = (AudioManager *)0xffffffff;
      puVar6 = (undefined4 *)func_0x00e91bd4(piVar13);
      touchEvent = (GameUITouchEvent *)*puVar6;
      pAStack_90 = (AudioManager *)0xffffffff;
      pAStack_ac = (AudioManager *)touchEvent;
      pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&pAStack_ac);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        pAStack_90 = (AudioManager *)0xffffffff;
        func_0x00e97f1c();
      }
      pAStack_90 = (AudioManager *)0xffffffff;
      message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f234,pvVar7,(void *)0x0);
      pAStack_90 = (AudioManager *)0xffffffff;
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
      if (__this->mPlayer != (Player *)0x0) {
        pAStack_90 = (AudioManager *)0xffffffff;
        bVar2 = Player::IsPowerUpCoolDown(__this->mPlayer,(int)touchEvent,(void *)0x0);
        if (!bVar2) goto LAB_002306ce;
        pAStack_90 = (AudioManager *)0xffffffff;
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f238,(void *)0x0);
        if (__this->mPlayer != (Player *)0x0) {
          pAStack_90 = (AudioManager *)0xffffffff;
          func_0x00e97d5c(&uStack_9c,8);
          pAStack_90 = (AudioManager *)0xffffffff;
          (*(code *)*puStack_98)(uStack_9c,1,touchEvent);
          goto LAB_002306ce;
        }
      }
    }
    goto code_r0x00230818;
  case 6:
    if (__this->StateWaitVSRebirth != (StateWaitVSRebirth *)0x0) {
      pAStack_90 = (AudioManager *)0xffffffff;
      StateWaitVSRebirth::DoRebirth(__this->StateWaitVSRebirth,(void *)0x0);
      goto LAB_002306ce;
    }
code_r0x00230818:
    pAStack_90 = (AudioManager *)0xffffffff;
    func_0x00e899f0();
    break;
  default:
    goto LAB_002306ce;
  }
  pAStack_90 = (AudioManager *)puVar14;
  func_0x00e899f0();
code_r0x00230828:
  pAStack_90 = (AudioManager *)touchEvent;
  uVar15 = func_0x00e899f0();
  if (cRam0141e8cc == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar15 >> 0x20),(int)uVar15 << 4);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e8cc = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
LAB_002308e2:
    pGVar10 = (GameUI *)func_0x00e899f0();
    GameUI::OnShow(pGVar10,(void *)0x0);
    __this_02 = *(UnityEngine_GameObject **)((int)&pGVar10[1].monitor + 2);
    if (__this_02 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(__this_02,true,(void *)0x0);
      pGVar10->mIsHide = false;
      __this_03 = *(Player **)((int)&pGVar10[3].m_UnityRuntimeReferenceData.cachedPtr + 2);
      if ((__this_03 != (Player *)0x0) &&
         (pIVar11 = Player::get_InputController(__this_03,(void *)0x0),
         pIVar11 != (InputController *)0x0)) {
        pIVar11->bBlockCamera = false;
        return;
      }
    }
    pGVar10 = (GameUI *)func_0x00e899f0();
    GameUI::OnHide(pGVar10,(void *)0x0);
    iVar4 = *(int *)((int)&pGVar10[1].monitor + 2);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
    }
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(iVar4,0);
    return;
  }
  pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
  if (pGVar9 != (GameWorld *)0x0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 == (GameWorld *)0x0))
    goto LAB_002308e2;
    GameWorld::GetPlayer(pGVar9,(void *)0x0);
  }
  return;
}



// bool HUDBattle__IsCanInit (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22c838

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HUDBattle::IsCanInit(HUDBattle *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  GameApp *pGVar3;
  GameWorld *pGVar4;
  LocalPlayer *pLVar5;
  GameUI *pGVar6;
  UnityEngine_GameObject *__this_00;
  Player *__this_01;
  InputController *pIVar7;
  bool bVar8;
  
  if (cRam0141e8cc == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e8cc = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
LAB_002308e2:
    pGVar6 = (GameUI *)func_0x00e899f0();
    GameUI::OnShow(pGVar6,(void *)0x0);
    __this_00 = *(UnityEngine_GameObject **)((int)&pGVar6[1].monitor + 2);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(__this_00,true,(void *)0x0);
      pGVar6->mIsHide = false;
      __this_01 = *(Player **)((int)&pGVar6[3].m_UnityRuntimeReferenceData.cachedPtr + 2);
      if ((__this_01 != (Player *)0x0) &&
         (pIVar7 = Player::get_InputController(__this_01,(void *)0x0),
         pIVar7 != (InputController *)0x0)) {
        pIVar7->bBlockCamera = false;
        return SUB41(pIVar7,0);
      }
    }
    pGVar6 = (GameUI *)func_0x00e899f0();
    GameUI::OnHide(pGVar6,(void *)0x0);
    iVar2 = *(int *)((int)&pGVar6[1].monitor + 2);
    if (iVar2 == 0) {
      iVar2 = func_0x00e899f0();
    }
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam01423e94)(iVar2,0);
    return (bool)uVar1;
  }
  bVar8 = false;
  pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (pGVar4 != (GameWorld *)0x0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 == (GameApp *)0x0) ||
       (pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0), pGVar4 == (GameWorld *)0x0))
    goto LAB_002308e2;
    pLVar5 = GameWorld::GetPlayer(pGVar4,(void *)0x0);
    bVar8 = false;
    if (pLVar5 != (LocalPlayer *)0x0) {
      bVar8 = true;
    }
  }
  return bVar8;
}



// void HUDBattle__OnShow (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22c8e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::OnShow(HUDBattle *__this,void *method)

{
  InputController *pIVar1;
  GameUI *__this_00;
  int iVar2;
  
  GameUI::OnShow((GameUI *)__this,(void *)0x0);
  if (__this->allUI != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActive(__this->allUI,true,(void *)0x0);
    __this->mIsHide = false;
    if ((__this->mPlayer != (Player *)0x0) &&
       (pIVar1 = Player::get_InputController(__this->mPlayer,(void *)0x0),
       pIVar1 != (InputController *)0x0)) {
      pIVar1->bBlockCamera = false;
      return;
    }
  }
  __this_00 = (GameUI *)func_0x00e899f0();
  GameUI::OnHide(__this_00,(void *)0x0);
  iVar2 = *(int *)((int)&__this_00[1].monitor + 2);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(iVar2,0);
  return;
}



// void HUDBattle__OnHide (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22c928

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::OnHide(HUDBattle *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  GameUI::OnHide((GameUI *)__this,(void *)0x0);
  pUVar1 = __this->allUI;
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    pUVar1 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(pUVar1,0);
  return;
}



// void HUDBattle__OnUIDestroy (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22c94c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::OnUIDestroy(HUDBattle *__this,void *method)

{
  undefined *puVar1;
  UserStateUI *pUVar2;
  undefined4 uVar3;
  EmptyWaitVSRebirth *__this_00;
  UserStateUI_TimeInfoUI *__this_01;
  VSBattleInformation *__this_02;
  GameApp *__this_03;
  GameWorld *__this_04;
  LocalPlayer *__this_05;
  InputController *__this_06;
  undefined4 extraout_r2;
  undefined8 uVar4;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  GameUI::OnUIDestroy((GameUI *)__this,(void *)0x0);
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar2 == (UserStateUI *)0x0) {
    pUVar2 = (UserStateUI *)func_0x00e899f0();
  }
  if (cRam0141ea3c == '\0') {
    uVar3 = func_0x00e8e7f8(0x427,0);
    *(undefined4 *)PTR_DAT_0127f2a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x428);
    *(undefined4 *)PTR_DAT_0127f524 = uVar3;
    uVar3 = func_0x00e8e7f8(0x277);
    *(undefined4 *)PTR_DAT_0127df98 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8f1d0(0x543);
    *(undefined4 *)PTR_DAT_0127f644 = uVar3;
    cRam0141ea3c = '\x01';
  }
  UnityEngine.Vector2::get_zero(&fStack_24,(void *)0x0);
  (pUVar2->mMoveJoyStickPos).x = fStack_24;
  (pUVar2->mMoveJoyStickPos).y = fStack_20;
  UnityEngine.Vector2::get_zero(&fStack_2c,(void *)0x0);
  (pUVar2->mShootJoyStickPos).y = fStack_28;
  (pUVar2->mShootJoyStickPos).x = fStack_2c;
  puVar1 = PTR_DAT_0127f2a4;
  pUVar2->mComboNum = 0;
  pUVar2->mBossHpPercent = 0.0;
  pUVar2->mSurvivalKills = 0;
  pUVar2->mRebirthTime = 0;
  pUVar2->mIsTeamMode = false;
  pUVar2->mTeam = 0;
  pUVar2->mWaveProcess = 0.0;
  pUVar2->mHp = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar2->mMaxHp = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar2->mAmmo = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar2->mWeaponIndex = 0;
  pUVar2->mMaxAmmo = 0;
  pUVar2->mAimId = 0;
  pUVar2->mItemPosition = (void *)0x0;
  pUVar2->mIsItemListUpForever = false;
  pUVar2->mIsAim = false;
  pUVar2->mIsItemListPop = false;
  __this_00 = (EmptyWaitVSRebirth *)func_0x00e919f4(*(undefined4 *)puVar1);
  EmptyWaitVSRebirth::_ctor(__this_00,(void *)0x0);
  pUVar2->mIWaitVSRebirth = __this_00;
  pUVar2->mPlayerScore = 0;
  pUVar2->mUsedRiviveTimes = 0;
  __this_01 = (UserStateUI_TimeInfoUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f524);
  System.Object::_ctor(__this_01,(void *)0x0);
  __this_01-><Type>k__BackingField = 1;
  __this_01-><Time1>k__BackingField = 0;
  puVar1 = PTR_DAT_0127df98;
  __this_01-><Time2>k__BackingField = 0;
  __this_01-><Team>k__BackingField = -1;
  __this_01-><IconFillAmount>k__BackingField = 0.0;
  __this_01-><IsIconFillAmountOn>k__BackingField = true;
  pUVar2->mTimeInfoUI = __this_01;
  __this_02 = (VSBattleInformation *)func_0x00e919f4(*(undefined4 *)puVar1);
  VSBattleInformation::_ctor(__this_02,(void *)0x0);
  pUVar2->mVSBattleInformation = __this_02;
  if (pUVar2->mWeaponList != (void *)0x0) {
    func_0x00e97d5c(&uStack_1c,0x17);
    (*(code *)*puStack_18)(uStack_1c);
    if (pUVar2->mSkillList != (void *)0x0) {
      func_0x00e97d5c(&uStack_1c,0x17);
      (*(code *)*puStack_18)(uStack_1c);
      if (pUVar2->mRemotePlayerList != (void *)0x0) {
        func_0x00e97d5c(&uStack_1c,0x17);
        (*(code *)*puStack_18)(uStack_1c);
        if (pUVar2->mKillInfoList != (void *)0x0) {
          func_0x00e97d5c(&uStack_1c,0x17);
          (*(code *)*puStack_18)(uStack_1c);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (__this_03 != (GameApp *)0x0) {
            __this_04 = GameApp::GetGameWorld(__this_03,(void *)0x0);
            if ((__this_04 != (GameWorld *)0x0) &&
               (__this_05 = GameWorld::GetPlayer(__this_04,(void *)0x0),
               __this_05 != (LocalPlayer *)0x0)) {
              __this_06 = Player::get_InputController((Player *)__this_05,(void *)0x0);
              if (__this_06 == (InputController *)0x0) goto LAB_0023e144;
              InputController::set_BlockCamera(__this_06,false,(void *)0x0);
            }
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f644,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0023e144:
  uVar4 = func_0x00e899f0();
  *(int *)((int)uVar4 + 8) = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)((int)uVar4 + 0xc) = extraout_r2;
  return;
}



