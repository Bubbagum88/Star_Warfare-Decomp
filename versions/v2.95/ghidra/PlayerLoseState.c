// PlayerLoseState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerLoseState___ctor (PlayerLoseState_o* __this, const MethodInfo* method);
// RVA 0x71340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoseState::_ctor(PlayerLoseState *__this,void *method)

{
  return;
}



// void PlayerLoseState__NextState (PlayerLoseState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7d44c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoseState::NextState(PlayerLoseState *__this,Player *player,float deltaTime,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  undefined4 uVar8;
  GameMode *__this_00;
  Player *method_00;
  Player *__this_01;
  void *method_01;
  LocalPlayer *__this_02;
  void *method_02;
  uint uVar9;
  undefined8 uVar10;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  Player *pPStack_44;
  undefined4 uStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  Player *pPStack_2c;
  undefined4 uStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  method_00 = player;
  if (cRam0141c5fc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    method_00 = (Player *)PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141c5fc = '\x01';
  }
  if (player != (Player *)0x0) {
    bVar3 = Player::DoVSLose(player,method_00);
    if (!bVar3) {
      return;
    }
    func_0x00e97d5c(&iStack_18,4,player);
    iVar5 = (*(code *)*puStack_14)(iStack_18);
    if (iVar5 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 != (GameApp *)0x0) &&
       (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 != (GameWorld *)0x0)) {
      GameWorld::set_State(pGVar7,3,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  uStack_1c = 0x814e1;
  uStack_28 = 0x141c5fc;
  uVar4 = 0x141c600;
  pPStack_2c = player;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c600 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar8;
    cRam0141c600 = '\x01';
  }
  if (__this_01 == (Player *)0x0) goto LAB_0008164e;
  func_0x00e97d5c(&uStack_34,4,__this_01);
  iVar5 = (*(code *)*puStack_30)(uStack_34);
  if (iVar5 == 1) {
    func_0x00e97d5c(&uStack_34,0x10,__this_01);
    iVar5 = (*(code *)*puStack_30)(uStack_34);
    puVar1 = PTR_DAT_0127cb14;
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (__this_00 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_00 == (GameMode *)0x0)) {
LAB_0008164e:
        func_0x00e899f0();
        uStack_38 = 0x81653;
        pPStack_44 = __this_01;
        uStack_40 = uVar4;
        ppiStack_3c = &piStack_20;
        if (cRam0141c604 == '\0') {
          uVar4 = func_0x00e8e7f8(0x125);
          *(undefined4 *)PTR_DAT_0127cbe8 = uVar4;
          cRam0141c604 = '\x01';
        }
        if (__this_02 == (LocalPlayer *)0x0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_4c,4,__this_02);
        uVar10 = (*(code *)*puStack_48)(uStack_4c);
        if (((int)uVar10 == 1) &&
           (bVar3 = Player::DoWaitVSRebirth((Player *)__this_02,(void *)((ulonglong)uVar10 >> 0x20))
           , bVar3)) {
          uVar9 = (uint)*(byte *)((int)*(void **)PTR_DAT_0127cbe8 + 0xa8);
          if ((uVar9 <= *(byte *)((int)__this_02->klass + 0xa8)) &&
             (method_02 = *(void **)(*(int *)((int)__this_02->klass + 0x58) + uVar9 * 4 + -4),
             method_02 == *(void **)PTR_DAT_0127cbe8)) {
            LocalPlayer::SendRebirthRequest(__this_02,method_02);
          }
        }
        return;
      }
      bVar3 = GameMode::IsVSMode(__this_00,(void *)0x0);
      puVar2 = PTR_DAT_0127cc68;
      if (bVar3) {
        Player::OnWaitVSRebirth(__this_01,method_01);
        puVar1 = PTR_DAT_0127cc68;
        iVar5 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
          if (*(int *)(iVar5 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar5 = *(int *)puVar1;
        }
        uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x28);
        func_0x00e97d5c(&uStack_34,5,__this_01);
        (*(code *)*puStack_30)(uStack_34,uVar4);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
        func_0x00e97d5c(&uStack_34,5,__this_01);
        (*(code *)*puStack_30)(uStack_34,uVar4);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 == (GameApp *)0x0) ||
           (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 == (GameWorld *)0x0))
        goto LAB_0008164e;
        GameWorld::set_State(pGVar7,3,(void *)0x0);
      }
    }
  }
  return;
}



