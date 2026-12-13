// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameWorld__AddRemotePlayer (GameWorld_o* __this, RemotePlayer_o* player, const MethodInfo* method);
// RVA 0x15abd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::AddRemotePlayer(GameWorld *__this,RemotePlayer *player,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  Player *__this_00;
  int iVar3;
  void *method_00;
  uint uVar4;
  undefined4 unaff_r8;
  undefined8 uVar5;
  undefined1 auStack_f0 [4];
  undefined4 *puStack_ec;
  int iStack_e8;
  undefined4 *puStack_e4;
  Player *pPStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (__this->remotePlayerList != (void *)0x0) {
    func_0x00e97d5c(&iStack_14,0x16);
    (*(code *)*puStack_10)(iStack_14,player);
    return;
  }
  uVar5 = func_0x00e899f0();
  iStack_e8 = (int)((ulonglong)uVar5 >> 0x20);
  uStack_18 = 0x15ebfb;
  ppiStack_94 = &piStack_1c;
  puStack_8c = auStack_f0;
  uVar4 = (uint)bRam0141d80c;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125a4a4;
  puStack_90 = &UNK_0015ed73;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141d80c = 1;
  }
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_cc = 0;
  method_00 = *(void **)((int)uVar5 + 0xc);
  if (method_00 == (void *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_cc,method_00);
    puStack_ec = (undefined4 *)PTR_DAT_0127cacc;
    puStack_e4 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_b0 = 3;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_cc,(void *)*puStack_ec);
      if (!bVar1) break;
      uStack_b0 = 4;
      __this_00 = (Player *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_cc,(void *)*puStack_e4);
      if (__this_00 == (Player *)0x0) {
        uStack_b0 = 1;
        __this_00 = (Player *)func_0x00e899f0();
      }
      uStack_b0 = 2;
      pPStack_e0 = __this_00;
      iVar3 = Player::GetUserID(__this_00,(void *)0x0);
    } while (iVar3 != iStack_e8);
    unaff_r8 = 0;
    uVar4 = 0xffffffff;
    uStack_dc = uStack_cc;
    uStack_d8 = uStack_c8;
    uStack_d4 = uStack_c4;
    uStack_d0 = uStack_c0;
    uStack_b0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar3 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_b8)(uStack_bc);
      __Unwind_SjLj_Unregister(auStack_b4);
      return;
    }
  }
  uStack_b0 = uVar4;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_b0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
