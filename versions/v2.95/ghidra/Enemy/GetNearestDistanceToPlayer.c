// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Enemy__GetNearestDistanceToPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11a6c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::GetNearestDistanceToPlayer(Enemy *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  Lobby *__this_00;
  UnityEngine_Transform *pUVar4;
  float extraout_r0;
  void *method_00;
  Player *__this_01;
  float extraout_r0_00;
  int iVar5;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  void *unaff_r6;
  undefined4 unaff_r8;
  UnityEngine_Vector3 UVar6;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar7;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *pvStack_120;
  void *pvStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  Enemy *pEStack_110;
  Player *pPStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  void *pvStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [24];
  void *pvStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [24];
  void *pvStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  float fStack_98;
  undefined1 auStack_94 [4];
  void *pvStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141d140;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pvStack_120;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259e50;
  puStack_70 = &UNK_0011e9c5;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    pvStack_90 = (void *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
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
    cRam0141d140 = '\x01';
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_b0 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    pvStack_90 = (void *)0xffffffff;
    func_0x00e97f1c();
  }
  pvStack_90 = (void *)0xffffffff;
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    pvStack_90 = (void *)0xffffffff;
    Lobby::GetChannelID(__this_00,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_0011ea88;
    pvStack_90 = (void *)0xffffffff;
    pUVar4 = Player::GetTransform(__this->player,(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      pvStack_90 = (void *)0xffffffff;
      unaff_r8 = 0;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_c8 + 0xc),pUVar4);
      if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ea88;
      pvStack_90 = (void *)0xffffffff;
      UVar6 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_c8,__this->enemyTransform);
      pvStack_90 = (void *)0xffffffff;
      pvStack_120 = (void *)auStack_c8._0_4_;
      pvStack_11c = (void *)auStack_c8._4_4_;
      iStack_118 = auStack_c8._8_4_;
      uStack_114 = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UnityEngine.Vector3::Distance((void *)0x0,UVar6,b,(void *)auStack_c8._12_4_);
      unaff_r6 = (void *)auStack_c8._4_4_;
      if (__this->player != (Player *)0x0) {
        pvStack_90 = (void *)0xffffffff;
        bVar2 = Player::InPlayingState(__this->player,(void *)0x0);
        fVar7 = 99999.0;
        if (bVar2) {
          fVar7 = extraout_r0;
        }
        if (__this->gameWorld == (GameWorld *)0x0) goto LAB_0011ea88;
        pvStack_90 = (void *)0xffffffff;
        pEStack_110 = __this;
        method_00 = GameWorld::GetRemotePlayers(__this->gameWorld,(void *)0x0);
        if (method_00 != (void *)0x0) {
          pvStack_90 = (void *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_d8,method_00);
          pvStack_b0 = pvStack_d8;
          uStack_ac = uStack_d4;
          uStack_a8 = uStack_d0;
          uStack_a4 = uStack_cc;
          puStack_104 = (undefined4 *)PTR_DAT_0127cacc;
          puStack_108 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            fStack_98 = fVar7;
            do {
              do {
                pvStack_90 = (void *)0xa;
                bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&pvStack_b0,(void *)*puStack_104);
                if (!bVar2) {
                  unaff_r8 = 0;
                  unaff_r6 = (void *)0xffffffff;
                  pvStack_100 = pvStack_b0;
                  uStack_fc = uStack_ac;
                  uStack_f8 = uStack_a8;
                  uStack_f4 = uStack_a4;
                  pvStack_90 = (void *)0xffffffff;
                  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  if (iVar5 != 0) {
                    pvStack_90 = (void *)0xffffffff;
                    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
                    pvStack_90 = (void *)0xffffffff;
                    (*(code *)*puStack_9c)(uStack_a0);
                    fVar7 = (float)__Unwind_SjLj_Unregister(auStack_94);
                    return fVar7;
                  }
                  goto LAB_0011ea9c;
                }
                pvStack_90 = (void *)0xb;
                __this_01 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&pvStack_b0,(void *)*puStack_108);
                if (__this_01 == (Player *)0x0) {
                  pvStack_90 = (void *)0x1;
                  func_0x00e899f0();
                  __this_01 = extraout_r1;
                }
                pvStack_90 = (void *)0x2;
                pPStack_10c = __this_01;
                bVar2 = Player::InPlayingState(__this_01,(void *)0x0);
              } while (!bVar2);
              pvStack_90 = (void *)0x3;
              pUVar4 = Player::GetTransform(pPStack_10c,(void *)0x0);
              if (pUVar4 == (UnityEngine_Transform *)0x0) {
                pvStack_90 = (void *)0x4;
                func_0x00e899f0();
                pUVar4 = extraout_r1_00;
              }
              pvStack_90 = (void *)0x5;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_f0 + 0xc),pUVar4);
              pUVar4 = pEStack_110->enemyTransform;
              if (pUVar4 == (UnityEngine_Transform *)0x0) {
                pvStack_90 = (void *)0x6;
                func_0x00e899f0();
                pUVar4 = extraout_r1_01;
              }
              pvStack_90 = (void *)0x7;
              UVar6 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_f0,pUVar4);
              pvStack_90 = (void *)0x8;
              pvStack_120 = (void *)auStack_f0._0_4_;
              pvStack_11c = (void *)auStack_f0._4_4_;
              iStack_118 = auStack_f0._8_4_;
              uStack_114 = 0;
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_00;
              UnityEngine.Vector3::Distance((void *)0x0,UVar6,b_00,(void *)auStack_f0._12_4_);
            } while (fStack_98 <= extraout_r0_00);
            pvStack_90 = (void *)0x9;
            Player::GetUserID(pPStack_10c,(void *)0x0);
            fVar7 = extraout_r0_00;
          } while( true );
        }
      }
    }
  }
  pvStack_90 = (void *)0xffffffff;
  func_0x00e899f0();
LAB_0011ea88:
  pvStack_90 = (void *)0xffffffff;
  func_0x00e899f0();
  pvStack_90 = (void *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0011ea9c:
  pvStack_90 = unaff_r6;
  func_0x00e899f0();
  pvStack_90 = (void *)0xffffffff;
  func_0x000eea40(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
