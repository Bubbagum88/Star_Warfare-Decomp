// AssistMantisAssistIdleState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AssistMantisAssistIdleState___ctor (AssistMantisAssistIdleState_o* __this, const MethodInfo* method);
// RVA 0x1369ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisAssistIdleState::_ctor(AssistMantisAssistIdleState *__this,void *method)

{
  return;
}



// void AssistMantisAssistIdleState__NextState (AssistMantisAssistIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1369bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisAssistIdleState::NextState
               (AssistMantisAssistIdleState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  LocalPlayer *__this_00;
  void *method_00;
  Player *__this_01;
  undefined *puVar6;
  uint uVar7;
  undefined4 unaff_r8;
  undefined1 auStack_d0 [4];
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
  undefined *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  puVar6 = (undefined *)0x141d458;
  uVar7 = (uint)bRam0141d458;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259efc;
  puStack_70 = &UNK_0013aca9;
  pAStack_9c = (AssistMantis *)enemy;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141d458 = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  if (pAStack_9c == (AssistMantis *)0x0) {
LAB_0013ae0a:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    iVar3 = Enemy::get_HP((Enemy *)pAStack_9c,(void *)0x0);
    puVar6 = PTR_DAT_0127c980;
    if (iVar3 < 1) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x1f,pAStack_9c);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      puVar6 = PTR_DAT_0127cac4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x14);
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d5c(&uStack_a4,0xd,pAStack_9c);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4,uVar2);
      goto LAB_0013add6;
    }
    iVar3 = *(int *)PTR_DAT_0127c980;
    if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
      if (*(int *)(iVar3 + 0x60) == 0) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      iVar3 = *(int *)puVar6;
    }
    uVar7 = 0xffffffff;
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x68);
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_a4,6,pAStack_9c);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4,uVar2,2);
    puVar6 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puStack_90 = (undefined *)0xffffffff;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_0013ae0a;
    uVar7 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    if (pGVar5 == (GameWorld *)0x0) goto LAB_0013ae1a;
    puStack_90 = (undefined *)0xffffffff;
    __this_00 = GameWorld::GetPlayer(pGVar5,(void *)0x0);
    if (__this_00 == (LocalPlayer *)0x0) goto LAB_0013ae0a;
    puStack_90 = (undefined *)0xffffffff;
    bVar1 = Player::InPlayingState((Player *)__this_00,(void *)0x0);
    bStack_98 = ~bVar1 & 1;
    if (bVar1) {
LAB_0013ad9c:
      uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127d674 + 0xa8);
      if ((uVar7 <= *(byte *)((int)pAStack_9c->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)pAStack_9c->klass + 0x58) + uVar7 * 4 + -4) ==
          *(int *)PTR_DAT_0127d674)) {
        puStack_90 = (undefined *)0xffffffff;
        AssistMantis::OnAssistIdle(pAStack_9c,(void *)0x0);
      }
LAB_0013add6:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar6 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 != (GameApp *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
      if (pGVar5 == (GameWorld *)0x0) goto LAB_0013ae0a;
      puVar6 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      method_00 = GameWorld::GetRemotePlayers(pGVar5,(void *)0x0);
      if (method_00 != (void *)0x0) {
        puStack_90 = (undefined *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b4,method_00);
        puStack_cc = (undefined4 *)PTR_DAT_0127cacc;
        puStack_c8 = (undefined4 *)PTR_DAT_0127cae0;
        do {
          puStack_90 = (undefined *)0x3;
          bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,(void *)*puStack_cc);
          uVar7 = (uint)bStack_98;
          if (!bVar1) goto LAB_0013ad40;
          puStack_90 = (undefined *)0x4;
          __this_01 = (Player *)
                      System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_b4,(void *)*puStack_c8);
          if (__this_01 == (Player *)0x0) {
            puStack_90 = (undefined *)0x1;
            __this_01 = (Player *)func_0x00e899f0();
          }
          puStack_90 = (undefined *)0x2;
          bVar1 = Player::InPlayingState(__this_01,(void *)0x0);
        } while (!bVar1);
        uVar7 = 0;
LAB_0013ad40:
        unaff_r8 = 0;
        puVar6 = (undefined *)0xffffffff;
        uStack_c4 = uStack_b4;
        uStack_c0 = uStack_b0;
        uStack_bc = uStack_ac;
        uStack_b8 = uStack_a8;
        puStack_90 = (undefined *)0xffffffff;
        iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar3 != 0) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
          puStack_90 = (undefined *)0xffffffff;
          (*(code *)*puStack_a0)(uStack_a4);
          if (uVar7 != 0) goto LAB_0013add6;
          goto LAB_0013ad9c;
        }
      }
    }
  }
  puStack_90 = puVar6;
  func_0x00e899f0();
LAB_0013ae1a:
  puStack_90 = (undefined *)uVar7;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x001220cc(unaff_r8);
  puStack_90 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



