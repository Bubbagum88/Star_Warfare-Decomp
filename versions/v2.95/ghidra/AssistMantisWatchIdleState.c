// AssistMantisWatchIdleState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AssistMantisWatchIdleState___ctor (AssistMantisWatchIdleState_o* __this, const MethodInfo* method);
// RVA 0x137c04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisWatchIdleState::_ctor(AssistMantisWatchIdleState *__this,void *method)

{
  return;
}



// void AssistMantisWatchIdleState__NextState (AssistMantisWatchIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x137c0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisWatchIdleState::NextState
               (AssistMantisWatchIdleState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  LocalPlayer *__this_00;
  void *method_00;
  Player *__this_01;
  float extraout_r0;
  int extraout_r1;
  void *method_01;
  uint extraout_r3;
  Mantis *__this_02;
  uint uVar7;
  code *unaff_r6;
  undefined4 unaff_r8;
  float percent;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  AssistMantis *pAStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  Mantis *pMStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_d0;
  __this_02 = (Mantis *)0x141d478;
  uVar7 = (uint)bRam0141d478;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259f10;
  puStack_70 = &UNK_0013bef9;
  pAStack_9c = (AssistMantis *)enemy;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    pMStack_90 = (Mantis *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    pMStack_90 = (Mantis *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    pMStack_90 = (Mantis *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    pMStack_90 = (Mantis *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    pMStack_90 = (Mantis *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pMStack_90 = (Mantis *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar3;
    pMStack_90 = (Mantis *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    pMStack_90 = (Mantis *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    pMStack_90 = (Mantis *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141d478 = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  if (pAStack_9c == (AssistMantis *)0x0) {
LAB_0013c05a:
    pMStack_90 = (Mantis *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pMStack_90 = (Mantis *)0xffffffff;
    iVar4 = Enemy::get_HP((Enemy *)pAStack_9c,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    if (iVar4 < 1) {
      pMStack_90 = (Mantis *)0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x1f,pAStack_9c);
      pMStack_90 = (Mantis *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      puVar1 = PTR_DAT_0127cac4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        pMStack_90 = (Mantis *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
      pMStack_90 = (Mantis *)0xffffffff;
      func_0x00e97d5c(&uStack_a4,0xd,pAStack_9c);
      pMStack_90 = (Mantis *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4,uVar3);
      goto LAB_0013c026;
    }
    iVar4 = *(int *)PTR_DAT_0127c980;
    if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
      if (*(int *)(iVar4 + 0x60) == 0) {
        pMStack_90 = (Mantis *)0xffffffff;
        func_0x00e97f1c();
      }
      iVar4 = *(int *)puVar1;
    }
    uVar7 = 0xffffffff;
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x68);
    pMStack_90 = (Mantis *)0xffffffff;
    func_0x00e97d5c(&uStack_a4,6,pAStack_9c);
    unaff_r6 = (code *)*puStack_a0;
    pMStack_90 = (Mantis *)0xffffffff;
    (*unaff_r6)(uStack_a4,uVar3,2);
    __this_02 = (Mantis *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pMStack_90 = (Mantis *)0xffffffff;
      func_0x00e97f1c();
    }
    pMStack_90 = (Mantis *)0xffffffff;
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) goto LAB_0013c05a;
    uVar7 = 0xffffffff;
    pMStack_90 = (Mantis *)0xffffffff;
    pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    if (pGVar6 == (GameWorld *)0x0) goto LAB_0013c06a;
    pMStack_90 = (Mantis *)0xffffffff;
    __this_00 = GameWorld::GetPlayer(pGVar6,(void *)0x0);
    if (__this_00 == (LocalPlayer *)0x0) goto LAB_0013c05a;
    pMStack_90 = (Mantis *)0xffffffff;
    bVar2 = Player::InPlayingState((Player *)__this_00,(void *)0x0);
    bStack_98 = ~bVar2 & 1;
    if (bVar2) {
LAB_0013bfec:
      uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127d674 + 0xa8);
      if ((uVar7 <= *(byte *)((int)pAStack_9c->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)pAStack_9c->klass + 0x58) + uVar7 * 4 + -4) ==
          *(int *)PTR_DAT_0127d674)) {
        pMStack_90 = (Mantis *)0xffffffff;
        AssistMantis::OnWatchIdle(pAStack_9c,(void *)0x0);
      }
LAB_0013c026:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (((*(byte *)(*(int *)__this_02 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)__this_02 + 0x60) == 0)) {
      pMStack_90 = (Mantis *)0xffffffff;
      func_0x00e97f1c();
    }
    __this_02 = (Mantis *)0xffffffff;
    pMStack_90 = (Mantis *)0xffffffff;
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 != (GameApp *)0x0) {
      pMStack_90 = (Mantis *)0xffffffff;
      pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
      if (pGVar6 == (GameWorld *)0x0) goto LAB_0013c05a;
      __this_02 = (Mantis *)0xffffffff;
      pMStack_90 = (Mantis *)0xffffffff;
      method_00 = GameWorld::GetRemotePlayers(pGVar6,(void *)0x0);
      if (method_00 != (void *)0x0) {
        pMStack_90 = (Mantis *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b4,method_00);
        puStack_cc = (undefined4 *)PTR_DAT_0127cacc;
        puStack_c8 = (undefined4 *)PTR_DAT_0127cae0;
        do {
          pMStack_90 = (Mantis *)0x3;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,(void *)*puStack_cc);
          uVar7 = (uint)bStack_98;
          if (!bVar2) goto LAB_0013bf90;
          pMStack_90 = (Mantis *)0x4;
          __this_01 = (Player *)
                      System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_b4,(void *)*puStack_c8);
          if (__this_01 == (Player *)0x0) {
            pMStack_90 = (Mantis *)0x1;
            __this_01 = (Player *)func_0x00e899f0();
          }
          pMStack_90 = (Mantis *)0x2;
          bVar2 = Player::InPlayingState(__this_01,(void *)0x0);
        } while (!bVar2);
        uVar7 = 0;
LAB_0013bf90:
        unaff_r8 = 0;
        __this_02 = (Mantis *)0xffffffff;
        uStack_c4 = uStack_b4;
        uStack_c0 = uStack_b0;
        uStack_bc = uStack_ac;
        uStack_b8 = uStack_a8;
        pMStack_90 = (Mantis *)0xffffffff;
        iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar4 != 0) {
          pMStack_90 = (Mantis *)0xffffffff;
          func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
          pMStack_90 = (Mantis *)0xffffffff;
          (*(code *)*puStack_a0)(uStack_a4);
          if (uVar7 != 0) goto LAB_0013c026;
          goto LAB_0013bfec;
        }
      }
    }
  }
  pMStack_90 = __this_02;
  func_0x00e899f0();
LAB_0013c06a:
  pMStack_90 = (Mantis *)uVar7;
  func_0x00e899f0();
  pMStack_90 = (Mantis *)0xffffffff;
  func_0x001220cc(unaff_r8);
  pMStack_90 = (Mantis *)0xffffffff;
  __Unwind_SjLj_Resume();
  puVar1 = PTR_DAT_0127c980;
  uVar7 = (uint)*(byte *)(*(int *)unaff_r6 + 0xa8);
  if ((uVar7 <= extraout_r3) &&
     (*(int *)(*(int *)(extraout_r1 + 0x58) + uVar7 * 4 + -4) == *(int *)unaff_r6)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xe8);
    func_0x00e97d5c(&uStack_d0,6,__this_02);
    (*(code *)*puStack_cc)(uStack_d0,uVar3,8);
    Mantis::FlyUp(__this_02,method_01);
    bVar2 = Enemy::AnimationPlayed
                      ((Enemy *)__this_02,
                       *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xe8),percent,
                       (void *)0x3f800000);
    if (bVar2) {
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)unaff_r6 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_d0,0xd,__this_02);
      (*(code *)*puStack_cc)(uStack_d0,uVar3);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_02->lastFlyIdleTime = extraout_r0;
    }
  }
  return;
}



