// GameApp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameApp__LateLoop (GameApp_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x154e0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::LateLoop(GameApp *__this,float deltaTime,void *method)

{
  bool bVar1;
  GameWorld *pGVar2;
  undefined4 uVar3;
  Player *__this_00;
  int iVar4;
  void *extraout_r1;
  uint uVar5;
  undefined4 unaff_r8;
  float extraout_s0;
  float deltaTime_00;
  float extraout_s0_00;
  float deltaTime_01;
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
  
  pGVar2 = __this->gameWorld;
  if (pGVar2 == (GameWorld *)0x0) {
    pGVar2 = (GameWorld *)func_0x00e899f0();
    method = extraout_r1;
    deltaTime = extraout_s0;
  }
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar5 = (uint)bRam0141d824;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a2e8;
  puStack_70 = &UNK_00158f93;
  pvStack_c8 = method;
  deltaTime_00 = (float)__Unwind_SjLj_Register(deltaTime,auStack_94);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141d824 = 1;
    deltaTime_00 = extraout_s0_00;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (pGVar2->player != (LocalPlayer *)0x0) {
    uStack_90 = 0xffffffff;
    Player::AdjustAnimationInLateUpdate((Player *)pGVar2->player,deltaTime_00,pvStack_c8);
  }
  if (pGVar2->remotePlayerList == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,pGVar2->remotePlayerList);
    puStack_c0 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_c4 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_90 = 2;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar1) break;
      uStack_90 = 3;
      __this_00 = (Player *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_ac,(void *)*puStack_c4);
      if (__this_00 != (Player *)0x0) {
        uStack_90 = 1;
        Player::AdjustAnimationInLateUpdate(__this_00,deltaTime_01,pvStack_c8);
      }
    }
    unaff_r8 = 0;
    uVar5 = 0xffffffff;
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
  uStack_90 = uVar5;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}
