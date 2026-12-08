// PlayerWaitRebirthState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerWaitRebirthState___ctor (PlayerWaitRebirthState_o* __this, const MethodInfo* method);
// RVA 0x71348

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerWaitRebirthState::_ctor(PlayerWaitRebirthState *__this,void *method)

{
  return;
}



// void PlayerWaitRebirthState__NextState (PlayerWaitRebirthState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7d4e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerWaitRebirthState::NextState
               (PlayerWaitRebirthState *__this,Player *player,float deltaTime,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  GameApp *pGVar6;
  GameMode *__this_00;
  GameWorld *__this_01;
  void *method_00;
  LocalPlayer *__this_02;
  void *method_01;
  uint uVar7;
  undefined4 uVar8;
  float extraout_s0;
  undefined8 uVar9;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  Player *pPStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar8 = 0x141c600;
  if (cRam0141c600 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    cRam0141c600 = '\x01';
    deltaTime = extraout_s0;
  }
  if (player == (Player *)0x0) goto LAB_0008164e;
  func_0x00e97d5c(deltaTime,&uStack_1c,4,player);
  iVar5 = (*(code *)*uStack_18)(uStack_1c);
  if (iVar5 == 1) {
    func_0x00e97d5c(&uStack_1c,0x10,player);
    iVar5 = (*(code *)*uStack_18)(uStack_1c);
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
        uStack_20 = 0x81653;
        pPStack_2c = player;
        uStack_28 = uVar8;
        iStack_24 = (int)register0x00000054 + -8;
        if (cRam0141c604 == '\0') {
          uVar8 = func_0x00e8e7f8(0x125);
          *(undefined4 *)PTR_DAT_0127cbe8 = uVar8;
          cRam0141c604 = '\x01';
        }
        if (__this_02 == (LocalPlayer *)0x0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_34,4,__this_02);
        uVar9 = (*(code *)*puStack_30)(uStack_34);
        if (((int)uVar9 == 1) &&
           (bVar3 = Player::DoWaitVSRebirth((Player *)__this_02,(void *)((ulonglong)uVar9 >> 0x20)),
           bVar3)) {
          uVar7 = (uint)*(byte *)((int)*(void **)PTR_DAT_0127cbe8 + 0xa8);
          if ((uVar7 <= *(byte *)((int)__this_02->klass + 0xa8)) &&
             (method_01 = *(void **)(*(int *)((int)__this_02->klass + 0x58) + uVar7 * 4 + -4),
             method_01 == *(void **)PTR_DAT_0127cbe8)) {
            LocalPlayer::SendRebirthRequest(__this_02,method_01);
          }
        }
        return;
      }
      bVar3 = GameMode::IsVSMode(__this_00,(void *)0x0);
      puVar2 = PTR_DAT_0127cc68;
      if (bVar3) {
        Player::OnWaitVSRebirth(player,method_00);
        puVar1 = PTR_DAT_0127cc68;
        iVar5 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
          if (*(int *)(iVar5 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar5 = *(int *)puVar1;
        }
        uVar8 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x28);
        func_0x00e97d5c(&uStack_1c,5,player);
        (*(code *)*uStack_18)(uStack_1c,uVar8);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
        func_0x00e97d5c(&uStack_1c,5,player);
        (*(code *)*uStack_18)(uStack_1c,uVar8);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 == (GameApp *)0x0) ||
           (__this_01 = GameApp::GetGameWorld(pGVar6,(void *)0x0), __this_01 == (GameWorld *)0x0))
        goto LAB_0008164e;
        GameWorld::set_State(__this_01,3,(void *)0x0);
      }
    }
  }
  return;
}



