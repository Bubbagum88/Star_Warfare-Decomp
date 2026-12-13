// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
