// ReStartGameResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ReStartGameResponse___ctor (ReStartGameResponse_o* __this, const MethodInfo* method);
// RVA 0x1b9b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReStartGameResponse::_ctor(ReStartGameResponse *__this,void *method)

{
  return;
}



// void ReStartGameResponse__ReadData (ReStartGameResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b9b58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReStartGameResponse::ReadData(ReStartGameResponse *__this,void *data,void *method)

{
  return;
}



// void ReStartGameResponse__ProcessLogic (ReStartGameResponse_o* __this, const MethodInfo* method);
// RVA 0x1b9b5c

/* WARNING: Removing unreachable block (ram,0x001be37a) */
/* WARNING: Removing unreachable block (ram,0x001be386) */
/* WARNING: Removing unreachable block (ram,0x001be39c) */
/* WARNING: Removing unreachable block (ram,0x001be3bc) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff10 : 0x001be664 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReStartGameResponse::ProcessLogic(ReStartGameResponse *__this,void *method)

{
  UnityEngine_Ray __this_00;
  undefined *puVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  Lobby *__this_01;
  VSClock *__this_02;
  GameApp *pGVar5;
  PlayerVSStatistics *pPVar6;
  VSBattleInformation *__this_03;
  void *pvVar7;
  Player *__this_04;
  int iVar8;
  UnityEngine_GameObject *x;
  InGameUIScript *__this_05;
  System_String *pSVar9;
  GameMode *pGVar10;
  NetworkManager *__this_06;
  GameWorld *pGVar11;
  Enemy *method_00;
  Enemy *method_01;
  UnityEngine_Object *pUVar12;
  UnityEngine_Object *pUVar13;
  UnityEngine_SpriteRenderer *pUVar14;
  System_String *pSVar15;
  System_String *pSVar16;
  System_String *unaff_r6;
  undefined *unaff_r8;
  undefined *puVar17;
  System_String *unaff_r10;
  uint uVar18;
  char cVar19;
  UnityEngine_Vector3 UVar20;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar21;
  float d_00;
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined8 uVar22;
  undefined4 in_stack_00000000;
  void *in_stack_00000004;
  undefined8 uStack00000008;
  UnityEngine_Transform *in_stack_00000010;
  Enemy EStack00000014;
  undefined1 auStackY_7fffff82 [2147483282];
  System_String *pSVar23;
  System_String *pSStack_e4;
  undefined1 auStack_cc [16];
  void *pvStack_bc;
  byte abStack_b8 [4];
  UnityEngine_GameObject *pUStack_b4;
  UnityEngine_Transform *pUStack_b0;
  UnityEngine_Animation *pUStack_ac;
  UnityEngine_Rigidbody *pUStack_a8;
  UnityEngine_Transform *pUStack_a4;
  UnityEngine_Transform *pUStack_a0;
  GameWorld *pGStack_9c;
  LocalPlayer *pLStack_98;
  undefined1 auStack_94 [4];
  System_String *pSStack_90;
  undefined1 auStack_8c [12];
  UnityEngine_Transform *pUStack_80;
  UnityEngine_Animation *pUStack_7c;
  UnityEngine_Transform UStack_78;
  undefined1 auStack_68 [8];
  void *in_stack_ffffffcc;
  Timer *in_stack_ffffffd8;
  undefined8 in_stack_ffffffdc;
  float in_stack_fffffffc;
  
  UStack_78.monitor = auStack_68 + 0x60;
  UStack_78.m_UnityRuntimeReferenceData.cachedPtr = auStackY_7fffff82 + 0x7ffffe92;
  pSVar16 = (System_String *)(uint)bRam0141e190;
  pUStack_7c = (UnityEngine_Animation *)PTR____gxx_personality_sj0_0127c070;
  UStack_78.klass = &UNK_0125aebc;
  UStack_78.m_UnityRuntimeReferenceData.instanceID = (int)&UNK_001bdeab;
  __Unwind_SjLj_Register(auStack_94);
  if (pSVar16 == (System_String *)0x0) {
    pSVar16 = (System_String *)0xffffffff;
    pSStack_90 = (System_String *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    pSStack_90 = (System_String *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    pSStack_90 = (System_String *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    pSStack_90 = (System_String *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pSStack_90 = (System_String *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    pSStack_90 = (System_String *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xfa);
    unaff_r6 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cc0c = uVar4;
    pSStack_90 = (System_String *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    pSStack_90 = (System_String *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar4;
    pSStack_90 = (System_String *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar4;
    pSStack_90 = (System_String *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    pSStack_90 = (System_String *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    pSStack_90 = (System_String *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    pSStack_90 = (System_String *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar4;
    pSStack_90 = (System_String *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x144);
    bRam0141e190 = 1;
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar4;
  }
  pUStack_b0 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_ac = *(UnityEngine_Animation **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_a8 = *(UnityEngine_Rigidbody **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_b4 = (UnityEngine_GameObject *)0x0;
  abStack_b8[0] = 0;
  pvStack_bc = (void *)((uint)pvStack_bc & 0xffffff00);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    pSStack_90 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pSVar15 = (System_String *)0xffffffff;
  pSStack_90 = (System_String *)0xffffffff;
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  cVar19 = '\x01';
  if (__this_01 == (Lobby *)0x0) goto LAB_001be2f4;
  pSStack_90 = (System_String *)0xffffffff;
  __this_02 = Lobby::GetVSClock(__this_01,(void *)0x0);
  cVar19 = '\x01';
  if (__this_02 == (VSClock *)0x0) {
LAB_001be2ea:
    pSStack_90 = (System_String *)0xffffffff;
    func_0x00e899f0();
LAB_001be2f4:
    pSStack_90 = pSVar15;
    func_0x00e899f0();
LAB_001be2fa:
    pSStack_90 = unaff_r6;
    func_0x00e899f0();
    pSStack_90 = (System_String *)0xffffffff;
    func_0x001b2208(unaff_r8);
  }
  else {
    pSVar15 = (System_String *)0xffffffff;
    pSStack_90 = (System_String *)0xffffffff;
    VSClock::Restart(__this_02,(void *)0x0);
    pSVar16 = (System_String *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pSStack_90 = (System_String *)0xffffffff;
      func_0x00e97f1c();
    }
    pSStack_90 = (System_String *)0xffffffff;
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    cVar19 = '\x01';
    if (pGVar5 == (GameApp *)0x0) goto LAB_001be2ea;
    pSStack_90 = (System_String *)0xffffffff;
    pGStack_9c = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    if (pGStack_9c == (GameWorld *)0x0) goto LAB_001be2c6;
    pSStack_90 = (System_String *)0xffffffff;
    pLStack_98 = GameWorld::GetPlayer(pGStack_9c,(void *)0x0);
    if (pLStack_98 == (LocalPlayer *)0x0) goto LAB_001be2c6;
    pSVar15 = (System_String *)0xffffffff;
    pSStack_90 = (System_String *)0xffffffff;
    pPVar6 = Player::get_VSStatistics((Player *)pLStack_98,(void *)0x0);
    cVar19 = '\x01';
    if (pPVar6 == (PlayerVSStatistics *)0x0) goto LAB_001be2f4;
    pSStack_90 = (System_String *)0xffffffff;
    PlayerVSStatistics::ClearAll(pPVar6,(void *)0x0);
    pSStack_90 = (System_String *)0xffffffff;
    __this_03 = GameWorld::get_BattleInfo(pGStack_9c,(void *)0x0);
    cVar19 = '\x01';
    if (__this_03 == (VSBattleInformation *)0x0) goto LAB_001be2ea;
    pSVar15 = (System_String *)0xffffffff;
    pSStack_90 = (System_String *)0xffffffff;
    pSVar23 = pSVar16;
    VSBattleInformation::ClearAll(__this_03,(void *)0x0);
    pSStack_90 = (System_String *)0xffffffff;
    pvVar7 = GameWorld::GetRemotePlayers(pGStack_9c,(void *)0x0);
    cVar19 = '\x01';
    if (pvVar7 == (void *)0x0) goto LAB_001be2f4;
    pSStack_90 = (System_String *)0xffffffff;
    pSVar15 = (System_String *)auStack_cc;
    System.Collections.Generic.List<Cookie>::GetEnumerator(pSVar15,pvVar7);
    puVar1 = PTR_DAT_0127cae0;
    puVar17 = PTR_DAT_0127cacc;
    pUStack_b4 = (UnityEngine_GameObject *)auStack_cc._0_4_;
    pUStack_b0 = (UnityEngine_Transform *)auStack_cc._4_4_;
    pUStack_ac = (UnityEngine_Animation *)auStack_cc._8_4_;
    pUStack_a8 = (UnityEngine_Rigidbody *)auStack_cc._12_4_;
    while( true ) {
      pSStack_90 = (System_String *)0x4;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pUStack_b4,*(void **)puVar17);
      if (!bVar2) break;
      pSStack_90 = (System_String *)0x5;
      __this_04 = (Player *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&pUStack_b4,*(void **)puVar1);
      if (__this_04 != (Player *)0x0) {
        pSStack_90 = (System_String *)0x1;
        pPVar6 = Player::get_VSStatistics(__this_04,(void *)0x0);
        if (pPVar6 == (PlayerVSStatistics *)0x0) {
          pSStack_90 = (System_String *)0x2;
          pPVar6 = (PlayerVSStatistics *)func_0x00e899f0();
        }
        pSStack_90 = (System_String *)0x3;
        PlayerVSStatistics::ClearAll(pPVar6,(void *)0x0);
      }
    }
    puVar17 = (undefined *)0x0;
    pSVar16 = (System_String *)0x1;
    unaff_r6 = (System_String *)0xffffffff;
    pSStack_90 = (System_String *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    cVar19 = '\x01';
    unaff_r8 = puVar17;
    if (iVar8 == 0) goto LAB_001be2fa;
    pSStack_90 = (System_String *)0xffffffff;
    func_0x00e97d9c(&pUStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    pSStack_90 = (System_String *)0xffffffff;
    (*pUStack_a0->klass)(pUStack_a4);
    pSVar16 = (System_String *)0xffffffff;
    pSStack_90 = (System_String *)0xffffffff;
    GameWorld::set_State(pGStack_9c,0,(void *)0x0);
    puVar1 = PTR_DAT_0127cc68;
    unaff_r6 = pSVar23;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
      pSStack_90 = (System_String *)0xffffffff;
      func_0x00e97f1c();
      unaff_r6 = pSVar23;
    }
    uVar4 = **(undefined4 **)(*(int *)puVar1 + 0x50);
    pSStack_90 = (System_String *)0xffffffff;
    func_0x00e97d5c(&pUStack_a4,5,pLStack_98);
    pSStack_90 = (System_String *)0xffffffff;
    (*pUStack_a0->klass)(pUStack_a4,uVar4);
    pSStack_90 = (System_String *)0xffffffff;
    x = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cfd0,(void *)0x0);
    pSStack_90 = (System_String *)0xffffffff;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    pSVar23 = unaff_r6;
    if (bVar2) {
      cVar19 = '\x01';
      pSVar15 = (System_String *)0x0;
      if (x == (UnityEngine_GameObject *)0x0) goto LAB_001be2ea;
      pSVar16 = (System_String *)0xffffffff;
      pSStack_90 = (System_String *)0xffffffff;
      __this_05 = (InGameUIScript *)
                  UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127cb30)
      ;
      pSStack_90 = (System_String *)0xffffffff;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_05,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        cVar19 = '\x01';
        pSVar15 = (System_String *)0x0;
        if (__this_05 == (InGameUIScript *)0x0) goto LAB_001be2ea;
        pSStack_90 = (System_String *)0xffffffff;
        InGameUIScript::RestartGame(__this_05,(void *)0x0);
      }
    }
    pSVar16 = (System_String *)0xffffffff;
    pSVar15 = (System_String *)0xffffffff;
    pSStack_90 = (System_String *)0xffffffff;
    bVar3 = Player::GetSeatID((Player *)pLStack_98,(void *)0x0);
    pSVar9 = (System_String *)(uint)bVar3;
    if (((*(byte *)((int)unaff_r6->klass + 0xad) & 1) != 0) &&
       (*(int *)((int)unaff_r6->klass + 0x60) == 0)) {
      pSStack_90 = (System_String *)0xffffffff;
      func_0x00e97f1c();
    }
    pSStack_90 = (System_String *)0xffffffff;
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    cVar19 = '\x01';
    unaff_r10 = pSVar9;
    if (pGVar5 == (GameApp *)0x0) goto LAB_001be2ea;
    pSVar15 = (System_String *)0xffffffff;
    pSStack_90 = (System_String *)0xffffffff;
    pGVar10 = GameApp::GetGameMode(pGVar5,(void *)0x0);
    cVar19 = '\x01';
    if (pGVar10 == (GameMode *)0x0) goto LAB_001be2f4;
    pSStack_90 = (System_String *)0xffffffff;
    cVar19 = GameMode::IsVSMode(pGVar10,(void *)0x0);
    unaff_r8 = PTR_DAT_0127cc0c;
    if ((bool)cVar19) {
      iVar8 = *(int *)PTR_DAT_0127cc0c;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        pSStack_90 = (System_String *)0xffffffff;
        func_0x00e97f1c();
        iVar8 = *(int *)unaff_r8;
      }
      pSVar16 = *(System_String **)(*(int *)(iVar8 + 0x50) + 8);
      pSStack_90 = (System_String *)0xffffffff;
      abStack_b8[0] = Player::GetSeatID((Player *)pLStack_98,(void *)0x0);
      pSStack_90 = (System_String *)0xffffffff;
      unaff_r6 = System.Byte::ToString((byte)abStack_b8,(void *)0x0);
      puVar17 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        pSStack_90 = (System_String *)0xffffffff;
        func_0x00e97f1c();
      }
      pSStack_90 = (System_String *)0xffffffff;
      pSStack_e4 = System.String::Concat((void *)0x0,pSVar16,unaff_r6,(void *)0x0);
      if (((*(byte *)((int)pSVar23->klass + 0xad) & 1) != 0) &&
         (*(int *)((int)pSVar23->klass + 0x60) == 0)) {
        pSStack_90 = (System_String *)0xffffffff;
        func_0x00e97f1c();
      }
      pSVar15 = (System_String *)0xffffffff;
      pSStack_90 = (System_String *)0xffffffff;
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      cVar19 = '\x01';
      if (pGVar5 == (GameApp *)0x0) goto LAB_001be2f4;
      pSStack_90 = (System_String *)0xffffffff;
      pGVar10 = GameApp::GetGameMode(pGVar5,(void *)0x0);
      cVar19 = '\x01';
      if (pGVar10 == (GameMode *)0x0) goto LAB_001be2ea;
      pSStack_90 = (System_String *)0xffffffff;
      bVar2 = GameMode::IsTeamMode(pGVar10,(void *)0x0);
      if (bVar2) {
        iVar8 = *(int *)unaff_r8;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          pSStack_90 = (System_String *)0xffffffff;
          func_0x00e97f1c();
          iVar8 = *(int *)unaff_r8;
        }
        pSVar16 = *(System_String **)(*(int *)(iVar8 + 0x50) + 0xc);
        pSStack_90 = (System_String *)0xffffffff;
        Player::GetSeatID((Player *)pLStack_98,(void *)0x0);
        pSStack_90 = (System_String *)0xffffffff;
        pSVar15 = System.Byte::ToString((byte)&pvStack_bc,(void *)0x0);
        iVar8 = *(int *)puVar17;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          pSStack_90 = (System_String *)0xffffffff;
          func_0x00e97f1c();
        }
        pSStack_90 = (System_String *)0xffffffff;
        pSStack_e4 = System.String::Concat((void *)0x0,pSVar16,pSVar15,(void *)0x0);
      }
      pSVar15 = (System_String *)PTR_DAT_0127ccac;
      iVar8 = *(int *)PTR_DAT_0127ccac;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        pSStack_90 = (System_String *)0xffffffff;
        func_0x00e97f1c();
        iVar8 = *(int *)pSVar15;
      }
      unaff_r8 = (undefined *)0xffffffff;
      pSStack_90 = (System_String *)0xffffffff;
      unaff_r6 = UnityEngine.GameObject::FindGameObjectsWithTag
                           ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x14),
                            (void *)0x0);
      cVar19 = '\x01';
      if (unaff_r6 == (System_String *)0x0) goto LAB_001be31c;
      unaff_r10 = (System_String *)((int)&unaff_r6[1].klass + 2);
      pSVar16 = (System_String *)0x0;
      while( true ) {
        uVar18 = (uint)pSVar16 & 0xff;
        cVar19 = *(uint *)&unaff_r6->start_char <= uVar18;
        if ((int)*(uint *)&unaff_r6->start_char <= (int)uVar18) break;
        if ((bool)cVar19) {
          pSStack_90 = (System_String *)0xffffffff;
          func_0x00e89b48();
          pSStack_90 = (System_String *)0xffffffff;
          func_0x00e89944();
        }
        cVar19 = '\x01';
        if ((&unaff_r10->klass)[uVar18] == (UnityEngine_Object *)0x0) goto LAB_001be2ea;
        pSStack_90 = (System_String *)0xffffffff;
        pSVar15 = UnityEngine.Object::get_name((&unaff_r10->klass)[uVar18],(void *)0x0);
        iVar8 = *(int *)puVar17;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          pSStack_90 = (System_String *)0xffffffff;
          func_0x00e97f1c();
        }
        pSStack_90 = (System_String *)0xffffffff;
        bVar2 = System.String::op_Equality((void *)0x0,pSStack_e4,pSVar15,(void *)0x0);
        cVar19 = true;
        if (bVar2) goto LAB_001be262;
        pSVar16 = (System_String *)(uVar18 + 1);
      }
      pSVar16 = pSVar9;
    }
    else {
      pSVar16 = pSVar9;
      unaff_r8 = puVar17;
    }
LAB_001be262:
    unaff_r6 = (System_String *)0xffffffff;
    pSStack_90 = (System_String *)0xffffffff;
    pSVar15 = (System_String *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc4c);
    pSStack_90 = (System_String *)0xffffffff;
    System.Object::_ctor(pSVar15,(void *)0x0);
    *(char *)&pSVar15->length = (char)pSVar16;
    if (((*(byte *)((int)pSVar23->klass + 0xad) & 1) != 0) &&
       (*(int *)((int)pSVar23->klass + 0x60) == 0)) {
      pSStack_90 = (System_String *)0xffffffff;
      func_0x00e97f1c();
    }
    pSStack_90 = (System_String *)0xffffffff;
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) goto LAB_001be2ea;
    pSVar16 = (System_String *)0xffffffff;
    pSStack_90 = (System_String *)0xffffffff;
    __this_06 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
    if (__this_06 != (NetworkManager *)0x0) {
      pSStack_90 = (System_String *)0xffffffff;
      NetworkManager::SendRequest(__this_06,pSVar15,(void *)0x0);
LAB_001be2c6:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  pSStack_90 = pSVar16;
  func_0x00e899f0();
  pSStack_90 = (System_String *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_001be31c:
  pSStack_90 = (System_String *)unaff_r8;
  uVar22 = func_0x00e899f0();
  if (cVar19 == '\0') {
    *(int *)*(undefined4 *)((ulonglong)uVar22 >> 0x20) = (int)uVar22;
    uVar4 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar4;
    uVar4 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar4;
    uVar4 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar4;
    uVar4 = func_0x00e8f1d0(0x245);
    *(char *)&pSVar16->klass = (char)pSVar15;
    *(undefined4 *)PTR_DAT_0127d530 = uVar4;
    EStack00000014.patrolTarget.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    EStack00000014.patrolTarget.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    EStack00000014.collider =
         *(UnityEngine_Collider **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    EStack00000014.patrolTarget.x = 0.0;
    EStack00000014.lastTarget.x = 0.0;
    EStack00000014.spawnCenter.x = 0.0;
    EStack00000014.spawnCenter.y = 0.0;
    EStack00000014.enemyType = 0;
    EStack00000014.spawnCenter.z = 0.0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 != (GameApp *)0x0) {
      pGVar11 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
      puVar17 = PTR_DAT_0127c318;
      EStack00000014.target = *(UnityEngine_Transform **)((int)&unaff_r10[1].klass + 2);
      pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                       (undefined4 *)((int)register0x00000054 + 0x30));
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar1 = PTR_DAT_0127cf98;
      pSVar16 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,pvVar7,(void *)0x0);
      if (pGVar11 != (GameWorld *)0x0) {
        method_00 = GameWorld::GetEnemyByID(pGVar11,pSVar16,(void *)0x0);
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar5 != (GameApp *)0x0) {
          pGVar11 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
          EStack00000014.aimedTransform = *(UnityEngine_Transform **)&unaff_r10->start_char;
          pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar17,
                                           (undefined4 *)((int)register0x00000054 + 0x2c));
          pSVar16 = System.String::Concat((void *)0x0,*(void **)puVar1,pvVar7,(void *)0x0);
          if (pGVar11 != (GameWorld *)0x0) {
            method_01 = GameWorld::GetEnemyByID(pGVar11,pSVar16,(void *)0x0);
            if (method_01 == (Enemy *)0x0 || method_00 == (Enemy *)0x0) {
              return;
            }
            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
              EStack00000014.patrolTarget.x = 0.0;
            }
            else {
              _memset((undefined1 *)((int)register0x00000054 + 0x40),0,
                      *(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            }
            Enemy::GetPosition((Enemy *)((int)register0x00000054 + 0x20),method_01);
            UVar20 = Enemy::GetPosition(&EStack00000014,method_00);
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UVar20 = UnityEngine.Vector3::op_Subtraction(&uStack00000008,UVar20,b,(void *)0x0);
            EStack00000014.spawnCenter.z = (float)in_stack_00000010;
            EStack00000014.spawnCenter.x = (float)uStack00000008;
            EStack00000014.spawnCenter.y = uStack00000008._4_4_;
            UnityEngine.Vector3::get_normalized(UVar20,auStack_68 + 100);
            UVar20 = Enemy::GetPosition((Enemy *)(auStack_68 + 0x58),method_00);
            UVar20 = UnityEngine.Vector3::op_Multiply(auStack_68 + 0x4c,UVar20,d,(void *)0x0);
            b_00.y = (float)extraout_s4_00;
            b_00.x = (float)extraout_s3_00;
            b_00.z = extraout_s5_00;
            UVar20 = UnityEngine.Vector3::op_Addition(auStack_68 + 0x40,UVar20,b_00,(void *)0x0);
            __this_00.m_Direction.z = (float)in_stack_00000000;
            __this_00.m_Direction.y = in_stack_fffffffc;
            __this_00.m_Origin.y = (float)in_stack_ffffffd8;
            __this_00.m_Origin.x = (float)((int)register0x00000054 + 0x40);
            __this_00._8_8_ = in_stack_ffffffdc;
            direction.y = (float)b_00.y;
            direction.x = (float)extraout_s3_01;
            direction.z = b_00.z;
            UnityEngine.Ray::_ctor(__this_00,UVar20,direction,in_stack_00000004);
            pUVar12 = UnityEngine.Resources::Load
                                ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
            pUVar13 = (UnityEngine_Object *)0x0;
            if (pUVar12 != (UnityEngine_Object *)0x0) {
              if (pUVar12->klass != *(void **)PTR_DAT_0127c750) {
                pUVar12 = (UnityEngine_Object *)0x0;
              }
              pUVar13 = pUVar12;
            }
            Enemy::GetPosition((Enemy *)(auStack_68 + 0x34),method_01);
            UVar20 = Enemy::GetPosition((Enemy *)(auStack_68 + 0x28),method_01);
            UVar21 = UnityEngine.Quaternion::LookRotation(auStack_68 + 0x18,UVar20,(void *)0x0);
            rotation.x = UVar21.w;
            rotation.y = (float)extraout_s4_01;
            rotation.w = (float)extraout_s6;
            rotation.z = (float)extraout_s5_01;
            pUVar13 = UnityEngine.Object::Instantiate
                                ((void *)0x0,pUVar13,UVar21._0_12_,rotation,in_stack_ffffffcc);
            puVar17 = PTR_DAT_0127c750;
            if (((pUVar13 != (UnityEngine_Object *)0x0) &&
                (pUVar13->klass == *(void **)PTR_DAT_0127c750)) &&
               (pUVar13 != (UnityEngine_Object *)0x0)) {
              pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  ((UnityEngine_GameObject *)pUVar13,*(void **)PTR_DAT_0127d260);
              Enemy::GetPosition((Enemy *)(auStack_68 + 0xc),method_00);
              UVar20 = UnityEngine.Vector3::get_up(auStack_68,(void *)0x0);
              UVar20 = UnityEngine.Vector3::op_Multiply(&UStack_78.monitor,UVar20,d_00,(void *)0x0);
              b_01.y = (float)extraout_s4_02;
              b_01.x = (float)extraout_s3_02;
              b_01.z = extraout_s5_02;
              UnityEngine.Vector3::op_Addition(&pUStack_80,UVar20,b_01,(void *)0x0);
              if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
                pUVar14[1].m_UnityRuntimeReferenceData.instanceID = (int)UStack_78.klass;
                pUVar14[1].klass = pUStack_80;
                pUVar14[1].monitor = pUStack_7c;
                Enemy::GetPosition((Enemy *)auStack_8c,method_01);
                UVar20 = UnityEngine.Vector3::get_up(&pLStack_98,(void *)0x0);
                UVar20 = UnityEngine.Vector3::op_Multiply(&pUStack_a4,UVar20,d_01,(void *)0x0);
                b_02.y = (float)extraout_s4_03;
                b_02.x = (float)extraout_s3_03;
                b_02.z = extraout_s5_03;
                UnityEngine.Vector3::op_Addition(&pUStack_b0,UVar20,b_02,(void *)0x0);
                pUVar14[2].monitor = pUStack_a8;
                puVar1 = PTR_DAT_0127d530;
                *(ulonglong *)&pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr =
                     CONCAT44(pUStack_ac,pUStack_b0);
                pUVar12 = UnityEngine.Resources::Load
                                    ((void *)0x0,*(System_String **)puVar1,(void *)0x0);
                pUVar13 = (UnityEngine_Object *)0x0;
                if (pUVar12 != (UnityEngine_Object *)0x0) {
                  if (pUVar12->klass != *(void **)puVar17) {
                    pUVar12 = (UnityEngine_Object *)0x0;
                  }
                  pUVar13 = pUVar12;
                }
                Enemy::GetPosition((Enemy *)&pvStack_bc,method_01);
                UVar21 = UnityEngine.Quaternion::get_identity(auStack_cc,(void *)0x0);
                rotation_00.x = UVar21.w;
                rotation_00.y = (float)extraout_s4_04;
                rotation_00.w = (float)extraout_s6_00;
                rotation_00.z = (float)extraout_s5_04;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,pUVar13,UVar21._0_12_,rotation_00,pvStack_bc);
                return;
              }
            }
          }
        }
      }
    }
    func_0x00e899f0();
  }
  return;
}



