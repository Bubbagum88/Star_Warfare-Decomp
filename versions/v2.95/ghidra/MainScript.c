// MainScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MainScript___ctor (MainScript_o* __this, const MethodInfo* method);
// RVA 0x16229c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainScript::_ctor(MainScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void MainScript__Start (MainScript_o* __this, const MethodInfo* method);
// RVA 0x1622a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainScript::Start(MainScript *__this,void *method)

{
  __this->bInit = false;
  return;
}



// void MainScript__Init (MainScript_o* __this, const MethodInfo* method);
// RVA 0x1622ac

/* WARNING: Removing unreachable block (ram,0x001583b2) */
/* WARNING: Removing unreachable block (ram,0x001583c8) */
/* WARNING: Removing unreachable block (ram,0x0015813c) */
/* WARNING: Removing unreachable block (ram,0x00158ad4) */
/* WARNING: Removing unreachable block (ram,0x00158ad6) */
/* WARNING: Removing unreachable block (ram,0x00158432) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainScript::Init(MainScript *__this,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  int *piVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Renderer *__this_01;
  UnityEngine_Material *__this_02;
  UnityEngine_GUILayoutEntry *pUVar10;
  UnityEngine_GameObject *pUVar11;
  UnityEngine_Transform *target;
  int iVar12;
  GameApp *pGVar13;
  GameMode *pGVar14;
  NetworkManager *pNVar15;
  RemotePlayer *pRVar16;
  undefined4 uVar17;
  TimeManager *__this_03;
  Timer *extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar18;
  void *pvVar19;
  Player *pPVar20;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *extraout_r2_01;
  code *pcVar21;
  RemotePlayer *pRVar22;
  RemotePlayer *pRVar23;
  RemotePlayer *pRVar24;
  MainScript *pMVar25;
  RemotePlayer *unaff_r6;
  MainScript *unaff_r8;
  RemotePlayer *unaff_r10;
  RemotePlayer *unaff_r11;
  UnityEngine_Transform *pUVar26;
  undefined4 extraout_s0;
  float fVar27;
  float extraout_s0_00;
  float deltaTime;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 uVar28;
  float extraout_s3_05;
  float d_01;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar30;
  undefined8 uVar29;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s7;
  float extraout_s7_00;
  float a;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  ulonglong uVar31;
  undefined8 uVar32;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Transform UStack_290;
  undefined4 uStack_280;
  RemotePlayer *pRStack_278;
  RemotePlayer *pRStack_274;
  UnityEngine_CharacterController **ppUStack_270;
  void *apvStack_26c [3];
  RemotePlayer *pRStack_260;
  RemotePlayer *pRStack_25c;
  RemotePlayer *pRStack_258;
  undefined1 auStack_254 [24];
  RemotePlayer *pRStack_23c;
  RemotePlayer *pRStack_238;
  RemotePlayer *pRStack_234;
  undefined1 auStack_230 [8];
  void *pvStack_228;
  UnityEngine_Transform UStack_224;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  UnityEngine_Transform UStack_1f8;
  RemotePlayer *pRStack_1e0;
  RemotePlayer *pRStack_1dc;
  RemotePlayer *pRStack_1d8;
  UnityEngine_Transform UStack_1d4;
  RemotePlayer *pRStack_1bc;
  RemotePlayer *pRStack_1b8;
  RemotePlayer *pRStack_1b4;
  undefined1 auStack_1b0 [8];
  void *pvStack_1a8;
  UnityEngine_Transform UStack_1a4;
  RemotePlayer *pRStack_18c;
  RemotePlayer *pRStack_188;
  RemotePlayer *pRStack_184;
  UnityEngine_Transform UStack_180;
  RemotePlayer *pRStack_168;
  RemotePlayer *pRStack_164;
  RemotePlayer *pRStack_160;
  undefined1 auStack_15c [8];
  void *pvStack_154;
  undefined1 auStack_150 [20];
  undefined8 uStack_13c;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined8 uStack_124;
  undefined8 uStack_11c;
  void *pvStack_114;
  void *pvStack_110;
  UnityEngine_GameObject *pUStack_10c;
  UnityEngine_Transform *pUStack_108;
  undefined8 uStack_104;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  void *pvStack_d4;
  void *pvStack_d0;
  UnityEngine_GameObject *pUStack_cc;
  UnityEngine_Transform *pUStack_c8;
  UnityEngine_CharacterController *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  Weapon *pWStack_b8;
  GameWorld *pGStack_b4;
  Timer *pTStack_b0;
  RemotePlayer *pRStack_ac;
  RemotePlayer *pRStack_a8;
  undefined1 auStack_a4 [4];
  RemotePlayer *pRStack_a0;
  PlayerSkill *pPStack_8c;
  undefined *puStack_88;
  UnityEngine_Transform *pUStack_84;
  UnityEngine_Transform *pUStack_80;
  UnityEngine_Transform *pUStack_7c;
  MainScript *pMStack_24;
  MainScript *pMStack_20;
  void *pvStack_18;
  undefined4 uStack_14;
  
  if (cRam0141d880 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141d880 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar13 != (GameApp *)0x0) &&
     (pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
    bVar7 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
    if (bVar7) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar13 == (GameApp *)0x0) goto LAB_001663a2;
      pNVar15 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
      __this->networkMgr = pNVar15;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar13 != (GameApp *)0x0) {
      GameApp::CreateGameWorld(pGVar13,(void *)0x0);
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 != (GameApp *)0x0) &&
         (pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
        GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
        __this->bInit = true;
        return;
      }
    }
  }
LAB_001663a2:
  pRVar16 = (RemotePlayer *)func_0x00e899f0();
  uStack_14 = (UnityEngine_GameObject *)0x1663a7;
  pUVar26 = (UnityEngine_Transform *)&pMStack_20;
  pMStack_20 = __this;
  pvStack_18 = (void *)((int)register0x00000054 + -8);
  if (cRam0141d884 == '\0') {
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    cRam0141d884 = '\x01';
  }
  pRVar24 = (RemotePlayer *)PTR_DAT_0127cb14;
  if ((char)pRVar16->userID == '\0') {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar13 != (GameApp *)0x0) &&
     (pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
    bVar7 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
    if (bVar7) {
      __this_03 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_03 != (TimeManager *)0x0) {
        TimeManager::Loop(__this_03,(void *)0x0);
        if ((NetworkManager *)pRVar16->cc != (NetworkManager *)0x0) {
          NetworkManager::ProcessReceivedPackets((NetworkManager *)pRVar16->cc,(void *)0x0);
          goto LAB_00166434;
        }
      }
    }
    else {
LAB_00166434:
      if (((*(byte *)(*(int *)pRVar24 + 0xad) & 1) != 0) && (*(int *)(*(int *)pRVar24 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      pRVar16 = (RemotePlayer *)0x0;
      if (pGVar13 != (GameApp *)0x0) {
        pTStack_b0 = extraout_r0_01;
        pGStack_b4 = pGVar13->gameWorld;
        if (pGVar13->gameWorld == (GameWorld *)0x0) {
          _pGStack_b4 = func_0x00e899f0(0,extraout_r0_01,0);
        }
        cVar6 = cRam0141d81c;
        pUStack_84 = (UnityEngine_Transform *)&pvStack_18;
        pUStack_7c = &UStack_290;
        pUVar26 = &UStack_290;
        pPStack_8c = (PlayerSkill *)PTR____gxx_personality_sj0_0127c070;
        puStack_88 = &UNK_0125a2c4;
        pUStack_80 = (UnityEngine_Transform *)&UNK_00158a33;
        pMStack_20 = (MainScript *)&cRam0141d880;
        __Unwind_SjLj_Register(auStack_a4);
        if (cVar6 == '\0') {
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          uVar17 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          uVar17 = func_0x00e8e7f8(0xe2);
          *(undefined4 *)PTR_DAT_0127caf4 = uVar17;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          uVar17 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar17;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          uVar17 = func_0x00e8e7f8(8);
          *(undefined4 *)PTR_DAT_0127c370 = uVar17;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          uVar17 = func_0x00e8e7f8(0x16b);
          *(undefined4 *)PTR_DAT_0127d288 = uVar17;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          uVar17 = func_0x00e8e7f8(0xe3);
          *(undefined4 *)PTR_DAT_0127cac4 = uVar17;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          uVar17 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          uVar17 = func_0x00e8e7f8(0x273);
          *(undefined4 *)PTR_DAT_0127d1c8 = uVar17;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          uVar17 = func_0x00e8e864(0x8000010e);
          *(undefined4 *)PTR_DAT_0127cb74 = uVar17;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          uVar17 = func_0x00e8e864(0x8000010f);
          *(undefined4 *)PTR_DAT_0127cae0 = uVar17;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          uVar17 = func_0x00e8e864(0x80000110);
          *(undefined4 *)PTR_DAT_0127cacc = uVar17;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          uVar17 = func_0x00e8e864(0x80000176);
          *(undefined4 *)PTR_DAT_0127d29c = uVar17;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          uVar17 = func_0x00e8e864(0x80000177);
          *(undefined4 *)PTR_DAT_0127d17c = uVar17;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          uVar17 = func_0x00e8e864(0x80000178);
          *(undefined4 *)PTR_DAT_0127d130 = uVar17;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          uVar17 = func_0x00e8f1d0(0x2d9);
          *(undefined4 *)PTR_DAT_0127e138 = uVar17;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          uVar17 = func_0x00e8f1d0(0x69);
          *(undefined4 *)PTR_DAT_0127c8a4 = uVar17;
          cRam0141d81c = '\x01';
        }
        pRVar24 = (RemotePlayer *)&pvStack_d4;
        uStack_e4 = 0;
        uStack_e0 = 0;
        uStack_dc = 0;
        uStack_d8 = 0;
        uStack_f4 = 0;
        uStack_ec = 0;
        pvStack_d4 = (void *)0x0;
        pvStack_d0 = (void *)0x0;
        pUStack_cc = (UnityEngine_GameObject *)0x0;
        pUStack_c8 = (UnityEngine_Transform *)0x0;
        uStack_104 = 0;
        uStack_fc = 0;
        if (*(VSClock **)((int)pGStack_b4 + 0x4c) != (VSClock *)0x0) {
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          VSClock::Update(*(VSClock **)((int)pGStack_b4 + 0x4c),(void *)0x0);
        }
        if (*(VSClock **)((int)pGStack_b4 + 0x50) != (VSClock *)0x0) {
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          VSClock::Update(*(VSClock **)((int)pGStack_b4 + 0x50),(void *)0x0);
        }
        if (*(VSClock **)((int)pGStack_b4 + 0x60) != (VSClock *)0x0) {
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          VSClock::Update(*(VSClock **)((int)pGStack_b4 + 0x60),(void *)0x0);
        }
        pPVar20 = *(Player **)((int)pGStack_b4 + 8);
        if (*(int *)((int)pGStack_b4 + 0x80) == 1) {
          pRVar23 = (RemotePlayer *)&cRam0141d81c;
          if (pPVar20 == (Player *)0x0) goto LAB_00158dc8;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          bVar7 = Player::TeleportAnimationEnds(pPVar20,(void *)0x0);
          if (bVar7) {
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            GameWorld::CreateBossLevel(pGStack_b4,pGStack_b4->bossType,method_00);
          }
          pRStack_274 = (RemotePlayer *)0x0;
          pRVar24 = (RemotePlayer *)0x0;
LAB_00158296:
          pRStack_ac = pRVar24;
          if (0.0 < *(float *)((int)pGStack_b4 + 0x2c)) {
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            uVar32 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                    CONCAT44(extraout_s1,*(undefined4 *)((int)pGStack_b4 + 0x2c)),2,
                                    0x20);
            pRVar23 = (RemotePlayer *)0xffffffff;
            if (1.0 < (float)uVar32) {
              if (*(Player **)((int)pGStack_b4 + 8) == (Player *)0x0) goto LAB_00158dc8;
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              Player::ActivatePlayer(*(Player **)((int)pGStack_b4 + 8),true,(void *)0x0);
            }
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            pRVar24 = pRStack_ac;
            uVar32 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                    CONCAT44(extraout_s1_00,*(undefined4 *)((int)pGStack_b4 + 0x2c))
                                    ,2,0x20);
            if (0.0 < (float)uVar32) {
              if (*(Player **)((int)pGStack_b4 + 8) == (Player *)0x0) goto LAB_00158dc8;
              pRVar16 = (RemotePlayer *)0xffffffff;
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              Player::EnableTeleportEffect(*(Player **)((int)pGStack_b4 + 8),false,(void *)0x0);
              if (*(void **)((int)pGStack_b4 + 0xc) == (void *)0x0) goto LAB_00158dd8;
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (&uStack_134,*(void **)((int)pGStack_b4 + 0xc));
              uStack_e4 = uStack_134;
              uStack_e0 = uStack_130;
              uStack_dc = uStack_12c;
              uStack_d8 = uStack_128;
              ppUStack_270 = (UnityEngine_CharacterController **)PTR_DAT_0127cacc;
              pRStack_278 = (RemotePlayer *)PTR_DAT_0127cae0;
              while( true ) {
                pRStack_a0 = (RemotePlayer *)0x7;
                bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_e4,*ppUStack_270);
                pRVar24 = pRStack_274;
                if (!bVar7) break;
                pRStack_a0 = (RemotePlayer *)0x8;
                pPVar20 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&uStack_e4,pRStack_278->klass);
                if (pPVar20 != (Player *)0x0) {
                  pRStack_a0 = (RemotePlayer *)0x6;
                  Player::EnableTeleportEffect(pPVar20,false,(void *)0x0);
                }
              }
              auStack_150._12_8_ = CONCAT44(uStack_e0,uStack_e4);
              auVar3._8_4_ = uStack_dc;
              auVar3._0_8_ = auStack_150._12_8_;
              auVar3._12_4_ = uStack_d8;
              unaff_r6 = (RemotePlayer *)0xffffffff;
              uStack_13c = auVar3._8_8_;
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              pRVar16 = (RemotePlayer *)0x1c8;
              if (iVar12 == 0) goto LAB_00158dde;
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              (*pWStack_b8->klass)(uStack_bc);
              pRVar24 = (RemotePlayer *)0x0;
              *(undefined4 *)((int)pGStack_b4 + 0x2c) = 0xbf800000;
            }
          }
          unaff_r8 = (MainScript *)0xffffffff;
          pRVar16 = (RemotePlayer *)0x4;
          pRStack_a8 = pRVar24;
          do {
            pRVar24 = pRVar16;
            pRVar23 = *(RemotePlayer **)((int)pGStack_b4 + 0x3c);
            if (pRVar23 == (RemotePlayer *)0x0) goto LAB_00158dc8;
            unaff_r6 = (RemotePlayer *)&pRVar24[-1].interpolation;
            if (pRVar23->playerTransform <= unaff_r6) {
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              func_0x00e89b48();
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              func_0x00e89944();
            }
            if ((&pRVar23->klass)[(int)pRVar24] != (void *)0x0) {
              pRVar23 = *(RemotePlayer **)((int)pGStack_b4 + 0x3c);
              if (pRVar23 == (RemotePlayer *)0x0) goto LAB_00158dc8;
              if (pRVar23->playerTransform <= unaff_r6) {
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                func_0x00e89b48();
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                func_0x00e89944();
              }
              if ((&pRVar23->klass)[(int)pRVar24] == (ObjectPool *)0x0) goto LAB_00158dc8;
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              ObjectPool::AutoDestruct((&pRVar23->klass)[(int)pRVar24],(void *)0x0);
            }
            pRVar16 = (RemotePlayer *)((int)&pRVar24->klass + 1);
          } while ((int)((int)&pRVar24[-1].interpolation + 1) < 8);
          if (*(ObjectPool **)((int)pGStack_b4 + 0x40) == (ObjectPool *)0x0) goto LAB_00158dc8;
          pRVar24 = (RemotePlayer *)0xffffffff;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          ObjectPool::AutoDestruct(*(ObjectPool **)((int)pGStack_b4 + 0x40),(void *)0x0);
          pRVar23 = (RemotePlayer *)PTR_DAT_0127cb14;
          iVar12 = *(int *)PTR_DAT_0127cb14;
          uVar31 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
             (uVar31 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            uVar31 = func_0x00e97f1c();
          }
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          pGVar13 = GameApp::GetInstance((void *)uVar31,(void *)(uVar31 >> 0x20));
          pGVar14 = (GameMode *)0x0;
          if (pGVar13 != (GameApp *)0x0) {
            pGVar14 = pGVar13->gameMode;
          }
          if (pGVar13 == (GameApp *)0x0 || pGVar14 == (GameMode *)0x0) goto LAB_00158dc8;
          pRVar16 = pRVar23;
          if ((pGVar14-><TypeOfNetwork>k__BackingField != 0) &&
             (pGVar14-><ModePlay>k__BackingField - 5U < 2)) {
            if (*(int *)((int)pGStack_b4 + 8) == 0) goto LAB_00158da6;
            if (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xa4) !=
                (UnityEngine_GameObject *)0x0) {
              pRVar24 = (RemotePlayer *)0xffffffff;
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              unaff_r10 = (RemotePlayer *)
                          UnityEngine.GameObject::get_transform
                                    (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xa4),
                                     (void *)0x0);
              if (*(Player **)((int)pGStack_b4 + 8) == (Player *)0x0) goto LAB_00158dd2;
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              unaff_r8 = (MainScript *)0x0;
              pUVar9 = Player::GetTransform(*(Player **)((int)pGStack_b4 + 8),(void *)0x0);
              if (pUVar9 != (UnityEngine_Transform *)0x0) {
                unaff_r6 = (RemotePlayer *)0xffffffff;
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_150,pUVar9);
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                UVar1 = UnityEngine.Vector3::get_up(auStack_15c,(void *)0x0);
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                UStack_290.klass = pvStack_154;
                UStack_290.monitor = (void *)0x40266666;
                UStack_290.m_UnityRuntimeReferenceData.instanceID = 0;
                UVar1 = UnityEngine.Vector3::op_Multiply(&pRStack_168,UVar1,d,(void *)0x0);
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                UStack_290.klass = (void *)auStack_150._8_4_;
                UStack_290.monitor = pRStack_168;
                UStack_290.m_UnityRuntimeReferenceData.instanceID = (int)pRStack_164;
                UStack_290.m_UnityRuntimeReferenceData.cachedPtr = pRStack_160;
                uStack_280 = 0;
                b.y = (undefined4)extraout_d2;
                b.x = (float)extraout_s3;
                b.z = (float)((ulonglong)extraout_d2 >> 0x20);
                UVar1 = UnityEngine.Vector3::op_Addition
                                  (&UStack_180.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,
                                   (void *)0x0);
                pRVar16 = pRStack_160;
                pRVar24 = pRStack_164;
                if (unaff_r10 == (RemotePlayer *)0x0) goto LAB_00158dde;
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                UStack_290.klass = (UnityEngine_GameObject *)0x0;
                UnityEngine.Transform::set_localPosition
                          ((UnityEngine_Transform *)unaff_r10,UVar1,
                           UStack_180.m_UnityRuntimeReferenceData.cachedPtr);
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                pRVar24 = (RemotePlayer *)
                          UnityEngine.GameObject::Find
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127e138,(void *)0x0);
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                bVar7 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)pRVar24,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                pRVar23 = pRStack_160;
                if (bVar7) {
                  if (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xa4) !=
                      (UnityEngine_GameObject *)0x0) {
                    pRVar16 = (RemotePlayer *)0xffffffff;
                    pRStack_a0 = (RemotePlayer *)0xffffffff;
                    UnityEngine.GameObject::SetActiveRecursively
                              (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xa4),true,(void *)0x0
                              );
                    if (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xa4) ==
                        (UnityEngine_GameObject *)0x0) goto LAB_00158dd8;
                    pRStack_a0 = (RemotePlayer *)0xffffffff;
                    unaff_r10 = (RemotePlayer *)
                                UnityEngine.GameObject::get_transform
                                          (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xa4),
                                           (void *)0x0);
                    pRVar23 = pRVar16;
                    if (pRVar24 != (RemotePlayer *)0x0) {
                      unaff_r6 = (RemotePlayer *)0xffffffff;
                      pRStack_a0 = (RemotePlayer *)0xffffffff;
                      unaff_r8 = (MainScript *)0x0;
                      pUVar9 = UnityEngine.GameObject::get_transform
                                         ((UnityEngine_GameObject *)pRVar24,(void *)0x0);
                      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_00158dde;
                      pRStack_a0 = (RemotePlayer *)0xffffffff;
                      UnityEngine.Transform::get_position(&UStack_180,pUVar9);
                      pRStack_a0 = (RemotePlayer *)0xffffffff;
                      UVar1 = UnityEngine.Vector3::get_up(&pRStack_18c,(void *)0x0);
                      pRStack_a0 = (RemotePlayer *)0xffffffff;
                      UStack_290.klass = (void *)UStack_180.m_UnityRuntimeReferenceData.instanceID;
                      UStack_290.monitor = pRStack_18c;
                      UStack_290.m_UnityRuntimeReferenceData.instanceID = (int)pRStack_188;
                      UStack_290.m_UnityRuntimeReferenceData.cachedPtr = pRStack_184;
                      uStack_280 = 0;
                      b_00.y = (undefined4)extraout_d2_00;
                      b_00.x = (float)extraout_s3_00;
                      b_00.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
                      UVar1 = UnityEngine.Vector3::op_Addition
                                        (&UStack_1a4.m_UnityRuntimeReferenceData.cachedPtr,UVar1,
                                         b_00,(void *)0x0);
                      pRVar23 = pRStack_184;
                      pRVar24 = pRStack_188;
                      if (unaff_r10 != (RemotePlayer *)0x0) {
                        pRStack_a0 = (RemotePlayer *)0xffffffff;
                        UStack_290.klass = (UnityEngine_GameObject *)0x0;
                        UnityEngine.Transform::LookAt
                                  ((UnityEngine_Transform *)unaff_r10,UVar1,
                                   UStack_1a4.m_UnityRuntimeReferenceData.cachedPtr);
                        goto LAB_00158da6;
                      }
                    }
                  }
                }
                else if (*(Player **)((int)pGStack_b4 + 8) != (Player *)0x0) {
                  pRVar23 = (RemotePlayer *)0xffffffff;
                  pRVar24 = *(RemotePlayer **)((int)pGStack_b4 + 0x98);
                  pRStack_a0 = (RemotePlayer *)0xffffffff;
                  pRVar16 = (RemotePlayer *)
                            Player::GetUserID(*(Player **)((int)pGStack_b4 + 8),(void *)0x0);
                  if (pRVar24 == pRVar16) {
                    pUVar11 = pGStack_b4-><FlagDirObj>k__BackingField;
                    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
LAB_00158d98:
                      pRStack_a0 = (RemotePlayer *)0xffffffff;
                      UnityEngine.GameObject::SetActiveRecursively(pUVar11,false,(void *)0x0);
LAB_00158da6:
                      __Unwind_SjLj_Unregister(auStack_a4);
                      return;
                    }
                  }
                  else {
                    pRStack_a0 = (RemotePlayer *)0xffffffff;
                    pRVar16 = GameWorld::GetRemotePlayerByUserID
                                        (pGStack_b4,pGStack_b4-><FlagInPlayerID>k__BackingField,
                                         method_02);
                    pUVar11 = *(UnityEngine_GameObject **)((int)pGStack_b4 + 0xa4);
                    pRVar23 = pRVar16;
                    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
                      if (pRVar16 == (RemotePlayer *)0x0) goto LAB_00158d98;
                      unaff_r6 = (RemotePlayer *)0xffffffff;
                      pRStack_a0 = (RemotePlayer *)0xffffffff;
                      UnityEngine.GameObject::SetActiveRecursively(pUVar11,true,(void *)0x0);
                      if (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xa4) ==
                          (UnityEngine_GameObject *)0x0) goto LAB_00158dde;
                      pRStack_a0 = (RemotePlayer *)0xffffffff;
                      pUVar9 = UnityEngine.GameObject::get_transform
                                         (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xa4),
                                          (void *)0x0);
                      pRStack_a0 = (RemotePlayer *)0xffffffff;
                      target = Player::GetTransform((Player *)pRVar16,(void *)0x0);
                      pRVar24 = (RemotePlayer *)0x0;
                      if (pUVar9 != (UnityEngine_Transform *)0x0) {
                        pRStack_a0 = (RemotePlayer *)0xffffffff;
                        UnityEngine.Transform::LookAt(pUVar9,target,(void *)0x0);
                        goto LAB_00158da6;
                      }
                    }
                  }
                }
              }
            }
            goto LAB_00158dc8;
          }
          iVar12 = *(int *)pRVar23;
          uVar31 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
             (uVar31 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            uVar31 = func_0x00e97f1c();
          }
          pRVar24 = (RemotePlayer *)0xffffffff;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          pGVar13 = GameApp::GetInstance((void *)uVar31,(void *)(uVar31 >> 0x20));
          if (pGVar13 == (GameApp *)0x0) goto LAB_00158dd2;
          if (pGVar13->gameMode == (GameMode *)0x0) goto LAB_00158dc8;
          if (pGVar13->gameMode-><ModePlay>k__BackingField == 8) {
            if (*(int *)((int)pGStack_b4 + 8) == 0) goto LAB_00158da6;
            if (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xa8) ==
                (UnityEngine_GameObject *)0x0) goto LAB_00158dc8;
            pRVar24 = (RemotePlayer *)0xffffffff;
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            unaff_r10 = (RemotePlayer *)
                        UnityEngine.GameObject::get_transform
                                  (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xa8),(void *)0x0)
            ;
            if (*(Player **)((int)pGStack_b4 + 8) == (Player *)0x0) goto LAB_00158dd2;
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            unaff_r8 = (MainScript *)0x0;
            pUVar9 = Player::GetTransform(*(Player **)((int)pGStack_b4 + 8),(void *)0x0);
            if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
            pRVar24 = (RemotePlayer *)0xffffffff;
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            UnityEngine.Transform::get_position(&UStack_1a4,pUVar9);
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            UVar1 = UnityEngine.Vector3::get_up(auStack_1b0,(void *)0x0);
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            UStack_290.klass = pvStack_1a8;
            UStack_290.monitor = (void *)0x40266666;
            UStack_290.m_UnityRuntimeReferenceData.instanceID = 0;
            UVar1 = UnityEngine.Vector3::op_Multiply(&pRStack_1bc,UVar1,d_00,(void *)0x0);
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            UStack_290.klass = (void *)UStack_1a4.m_UnityRuntimeReferenceData.instanceID;
            UStack_290.monitor = pRStack_1bc;
            UStack_290.m_UnityRuntimeReferenceData.instanceID = (int)pRStack_1b8;
            UStack_290.m_UnityRuntimeReferenceData.cachedPtr = pRStack_1b4;
            uStack_280 = 0;
            b_01.y = (undefined4)extraout_d2_01;
            b_01.x = (float)extraout_s3_01;
            b_01.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
            UVar1 = UnityEngine.Vector3::op_Addition
                              (&UStack_1d4.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b_01,
                               (void *)0x0);
            pRVar16 = pRStack_1b4;
            unaff_r6 = pRStack_1b8;
            if (unaff_r10 == (RemotePlayer *)0x0) goto LAB_00158dd2;
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            UStack_290.klass = (UnityEngine_GameObject *)0x0;
            UnityEngine.Transform::set_localPosition
                      ((UnityEngine_Transform *)unaff_r10,UVar1,
                       UStack_1d4.m_UnityRuntimeReferenceData.cachedPtr);
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            unaff_r10 = GameWorld::GetRemotePlayerByUserID
                                  (pGStack_b4,pGStack_b4-><VIPInPlayerID>k__BackingField,method_01);
            pUVar11 = *(UnityEngine_GameObject **)((int)pGStack_b4 + 0xa8);
            pRVar23 = pRStack_1b4;
            if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00158dc8;
            if (unaff_r10 == (RemotePlayer *)0x0) {
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              UnityEngine.GameObject::SetActive(pUVar11,false,(void *)0x0);
              pvVar19 = extraout_r2_01;
LAB_00158cb4:
              unaff_r8 = (MainScript *)0x0;
              pRVar24 = (RemotePlayer *)0xffffffff;
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              pRVar16 = (RemotePlayer *)
                        GameWorld::GetPlayerByUserID
                                  (pGStack_b4,pGStack_b4-><VIPInPlayerID>k__BackingField,pvVar19);
              pUVar11 = *(UnityEngine_GameObject **)((int)pGStack_b4 + 0xb0);
              if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00158dd2;
              if (pRVar16 == (RemotePlayer *)0x0) {
LAB_00158d2e:
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                UnityEngine.GameObject::SetActive(pUVar11,false,(void *)0x0);
                goto LAB_00158da6;
              }
              unaff_r6 = (RemotePlayer *)0xffffffff;
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
              if (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xb0) !=
                  (UnityEngine_GameObject *)0x0) {
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                pRVar24 = (RemotePlayer *)
                          UnityEngine.GameObject::get_transform
                                    (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xb0),
                                     (void *)0x0);
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                pUVar9 = Player::GetTransform((Player *)pRVar16,(void *)0x0);
                pRVar23 = pRVar16;
                if (pUVar9 != (UnityEngine_Transform *)0x0) {
                  pRVar16 = (RemotePlayer *)0xffffffff;
                  pRStack_a0 = (RemotePlayer *)0xffffffff;
                  unaff_r6 = (RemotePlayer *)0x0;
                  UVar1 = UnityEngine.Transform::get_position(&UStack_1f8,pUVar9);
                  if (pRVar24 != (RemotePlayer *)0x0) {
                    pRStack_a0 = (RemotePlayer *)0xffffffff;
                    UStack_290.klass = (UnityEngine_GameObject *)0x0;
                    UnityEngine.Transform::set_position
                              ((UnityEngine_Transform *)pRVar24,UVar1,UStack_1f8.klass);
                    goto LAB_00158da6;
                  }
                  goto LAB_00158dd8;
                }
                goto LAB_00158dc8;
              }
              goto LAB_00158dde;
            }
            unaff_r6 = (RemotePlayer *)0xffffffff;
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
            if (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xa8) ==
                (UnityEngine_GameObject *)0x0) goto LAB_00158dde;
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            unaff_r8 = (MainScript *)0x0;
            unaff_r11 = (RemotePlayer *)
                        UnityEngine.GameObject::get_transform
                                  (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xa8),(void *)0x0)
            ;
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            pUVar9 = Player::GetTransform((Player *)unaff_r10,(void *)0x0);
            pRVar23 = pRStack_1b4;
            if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
            unaff_r6 = (RemotePlayer *)0xffffffff;
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            UnityEngine.Transform::get_position(&UStack_1d4,pUVar9);
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            UVar1 = UnityEngine.Vector3::get_up(&pRStack_1e0,(void *)0x0);
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            UStack_290.klass = (void *)UStack_1d4.m_UnityRuntimeReferenceData.instanceID;
            UStack_290.monitor = pRStack_1e0;
            UStack_290.m_UnityRuntimeReferenceData.instanceID = (int)pRStack_1dc;
            UStack_290.m_UnityRuntimeReferenceData.cachedPtr = pRStack_1d8;
            uStack_280 = 0;
            b_02.y = (undefined4)extraout_d2_02;
            b_02.x = (float)extraout_s3_02;
            b_02.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
            UVar1 = UnityEngine.Vector3::op_Addition
                              (&UStack_1f8.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b_02,
                               (void *)0x0);
            pRVar16 = pRStack_1dc;
            pRVar24 = pRStack_1d8;
            if (unaff_r11 == (RemotePlayer *)0x0) goto LAB_00158dde;
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            UStack_290.klass = (UnityEngine_GameObject *)0x0;
            UnityEngine.Transform::LookAt
                      ((UnityEngine_Transform *)unaff_r11,UVar1,
                       UStack_1f8.m_UnityRuntimeReferenceData.cachedPtr);
            pRVar16 = *(RemotePlayer **)((int)pGStack_b4 + 100);
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            pRVar24 = (RemotePlayer *)Player::get_Team((Player *)unaff_r10,(void *)0x0);
            puVar5 = PTR_DAT_0127ccd8;
            pvVar19 = extraout_r2;
            if (pRVar16 == pRVar24) goto LAB_00158cb4;
            iVar12 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              func_0x00e97f1c();
              iVar12 = *(int *)puVar5;
            }
            unaff_r8 = (MainScript *)0xffffffff;
            iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 600);
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            pRVar24 = (RemotePlayer *)Player::get_Team((Player *)unaff_r10,(void *)0x0);
            unaff_r6 = (RemotePlayer *)0x0;
            if (iVar12 != 0) {
              uVar17 = extraout_s1_01;
              uVar28 = extraout_s3_03;
              fVar27 = extraout_s6;
              a = extraout_s7;
              uVar30 = extraout_s5;
              if (*(RemotePlayer **)(iVar12 + 0xc) <= pRVar24) {
                pRVar16 = (RemotePlayer *)0xffffffff;
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                func_0x00e89b48();
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                func_0x00e89944();
                uVar17 = extraout_s1_02;
                uVar28 = extraout_s3_04;
                fVar27 = extraout_s6_00;
                a = extraout_s7_00;
                uVar30 = extraout_s5_00;
              }
              iVar12 = iVar12 + (int)pRVar24 * 0x10;
              pRVar24 = (RemotePlayer *)0xffffffff;
              unaff_r6 = (RemotePlayer *)0x0;
              uStack_f4 = *(undefined8 *)(iVar12 + 0x10);
              UStack_290.klass = *(void **)(iVar12 + 0x1c);
              uStack_ec = *(undefined8 *)(iVar12 + 0x18);
              uVar32 = FloatVectorMult(CONCAT44(uVar17,*(undefined4 *)(iVar12 + 0x10)),
                                       0x3f0000003f000000,2,0x20);
              uVar2 = FloatVectorMult(CONCAT44(uVar28,*(undefined4 *)(iVar12 + 0x14)),
                                      0x3f0000003f000000,2,0x20);
              uVar29 = FloatVectorMult(CONCAT44(uVar30,*(undefined4 *)(iVar12 + 0x18)),
                                       0x3f0000003f000000,2,0x20);
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              UStack_290.monitor = (RemotePlayer *)0x0;
              __this_00.b = (float)(int)uVar2;
              __this_00.r = (float)(int)uVar32;
              __this_00.g = (float)(int)((ulonglong)uVar32 >> 0x20);
              __this_00.a = (float)((ulonglong)uVar2 >> 0x20);
              UnityEngine.Color::_ctor
                        (__this_00,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),fVar27,a,
                         &uStack_f4);
              if (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xa8) !=
                  (UnityEngine_GameObject *)0x0) {
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                pUVar9 = UnityEngine.GameObject::get_transform
                                   (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xa8),(void *)0x0
                                   );
                pRVar23 = pRVar16;
                if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
                pRVar24 = (RemotePlayer *)0xffffffff;
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0);
                if (pUVar9 != (UnityEngine_Transform *)0x0) {
                  pRStack_a0 = (RemotePlayer *)0xffffffff;
                  __this_01 = UnityEngine.Component::get_renderer
                                        ((UnityEngine_Component *)pUVar9,(void *)0x0);
                  if (__this_01 == (UnityEngine_Renderer *)0x0) goto LAB_00158dc8;
                  pRVar24 = (RemotePlayer *)0xffffffff;
                  pRStack_a0 = (RemotePlayer *)0xffffffff;
                  unaff_r8 = (MainScript *)0x0;
                  __this_02 = UnityEngine.Renderer::get_material(__this_01,(void *)0x0);
                  if (__this_02 != (UnityEngine_Material *)0x0) {
                    unaff_r6 = uStack_ec._4_4_;
                    pRStack_a0 = (RemotePlayer *)0xffffffff;
                    UStack_290.klass = (UnityEngine_GameObject *)uStack_ec;
                    UStack_290.monitor = uStack_ec._4_4_;
                    UStack_290.m_UnityRuntimeReferenceData.instanceID = 0;
                    color.g = (float)extraout_s1_03;
                    color.r = (float)extraout_s0;
                    color.b = (float)extraout_s2;
                    color.a = extraout_s3_05;
                    UnityEngine.Material::SetColor
                              (__this_02,*(System_String **)PTR_DAT_0127c8a4,color,(void *)uStack_f4
                              );
                    pRStack_a0 = (RemotePlayer *)0xffffffff;
                    iVar12 = Player::get_Team((Player *)unaff_r10,(void *)0x0);
                    *(int *)((int)pGStack_b4 + 100) = iVar12;
                    pvVar19 = extraout_r2_00;
                    goto LAB_00158cb4;
                  }
                }
              }
              goto LAB_00158dd2;
            }
            goto LAB_00158dfa;
          }
          iVar12 = *(int *)pRVar23;
          uVar31 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
             (uVar31 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            uVar31 = func_0x00e97f1c();
          }
          pRVar16 = (RemotePlayer *)0xffffffff;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          pGVar13 = GameApp::GetInstance((void *)uVar31,(void *)(uVar31 >> 0x20));
          if (pGVar13 == (GameApp *)0x0) goto LAB_00158dd8;
          pRVar23 = pRVar16;
          if (pGVar13->gameMode == (GameMode *)0x0) goto LAB_00158dc8;
          if (pGVar13->gameMode-><ModePlay>k__BackingField != 9) goto LAB_00158da6;
          if (*(void **)((int)pGStack_b4 + 0x54) == (void *)0x0) goto LAB_00158dc8;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_208,*(void **)((int)pGStack_b4 + 0x54));
          uStack_104 = CONCAT44(uStack_204,uStack_208);
          uStack_fc = CONCAT44(uStack_1fc,uStack_200);
          ppUStack_270 = (UnityEngine_CharacterController **)PTR_DAT_0127d130;
          pRStack_278 = (RemotePlayer *)PTR_DAT_0127d17c;
          while( true ) {
            pRStack_a0 = (RemotePlayer *)0xb;
            bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_104,*ppUStack_270);
            if (!bVar7) break;
            pRStack_a0 = (RemotePlayer *)0xc;
            pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_104,pRStack_278->klass);
            if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
              pRStack_a0 = (RemotePlayer *)0x9;
              pUVar10 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
            }
            pRStack_a0 = (RemotePlayer *)0xa;
            CMIGift::Loop((CMIGift *)pUVar10,(float)pTStack_b0,pTStack_b0);
          }
          pRVar16 = (RemotePlayer *)0x511;
          pRVar24 = (RemotePlayer *)0xffffffff;
          UStack_224.m_UnityRuntimeReferenceData.cachedPtr = (void *)uStack_104;
          uStack_214 = uStack_104._4_4_;
          uStack_210 = (undefined4)uStack_fc;
          uStack_20c = uStack_fc._4_4_;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
          if (iVar12 == 0) goto LAB_00158dd2;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          (*pWStack_b8->klass)(uStack_bc);
          pRVar23 = pRVar16;
          if (*(CMIGift **)((int)pGStack_b4 + 0x58) == (CMIGift *)0x0) goto LAB_00158dc8;
          pRVar16 = (RemotePlayer *)0xffffffff;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          CMIGift::Loop(*(CMIGift **)((int)pGStack_b4 + 0x58),(float)pTStack_b0,pTStack_b0);
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          bVar7 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)((int)pGStack_b4 + 0xac),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar7) goto LAB_00158da6;
          pRVar23 = pRVar16;
          if (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xac) == (UnityEngine_GameObject *)0x0)
          goto LAB_00158dc8;
          pRVar24 = (RemotePlayer *)0xffffffff;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          unaff_r10 = (RemotePlayer *)
                      UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xac),(void *)0x0);
          if (*(Player **)((int)pGStack_b4 + 8) == (Player *)0x0) goto LAB_00158dd2;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          unaff_r8 = (MainScript *)0x0;
          pUVar9 = Player::GetTransform(*(Player **)((int)pGStack_b4 + 8),(void *)0x0);
          if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
          pRVar24 = (RemotePlayer *)0xffffffff;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          UnityEngine.Transform::get_position(&UStack_224,pUVar9);
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          UVar1 = UnityEngine.Vector3::get_up(auStack_230,(void *)0x0);
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          UStack_290.klass = pvStack_228;
          UStack_290.monitor = (void *)0x40266666;
          UStack_290.m_UnityRuntimeReferenceData.instanceID = 0;
          UVar1 = UnityEngine.Vector3::op_Multiply(&pRStack_23c,UVar1,d_01,(void *)0x0);
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          UStack_290.klass = (void *)UStack_224.m_UnityRuntimeReferenceData.instanceID;
          UStack_290.monitor = pRStack_23c;
          UStack_290.m_UnityRuntimeReferenceData.instanceID = (int)pRStack_238;
          UStack_290.m_UnityRuntimeReferenceData.cachedPtr = pRStack_234;
          uStack_280 = 0;
          b_03.y = (undefined4)extraout_d2_03;
          b_03.x = (float)extraout_s3_06;
          b_03.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
          UVar1 = UnityEngine.Vector3::op_Addition(auStack_254 + 0xc,UVar1,b_03,(void *)0x0);
          pRVar16 = pRStack_234;
          unaff_r6 = pRStack_238;
          if (unaff_r10 == (RemotePlayer *)0x0) goto LAB_00158dd2;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          UStack_290.klass = (UnityEngine_GameObject *)0x0;
          UnityEngine.Transform::set_localPosition
                    ((UnityEngine_Transform *)unaff_r10,UVar1,(void *)auStack_254._12_4_);
          pRVar23 = pRStack_234;
          if (*(CMIGift **)((int)pGStack_b4 + 0x58) == (CMIGift *)0x0) goto LAB_00158dc8;
          pRVar16 = (RemotePlayer *)0xffffffff;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          bVar7 = CMIGift::GetActive(*(CMIGift **)((int)pGStack_b4 + 0x58),(void *)0x0);
          pUVar11 = *(UnityEngine_GameObject **)((int)pGStack_b4 + 0xac);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00158dd8;
          if (!bVar7) goto LAB_00158d2e;
          pRVar16 = (RemotePlayer *)0xffffffff;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          UnityEngine.GameObject::SetActive(pUVar11,true,(void *)0x0);
          if (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xac) == (UnityEngine_GameObject *)0x0)
          goto LAB_00158dd8;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          unaff_r8 = (MainScript *)0x0;
          pRVar16 = (RemotePlayer *)
                    UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)pGStack_b4 + 0xac),(void *)0x0);
          pRVar23 = pRVar16;
          if (*(void **)((int)pGStack_b4 + 0x58) == (void *)0x0) goto LAB_00158dc8;
          unaff_r10 = (RemotePlayer *)0xffffffff;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          CMIGift::GetPosition((CMIGift *)auStack_254,*(void **)((int)pGStack_b4 + 0x58));
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          UVar1 = UnityEngine.Vector3::get_up(&pRStack_260,(void *)0x0);
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          UStack_290.klass = (void *)auStack_254._8_4_;
          UStack_290.monitor = pRStack_260;
          UStack_290.m_UnityRuntimeReferenceData.instanceID = (int)pRStack_25c;
          UStack_290.m_UnityRuntimeReferenceData.cachedPtr = pRStack_258;
          uStack_280 = 0;
          b_04.y = (undefined4)extraout_d2_04;
          b_04.x = (float)extraout_s3_07;
          b_04.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
          UVar1 = UnityEngine.Vector3::op_Addition(apvStack_26c,UVar1,b_04,(void *)0x0);
          pRVar24 = pRStack_258;
          unaff_r6 = pRStack_25c;
          if (pRVar16 != (RemotePlayer *)0x0) {
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            UStack_290.klass = (UnityEngine_GameObject *)0x0;
            UnityEngine.Transform::LookAt((UnityEngine_Transform *)pRVar16,UVar1,apvStack_26c[0]);
            goto LAB_00158da6;
          }
        }
        else {
          if (pPVar20 != (Player *)0x0) {
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            func_0x00e97d5c(&uStack_bc,7);
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            (*pWStack_b8->klass)(uStack_bc,pTStack_b0);
          }
          iVar12 = *(int *)PTR_DAT_0127cb14;
          uVar31 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
             (uVar31 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
            pRStack_a0 = (RemotePlayer *)0xffffffff;
            uVar31 = func_0x00e97f1c();
          }
          pRVar16 = (RemotePlayer *)0xffffffff;
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          pGVar13 = GameApp::GetInstance((void *)uVar31,(void *)(uVar31 >> 0x20));
          if (pGVar13 == (GameApp *)0x0) goto LAB_00158dd8;
          pRVar23 = pRVar16;
          if (pGVar13->gameMode != (GameMode *)0x0) {
            if (pGVar13->gameMode-><TypeOfNetwork>k__BackingField != 0) {
              if (*(void **)((int)pGStack_b4 + 0xc) == (void *)0x0) goto LAB_00158dc8;
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (&pvStack_114,*(void **)((int)pGStack_b4 + 0xc));
              pvStack_d4 = pvStack_114;
              pvStack_d0 = pvStack_110;
              pUStack_cc = pUStack_10c;
              pUStack_c8 = pUStack_108;
              pRStack_274 = (RemotePlayer *)PTR_DAT_0127cacc;
              ppUStack_270 = (UnityEngine_CharacterController **)PTR_DAT_0127cae0;
              while( true ) {
                pRStack_a0 = (RemotePlayer *)0x4;
                bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&pvStack_d4,pRStack_274->klass);
                if (!bVar7) break;
                pRStack_a0 = (RemotePlayer *)0x5;
                pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_d4,*ppUStack_270);
                if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
                  pRStack_a0 = (RemotePlayer *)0x1;
                  func_0x00e899f0();
                }
                pRStack_a0 = (RemotePlayer *)0x2;
                func_0x00e97d5c(&pUStack_c4,7);
                unaff_r6 = (RemotePlayer *)0x3;
                pRStack_a0 = (RemotePlayer *)0x3;
                (*(code *)*puStack_c0)(pUStack_c4,pTStack_b0);
              }
              pRVar24 = (RemotePlayer *)0x0;
              unaff_r8 = (MainScript *)0xd8;
              uStack_124 = CONCAT44(pvStack_d0,pvStack_d4);
              auVar4._8_4_ = pUStack_cc;
              auVar4._0_8_ = uStack_124;
              auVar4._12_4_ = pUStack_c8;
              pRVar16 = (RemotePlayer *)0xffffffff;
              uStack_11c = auVar4._8_8_;
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              if (iVar12 == 0) goto LAB_00158dd8;
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              (*pWStack_b8->klass)(uStack_bc);
            }
            unaff_r8 = (MainScript *)0x0;
            pRVar24 = (RemotePlayer *)0x0;
            pRStack_274 = (RemotePlayer *)0x0;
            pRVar23 = (RemotePlayer *)0xffffffff;
            if (*(int *)((int)pGStack_b4 + 0x10) != 0) {
              unaff_r6 = (RemotePlayer *)0xffffffff;
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              func_0x00e97d5c(&uStack_bc,0x17);
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              uVar17 = (*pWStack_b8->klass)(uStack_bc);
              pRVar24 = *(RemotePlayer **)PTR_DAT_0127c370;
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              func_0x00e87108(pRVar24);
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              pRVar16 = (RemotePlayer *)func_0x00e860a0(pRVar24,uVar17);
              if (*(int *)((int)pGStack_b4 + 0x10) == 0) goto LAB_00158dde;
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              func_0x00e97d5c(&uStack_bc,0x1c);
              pRStack_a0 = (RemotePlayer *)0xffffffff;
              iVar12 = (*pWStack_b8->klass)(uStack_bc);
              pRVar23 = pRVar16;
              if (iVar12 != 0) {
                pRStack_278 = (RemotePlayer *)0x0;
                pRVar24 = (RemotePlayer *)0xffffffff;
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                func_0x00e97d9c(&uStack_bc,3,*(undefined4 *)PTR_DAT_0127d288);
                unaff_r6 = pWStack_b8->klass;
                pRStack_a0 = (RemotePlayer *)0xffffffff;
                (*(code *)unaff_r6)(uStack_bc,pRVar16,0);
                puVar5 = PTR_DAT_0127cac4;
                if (pRVar16 != (RemotePlayer *)0x0) {
                  ppUStack_270 = &pRVar16->cc;
                  unaff_r8 = (MainScript *)0x0;
                  while( true ) {
                    unaff_r10 = (RemotePlayer *)puVar5;
                    if ((int)pRVar16->playerTransform <= (int)unaff_r8) break;
                    unaff_r6 = *(RemotePlayer **)((int)pGStack_b4 + 0x10);
                    if ((MainScript *)pRVar16->playerTransform <= unaff_r8) {
                      pRStack_a0 = (RemotePlayer *)0xffffffff;
                      func_0x00e89b48();
                      pRStack_a0 = (RemotePlayer *)0xffffffff;
                      func_0x00e89944();
                    }
                    pRVar23 = pRVar16;
                    unaff_r11 = pRVar16;
                    if (unaff_r6 == (RemotePlayer *)0x0) goto LAB_00158dc8;
                    pRVar23 = (RemotePlayer *)ppUStack_270[(int)unaff_r8];
                    pRStack_a0 = (RemotePlayer *)0xffffffff;
                    func_0x00e97d5c(&uStack_bc,0x1e,unaff_r6);
                    pRStack_a0 = (RemotePlayer *)0xffffffff;
                    piVar8 = (int *)(*pWStack_b8->klass)(uStack_bc,pRVar23);
                    if (piVar8 == (int *)0x0) goto LAB_00158dc8;
                    pRVar22 = (RemotePlayer *)(uint)*(byte *)(*(int *)puVar5 + 0xa8);
                    unaff_r6 = (RemotePlayer *)(uint)*(byte *)(*piVar8 + 0xa8);
                    if (((unaff_r6 < pRVar22) ||
                        (*(int *)(*(int *)(*piVar8 + 0x58) + (int)pRVar22 * 4 + -4) !=
                         *(int *)puVar5)) || (piVar8 == (int *)0x0)) goto LAB_00158dc8;
                    pRStack_a0 = (RemotePlayer *)0xffffffff;
                    func_0x00e97d5c(&uStack_bc,0x24);
                    pRStack_a0 = (RemotePlayer *)0xffffffff;
                    (*pWStack_b8->klass)(uStack_bc,pTStack_b0);
                    unaff_r8 = (MainScript *)((int)&unaff_r8->klass + 1);
                  }
                  pRVar24 = pRStack_278;
                  goto LAB_00158296;
                }
                goto LAB_00158dd2;
              }
            }
          }
LAB_00158dc8:
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          func_0x00e899f0();
          pRVar16 = pRVar23;
LAB_00158dd2:
          pRStack_a0 = pRVar24;
          func_0x00e899f0();
LAB_00158dd8:
          pRStack_a0 = pRVar16;
          func_0x00e899f0();
LAB_00158dde:
          pRStack_a0 = unaff_r6;
          func_0x00e899f0();
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          __Unwind_SjLj_Resume();
          pRStack_a0 = (RemotePlayer *)0xffffffff;
          func_0x0014db34(pRStack_274);
LAB_00158dfa:
          pRStack_a0 = (RemotePlayer *)unaff_r8;
          func_0x00e899f0();
        }
        pMStack_24 = (MainScript *)0x158e0b;
        pRStack_a0 = unaff_r10;
        uVar32 = func_0x00e899f0();
        goto GameApp_LateLoop;
      }
    }
  }
  iVar12 = func_0x00e899f0();
  pMStack_24 = (MainScript *)0x166473;
  if (cRam0141d888 == '\0') {
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    cRam0141d888 = '\x01';
  }
  if (*(char *)(iVar12 + 0x14) == '\0') {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar32 = CONCAT44(extraout_r0_02,pGVar13);
  if (pGVar13 == (GameApp *)0x0) {
    iVar12 = func_0x00e899f0();
    if (cRam0141d88c == '\0') {
      uVar17 = func_0x00e8e7f8(0x288);
      *(undefined4 *)PTR_DAT_0127e1ec = uVar17;
      uVar17 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar17;
      uVar17 = func_0x00e8e864(0x8000017f);
      cRam0141d88c = '\x01';
      *(undefined4 *)PTR_DAT_0127e1e8 = uVar17;
    }
    pvVar19 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1ec);
    System.Collections.Generic.Dictionary<int,_float>::_ctor(pvVar19,*(void **)PTR_DAT_0127e1e8);
    *(void **)(iVar12 + 0xc) = pvVar19;
    puVar5 = PTR_DAT_0127c380;
    iVar18 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)puVar5;
    }
    *(undefined4 *)(iVar12 + 0x10) = **(undefined4 **)(iVar18 + 0x50);
    return;
  }
GameApp_LateLoop:
  *(MainScript **)((int)pUVar26 + -4) = pMStack_24;
  *(MainScript **)((int)pUVar26 + -8) = (MainScript *)&pvStack_18;
  iVar12 = *(int *)((int)uVar32 + 8);
  uVar32 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),iVar12);
  if (iVar12 == 0) {
    uVar32 = func_0x00e899f0();
  }
  *(MainScript **)((int)pUVar26 + -4) = *(MainScript **)((int)pUVar26 + -4);
  *(MainScript **)((int)pUVar26 + -8) = *(MainScript **)((int)pUVar26 + -8);
  *(RemotePlayer **)((int)pUVar26 + -0xc) = unaff_r6;
  *(RemotePlayer **)((int)pUVar26 + -0x10) = pRVar24;
  *(RemotePlayer **)((int)pUVar26 + -0x14) = pRVar16;
  *(RemotePlayer **)((int)pUVar26 + -0x18) = unaff_r11;
  *(RemotePlayer **)((int)pUVar26 + -0x1c) = unaff_r10;
  *(MainScript **)((int)pUVar26 + -0x20) = unaff_r8;
  *(undefined8 *)((int)pUVar26 + -0x60) = unaff_d8;
  *(undefined8 *)((int)pUVar26 + -0x58) = unaff_d9;
  *(undefined8 *)((int)pUVar26 + -0x50) = unaff_d10;
  *(undefined8 *)((int)pUVar26 + -0x48) = unaff_d11;
  *(undefined8 *)((int)pUVar26 + -0x40) = unaff_d12;
  *(undefined8 *)((int)pUVar26 + -0x38) = unaff_d13;
  *(undefined8 *)((int)pUVar26 + -0x30) = unaff_d14;
  *(undefined8 *)((int)pUVar26 + -0x28) = unaff_d15;
  *(MainScript **)((int)pUVar26 + -200) = (MainScript *)((ulonglong)uVar32 >> 0x20);
  pMVar25 = (MainScript *)(uint)bRam0141d824;
  *(undefined **)((int)pUVar26 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
  *(MainScript **)((int)pUVar26 + -0x78) = (MainScript *)&UNK_0125a2e8;
  *(MainScript **)((int)pUVar26 + -0x74) = (MainScript *)((int)pUVar26 + -8);
  *(MainScript **)((int)pUVar26 + -0x6c) = (MainScript *)((int)pUVar26 + -0xd0);
  *(MainScript **)((int)pUVar26 + -0x70) = (MainScript *)&UNK_00158f93;
  fVar27 = (float)__Unwind_SjLj_Register((MainScript **)((int)pUVar26 + -0x94));
  if (pMVar25 == (MainScript *)0x0) {
    pMVar25 = (MainScript *)0xffffffff;
    *(MainScript **)((int)pUVar26 + -0x90) = (MainScript *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar17;
    *(MainScript **)((int)pUVar26 + -0x90) = (MainScript *)0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    *(MainScript **)((int)pUVar26 + -0x90) = (MainScript *)0xffffffff;
    uVar17 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar17;
    *(MainScript **)((int)pUVar26 + -0x90) = (MainScript *)0xffffffff;
    uVar17 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar17;
    *(MainScript **)((int)pUVar26 + -0x90) = (MainScript *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar17;
    bRam0141d824 = 1;
    fVar27 = extraout_s0_00;
  }
  *(MainScript **)((int)pUVar26 + -0xac) = (MainScript *)0x0;
  *(MainScript **)((int)pUVar26 + -0xa8) =
       *(MainScript **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(MainScript **)((int)pUVar26 + -0xa4) =
       *(MainScript **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(MainScript **)((int)pUVar26 + -0xa0) =
       *(MainScript **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pPVar20 = *(Player **)((int)uVar32 + 8);
  if (pPVar20 != (Player *)0x0) {
    *(MainScript **)((int)pUVar26 + -0x90) = (MainScript *)0xffffffff;
    Player::AdjustAnimationInLateUpdate(pPVar20,fVar27,*(MainScript **)((int)pUVar26 + -200));
  }
  pvVar19 = *(void **)((int)uVar32 + 0xc);
  if (pvVar19 == (void *)0x0) {
    *(MainScript **)((int)pUVar26 + -0x90) = (MainScript *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    *(MainScript **)((int)pUVar26 + -0x90) = (MainScript *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((MainScript **)((int)pUVar26 + -0xac),pvVar19);
    *(undefined **)((int)pUVar26 + -0xc0) = PTR_DAT_0127cacc;
    *(undefined **)((int)pUVar26 + -0xc4) = PTR_DAT_0127cae0;
    while( true ) {
      pvVar19 = (*(MainScript **)((int)pUVar26 + -0xc0))->klass;
      *(MainScript **)((int)pUVar26 + -0x90) = (MainScript *)0x2;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((MainScript **)((int)pUVar26 + -0xac),pvVar19);
      puVar5 = PTR_DAT_0127caf4;
      if (!bVar7) break;
      pvVar19 = (*(MainScript **)((int)pUVar26 + -0xc4))->klass;
      *(MainScript **)((int)pUVar26 + -0x90) = (MainScript *)0x3;
      pPVar20 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((MainScript **)((int)pUVar26 + -0xac),pvVar19);
      if (pPVar20 != (Player *)0x0) {
        *(MainScript **)((int)pUVar26 + -0x90) = (MainScript *)0x1;
        Player::AdjustAnimationInLateUpdate(pPVar20,deltaTime,*(MainScript **)((int)pUVar26 + -200))
        ;
      }
    }
    unaff_r8 = (MainScript *)0x0;
    pMVar25 = (MainScript *)0xffffffff;
    *(MainScript **)((int)pUVar26 + -0xbc) = *(MainScript **)((int)pUVar26 + -0xac);
    *(MainScript **)((int)pUVar26 + -0xb8) = *(MainScript **)((int)pUVar26 + -0xa8);
    *(MainScript **)((int)pUVar26 + -0xb4) = *(MainScript **)((int)pUVar26 + -0xa4);
    *(MainScript **)((int)pUVar26 + -0xb0) = *(MainScript **)((int)pUVar26 + -0xa0);
    uVar17 = *(undefined4 *)puVar5;
    *(MainScript **)((int)pUVar26 + -0x90) = (MainScript *)0xffffffff;
    iVar12 = func_0x00e91990(uVar17);
    if (iVar12 != 0) {
      uVar17 = *(undefined4 *)PTR_DAT_0127c314;
      *(MainScript **)((int)pUVar26 + -0x90) = (MainScript *)0xffffffff;
      func_0x00e97d9c((MainScript **)((int)pUVar26 + -0x9c),0,uVar17);
      pcVar21 = (*(MainScript **)((int)pUVar26 + -0x98))->klass;
      *(MainScript **)((int)pUVar26 + -0x90) = (MainScript *)0xffffffff;
      (*pcVar21)(*(MainScript **)((int)pUVar26 + -0x9c));
      __Unwind_SjLj_Unregister((MainScript **)((int)pUVar26 + -0x94));
      return;
    }
  }
  *(MainScript **)((int)pUVar26 + -0x90) = pMVar25;
  func_0x00e899f0();
  *(MainScript **)((int)pUVar26 + -0x90) = (MainScript *)0xffffffff;
  func_0x0014db34(unaff_r8);
  *(MainScript **)((int)pUVar26 + -0x90) = (MainScript *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// void MainScript__Update (MainScript_o* __this, const MethodInfo* method);
// RVA 0x1623a8

/* WARNING: Removing unreachable block (ram,0x001583b2) */
/* WARNING: Removing unreachable block (ram,0x001583c8) */
/* WARNING: Removing unreachable block (ram,0x0015813c) */
/* WARNING: Removing unreachable block (ram,0x00158ad4) */
/* WARNING: Removing unreachable block (ram,0x00158ad6) */
/* WARNING: Removing unreachable block (ram,0x00158432) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainScript::Update(MainScript *__this,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  int *piVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Renderer *__this_01;
  UnityEngine_Material *__this_02;
  UnityEngine_GUILayoutEntry *pUVar11;
  RemotePlayer *pRVar12;
  UnityEngine_GameObject *pUVar13;
  UnityEngine_Transform *target;
  undefined4 uVar14;
  GameApp *pGVar15;
  GameMode *pGVar16;
  TimeManager *__this_03;
  Timer *extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar17;
  void *pvVar18;
  Player *pPVar19;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *extraout_r2_01;
  code *pcVar20;
  RemotePlayer *pRVar21;
  RemotePlayer *pRVar22;
  uint uVar23;
  RemotePlayer *unaff_r6;
  UnityEngine_Transform *unaff_r8;
  RemotePlayer *unaff_r10;
  RemotePlayer *unaff_r11;
  float fVar24;
  UnityEngine_Transform *pUVar25;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float deltaTime;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 uVar26;
  float extraout_s3_05;
  float d_01;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar28;
  undefined8 uVar27;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s7;
  float extraout_s7_00;
  float a;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  ulonglong uVar29;
  undefined8 uVar30;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Transform UStack_280;
  undefined4 uStack_270;
  RemotePlayer *pRStack_268;
  RemotePlayer *pRStack_264;
  NetworkManager **ppNStack_260;
  void *apvStack_25c [3];
  RemotePlayer *pRStack_250;
  RemotePlayer *pRStack_24c;
  RemotePlayer *pRStack_248;
  undefined1 auStack_244 [24];
  RemotePlayer *pRStack_22c;
  RemotePlayer *pRStack_228;
  RemotePlayer *pRStack_224;
  undefined1 auStack_220 [8];
  void *pvStack_218;
  UnityEngine_Transform UStack_214;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  UnityEngine_Transform UStack_1e8;
  RemotePlayer *pRStack_1d0;
  RemotePlayer *pRStack_1cc;
  RemotePlayer *pRStack_1c8;
  UnityEngine_Transform UStack_1c4;
  RemotePlayer *pRStack_1ac;
  RemotePlayer *pRStack_1a8;
  RemotePlayer *pRStack_1a4;
  undefined1 auStack_1a0 [8];
  void *pvStack_198;
  UnityEngine_Transform UStack_194;
  RemotePlayer *pRStack_17c;
  RemotePlayer *pRStack_178;
  RemotePlayer *pRStack_174;
  UnityEngine_Transform UStack_170;
  RemotePlayer *pRStack_158;
  RemotePlayer *pRStack_154;
  RemotePlayer *pRStack_150;
  undefined1 auStack_14c [8];
  void *pvStack_144;
  undefined1 auStack_140 [20];
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined8 uStack_114;
  undefined8 uStack_10c;
  void *pvStack_104;
  void *pvStack_100;
  UnityEngine_GameObject *pUStack_fc;
  UnityEngine_Transform *pUStack_f8;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  UnityEngine_GameObject *pUStack_bc;
  UnityEngine_Transform *pUStack_b8;
  UnityEngine_CharacterController *pUStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  Weapon *pWStack_a8;
  GameWorld *pGStack_a4;
  Timer *pTStack_a0;
  RemotePlayer *pRStack_9c;
  RemotePlayer *pRStack_98;
  undefined1 auStack_94 [4];
  RemotePlayer *pRStack_90;
  PlayerSkill *pPStack_7c;
  UnityEngine_Transform UStack_78;
  
  pUVar25 = (UnityEngine_Transform *)((int)register0x00000054 + -0x10);
  if (cRam0141d884 == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    cRam0141d884 = '\x01';
  }
  pRVar22 = (RemotePlayer *)PTR_DAT_0127cb14;
  if (__this->bInit == false) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar15 != (GameApp *)0x0) &&
     (pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar16 != (GameMode *)0x0)) {
    bVar7 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
    if (bVar7) {
      __this_03 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_03 != (TimeManager *)0x0) {
        TimeManager::Loop(__this_03,(void *)0x0);
        if (__this->networkMgr != (NetworkManager *)0x0) {
          NetworkManager::ProcessReceivedPackets(__this->networkMgr,(void *)0x0);
          goto LAB_00166434;
        }
      }
    }
    else {
LAB_00166434:
      if (((*(byte *)(*(int *)pRVar22 + 0xad) & 1) != 0) && (*(int *)(*(int *)pRVar22 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      __this = (MainScript *)0x0;
      if (pGVar15 != (GameApp *)0x0) {
        pTStack_a0 = extraout_r0_01;
        pGStack_a4 = pGVar15->gameWorld;
        if (pGVar15->gameWorld == (GameWorld *)0x0) {
          _pGStack_a4 = func_0x00e899f0(0,extraout_r0_01,0);
        }
        cVar6 = cRam0141d81c;
        UStack_78.monitor = (void *)((int)register0x00000054 + -8);
        UStack_78.m_UnityRuntimeReferenceData.cachedPtr = &UStack_280;
        pUVar25 = &UStack_280;
        pPStack_7c = (PlayerSkill *)PTR____gxx_personality_sj0_0127c070;
        UStack_78.klass = &UNK_0125a2c4;
        UStack_78.m_UnityRuntimeReferenceData.instanceID = (int)&UNK_00158a33;
        __Unwind_SjLj_Register(auStack_94);
        if (cVar6 == '\0') {
          pRStack_90 = (RemotePlayer *)0xffffffff;
          uVar14 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          uVar14 = func_0x00e8e7f8(0xe2);
          *(undefined4 *)PTR_DAT_0127caf4 = uVar14;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          uVar14 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar14;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          uVar14 = func_0x00e8e7f8(8);
          *(undefined4 *)PTR_DAT_0127c370 = uVar14;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          uVar14 = func_0x00e8e7f8(0x16b);
          *(undefined4 *)PTR_DAT_0127d288 = uVar14;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          uVar14 = func_0x00e8e7f8(0xe3);
          *(undefined4 *)PTR_DAT_0127cac4 = uVar14;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          uVar14 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          uVar14 = func_0x00e8e7f8(0x273);
          *(undefined4 *)PTR_DAT_0127d1c8 = uVar14;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          uVar14 = func_0x00e8e864(0x8000010e);
          *(undefined4 *)PTR_DAT_0127cb74 = uVar14;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          uVar14 = func_0x00e8e864(0x8000010f);
          *(undefined4 *)PTR_DAT_0127cae0 = uVar14;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          uVar14 = func_0x00e8e864(0x80000110);
          *(undefined4 *)PTR_DAT_0127cacc = uVar14;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          uVar14 = func_0x00e8e864(0x80000176);
          *(undefined4 *)PTR_DAT_0127d29c = uVar14;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          uVar14 = func_0x00e8e864(0x80000177);
          *(undefined4 *)PTR_DAT_0127d17c = uVar14;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          uVar14 = func_0x00e8e864(0x80000178);
          *(undefined4 *)PTR_DAT_0127d130 = uVar14;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          uVar14 = func_0x00e8f1d0(0x2d9);
          *(undefined4 *)PTR_DAT_0127e138 = uVar14;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          uVar14 = func_0x00e8f1d0(0x69);
          *(undefined4 *)PTR_DAT_0127c8a4 = uVar14;
          cRam0141d81c = '\x01';
        }
        pRVar22 = (RemotePlayer *)&pvStack_c4;
        uStack_d4 = 0;
        uStack_d0 = 0;
        uStack_cc = 0;
        uStack_c8 = 0;
        uStack_e4 = 0;
        uStack_dc = 0;
        pvStack_c4 = (void *)0x0;
        pvStack_c0 = (void *)0x0;
        pUStack_bc = (UnityEngine_GameObject *)0x0;
        pUStack_b8 = (UnityEngine_Transform *)0x0;
        uStack_f4 = 0;
        uStack_ec = 0;
        if (*(VSClock **)((int)pGStack_a4 + 0x4c) != (VSClock *)0x0) {
          pRStack_90 = (RemotePlayer *)0xffffffff;
          VSClock::Update(*(VSClock **)((int)pGStack_a4 + 0x4c),(void *)0x0);
        }
        if (*(VSClock **)((int)pGStack_a4 + 0x50) != (VSClock *)0x0) {
          pRStack_90 = (RemotePlayer *)0xffffffff;
          VSClock::Update(*(VSClock **)((int)pGStack_a4 + 0x50),(void *)0x0);
        }
        if (*(VSClock **)((int)pGStack_a4 + 0x60) != (VSClock *)0x0) {
          pRStack_90 = (RemotePlayer *)0xffffffff;
          VSClock::Update(*(VSClock **)((int)pGStack_a4 + 0x60),(void *)0x0);
        }
        pPVar19 = *(Player **)((int)pGStack_a4 + 8);
        if (*(int *)((int)pGStack_a4 + 0x80) == 1) {
          pRVar21 = (RemotePlayer *)&cRam0141d81c;
          if (pPVar19 == (Player *)0x0) goto LAB_00158dc8;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          bVar7 = Player::TeleportAnimationEnds(pPVar19,(void *)0x0);
          if (bVar7) {
            pRStack_90 = (RemotePlayer *)0xffffffff;
            GameWorld::CreateBossLevel(pGStack_a4,pGStack_a4->bossType,method_00);
          }
          pRStack_264 = (RemotePlayer *)0x0;
          pRVar22 = (RemotePlayer *)0x0;
LAB_00158296:
          pRStack_9c = pRVar22;
          if (0.0 < *(float *)((int)pGStack_a4 + 0x2c)) {
            pRStack_90 = (RemotePlayer *)0xffffffff;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            uVar30 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                    CONCAT44(extraout_s1,*(undefined4 *)((int)pGStack_a4 + 0x2c)),2,
                                    0x20);
            pRVar21 = (RemotePlayer *)0xffffffff;
            if (1.0 < (float)uVar30) {
              if (*(Player **)((int)pGStack_a4 + 8) == (Player *)0x0) goto LAB_00158dc8;
              pRStack_90 = (RemotePlayer *)0xffffffff;
              Player::ActivatePlayer(*(Player **)((int)pGStack_a4 + 8),true,(void *)0x0);
            }
            pRStack_90 = (RemotePlayer *)0xffffffff;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            pRVar22 = pRStack_9c;
            uVar30 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                    CONCAT44(extraout_s1_00,*(undefined4 *)((int)pGStack_a4 + 0x2c))
                                    ,2,0x20);
            if (0.0 < (float)uVar30) {
              if (*(Player **)((int)pGStack_a4 + 8) == (Player *)0x0) goto LAB_00158dc8;
              __this = (MainScript *)0xffffffff;
              pRStack_90 = (RemotePlayer *)0xffffffff;
              Player::EnableTeleportEffect(*(Player **)((int)pGStack_a4 + 8),false,(void *)0x0);
              if (*(void **)((int)pGStack_a4 + 0xc) == (void *)0x0) goto LAB_00158dd8;
              pRStack_90 = (RemotePlayer *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (&uStack_124,*(void **)((int)pGStack_a4 + 0xc));
              uStack_d4 = uStack_124;
              uStack_d0 = uStack_120;
              uStack_cc = uStack_11c;
              uStack_c8 = uStack_118;
              ppNStack_260 = (NetworkManager **)PTR_DAT_0127cacc;
              pRStack_268 = (RemotePlayer *)PTR_DAT_0127cae0;
              while( true ) {
                pRStack_90 = (RemotePlayer *)0x7;
                bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_d4,*ppNStack_260);
                pRVar22 = pRStack_264;
                if (!bVar7) break;
                pRStack_90 = (RemotePlayer *)0x8;
                pPVar19 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&uStack_d4,pRStack_268->klass);
                if (pPVar19 != (Player *)0x0) {
                  pRStack_90 = (RemotePlayer *)0x6;
                  Player::EnableTeleportEffect(pPVar19,false,(void *)0x0);
                }
              }
              auStack_140._12_8_ = CONCAT44(uStack_d0,uStack_d4);
              auVar3._8_4_ = uStack_cc;
              auVar3._0_8_ = auStack_140._12_8_;
              auVar3._12_4_ = uStack_c8;
              unaff_r6 = (RemotePlayer *)0xffffffff;
              uStack_12c = auVar3._8_8_;
              pRStack_90 = (RemotePlayer *)0xffffffff;
              iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              __this = (MainScript *)(RemotePlayer *)0x1c8;
              if (iVar9 == 0) goto LAB_00158dde;
              pRStack_90 = (RemotePlayer *)0xffffffff;
              func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
              pRStack_90 = (RemotePlayer *)0xffffffff;
              (*pWStack_a8->klass)(uStack_ac);
              pRVar22 = (RemotePlayer *)0x0;
              *(undefined4 *)((int)pGStack_a4 + 0x2c) = 0xbf800000;
            }
          }
          unaff_r8 = (UnityEngine_Transform *)0xffffffff;
          pRVar12 = (RemotePlayer *)0x4;
          pRStack_98 = pRVar22;
          do {
            pRVar22 = pRVar12;
            pRVar21 = *(RemotePlayer **)((int)pGStack_a4 + 0x3c);
            if (pRVar21 == (RemotePlayer *)0x0) goto LAB_00158dc8;
            unaff_r6 = (RemotePlayer *)&pRVar22[-1].interpolation;
            if (pRVar21->playerTransform <= unaff_r6) {
              pRStack_90 = (RemotePlayer *)0xffffffff;
              func_0x00e89b48();
              pRStack_90 = (RemotePlayer *)0xffffffff;
              func_0x00e89944();
            }
            if ((&pRVar21->klass)[(int)pRVar22] != (void *)0x0) {
              pRVar21 = *(RemotePlayer **)((int)pGStack_a4 + 0x3c);
              if (pRVar21 == (RemotePlayer *)0x0) goto LAB_00158dc8;
              if (pRVar21->playerTransform <= unaff_r6) {
                pRStack_90 = (RemotePlayer *)0xffffffff;
                func_0x00e89b48();
                pRStack_90 = (RemotePlayer *)0xffffffff;
                func_0x00e89944();
              }
              if ((&pRVar21->klass)[(int)pRVar22] == (ObjectPool *)0x0) goto LAB_00158dc8;
              pRStack_90 = (RemotePlayer *)0xffffffff;
              ObjectPool::AutoDestruct((&pRVar21->klass)[(int)pRVar22],(void *)0x0);
            }
            pRVar12 = (RemotePlayer *)((int)&pRVar22->klass + 1);
          } while ((int)((int)&pRVar22[-1].interpolation + 1) < 8);
          if (*(ObjectPool **)((int)pGStack_a4 + 0x40) == (ObjectPool *)0x0) goto LAB_00158dc8;
          pRVar22 = (RemotePlayer *)0xffffffff;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          ObjectPool::AutoDestruct(*(ObjectPool **)((int)pGStack_a4 + 0x40),(void *)0x0);
          pRVar21 = (RemotePlayer *)PTR_DAT_0127cb14;
          iVar9 = *(int *)PTR_DAT_0127cb14;
          uVar29 = (ulonglong)CONCAT14(*(byte *)(iVar9 + 0xad),iVar9);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
             (uVar29 = CONCAT44(*(int *)(iVar9 + 0x60),iVar9), *(int *)(iVar9 + 0x60) == 0)) {
            pRStack_90 = (RemotePlayer *)0xffffffff;
            uVar29 = func_0x00e97f1c();
          }
          pRStack_90 = (RemotePlayer *)0xffffffff;
          pGVar15 = GameApp::GetInstance((void *)uVar29,(void *)(uVar29 >> 0x20));
          pGVar16 = (GameMode *)0x0;
          if (pGVar15 != (GameApp *)0x0) {
            pGVar16 = pGVar15->gameMode;
          }
          if (pGVar15 == (GameApp *)0x0 || pGVar16 == (GameMode *)0x0) goto LAB_00158dc8;
          __this = (MainScript *)pRVar21;
          if ((pGVar16-><TypeOfNetwork>k__BackingField != 0) &&
             (pGVar16-><ModePlay>k__BackingField - 5U < 2)) {
            if (*(int *)((int)pGStack_a4 + 8) == 0) goto LAB_00158da6;
            if (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xa4) !=
                (UnityEngine_GameObject *)0x0) {
              pRVar22 = (RemotePlayer *)0xffffffff;
              pRStack_90 = (RemotePlayer *)0xffffffff;
              unaff_r10 = (RemotePlayer *)
                          UnityEngine.GameObject::get_transform
                                    (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xa4),
                                     (void *)0x0);
              if (*(Player **)((int)pGStack_a4 + 8) == (Player *)0x0) goto LAB_00158dd2;
              pRStack_90 = (RemotePlayer *)0xffffffff;
              unaff_r8 = (UnityEngine_Transform *)0x0;
              pUVar10 = Player::GetTransform(*(Player **)((int)pGStack_a4 + 8),(void *)0x0);
              if (pUVar10 != (UnityEngine_Transform *)0x0) {
                unaff_r6 = (RemotePlayer *)0xffffffff;
                pRStack_90 = (RemotePlayer *)0xffffffff;
                UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_140,pUVar10);
                pRStack_90 = (RemotePlayer *)0xffffffff;
                UVar1 = UnityEngine.Vector3::get_up(auStack_14c,(void *)0x0);
                pRStack_90 = (RemotePlayer *)0xffffffff;
                UStack_280.klass = pvStack_144;
                UStack_280.monitor = (void *)0x40266666;
                UStack_280.m_UnityRuntimeReferenceData.instanceID = 0;
                UVar1 = UnityEngine.Vector3::op_Multiply(&pRStack_158,UVar1,d,(void *)0x0);
                pRStack_90 = (RemotePlayer *)0xffffffff;
                UStack_280.klass = (void *)auStack_140._8_4_;
                UStack_280.monitor = pRStack_158;
                UStack_280.m_UnityRuntimeReferenceData.instanceID = (int)pRStack_154;
                UStack_280.m_UnityRuntimeReferenceData.cachedPtr = pRStack_150;
                uStack_270 = 0;
                b.y = (undefined4)extraout_d2;
                b.x = (float)extraout_s3;
                b.z = (float)((ulonglong)extraout_d2 >> 0x20);
                UVar1 = UnityEngine.Vector3::op_Addition
                                  (&UStack_170.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,
                                   (void *)0x0);
                __this = (MainScript *)pRStack_150;
                pRVar22 = pRStack_154;
                if (unaff_r10 == (RemotePlayer *)0x0) goto LAB_00158dde;
                pRStack_90 = (RemotePlayer *)0xffffffff;
                UStack_280.klass = (UnityEngine_GameObject *)0x0;
                UnityEngine.Transform::set_localPosition
                          ((UnityEngine_Transform *)unaff_r10,UVar1,
                           UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
                pRStack_90 = (RemotePlayer *)0xffffffff;
                pRVar22 = (RemotePlayer *)
                          UnityEngine.GameObject::Find
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127e138,(void *)0x0);
                pRStack_90 = (RemotePlayer *)0xffffffff;
                bVar7 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)pRVar22,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                pRVar21 = pRStack_150;
                if (bVar7) {
                  if (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xa4) !=
                      (UnityEngine_GameObject *)0x0) {
                    __this = (MainScript *)0xffffffff;
                    pRStack_90 = (RemotePlayer *)0xffffffff;
                    UnityEngine.GameObject::SetActiveRecursively
                              (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xa4),true,(void *)0x0
                              );
                    if (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xa4) ==
                        (UnityEngine_GameObject *)0x0) goto LAB_00158dd8;
                    pRStack_90 = (RemotePlayer *)0xffffffff;
                    unaff_r10 = (RemotePlayer *)
                                UnityEngine.GameObject::get_transform
                                          (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xa4),
                                           (void *)0x0);
                    pRVar21 = (RemotePlayer *)__this;
                    if (pRVar22 != (RemotePlayer *)0x0) {
                      unaff_r6 = (RemotePlayer *)0xffffffff;
                      pRStack_90 = (RemotePlayer *)0xffffffff;
                      unaff_r8 = (UnityEngine_Transform *)0x0;
                      pUVar10 = UnityEngine.GameObject::get_transform
                                          ((UnityEngine_GameObject *)pRVar22,(void *)0x0);
                      if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_00158dde;
                      pRStack_90 = (RemotePlayer *)0xffffffff;
                      UnityEngine.Transform::get_position(&UStack_170,pUVar10);
                      pRStack_90 = (RemotePlayer *)0xffffffff;
                      UVar1 = UnityEngine.Vector3::get_up(&pRStack_17c,(void *)0x0);
                      pRStack_90 = (RemotePlayer *)0xffffffff;
                      UStack_280.klass = (void *)UStack_170.m_UnityRuntimeReferenceData.instanceID;
                      UStack_280.monitor = pRStack_17c;
                      UStack_280.m_UnityRuntimeReferenceData.instanceID = (int)pRStack_178;
                      UStack_280.m_UnityRuntimeReferenceData.cachedPtr = pRStack_174;
                      uStack_270 = 0;
                      b_00.y = (undefined4)extraout_d2_00;
                      b_00.x = (float)extraout_s3_00;
                      b_00.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
                      UVar1 = UnityEngine.Vector3::op_Addition
                                        (&UStack_194.m_UnityRuntimeReferenceData.cachedPtr,UVar1,
                                         b_00,(void *)0x0);
                      pRVar21 = pRStack_174;
                      pRVar22 = pRStack_178;
                      if (unaff_r10 != (RemotePlayer *)0x0) {
                        pRStack_90 = (RemotePlayer *)0xffffffff;
                        UStack_280.klass = (UnityEngine_GameObject *)0x0;
                        UnityEngine.Transform::LookAt
                                  ((UnityEngine_Transform *)unaff_r10,UVar1,
                                   UStack_194.m_UnityRuntimeReferenceData.cachedPtr);
                        goto LAB_00158da6;
                      }
                    }
                  }
                }
                else if (*(Player **)((int)pGStack_a4 + 8) != (Player *)0x0) {
                  pRVar21 = (RemotePlayer *)0xffffffff;
                  pRVar22 = *(RemotePlayer **)((int)pGStack_a4 + 0x98);
                  pRStack_90 = (RemotePlayer *)0xffffffff;
                  pRVar12 = (RemotePlayer *)
                            Player::GetUserID(*(Player **)((int)pGStack_a4 + 8),(void *)0x0);
                  if (pRVar22 == pRVar12) {
                    pUVar13 = pGStack_a4-><FlagDirObj>k__BackingField;
                    if (pUVar13 != (UnityEngine_GameObject *)0x0) {
LAB_00158d98:
                      pRStack_90 = (RemotePlayer *)0xffffffff;
                      UnityEngine.GameObject::SetActiveRecursively(pUVar13,false,(void *)0x0);
LAB_00158da6:
                      __Unwind_SjLj_Unregister(auStack_94);
                      return;
                    }
                  }
                  else {
                    pRStack_90 = (RemotePlayer *)0xffffffff;
                    __this = (MainScript *)
                             GameWorld::GetRemotePlayerByUserID
                                       (pGStack_a4,pGStack_a4-><FlagInPlayerID>k__BackingField,
                                        method_02);
                    pUVar13 = *(UnityEngine_GameObject **)((int)pGStack_a4 + 0xa4);
                    pRVar21 = (RemotePlayer *)__this;
                    if (pUVar13 != (UnityEngine_GameObject *)0x0) {
                      if ((RemotePlayer *)__this == (RemotePlayer *)0x0) goto LAB_00158d98;
                      unaff_r6 = (RemotePlayer *)0xffffffff;
                      pRStack_90 = (RemotePlayer *)0xffffffff;
                      UnityEngine.GameObject::SetActiveRecursively(pUVar13,true,(void *)0x0);
                      if (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xa4) ==
                          (UnityEngine_GameObject *)0x0) goto LAB_00158dde;
                      pRStack_90 = (RemotePlayer *)0xffffffff;
                      pUVar10 = UnityEngine.GameObject::get_transform
                                          (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xa4),
                                           (void *)0x0);
                      pRStack_90 = (RemotePlayer *)0xffffffff;
                      target = Player::GetTransform((Player *)__this,(void *)0x0);
                      pRVar22 = (RemotePlayer *)0x0;
                      if (pUVar10 != (UnityEngine_Transform *)0x0) {
                        pRStack_90 = (RemotePlayer *)0xffffffff;
                        UnityEngine.Transform::LookAt(pUVar10,target,(void *)0x0);
                        goto LAB_00158da6;
                      }
                    }
                  }
                }
              }
            }
            goto LAB_00158dc8;
          }
          iVar9 = *(int *)pRVar21;
          uVar29 = (ulonglong)CONCAT14(*(byte *)(iVar9 + 0xad),iVar9);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
             (uVar29 = CONCAT44(*(int *)(iVar9 + 0x60),iVar9), *(int *)(iVar9 + 0x60) == 0)) {
            pRStack_90 = (RemotePlayer *)0xffffffff;
            uVar29 = func_0x00e97f1c();
          }
          pRVar22 = (RemotePlayer *)0xffffffff;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          pGVar15 = GameApp::GetInstance((void *)uVar29,(void *)(uVar29 >> 0x20));
          if (pGVar15 == (GameApp *)0x0) goto LAB_00158dd2;
          if (pGVar15->gameMode == (GameMode *)0x0) goto LAB_00158dc8;
          if (pGVar15->gameMode-><ModePlay>k__BackingField == 8) {
            if (*(int *)((int)pGStack_a4 + 8) == 0) goto LAB_00158da6;
            if (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xa8) ==
                (UnityEngine_GameObject *)0x0) goto LAB_00158dc8;
            pRVar22 = (RemotePlayer *)0xffffffff;
            pRStack_90 = (RemotePlayer *)0xffffffff;
            unaff_r10 = (RemotePlayer *)
                        UnityEngine.GameObject::get_transform
                                  (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xa8),(void *)0x0)
            ;
            if (*(Player **)((int)pGStack_a4 + 8) == (Player *)0x0) goto LAB_00158dd2;
            pRStack_90 = (RemotePlayer *)0xffffffff;
            unaff_r8 = (UnityEngine_Transform *)0x0;
            pUVar10 = Player::GetTransform(*(Player **)((int)pGStack_a4 + 8),(void *)0x0);
            if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
            pRVar22 = (RemotePlayer *)0xffffffff;
            pRStack_90 = (RemotePlayer *)0xffffffff;
            UnityEngine.Transform::get_position(&UStack_194,pUVar10);
            pRStack_90 = (RemotePlayer *)0xffffffff;
            UVar1 = UnityEngine.Vector3::get_up(auStack_1a0,(void *)0x0);
            pRStack_90 = (RemotePlayer *)0xffffffff;
            UStack_280.klass = pvStack_198;
            UStack_280.monitor = (void *)0x40266666;
            UStack_280.m_UnityRuntimeReferenceData.instanceID = 0;
            UVar1 = UnityEngine.Vector3::op_Multiply(&pRStack_1ac,UVar1,d_00,(void *)0x0);
            pRStack_90 = (RemotePlayer *)0xffffffff;
            UStack_280.klass = (void *)UStack_194.m_UnityRuntimeReferenceData.instanceID;
            UStack_280.monitor = pRStack_1ac;
            UStack_280.m_UnityRuntimeReferenceData.instanceID = (int)pRStack_1a8;
            UStack_280.m_UnityRuntimeReferenceData.cachedPtr = pRStack_1a4;
            uStack_270 = 0;
            b_01.y = (undefined4)extraout_d2_01;
            b_01.x = (float)extraout_s3_01;
            b_01.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
            UVar1 = UnityEngine.Vector3::op_Addition
                              (&UStack_1c4.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b_01,
                               (void *)0x0);
            __this = (MainScript *)pRStack_1a4;
            unaff_r6 = pRStack_1a8;
            if (unaff_r10 == (RemotePlayer *)0x0) goto LAB_00158dd2;
            pRStack_90 = (RemotePlayer *)0xffffffff;
            UStack_280.klass = (UnityEngine_GameObject *)0x0;
            UnityEngine.Transform::set_localPosition
                      ((UnityEngine_Transform *)unaff_r10,UVar1,
                       UStack_1c4.m_UnityRuntimeReferenceData.cachedPtr);
            pRStack_90 = (RemotePlayer *)0xffffffff;
            unaff_r10 = GameWorld::GetRemotePlayerByUserID
                                  (pGStack_a4,pGStack_a4-><VIPInPlayerID>k__BackingField,method_01);
            pUVar13 = *(UnityEngine_GameObject **)((int)pGStack_a4 + 0xa8);
            pRVar21 = pRStack_1a4;
            if (pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00158dc8;
            if (unaff_r10 == (RemotePlayer *)0x0) {
              pRStack_90 = (RemotePlayer *)0xffffffff;
              UnityEngine.GameObject::SetActive(pUVar13,false,(void *)0x0);
              pvVar18 = extraout_r2_01;
LAB_00158cb4:
              unaff_r8 = (UnityEngine_Transform *)0x0;
              pRVar22 = (RemotePlayer *)0xffffffff;
              pRStack_90 = (RemotePlayer *)0xffffffff;
              __this = (MainScript *)
                       GameWorld::GetPlayerByUserID
                                 (pGStack_a4,pGStack_a4-><VIPInPlayerID>k__BackingField,pvVar18);
              pUVar13 = *(UnityEngine_GameObject **)((int)pGStack_a4 + 0xb0);
              if (pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00158dd2;
              if ((RemotePlayer *)__this == (RemotePlayer *)0x0) {
LAB_00158d2e:
                pRStack_90 = (RemotePlayer *)0xffffffff;
                UnityEngine.GameObject::SetActive(pUVar13,false,(void *)0x0);
                goto LAB_00158da6;
              }
              unaff_r6 = (RemotePlayer *)0xffffffff;
              pRStack_90 = (RemotePlayer *)0xffffffff;
              UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
              if (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xb0) !=
                  (UnityEngine_GameObject *)0x0) {
                pRStack_90 = (RemotePlayer *)0xffffffff;
                pRVar22 = (RemotePlayer *)
                          UnityEngine.GameObject::get_transform
                                    (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xb0),
                                     (void *)0x0);
                pRStack_90 = (RemotePlayer *)0xffffffff;
                pUVar10 = Player::GetTransform((Player *)__this,(void *)0x0);
                pRVar21 = (RemotePlayer *)__this;
                if (pUVar10 != (UnityEngine_Transform *)0x0) {
                  __this = (MainScript *)0xffffffff;
                  pRStack_90 = (RemotePlayer *)0xffffffff;
                  unaff_r6 = (RemotePlayer *)0x0;
                  UVar1 = UnityEngine.Transform::get_position(&UStack_1e8,pUVar10);
                  if (pRVar22 != (RemotePlayer *)0x0) {
                    pRStack_90 = (RemotePlayer *)0xffffffff;
                    UStack_280.klass = (UnityEngine_GameObject *)0x0;
                    UnityEngine.Transform::set_position
                              ((UnityEngine_Transform *)pRVar22,UVar1,UStack_1e8.klass);
                    goto LAB_00158da6;
                  }
                  goto LAB_00158dd8;
                }
                goto LAB_00158dc8;
              }
              goto LAB_00158dde;
            }
            unaff_r6 = (RemotePlayer *)0xffffffff;
            pRStack_90 = (RemotePlayer *)0xffffffff;
            UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
            if (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xa8) ==
                (UnityEngine_GameObject *)0x0) goto LAB_00158dde;
            pRStack_90 = (RemotePlayer *)0xffffffff;
            unaff_r8 = (UnityEngine_Transform *)0x0;
            unaff_r11 = (RemotePlayer *)
                        UnityEngine.GameObject::get_transform
                                  (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xa8),(void *)0x0)
            ;
            pRStack_90 = (RemotePlayer *)0xffffffff;
            pUVar10 = Player::GetTransform((Player *)unaff_r10,(void *)0x0);
            pRVar21 = pRStack_1a4;
            if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
            unaff_r6 = (RemotePlayer *)0xffffffff;
            pRStack_90 = (RemotePlayer *)0xffffffff;
            UnityEngine.Transform::get_position(&UStack_1c4,pUVar10);
            pRStack_90 = (RemotePlayer *)0xffffffff;
            UVar1 = UnityEngine.Vector3::get_up(&pRStack_1d0,(void *)0x0);
            pRStack_90 = (RemotePlayer *)0xffffffff;
            UStack_280.klass = (void *)UStack_1c4.m_UnityRuntimeReferenceData.instanceID;
            UStack_280.monitor = pRStack_1d0;
            UStack_280.m_UnityRuntimeReferenceData.instanceID = (int)pRStack_1cc;
            UStack_280.m_UnityRuntimeReferenceData.cachedPtr = pRStack_1c8;
            uStack_270 = 0;
            b_02.y = (undefined4)extraout_d2_02;
            b_02.x = (float)extraout_s3_02;
            b_02.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
            UVar1 = UnityEngine.Vector3::op_Addition
                              (&UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b_02,
                               (void *)0x0);
            __this = (MainScript *)pRStack_1cc;
            pRVar22 = pRStack_1c8;
            if (unaff_r11 == (RemotePlayer *)0x0) goto LAB_00158dde;
            pRStack_90 = (RemotePlayer *)0xffffffff;
            UStack_280.klass = (UnityEngine_GameObject *)0x0;
            UnityEngine.Transform::LookAt
                      ((UnityEngine_Transform *)unaff_r11,UVar1,
                       UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr);
            __this = *(MainScript **)((int)pGStack_a4 + 100);
            pRStack_90 = (RemotePlayer *)0xffffffff;
            pRVar22 = (RemotePlayer *)Player::get_Team((Player *)unaff_r10,(void *)0x0);
            puVar5 = PTR_DAT_0127ccd8;
            pvVar18 = extraout_r2;
            if ((RemotePlayer *)__this == pRVar22) goto LAB_00158cb4;
            iVar9 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              pRStack_90 = (RemotePlayer *)0xffffffff;
              func_0x00e97f1c();
              iVar9 = *(int *)puVar5;
            }
            unaff_r8 = (UnityEngine_Transform *)0xffffffff;
            iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 600);
            pRStack_90 = (RemotePlayer *)0xffffffff;
            pRVar22 = (RemotePlayer *)Player::get_Team((Player *)unaff_r10,(void *)0x0);
            unaff_r6 = (RemotePlayer *)0x0;
            if (iVar9 != 0) {
              uVar14 = extraout_s1_01;
              uVar26 = extraout_s3_03;
              fVar24 = extraout_s6;
              a = extraout_s7;
              uVar28 = extraout_s5;
              if (*(RemotePlayer **)(iVar9 + 0xc) <= pRVar22) {
                __this = (MainScript *)0xffffffff;
                pRStack_90 = (RemotePlayer *)0xffffffff;
                func_0x00e89b48();
                pRStack_90 = (RemotePlayer *)0xffffffff;
                func_0x00e89944();
                uVar14 = extraout_s1_02;
                uVar26 = extraout_s3_04;
                fVar24 = extraout_s6_00;
                a = extraout_s7_00;
                uVar28 = extraout_s5_00;
              }
              iVar9 = iVar9 + (int)pRVar22 * 0x10;
              pRVar22 = (RemotePlayer *)0xffffffff;
              unaff_r6 = (RemotePlayer *)0x0;
              uStack_e4 = *(undefined8 *)(iVar9 + 0x10);
              UStack_280.klass = *(void **)(iVar9 + 0x1c);
              uStack_dc = *(undefined8 *)(iVar9 + 0x18);
              uVar30 = FloatVectorMult(CONCAT44(uVar14,*(undefined4 *)(iVar9 + 0x10)),
                                       0x3f0000003f000000,2,0x20);
              uVar2 = FloatVectorMult(CONCAT44(uVar26,*(undefined4 *)(iVar9 + 0x14)),
                                      0x3f0000003f000000,2,0x20);
              uVar27 = FloatVectorMult(CONCAT44(uVar28,*(undefined4 *)(iVar9 + 0x18)),
                                       0x3f0000003f000000,2,0x20);
              pRStack_90 = (RemotePlayer *)0xffffffff;
              UStack_280.monitor = (RemotePlayer *)0x0;
              __this_00.b = (float)(int)uVar2;
              __this_00.r = (float)(int)uVar30;
              __this_00.g = (float)(int)((ulonglong)uVar30 >> 0x20);
              __this_00.a = (float)((ulonglong)uVar2 >> 0x20);
              UnityEngine.Color::_ctor
                        (__this_00,(float)uVar27,(float)((ulonglong)uVar27 >> 0x20),fVar24,a,
                         &uStack_e4);
              if (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xa8) !=
                  (UnityEngine_GameObject *)0x0) {
                pRStack_90 = (RemotePlayer *)0xffffffff;
                pUVar10 = UnityEngine.GameObject::get_transform
                                    (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xa8),
                                     (void *)0x0);
                pRVar21 = (RemotePlayer *)__this;
                if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
                pRVar22 = (RemotePlayer *)0xffffffff;
                pRStack_90 = (RemotePlayer *)0xffffffff;
                pUVar10 = UnityEngine.Transform::GetChild(pUVar10,0,(void *)0x0);
                if (pUVar10 != (UnityEngine_Transform *)0x0) {
                  pRStack_90 = (RemotePlayer *)0xffffffff;
                  __this_01 = UnityEngine.Component::get_renderer
                                        ((UnityEngine_Component *)pUVar10,(void *)0x0);
                  if (__this_01 == (UnityEngine_Renderer *)0x0) goto LAB_00158dc8;
                  pRVar22 = (RemotePlayer *)0xffffffff;
                  pRStack_90 = (RemotePlayer *)0xffffffff;
                  unaff_r8 = (UnityEngine_Transform *)0x0;
                  __this_02 = UnityEngine.Renderer::get_material(__this_01,(void *)0x0);
                  if (__this_02 != (UnityEngine_Material *)0x0) {
                    unaff_r6 = uStack_dc._4_4_;
                    pRStack_90 = (RemotePlayer *)0xffffffff;
                    UStack_280.klass = (UnityEngine_GameObject *)uStack_dc;
                    UStack_280.monitor = uStack_dc._4_4_;
                    UStack_280.m_UnityRuntimeReferenceData.instanceID = 0;
                    color.g = (float)extraout_s1_03;
                    color.r = (float)extraout_s0;
                    color.b = (float)extraout_s2;
                    color.a = extraout_s3_05;
                    UnityEngine.Material::SetColor
                              (__this_02,*(System_String **)PTR_DAT_0127c8a4,color,(void *)uStack_e4
                              );
                    pRStack_90 = (RemotePlayer *)0xffffffff;
                    iVar9 = Player::get_Team((Player *)unaff_r10,(void *)0x0);
                    *(int *)((int)pGStack_a4 + 100) = iVar9;
                    pvVar18 = extraout_r2_00;
                    goto LAB_00158cb4;
                  }
                }
              }
              goto LAB_00158dd2;
            }
            goto LAB_00158dfa;
          }
          iVar9 = *(int *)pRVar21;
          uVar29 = (ulonglong)CONCAT14(*(byte *)(iVar9 + 0xad),iVar9);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
             (uVar29 = CONCAT44(*(int *)(iVar9 + 0x60),iVar9), *(int *)(iVar9 + 0x60) == 0)) {
            pRStack_90 = (RemotePlayer *)0xffffffff;
            uVar29 = func_0x00e97f1c();
          }
          __this = (MainScript *)0xffffffff;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          pGVar15 = GameApp::GetInstance((void *)uVar29,(void *)(uVar29 >> 0x20));
          if (pGVar15 == (GameApp *)0x0) goto LAB_00158dd8;
          pRVar21 = (RemotePlayer *)__this;
          if (pGVar15->gameMode == (GameMode *)0x0) goto LAB_00158dc8;
          if (pGVar15->gameMode-><ModePlay>k__BackingField != 9) goto LAB_00158da6;
          if (*(void **)((int)pGStack_a4 + 0x54) == (void *)0x0) goto LAB_00158dc8;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_1f8,*(void **)((int)pGStack_a4 + 0x54));
          uStack_f4 = CONCAT44(uStack_1f4,uStack_1f8);
          uStack_ec = CONCAT44(uStack_1ec,uStack_1f0);
          ppNStack_260 = (NetworkManager **)PTR_DAT_0127d130;
          pRStack_268 = (RemotePlayer *)PTR_DAT_0127d17c;
          while( true ) {
            pRStack_90 = (RemotePlayer *)0xb;
            bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_f4,*ppNStack_260);
            if (!bVar7) break;
            pRStack_90 = (RemotePlayer *)0xc;
            pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_f4,pRStack_268->klass);
            if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
              pRStack_90 = (RemotePlayer *)0x9;
              pUVar11 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
            }
            pRStack_90 = (RemotePlayer *)0xa;
            CMIGift::Loop((CMIGift *)pUVar11,(float)pTStack_a0,pTStack_a0);
          }
          __this = (MainScript *)0x511;
          pRVar22 = (RemotePlayer *)0xffffffff;
          UStack_214.m_UnityRuntimeReferenceData.cachedPtr = (void *)uStack_f4;
          uStack_204 = uStack_f4._4_4_;
          uStack_200 = (undefined4)uStack_ec;
          uStack_1fc = uStack_ec._4_4_;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
          if (iVar9 == 0) goto LAB_00158dd2;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
          pRStack_90 = (RemotePlayer *)0xffffffff;
          (*pWStack_a8->klass)(uStack_ac);
          pRVar21 = (RemotePlayer *)__this;
          if (*(CMIGift **)((int)pGStack_a4 + 0x58) == (CMIGift *)0x0) goto LAB_00158dc8;
          __this = (MainScript *)0xffffffff;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          CMIGift::Loop(*(CMIGift **)((int)pGStack_a4 + 0x58),(float)pTStack_a0,pTStack_a0);
          pRStack_90 = (RemotePlayer *)0xffffffff;
          bVar7 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)((int)pGStack_a4 + 0xac),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar7) goto LAB_00158da6;
          pRVar21 = (RemotePlayer *)__this;
          if (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xac) == (UnityEngine_GameObject *)0x0)
          goto LAB_00158dc8;
          pRVar22 = (RemotePlayer *)0xffffffff;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          unaff_r10 = (RemotePlayer *)
                      UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xac),(void *)0x0);
          if (*(Player **)((int)pGStack_a4 + 8) == (Player *)0x0) goto LAB_00158dd2;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          unaff_r8 = (UnityEngine_Transform *)0x0;
          pUVar10 = Player::GetTransform(*(Player **)((int)pGStack_a4 + 8),(void *)0x0);
          if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
          pRVar22 = (RemotePlayer *)0xffffffff;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          UnityEngine.Transform::get_position(&UStack_214,pUVar10);
          pRStack_90 = (RemotePlayer *)0xffffffff;
          UVar1 = UnityEngine.Vector3::get_up(auStack_220,(void *)0x0);
          pRStack_90 = (RemotePlayer *)0xffffffff;
          UStack_280.klass = pvStack_218;
          UStack_280.monitor = (void *)0x40266666;
          UStack_280.m_UnityRuntimeReferenceData.instanceID = 0;
          UVar1 = UnityEngine.Vector3::op_Multiply(&pRStack_22c,UVar1,d_01,(void *)0x0);
          pRStack_90 = (RemotePlayer *)0xffffffff;
          UStack_280.klass = (void *)UStack_214.m_UnityRuntimeReferenceData.instanceID;
          UStack_280.monitor = pRStack_22c;
          UStack_280.m_UnityRuntimeReferenceData.instanceID = (int)pRStack_228;
          UStack_280.m_UnityRuntimeReferenceData.cachedPtr = pRStack_224;
          uStack_270 = 0;
          b_03.y = (undefined4)extraout_d2_03;
          b_03.x = (float)extraout_s3_06;
          b_03.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
          UVar1 = UnityEngine.Vector3::op_Addition(auStack_244 + 0xc,UVar1,b_03,(void *)0x0);
          __this = (MainScript *)pRStack_224;
          unaff_r6 = pRStack_228;
          if (unaff_r10 == (RemotePlayer *)0x0) goto LAB_00158dd2;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          UStack_280.klass = (UnityEngine_GameObject *)0x0;
          UnityEngine.Transform::set_localPosition
                    ((UnityEngine_Transform *)unaff_r10,UVar1,(void *)auStack_244._12_4_);
          pRVar21 = pRStack_224;
          if (*(CMIGift **)((int)pGStack_a4 + 0x58) == (CMIGift *)0x0) goto LAB_00158dc8;
          __this = (MainScript *)0xffffffff;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          bVar7 = CMIGift::GetActive(*(CMIGift **)((int)pGStack_a4 + 0x58),(void *)0x0);
          pUVar13 = *(UnityEngine_GameObject **)((int)pGStack_a4 + 0xac);
          if (pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_00158dd8;
          if (!bVar7) goto LAB_00158d2e;
          __this = (MainScript *)0xffffffff;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
          if (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xac) == (UnityEngine_GameObject *)0x0)
          goto LAB_00158dd8;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          unaff_r8 = (UnityEngine_Transform *)0x0;
          __this = (MainScript *)
                   UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)((int)pGStack_a4 + 0xac),(void *)0x0);
          pRVar21 = (RemotePlayer *)__this;
          if (*(void **)((int)pGStack_a4 + 0x58) == (void *)0x0) goto LAB_00158dc8;
          unaff_r10 = (RemotePlayer *)0xffffffff;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          CMIGift::GetPosition((CMIGift *)auStack_244,*(void **)((int)pGStack_a4 + 0x58));
          pRStack_90 = (RemotePlayer *)0xffffffff;
          UVar1 = UnityEngine.Vector3::get_up(&pRStack_250,(void *)0x0);
          pRStack_90 = (RemotePlayer *)0xffffffff;
          UStack_280.klass = (void *)auStack_244._8_4_;
          UStack_280.monitor = pRStack_250;
          UStack_280.m_UnityRuntimeReferenceData.instanceID = (int)pRStack_24c;
          UStack_280.m_UnityRuntimeReferenceData.cachedPtr = pRStack_248;
          uStack_270 = 0;
          b_04.y = (undefined4)extraout_d2_04;
          b_04.x = (float)extraout_s3_07;
          b_04.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
          UVar1 = UnityEngine.Vector3::op_Addition(apvStack_25c,UVar1,b_04,(void *)0x0);
          pRVar22 = pRStack_248;
          unaff_r6 = pRStack_24c;
          if ((RemotePlayer *)__this != (RemotePlayer *)0x0) {
            pRStack_90 = (RemotePlayer *)0xffffffff;
            UStack_280.klass = (UnityEngine_GameObject *)0x0;
            UnityEngine.Transform::LookAt((UnityEngine_Transform *)__this,UVar1,apvStack_25c[0]);
            goto LAB_00158da6;
          }
        }
        else {
          if (pPVar19 != (Player *)0x0) {
            pRStack_90 = (RemotePlayer *)0xffffffff;
            func_0x00e97d5c(&uStack_ac,7);
            pRStack_90 = (RemotePlayer *)0xffffffff;
            (*pWStack_a8->klass)(uStack_ac,pTStack_a0);
          }
          iVar9 = *(int *)PTR_DAT_0127cb14;
          uVar29 = (ulonglong)CONCAT14(*(byte *)(iVar9 + 0xad),iVar9);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
             (uVar29 = CONCAT44(*(int *)(iVar9 + 0x60),iVar9), *(int *)(iVar9 + 0x60) == 0)) {
            pRStack_90 = (RemotePlayer *)0xffffffff;
            uVar29 = func_0x00e97f1c();
          }
          __this = (MainScript *)0xffffffff;
          pRStack_90 = (RemotePlayer *)0xffffffff;
          pGVar15 = GameApp::GetInstance((void *)uVar29,(void *)(uVar29 >> 0x20));
          if (pGVar15 == (GameApp *)0x0) goto LAB_00158dd8;
          pRVar21 = (RemotePlayer *)__this;
          if (pGVar15->gameMode != (GameMode *)0x0) {
            if (pGVar15->gameMode-><TypeOfNetwork>k__BackingField != 0) {
              if (*(void **)((int)pGStack_a4 + 0xc) == (void *)0x0) goto LAB_00158dc8;
              pRStack_90 = (RemotePlayer *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (&pvStack_104,*(void **)((int)pGStack_a4 + 0xc));
              pvStack_c4 = pvStack_104;
              pvStack_c0 = pvStack_100;
              pUStack_bc = pUStack_fc;
              pUStack_b8 = pUStack_f8;
              pRStack_264 = (RemotePlayer *)PTR_DAT_0127cacc;
              ppNStack_260 = (NetworkManager **)PTR_DAT_0127cae0;
              while( true ) {
                pRStack_90 = (RemotePlayer *)0x4;
                bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&pvStack_c4,pRStack_264->klass);
                if (!bVar7) break;
                pRStack_90 = (RemotePlayer *)0x5;
                pUVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_c4,*ppNStack_260);
                if (pUVar11 == (UnityEngine_GUILayoutEntry *)0x0) {
                  pRStack_90 = (RemotePlayer *)0x1;
                  func_0x00e899f0();
                }
                pRStack_90 = (RemotePlayer *)0x2;
                func_0x00e97d5c(&pUStack_b4,7);
                unaff_r6 = (RemotePlayer *)0x3;
                pRStack_90 = (RemotePlayer *)0x3;
                (*(code *)*puStack_b0)(pUStack_b4,pTStack_a0);
              }
              pRVar22 = (RemotePlayer *)0x0;
              unaff_r8 = (UnityEngine_Transform *)0xd8;
              uStack_114 = CONCAT44(pvStack_c0,pvStack_c4);
              auVar4._8_4_ = pUStack_bc;
              auVar4._0_8_ = uStack_114;
              auVar4._12_4_ = pUStack_b8;
              __this = (MainScript *)0xffffffff;
              uStack_10c = auVar4._8_8_;
              pRStack_90 = (RemotePlayer *)0xffffffff;
              iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              if (iVar9 == 0) goto LAB_00158dd8;
              pRStack_90 = (RemotePlayer *)0xffffffff;
              func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
              pRStack_90 = (RemotePlayer *)0xffffffff;
              (*pWStack_a8->klass)(uStack_ac);
            }
            unaff_r8 = (UnityEngine_Transform *)0x0;
            pRVar22 = (RemotePlayer *)0x0;
            pRStack_264 = (RemotePlayer *)0x0;
            pRVar21 = (RemotePlayer *)0xffffffff;
            if (*(int *)((int)pGStack_a4 + 0x10) != 0) {
              unaff_r6 = (RemotePlayer *)0xffffffff;
              pRStack_90 = (RemotePlayer *)0xffffffff;
              func_0x00e97d5c(&uStack_ac,0x17);
              pRStack_90 = (RemotePlayer *)0xffffffff;
              uVar14 = (*pWStack_a8->klass)(uStack_ac);
              pRVar22 = *(RemotePlayer **)PTR_DAT_0127c370;
              pRStack_90 = (RemotePlayer *)0xffffffff;
              func_0x00e87108(pRVar22);
              pRStack_90 = (RemotePlayer *)0xffffffff;
              __this = (MainScript *)func_0x00e860a0(pRVar22,uVar14);
              if (*(int *)((int)pGStack_a4 + 0x10) == 0) goto LAB_00158dde;
              pRStack_90 = (RemotePlayer *)0xffffffff;
              func_0x00e97d5c(&uStack_ac,0x1c);
              pRStack_90 = (RemotePlayer *)0xffffffff;
              iVar9 = (*pWStack_a8->klass)(uStack_ac);
              pRVar21 = (RemotePlayer *)__this;
              if (iVar9 != 0) {
                pRStack_268 = (RemotePlayer *)0x0;
                pRVar22 = (RemotePlayer *)0xffffffff;
                pRStack_90 = (RemotePlayer *)0xffffffff;
                func_0x00e97d9c(&uStack_ac,3,*(undefined4 *)PTR_DAT_0127d288);
                unaff_r6 = pWStack_a8->klass;
                pRStack_90 = (RemotePlayer *)0xffffffff;
                (*(code *)unaff_r6)(uStack_ac,__this,0);
                puVar5 = PTR_DAT_0127cac4;
                if ((RemotePlayer *)__this != (RemotePlayer *)0x0) {
                  ppNStack_260 = (NetworkManager **)&((RemotePlayer *)__this)->cc;
                  unaff_r8 = (UnityEngine_Transform *)0x0;
                  while( true ) {
                    unaff_r10 = (RemotePlayer *)puVar5;
                    if ((int)((RemotePlayer *)__this)->playerTransform <= (int)unaff_r8) break;
                    unaff_r6 = *(RemotePlayer **)((int)pGStack_a4 + 0x10);
                    if (((RemotePlayer *)__this)->playerTransform <= unaff_r8) {
                      pRStack_90 = (RemotePlayer *)0xffffffff;
                      func_0x00e89b48();
                      pRStack_90 = (RemotePlayer *)0xffffffff;
                      func_0x00e89944();
                    }
                    pRVar21 = (RemotePlayer *)__this;
                    unaff_r11 = (RemotePlayer *)__this;
                    if (unaff_r6 == (RemotePlayer *)0x0) goto LAB_00158dc8;
                    pRVar21 = (RemotePlayer *)ppNStack_260[(int)unaff_r8];
                    pRStack_90 = (RemotePlayer *)0xffffffff;
                    func_0x00e97d5c(&uStack_ac,0x1e,unaff_r6);
                    pRStack_90 = (RemotePlayer *)0xffffffff;
                    piVar8 = (int *)(*pWStack_a8->klass)(uStack_ac,pRVar21);
                    if (piVar8 == (int *)0x0) goto LAB_00158dc8;
                    pRVar12 = (RemotePlayer *)(uint)*(byte *)(*(int *)puVar5 + 0xa8);
                    unaff_r6 = (RemotePlayer *)(uint)*(byte *)(*piVar8 + 0xa8);
                    if (((unaff_r6 < pRVar12) ||
                        (*(int *)(*(int *)(*piVar8 + 0x58) + (int)pRVar12 * 4 + -4) !=
                         *(int *)puVar5)) || (piVar8 == (int *)0x0)) goto LAB_00158dc8;
                    pRStack_90 = (RemotePlayer *)0xffffffff;
                    func_0x00e97d5c(&uStack_ac,0x24);
                    pRStack_90 = (RemotePlayer *)0xffffffff;
                    (*pWStack_a8->klass)(uStack_ac,pTStack_a0);
                    unaff_r8 = (UnityEngine_Transform *)((int)&unaff_r8->klass + 1);
                  }
                  pRVar22 = pRStack_268;
                  goto LAB_00158296;
                }
                goto LAB_00158dd2;
              }
            }
          }
LAB_00158dc8:
          pRStack_90 = (RemotePlayer *)0xffffffff;
          func_0x00e899f0();
          __this = (MainScript *)pRVar21;
LAB_00158dd2:
          pRStack_90 = pRVar22;
          func_0x00e899f0();
LAB_00158dd8:
          pRStack_90 = (RemotePlayer *)__this;
          func_0x00e899f0();
LAB_00158dde:
          pRStack_90 = unaff_r6;
          func_0x00e899f0();
          pRStack_90 = (RemotePlayer *)0xffffffff;
          __Unwind_SjLj_Resume();
          pRStack_90 = (RemotePlayer *)0xffffffff;
          func_0x0014db34(pRStack_264);
LAB_00158dfa:
          pRStack_90 = (RemotePlayer *)unaff_r8;
          func_0x00e899f0();
        }
        fVar24 = 1.979501e-39;
        pRStack_90 = unaff_r10;
        uVar30 = func_0x00e899f0();
        goto GameApp_LateLoop;
      }
    }
  }
  iVar9 = func_0x00e899f0();
  fVar24 = 2.056415e-39;
  if (cRam0141d888 == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    cRam0141d888 = '\x01';
  }
  if (*(char *)(iVar9 + 0x14) == '\0') {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar30 = CONCAT44(extraout_r0_02,pGVar15);
  if (pGVar15 == (GameApp *)0x0) {
    iVar9 = func_0x00e899f0();
    if (cRam0141d88c == '\0') {
      uVar14 = func_0x00e8e7f8(0x288);
      *(undefined4 *)PTR_DAT_0127e1ec = uVar14;
      uVar14 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar14;
      uVar14 = func_0x00e8e864(0x8000017f);
      cRam0141d88c = '\x01';
      *(undefined4 *)PTR_DAT_0127e1e8 = uVar14;
    }
    pvVar18 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1ec);
    System.Collections.Generic.Dictionary<int,_float>::_ctor(pvVar18,*(void **)PTR_DAT_0127e1e8);
    *(void **)(iVar9 + 0xc) = pvVar18;
    puVar5 = PTR_DAT_0127c380;
    iVar17 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)puVar5;
    }
    *(undefined4 *)(iVar9 + 0x10) = **(undefined4 **)(iVar17 + 0x50);
    return;
  }
GameApp_LateLoop:
  *(float *)((int)pUVar25 + -4) = fVar24;
  *(int *)((int)pUVar25 + -8) = (int)register0x00000054 + -8;
  iVar9 = *(int *)((int)uVar30 + 8);
  uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),iVar9);
  if (iVar9 == 0) {
    uVar30 = func_0x00e899f0();
  }
  *(float *)((int)pUVar25 + -4) = *(float *)((int)pUVar25 + -4);
  *(int *)((int)pUVar25 + -8) = *(int *)((int)pUVar25 + -8);
  *(RemotePlayer **)((int)pUVar25 + -0xc) = unaff_r6;
  *(RemotePlayer **)((int)pUVar25 + -0x10) = pRVar22;
  *(MainScript **)((int)pUVar25 + -0x14) = __this;
  *(RemotePlayer **)((int)pUVar25 + -0x18) = unaff_r11;
  *(RemotePlayer **)((int)pUVar25 + -0x1c) = unaff_r10;
  *(UnityEngine_Transform **)((int)pUVar25 + -0x20) = unaff_r8;
  *(undefined8 *)((int)pUVar25 + -0x60) = unaff_d8;
  *(undefined8 *)((int)pUVar25 + -0x58) = unaff_d9;
  *(undefined8 *)((int)pUVar25 + -0x50) = unaff_d10;
  *(undefined8 *)((int)pUVar25 + -0x48) = unaff_d11;
  *(undefined8 *)((int)pUVar25 + -0x40) = unaff_d12;
  *(undefined8 *)((int)pUVar25 + -0x38) = unaff_d13;
  *(undefined8 *)((int)pUVar25 + -0x30) = unaff_d14;
  *(undefined8 *)((int)pUVar25 + -0x28) = unaff_d15;
  *(int *)((int)pUVar25 + -200) = (int)((ulonglong)uVar30 >> 0x20);
  uVar23 = (uint)bRam0141d824;
  *(undefined **)((int)pUVar25 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)pUVar25 + -0x78) = &UNK_0125a2e8;
  *(undefined1 **)((int)pUVar25 + -0x74) = (undefined1 *)((int)pUVar25 + -8);
  *(undefined1 **)((int)pUVar25 + -0x6c) = (undefined1 *)((int)pUVar25 + -0xd0);
  *(undefined **)((int)pUVar25 + -0x70) = &UNK_00158f93;
  fVar24 = (float)__Unwind_SjLj_Register((undefined1 *)((int)pUVar25 + -0x94));
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    *(undefined4 *)((int)pUVar25 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar14;
    *(undefined4 *)((int)pUVar25 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    *(undefined4 *)((int)pUVar25 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar14;
    *(undefined4 *)((int)pUVar25 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar14;
    *(undefined4 *)((int)pUVar25 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar14;
    bRam0141d824 = 1;
    fVar24 = extraout_s0_00;
  }
  *(undefined4 *)((int)pUVar25 + -0xac) = 0;
  *(undefined4 *)((int)pUVar25 + -0xa8) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)pUVar25 + -0xa4) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)pUVar25 + -0xa0) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pPVar19 = *(Player **)((int)uVar30 + 8);
  if (pPVar19 != (Player *)0x0) {
    *(undefined4 *)((int)pUVar25 + -0x90) = 0xffffffff;
    Player::AdjustAnimationInLateUpdate(pPVar19,fVar24,*(void **)((int)pUVar25 + -200));
  }
  pvVar18 = *(void **)((int)uVar30 + 0xc);
  if (pvVar18 == (void *)0x0) {
    *(undefined4 *)((int)pUVar25 + -0x90) = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)((int)pUVar25 + -0x90) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined1 *)((int)pUVar25 + -0xac),pvVar18);
    *(undefined **)((int)pUVar25 + -0xc0) = PTR_DAT_0127cacc;
    *(undefined **)((int)pUVar25 + -0xc4) = PTR_DAT_0127cae0;
    while( true ) {
      pvVar18 = (void *)**(undefined4 **)((int)pUVar25 + -0xc0);
      *(undefined4 *)((int)pUVar25 + -0x90) = 2;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((undefined1 *)((int)pUVar25 + -0xac),pvVar18);
      puVar5 = PTR_DAT_0127caf4;
      if (!bVar7) break;
      pvVar18 = (void *)**(undefined4 **)((int)pUVar25 + -0xc4);
      *(undefined4 *)((int)pUVar25 + -0x90) = 3;
      pPVar19 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((undefined1 *)((int)pUVar25 + -0xac),pvVar18);
      if (pPVar19 != (Player *)0x0) {
        *(undefined4 *)((int)pUVar25 + -0x90) = 1;
        Player::AdjustAnimationInLateUpdate(pPVar19,deltaTime,*(void **)((int)pUVar25 + -200));
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    uVar23 = 0xffffffff;
    *(undefined4 *)((int)pUVar25 + -0xbc) = *(undefined4 *)((int)pUVar25 + -0xac);
    *(undefined4 *)((int)pUVar25 + -0xb8) = *(undefined4 *)((int)pUVar25 + -0xa8);
    *(undefined4 *)((int)pUVar25 + -0xb4) = *(undefined4 *)((int)pUVar25 + -0xa4);
    *(undefined4 *)((int)pUVar25 + -0xb0) = *(undefined4 *)((int)pUVar25 + -0xa0);
    uVar14 = *(undefined4 *)puVar5;
    *(undefined4 *)((int)pUVar25 + -0x90) = 0xffffffff;
    iVar9 = func_0x00e91990(uVar14);
    if (iVar9 != 0) {
      uVar14 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)((int)pUVar25 + -0x90) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)pUVar25 + -0x9c),0,uVar14);
      pcVar20 = (code *)**(undefined4 **)((int)pUVar25 + -0x98);
      *(undefined4 *)((int)pUVar25 + -0x90) = 0xffffffff;
      (*pcVar20)(*(undefined4 *)((int)pUVar25 + -0x9c));
      __Unwind_SjLj_Unregister((undefined1 *)((int)pUVar25 + -0x94));
      return;
    }
  }
  *(uint *)((int)pUVar25 + -0x90) = uVar23;
  func_0x00e899f0();
  *(undefined4 *)((int)pUVar25 + -0x90) = 0xffffffff;
  func_0x0014db34(unaff_r8);
  *(undefined4 *)((int)pUVar25 + -0x90) = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// void MainScript__LateUpdate (MainScript_o* __this, const MethodInfo* method);
// RVA 0x162474

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainScript::LateUpdate(MainScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  Player *pPVar3;
  int iVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  undefined4 extraout_r0;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  undefined4 unaff_r8;
  float deltaTime;
  float extraout_s0;
  float deltaTime_00;
  undefined8 uVar10;
  undefined1 auStack_d0 [8];
  void *pvStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141d888 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141d888 = '\x01';
  }
  if (__this->bInit == false) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    iVar4 = func_0x00e899f0();
    if (cRam0141d88c == '\0') {
      uVar5 = func_0x00e8e7f8(0x288);
      *(undefined4 *)PTR_DAT_0127e1ec = uVar5;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8e864(0x8000017f);
      cRam0141d88c = '\x01';
      *(undefined4 *)PTR_DAT_0127e1e8 = uVar5;
    }
    pvVar8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1ec);
    System.Collections.Generic.Dictionary<int,_float>::_ctor(pvVar8,*(void **)PTR_DAT_0127e1e8);
    *(void **)(iVar4 + 0xc) = pvVar8;
    puVar1 = PTR_DAT_0127c380;
    iVar7 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    *(undefined4 *)(iVar4 + 0x10) = **(undefined4 **)(iVar7 + 0x50);
    return;
  }
  uVar10 = CONCAT44(extraout_r0,pGVar6->gameWorld);
  if (pGVar6->gameWorld == (GameWorld *)0x0) {
    uVar10 = func_0x00e899f0(0,extraout_r0,0);
  }
  pvStack_c8 = (void *)((ulonglong)uVar10 >> 0x20);
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar9 = (uint)bRam0141d824;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a2e8;
  puStack_70 = &UNK_00158f93;
  deltaTime = (float)__Unwind_SjLj_Register(auStack_94);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141d824 = 1;
    deltaTime = extraout_s0;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  pPVar3 = *(Player **)((int)uVar10 + 8);
  if (pPVar3 != (Player *)0x0) {
    uStack_90 = 0xffffffff;
    Player::AdjustAnimationInLateUpdate(pPVar3,deltaTime,pvStack_c8);
  }
  pvVar8 = *(void **)((int)uVar10 + 0xc);
  if (pvVar8 == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,pvVar8);
    puStack_c0 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_c4 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_90 = 2;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar2) break;
      uStack_90 = 3;
      pPVar3 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_ac,(void *)*puStack_c4);
      if (pPVar3 != (Player *)0x0) {
        uStack_90 = 1;
        Player::AdjustAnimationInLateUpdate(pPVar3,deltaTime_00,pvStack_c8);
      }
    }
    unaff_r8 = 0;
    uVar9 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = uVar9;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



