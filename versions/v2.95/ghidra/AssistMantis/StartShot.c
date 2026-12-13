// AssistMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AssistMantis__StartShot (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x10611c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::StartShot(AssistMantis *__this,void *method)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_AnimationState *pUVar6;
  EnemyBoss *__this_00;
  int iVar7;
  Lobby *__this_01;
  UnityEngine_Transform *pUVar8;
  float extraout_r0;
  void *method_00;
  Player *__this_02;
  float extraout_r0_00;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  void *extraout_r1_01;
  UnityEngine_Animation *unaff_r4;
  UnityEngine_Animation *__this_03;
  UnityEngine_Animation *__this_04;
  void *pvVar9;
  undefined *unaff_r5;
  uint uVar10;
  int unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_lr;
  UnityEngine_Vector3 UVar11;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar12;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined1 auStack_110 [24];
  void *pvStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [24];
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  void *pvStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  undefined1 *puStack_94;
  undefined1 auStack_28 [8];
  UnityEngine_Animation *pUStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  puVar1 = auStack_28;
  if (cRam0141cf70 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141cf70 = '\x01';
  }
  EnemyBoss::set_CanShot((EnemyBoss *)__this,true,(void *)0x0);
  puVar2 = PTR_DAT_0127c980;
  __this_03 = __this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_03 != (UnityEngine_Animation *)0x0) &&
     (pUVar6 = UnityEngine.Animation::get_Item
                         (__this_03,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x104),
                          (void *)0x0), pUVar6 != (UnityEngine_AnimationState *)0x0)) {
UnityEngine_AnimationState_set_time:
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(UnityEngine_Animation **)((int)register0x00000054 + -0x14) = unaff_r4;
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e20)(pUVar6,0);
    return;
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  uStack_14 = 0x10a19d;
  puStack_1c = puVar2;
  if (cRam0141cf74 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141cf74 = '\x01';
  }
  EnemyBoss::set_CanShot(__this_00,true,(void *)0x0);
  puVar3 = PTR_DAT_0127c980;
  __this_04 = __this_00->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_04 != (UnityEngine_Animation *)0x0) &&
     (pUVar6 = UnityEngine.Animation::get_Item
                         (__this_04,*(System_String **)(*(int *)(*(int *)puVar3 + 0x50) + 0x104),
                          (void *)0x0), pUVar6 != (UnityEngine_AnimationState *)0x0)) {
    unaff_r4 = __this_03;
    unaff_r5 = puVar2;
    unaff_r7 = puVar1 + 0x20;
    register0x00000054 = (BADSPACEBASE *)(auStack_28 + 0x18);
    unaff_lr = uStack_14;
    pUStack_20 = __this_03;
    puStack_18 = puVar1 + 0x20;
    goto UnityEngine_AnimationState_set_time;
  }
  iVar7 = func_0x00e899f0();
  puStack_94 = auStack_28;
  uVar10 = (uint)bRam0141d148;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01259de8;
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    pvStack_b0 = (void *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    pvStack_b0 = (void *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pvStack_b0 = (void *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pvStack_b0 = (void *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pvStack_b0 = (void *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pvStack_b0 = (void *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141d148 = 1;
  }
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_d0 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    pvStack_b0 = (void *)0xffffffff;
    func_0x00e97f1c();
  }
  pvVar9 = (void *)0xffffffff;
  pvStack_b0 = (void *)0xffffffff;
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_0010a5d8;
  pvStack_b0 = (void *)0xffffffff;
  unaff_r8 = Lobby::GetChannelID(__this_01,(void *)0x0);
  if (*(Player **)(iVar7 + 0x50) == (Player *)0x0) {
LAB_0010a5c8:
    pvStack_b0 = (void *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar10 = 0xffffffff;
    pvStack_b0 = (void *)0xffffffff;
    pUVar8 = Player::GetTransform(*(Player **)(iVar7 + 0x50),(void *)0x0);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      pvStack_b0 = (void *)0xffffffff;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_e8 + 0xc),pUVar8);
      if (*(void **)(iVar7 + 0xc) == (void *)0x0) goto LAB_0010a5c8;
      uVar10 = 0xffffffff;
      pvStack_b0 = (void *)0xffffffff;
      UVar11 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_e8,*(void **)(iVar7 + 0xc));
      pvStack_b0 = (void *)0xffffffff;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UnityEngine.Vector3::Distance((void *)0x0,UVar11,b,(void *)auStack_e8._12_4_);
      pvVar9 = (void *)auStack_e8._4_4_;
      unaff_r6 = auStack_e8._8_4_;
      if (*(Player **)(iVar7 + 0x50) != (Player *)0x0) {
        pvStack_b0 = (void *)0xffffffff;
        bVar4 = Player::InPlayingState(*(Player **)(iVar7 + 0x50),(void *)0x0);
        fVar12 = 0.0;
        if (bVar4) {
          fVar12 = extraout_r0;
        }
        if (*(GameWorld **)(iVar7 + 0x4c) == (GameWorld *)0x0) goto LAB_0010a5c8;
        uVar10 = 0xffffffff;
        pvStack_b0 = (void *)0xffffffff;
        method_00 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar7 + 0x4c),(void *)0x0);
        if (method_00 != (void *)0x0) {
          pvStack_b0 = (void *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_f8,method_00);
          puVar3 = PTR_DAT_0127cae0;
          puVar2 = PTR_DAT_0127cacc;
          pvStack_d0 = pvStack_f8;
          uStack_cc = uStack_f4;
          uStack_c8 = uStack_f0;
          uStack_c4 = uStack_ec;
          do {
            iStack_b8 = unaff_r8;
            do {
              do {
                pvStack_b0 = (void *)0xa;
                bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&pvStack_d0,*(void **)puVar2);
                if (!bVar4) {
                  unaff_r8 = 0;
                  unaff_r6 = -1;
                  pvStack_b0 = (void *)0xffffffff;
                  iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  if (iVar7 != 0) {
                    pvStack_b0 = (void *)0xffffffff;
                    func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
                    pvStack_b0 = (void *)0xffffffff;
                    (*(code *)*puStack_bc)(uStack_c0);
                    __Unwind_SjLj_Unregister(auStack_b4);
                    return;
                  }
                  goto LAB_0010a5e8;
                }
                pvStack_b0 = (void *)0xb;
                __this_02 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&pvStack_d0,*(void **)puVar3);
                if (__this_02 == (Player *)0x0) {
                  pvStack_b0 = (void *)0x1;
                  func_0x00e899f0();
                  __this_02 = extraout_r1;
                }
                pvStack_b0 = (void *)0x2;
                bVar4 = Player::InPlayingState(__this_02,(void *)0x0);
              } while (!bVar4);
              pvStack_b0 = (void *)0x3;
              pUVar8 = Player::GetTransform(__this_02,(void *)0x0);
              if (pUVar8 == (UnityEngine_Transform *)0x0) {
                pvStack_b0 = (void *)0x4;
                func_0x00e899f0();
                pUVar8 = extraout_r1_00;
              }
              pvStack_b0 = (void *)0x5;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_110 + 0xc),pUVar8);
              pvVar9 = *(void **)(iVar7 + 0xc);
              if (pvVar9 == (void *)0x0) {
                pvStack_b0 = (void *)0x6;
                func_0x00e899f0();
                pvVar9 = extraout_r1_01;
              }
              pvStack_b0 = (void *)0x7;
              UVar11 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_110,pvVar9);
              pvStack_b0 = (void *)0x8;
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_00;
              UnityEngine.Vector3::Distance((void *)0x0,UVar11,b_00,(void *)auStack_110._12_4_);
            } while (extraout_r0_00 <= fVar12);
            pvStack_b0 = (void *)0x9;
            unaff_r8 = Player::GetUserID(__this_02,(void *)0x0);
            fVar12 = extraout_r0_00;
          } while( true );
        }
      }
    }
  }
  pvStack_b0 = (void *)uVar10;
  func_0x00e899f0();
LAB_0010a5d8:
  pvStack_b0 = pvVar9;
  func_0x00e899f0();
  pvStack_b0 = (void *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0010a5e8:
  pvStack_b0 = (void *)unaff_r6;
  func_0x00e899f0();
  pvStack_b0 = (void *)0xffffffff;
  func_0x000eea40(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
