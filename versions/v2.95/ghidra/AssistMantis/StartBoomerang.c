// AssistMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AssistMantis__StartBoomerang (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x10619c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::StartBoomerang(AssistMantis *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_AnimationState *pUVar4;
  int iVar5;
  Lobby *__this_00;
  UnityEngine_Transform *pUVar6;
  float extraout_r0;
  void *method_00;
  Player *__this_01;
  float extraout_r0_00;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  void *extraout_r1_01;
  UnityEngine_Animation *__this_02;
  void *pvVar7;
  uint uVar8;
  int unaff_r6;
  int unaff_r8;
  UnityEngine_Vector3 UVar9;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *pvStack_130;
  void *pvStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  Player *pPStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  void *pvStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [24];
  void *pvStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [24];
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  void *pvStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  undefined4 *puStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_18;
  
  if (cRam0141cf74 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141cf74 = '\x01';
  }
  EnemyBoss::set_CanShot((EnemyBoss *)__this,true,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  __this_02 = __this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_02 != (UnityEngine_Animation *)0x0) &&
     (pUVar4 = UnityEngine.Animation::get_Item
                         (__this_02,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x104),
                          (void *)0x0), pUVar4 != (UnityEngine_AnimationState *)0x0)) {
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e20)(pUVar4,0);
    return;
  }
  iVar5 = func_0x00e899f0();
  puStack_84 = &uStack_18;
  puStack_7c = (undefined1 *)&pvStack_130;
  uVar8 = (uint)bRam0141d148;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_01259de8;
  puStack_80 = &UNK_0010a50f;
  uStack_18 = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_a4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    pvStack_a0 = (void *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    pvStack_a0 = (void *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    pvStack_a0 = (void *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pvStack_a0 = (void *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    pvStack_a0 = (void *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    pvStack_a0 = (void *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141d148 = 1;
  }
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_c0 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    pvStack_a0 = (void *)0xffffffff;
    func_0x00e97f1c();
  }
  pvVar7 = (void *)0xffffffff;
  pvStack_a0 = (void *)0xffffffff;
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_0010a5d8;
  pvStack_a0 = (void *)0xffffffff;
  unaff_r8 = Lobby::GetChannelID(__this_00,(void *)0x0);
  if (*(Player **)(iVar5 + 0x50) == (Player *)0x0) {
LAB_0010a5c8:
    pvStack_a0 = (void *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar8 = 0xffffffff;
    pvStack_a0 = (void *)0xffffffff;
    pUVar6 = Player::GetTransform(*(Player **)(iVar5 + 0x50),(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      pvStack_a0 = (void *)0xffffffff;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_d8 + 0xc),pUVar6);
      if (*(void **)(iVar5 + 0xc) == (void *)0x0) goto LAB_0010a5c8;
      uVar8 = 0xffffffff;
      pvStack_a0 = (void *)0xffffffff;
      UVar9 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_d8,*(void **)(iVar5 + 0xc));
      pvStack_a0 = (void *)0xffffffff;
      pvStack_130 = (void *)auStack_d8._0_4_;
      pvStack_12c = (void *)auStack_d8._4_4_;
      iStack_128 = auStack_d8._8_4_;
      uStack_124 = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UnityEngine.Vector3::Distance((void *)0x0,UVar9,b,(void *)auStack_d8._12_4_);
      pvVar7 = (void *)auStack_d8._4_4_;
      unaff_r6 = auStack_d8._8_4_;
      if (*(Player **)(iVar5 + 0x50) != (Player *)0x0) {
        pvStack_a0 = (void *)0xffffffff;
        bVar2 = Player::InPlayingState(*(Player **)(iVar5 + 0x50),(void *)0x0);
        fVar10 = 0.0;
        if (bVar2) {
          fVar10 = extraout_r0;
        }
        if (*(GameWorld **)(iVar5 + 0x4c) == (GameWorld *)0x0) goto LAB_0010a5c8;
        uVar8 = 0xffffffff;
        pvStack_a0 = (void *)0xffffffff;
        iStack_120 = iVar5;
        method_00 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar5 + 0x4c),(void *)0x0);
        if (method_00 != (void *)0x0) {
          pvStack_a0 = (void *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_e8,method_00);
          pvStack_c0 = pvStack_e8;
          uStack_bc = uStack_e4;
          uStack_b8 = uStack_e0;
          uStack_b4 = uStack_dc;
          puStack_114 = (undefined4 *)PTR_DAT_0127cacc;
          puStack_118 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            iStack_a8 = unaff_r8;
            do {
              do {
                pvStack_a0 = (void *)0xa;
                bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&pvStack_c0,(void *)*puStack_114);
                if (!bVar2) {
                  unaff_r8 = 0;
                  unaff_r6 = -1;
                  pvStack_110 = pvStack_c0;
                  uStack_10c = uStack_bc;
                  uStack_108 = uStack_b8;
                  uStack_104 = uStack_b4;
                  pvStack_a0 = (void *)0xffffffff;
                  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  if (iVar5 != 0) {
                    pvStack_a0 = (void *)0xffffffff;
                    func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
                    pvStack_a0 = (void *)0xffffffff;
                    (*(code *)*puStack_ac)(uStack_b0);
                    __Unwind_SjLj_Unregister(auStack_a4);
                    return;
                  }
                  goto LAB_0010a5e8;
                }
                pvStack_a0 = (void *)0xb;
                __this_01 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&pvStack_c0,(void *)*puStack_118);
                if (__this_01 == (Player *)0x0) {
                  pvStack_a0 = (void *)0x1;
                  func_0x00e899f0();
                  __this_01 = extraout_r1;
                }
                pvStack_a0 = (void *)0x2;
                pPStack_11c = __this_01;
                bVar2 = Player::InPlayingState(__this_01,(void *)0x0);
              } while (!bVar2);
              pvStack_a0 = (void *)0x3;
              pUVar6 = Player::GetTransform(pPStack_11c,(void *)0x0);
              if (pUVar6 == (UnityEngine_Transform *)0x0) {
                pvStack_a0 = (void *)0x4;
                func_0x00e899f0();
                pUVar6 = extraout_r1_00;
              }
              pvStack_a0 = (void *)0x5;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_100 + 0xc),pUVar6);
              pvVar7 = *(void **)(iStack_120 + 0xc);
              if (pvVar7 == (void *)0x0) {
                pvStack_a0 = (void *)0x6;
                func_0x00e899f0();
                pvVar7 = extraout_r1_01;
              }
              pvStack_a0 = (void *)0x7;
              UVar9 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_100,pvVar7);
              pvStack_a0 = (void *)0x8;
              pvStack_130 = (void *)auStack_100._0_4_;
              pvStack_12c = (void *)auStack_100._4_4_;
              iStack_128 = auStack_100._8_4_;
              uStack_124 = 0;
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_00;
              UnityEngine.Vector3::Distance((void *)0x0,UVar9,b_00,(void *)auStack_100._12_4_);
            } while (extraout_r0_00 <= fVar10);
            pvStack_a0 = (void *)0x9;
            unaff_r8 = Player::GetUserID(pPStack_11c,(void *)0x0);
            fVar10 = extraout_r0_00;
          } while( true );
        }
      }
    }
  }
  pvStack_a0 = (void *)uVar8;
  func_0x00e899f0();
LAB_0010a5d8:
  pvStack_a0 = pvVar7;
  func_0x00e899f0();
  pvStack_a0 = (void *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0010a5e8:
  pvStack_a0 = (void *)unaff_r6;
  func_0x00e899f0();
  pvStack_a0 = (void *)0xffffffff;
  func_0x000eea40(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
