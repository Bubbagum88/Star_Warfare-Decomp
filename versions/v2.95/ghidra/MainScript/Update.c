// MainScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
