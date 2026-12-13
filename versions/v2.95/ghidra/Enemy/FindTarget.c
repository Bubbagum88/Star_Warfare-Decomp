// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__FindTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11a32c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::FindTarget(Enemy *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  undefined4 extraout_r0;
  void *pvVar5;
  float extraout_r0_00;
  int iVar6;
  Lobby *__this_00;
  float extraout_r0_01;
  void *method_00;
  float extraout_r0_02;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  Player *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  void *extraout_r1_03;
  undefined4 uVar7;
  void *unaff_r6;
  code *unaff_r8;
  Player *pPVar8;
  UnityEngine_Vector3 UVar9;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar10;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *pvStack_240;
  void *pvStack_23c;
  int iStack_238;
  undefined4 uStack_234;
  int iStack_230;
  Player *pPStack_22c;
  undefined4 *puStack_228;
  undefined4 *puStack_224;
  void *pvStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [24];
  void *pvStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [24];
  void *pvStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  float fStack_1b8;
  undefined1 auStack_1b4 [4];
  void *pvStack_1b0;
  undefined *puStack_19c;
  undefined *puStack_198;
  undefined4 *puStack_194;
  undefined *puStack_190;
  undefined1 *puStack_18c;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined4 uStack_128;
  undefined4 uStack_124;
  void *pvStack_120;
  void *pvStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  Player *pPStack_108;
  void *pvStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_f4 [24];
  void *pvStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [24];
  void *pvStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  Enemy *pEStack_9c;
  Player *pPStack_98;
  undefined1 auStack_94 [4];
  void *pvStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141d138;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pvStack_120;
  uVar7 = 0x141d138;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259e30;
  puStack_70 = &UNK_0011e5bf;
  pEStack_9c = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    pvStack_90 = (void *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    pvStack_90 = (void *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pvStack_90 = (void *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    pvStack_90 = (void *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    pvStack_90 = (void *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141d138 = '\x01';
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_b4 = (void *)0x0;
  pPVar8 = pEStack_9c->player;
  if (pPVar8 == (Player *)0x0) {
LAB_0011e68e:
    pvStack_90 = (void *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar7 = 0xffffffff;
    pvStack_90 = (void *)0xffffffff;
    pUVar4 = Player::GetTransform(pPVar8,(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      pvStack_90 = (void *)0xffffffff;
      unaff_r8 = (code *)0x0;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_cc + 0xc),pUVar4);
      if (pEStack_9c->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011e68e;
      uVar7 = 0xffffffff;
      pvStack_90 = (void *)0xffffffff;
      UVar9 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_cc,pEStack_9c->enemyTransform);
      pvStack_90 = (void *)0xffffffff;
      pvStack_120 = (void *)auStack_cc._0_4_;
      pvStack_11c = (void *)auStack_cc._4_4_;
      iStack_118 = auStack_cc._8_4_;
      uStack_114 = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UnityEngine.Vector3::Distance((void *)0x0,UVar9,b,(void *)auStack_cc._12_4_);
      unaff_r6 = (void *)auStack_cc._4_4_;
      if (pEStack_9c->player != (Player *)0x0) {
        unaff_d8 = CONCAT44(extraout_r0,extraout_r0);
        pvStack_90 = (void *)0xffffffff;
        bVar2 = Player::InPlayingState(pEStack_9c->player,(void *)0x0);
        uVar3 = 0x47c34f80;
        if (bVar2) {
          uVar3 = extraout_r0;
        }
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3);
        if (pEStack_9c->gameWorld == (GameWorld *)0x0) goto LAB_0011e68e;
        uVar7 = 0xffffffff;
        pvStack_90 = (void *)0xffffffff;
        pvVar5 = GameWorld::GetRemotePlayers(pEStack_9c->gameWorld,(void *)0x0);
        if (pvVar5 != (void *)0x0) {
          pvStack_90 = (void *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_dc,pvVar5);
          pvStack_b4 = pvStack_dc;
          uStack_b0 = uStack_d8;
          uStack_ac = uStack_d4;
          uStack_a8 = uStack_d0;
          puStack_10c = (undefined4 *)PTR_DAT_0127cacc;
          puStack_110 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            fVar10 = (float)unaff_d9;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar10);
            pPStack_98 = pPVar8;
            do {
              do {
                pvStack_90 = (void *)0x9;
                bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&pvStack_b4,(void *)*puStack_10c);
                if (!bVar2) {
                  unaff_r8 = (code *)0x0;
                  unaff_r6 = (void *)0xffffffff;
                  pvStack_104 = pvStack_b4;
                  uStack_100 = uStack_b0;
                  uStack_fc = uStack_ac;
                  uStack_f8 = uStack_a8;
                  pvStack_90 = (void *)0xffffffff;
                  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  if (iVar6 == 0) goto LAB_0011e6a8;
                  pvStack_90 = (void *)0xffffffff;
                  func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
                  pvStack_90 = (void *)0xffffffff;
                  (*(code *)*puStack_a0)(uStack_a4);
                  uVar7 = 1;
                  if (pPStack_98 != (Player *)0x0) {
                    pvStack_90 = (void *)0xffffffff;
                    pUVar4 = Player::GetTransform(pPStack_98,(void *)0x0);
                    pEStack_9c->target = pUVar4;
                    pEStack_9c->targetPlayer = pPStack_98;
                    __Unwind_SjLj_Unregister(auStack_94);
                    return;
                  }
                  goto LAB_0011e68e;
                }
                pvStack_90 = (void *)0xa;
                pPVar8 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&pvStack_b4,(void *)*puStack_110);
                if (pPVar8 == (Player *)0x0) {
                  pvStack_90 = (void *)0x1;
                  pPVar8 = (Player *)func_0x00e899f0();
                }
                pvStack_90 = (void *)0x2;
                pPStack_108 = pPVar8;
                bVar2 = Player::InPlayingState(pPVar8,(void *)0x0);
              } while (!bVar2);
              pvStack_90 = (void *)0x3;
              pUVar4 = Player::GetTransform(pPStack_108,(void *)0x0);
              if (pUVar4 == (UnityEngine_Transform *)0x0) {
                pvStack_90 = (void *)0x4;
                func_0x00e899f0();
                pUVar4 = extraout_r1;
              }
              pvStack_90 = (void *)0x5;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_f4 + 0xc),pUVar4);
              pUVar4 = pEStack_9c->enemyTransform;
              if (pUVar4 == (UnityEngine_Transform *)0x0) {
                pvStack_90 = (void *)0x6;
                func_0x00e899f0();
                pUVar4 = extraout_r1_00;
              }
              pvStack_90 = (void *)0x7;
              UVar9 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_f4,pUVar4);
              pvStack_90 = (void *)0x8;
              pvStack_120 = (void *)auStack_f4._0_4_;
              pvStack_11c = (void *)auStack_f4._4_4_;
              iStack_118 = auStack_f4._8_4_;
              uStack_114 = 0;
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_00;
              UnityEngine.Vector3::Distance((void *)0x0,UVar9,b_00,(void *)auStack_f4._12_4_);
              unaff_d9 = CONCAT44(extraout_r0_00,extraout_r0_00);
              pPVar8 = pPStack_108;
            } while (fVar10 <= extraout_r0_00);
          } while( true );
        }
      }
    }
  }
  pvStack_90 = (void *)uVar7;
  func_0x00e899f0();
  pvStack_90 = (void *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0011e6a8:
  pvStack_90 = unaff_r6;
  func_0x00e899f0();
  pvStack_90 = (void *)0xffffffff;
  func_0x000eea40(unaff_r8);
  iVar6 = (*unaff_r8)();
  cVar1 = cRam0141d140;
  pvVar5 = (void *)(iVar6 << 9);
  uStack_124 = 0x11e6c5;
  uStack_128 = 0x4620ac12;
  puStack_194 = &uStack_128;
  puStack_18c = (undefined1 *)&pvStack_240;
  puStack_19c = PTR____gxx_personality_sj0_0127c070;
  puStack_198 = &UNK_01259e50;
  puStack_190 = &UNK_0011e9c5;
  uStack_180 = unaff_d8;
  uStack_178 = unaff_d9;
  __Unwind_SjLj_Register(auStack_1b4);
  if (cVar1 == '\0') {
    pvStack_1b0 = (void *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    pvStack_1b0 = (void *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    pvStack_1b0 = (void *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pvStack_1b0 = (void *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    pvStack_1b0 = (void *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    pvStack_1b0 = (void *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    cRam0141d140 = '\x01';
  }
  uStack_1cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_1d0 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    pvStack_1b0 = (void *)0xffffffff;
    func_0x00e97f1c();
  }
  pvStack_1b0 = (void *)0xffffffff;
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    pvStack_1b0 = (void *)0xffffffff;
    Lobby::GetChannelID(__this_00,(void *)0x0);
    if (*(Player **)(iVar6 + 0x50) == (Player *)0x0) goto LAB_0011ea88;
    pvStack_1b0 = (void *)0xffffffff;
    pUVar4 = Player::GetTransform(*(Player **)(iVar6 + 0x50),(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      pvStack_1b0 = (void *)0xffffffff;
      unaff_r8 = (code *)0x0;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1e8 + 0xc),pUVar4);
      if (*(void **)(iVar6 + 0xc) == (void *)0x0) goto LAB_0011ea88;
      pvStack_1b0 = (void *)0xffffffff;
      UVar9 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_1e8,*(void **)(iVar6 + 0xc));
      pvStack_1b0 = (void *)0xffffffff;
      pvStack_240 = (void *)auStack_1e8._0_4_;
      pvStack_23c = (void *)auStack_1e8._4_4_;
      iStack_238 = auStack_1e8._8_4_;
      uStack_234 = 0;
      b_01.y = (float)extraout_s4_01;
      b_01.x = (float)extraout_s3_01;
      b_01.z = extraout_s5_01;
      UnityEngine.Vector3::Distance((void *)0x0,UVar9,b_01,(void *)auStack_1e8._12_4_);
      pvVar5 = (void *)auStack_1e8._4_4_;
      if (*(Player **)(iVar6 + 0x50) != (Player *)0x0) {
        pvStack_1b0 = (void *)0xffffffff;
        bVar2 = Player::InPlayingState(*(Player **)(iVar6 + 0x50),(void *)0x0);
        fVar10 = 99999.0;
        if (bVar2) {
          fVar10 = extraout_r0_01;
        }
        if (*(GameWorld **)(iVar6 + 0x4c) == (GameWorld *)0x0) goto LAB_0011ea88;
        pvStack_1b0 = (void *)0xffffffff;
        iStack_230 = iVar6;
        method_00 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar6 + 0x4c),(void *)0x0);
        if (method_00 != (void *)0x0) {
          pvStack_1b0 = (void *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1f8,method_00);
          pvStack_1d0 = pvStack_1f8;
          uStack_1cc = uStack_1f4;
          uStack_1c8 = uStack_1f0;
          uStack_1c4 = uStack_1ec;
          puStack_224 = (undefined4 *)PTR_DAT_0127cacc;
          puStack_228 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            fStack_1b8 = fVar10;
            do {
              do {
                pvStack_1b0 = (void *)0xa;
                bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&pvStack_1d0,(void *)*puStack_224);
                if (!bVar2) {
                  unaff_r8 = (code *)0x0;
                  pvVar5 = (void *)0xffffffff;
                  pvStack_220 = pvStack_1d0;
                  uStack_21c = uStack_1cc;
                  uStack_218 = uStack_1c8;
                  uStack_214 = uStack_1c4;
                  pvStack_1b0 = (void *)0xffffffff;
                  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  if (iVar6 != 0) {
                    pvStack_1b0 = (void *)0xffffffff;
                    func_0x00e97d9c(&uStack_1c0,0,*(undefined4 *)PTR_DAT_0127c314);
                    pvStack_1b0 = (void *)0xffffffff;
                    (*(code *)*puStack_1bc)(uStack_1c0);
                    __Unwind_SjLj_Unregister(auStack_1b4);
                    return;
                  }
                  goto LAB_0011ea9c;
                }
                pvStack_1b0 = (void *)0xb;
                pPVar8 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&pvStack_1d0,(void *)*puStack_228);
                if (pPVar8 == (Player *)0x0) {
                  pvStack_1b0 = (void *)0x1;
                  func_0x00e899f0();
                  pPVar8 = extraout_r1_01;
                }
                pvStack_1b0 = (void *)0x2;
                pPStack_22c = pPVar8;
                bVar2 = Player::InPlayingState(pPVar8,(void *)0x0);
              } while (!bVar2);
              pvStack_1b0 = (void *)0x3;
              pUVar4 = Player::GetTransform(pPStack_22c,(void *)0x0);
              if (pUVar4 == (UnityEngine_Transform *)0x0) {
                pvStack_1b0 = (void *)0x4;
                func_0x00e899f0();
                pUVar4 = extraout_r1_02;
              }
              pvStack_1b0 = (void *)0x5;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_210 + 0xc),pUVar4);
              pvVar5 = *(void **)(iStack_230 + 0xc);
              if (pvVar5 == (void *)0x0) {
                pvStack_1b0 = (void *)0x6;
                func_0x00e899f0();
                pvVar5 = extraout_r1_03;
              }
              pvStack_1b0 = (void *)0x7;
              UVar9 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_210,pvVar5);
              pvStack_1b0 = (void *)0x8;
              pvStack_240 = (void *)auStack_210._0_4_;
              pvStack_23c = (void *)auStack_210._4_4_;
              iStack_238 = auStack_210._8_4_;
              uStack_234 = 0;
              b_02.y = (float)extraout_s4_02;
              b_02.x = (float)extraout_s3_02;
              b_02.z = extraout_s5_02;
              UnityEngine.Vector3::Distance((void *)0x0,UVar9,b_02,(void *)auStack_210._12_4_);
            } while (fStack_1b8 <= extraout_r0_02);
            pvStack_1b0 = (void *)0x9;
            Player::GetUserID(pPStack_22c,(void *)0x0);
            fVar10 = extraout_r0_02;
          } while( true );
        }
      }
    }
  }
  pvStack_1b0 = (void *)0xffffffff;
  func_0x00e899f0();
LAB_0011ea88:
  pvStack_1b0 = (void *)0xffffffff;
  func_0x00e899f0();
  pvStack_1b0 = (void *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0011ea9c:
  pvStack_1b0 = pvVar5;
  func_0x00e899f0();
  pvStack_1b0 = (void *)0xffffffff;
  func_0x000eea40(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
