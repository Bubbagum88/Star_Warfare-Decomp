// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Enemy__isAllPlayerDead (Enemy_o* __this, const MethodInfo* method);
// RVA 0x105980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::isAllPlayerDead(Enemy *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  LocalPlayer *__this_00;
  void *method_00;
  Player *__this_01;
  int iVar6;
  byte bVar7;
  undefined *puVar8;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined1 auStack_d0 [8];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141d16c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259db8;
  puStack_70 = &UNK_00109bbf;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141d16c = '\x01';
  }
  puVar8 = PTR_DAT_0127cb14;
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined *)0xffffffff;
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
LAB_00109c82:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    if (pGVar5 != (GameWorld *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      __this_00 = GameWorld::GetPlayer(pGVar5,(void *)0x0);
      if (__this_00 != (LocalPlayer *)0x0) {
        puStack_90 = (undefined *)0xffffffff;
        bVar7 = 0;
        bVar2 = Player::InPlayingState((Player *)__this_00,(void *)0x0);
        bStack_98 = ~bVar2 & 1;
        if (bVar2) {
LAB_00109c4c:
          __Unwind_SjLj_Unregister(auStack_94);
          return (bool)bVar7;
        }
        if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
        {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined *)0xffffffff;
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 != (GameApp *)0x0) {
          puStack_90 = (undefined *)0xffffffff;
          pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
          if (pGVar5 == (GameWorld *)0x0) goto LAB_00109c88;
          puStack_90 = (undefined *)0xffffffff;
          method_00 = GameWorld::GetRemotePlayers(pGVar5,(void *)0x0);
          if (method_00 != (void *)0x0) {
            puStack_90 = (undefined *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b0,method_00);
            puStack_c8 = (undefined4 *)PTR_DAT_0127cacc;
            puStack_c4 = (undefined4 *)PTR_DAT_0127cae0;
            do {
              puStack_90 = (undefined *)0x3;
              bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_b0,(void *)*puStack_c8);
              bVar7 = bStack_98;
              if (!bVar2) goto LAB_00109bf4;
              puStack_90 = (undefined *)0x4;
              __this_01 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&uStack_b0,(void *)*puStack_c4);
              if (__this_01 == (Player *)0x0) {
                puStack_90 = (undefined *)0x1;
                __this_01 = (Player *)func_0x00e899f0();
              }
              puStack_90 = (undefined *)0x2;
              bVar2 = Player::InPlayingState(__this_01,(void *)0x0);
            } while (!bVar2);
            bVar7 = 0;
LAB_00109bf4:
            unaff_r8 = 0;
            puVar8 = (undefined *)0xffffffff;
            uStack_c0 = uStack_b0;
            uStack_bc = uStack_ac;
            uStack_b8 = uStack_a8;
            uStack_b4 = uStack_a4;
            puStack_90 = (undefined *)0xffffffff;
            iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar6 != 0) {
              puStack_90 = (undefined *)0xffffffff;
              func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
              puStack_90 = (undefined *)0xffffffff;
              (*(code *)*puStack_9c)(uStack_a0);
              goto LAB_00109c4c;
            }
            goto LAB_00109c92;
          }
        }
      }
      goto LAB_00109c82;
    }
  }
LAB_00109c88:
  puStack_90 = (undefined *)0xffffffff;
  func_0x00e899f0();
LAB_00109c92:
  puStack_90 = puVar8;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x000eea40(unaff_r8);
  puStack_90 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
  return (bool)*(undefined1 *)(unaff_r6 * 0x80 + 0x3b8);
}
