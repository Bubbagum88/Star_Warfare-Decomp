// PlayerGravityForceState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerGravityForceState___ctor (PlayerGravityForceState_o* __this, const MethodInfo* method);
// RVA 0x71330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerGravityForceState::_ctor(PlayerGravityForceState *__this,void *method)

{
  return;
}



// void PlayerGravityForceState__NextState (PlayerGravityForceState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7d2f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerGravityForceState::NextState
               (PlayerGravityForceState *__this,Player *player,float deltaTime,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  ThirdPersonStandardCameraScript *pTVar8;
  undefined4 uVar9;
  GameMode *__this_00;
  Player *__this_01;
  Player *__this_02;
  Player *pPVar10;
  Player *__this_03;
  void *method_00;
  LocalPlayer *__this_04;
  void *method_01;
  undefined4 extraout_r2;
  uint uVar11;
  float extraout_s0;
  undefined8 uVar12;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  Player *pPStack_7c;
  undefined4 uStack_78;
  int ***pppiStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  Player *pPStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int ***pppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  Player *pPStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  void *pvStack_30;
  Player *pPStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141c5f4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141c5f4 = '\x01';
    deltaTime = extraout_s0;
  }
  if (player != (Player *)0x0) {
    Player::DoGravityForce(player,deltaTime,method);
    func_0x00e97d5c(&iStack_1c,4,player);
    iVar5 = (*(code *)*puStack_18)(iStack_1c);
    if (iVar5 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar6 != (GameApp *)0x0) &&
        (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 != (GameWorld *)0x0)) &&
       (pTVar8 = GameWorld::GetCamera(pGVar7,(void *)0x0),
       pTVar8 != (ThirdPersonStandardCameraScript *)0x0)) {
      func_0x00e97d5c(&iStack_1c,10);
      (*(code *)*puStack_18)(iStack_1c,method);
      return;
    }
  }
  func_0x00e899f0();
  uStack_20 = 0x813a3;
  uStack_28 = 0x141c5f4;
  pPVar10 = __this_01;
  pvStack_30 = method;
  pPStack_2c = player;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c5f8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    pPVar10 = (Player *)PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141c5f8 = '\x01';
  }
  if (__this_01 != (Player *)0x0) {
    Player::GetKnocked(__this_01,pPVar10);
    func_0x00e97d5c(&uStack_38,4,__this_01);
    iVar5 = (*(code *)*puStack_34)(uStack_38);
    if (iVar5 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar6 != (GameApp *)0x0) &&
        (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 != (GameWorld *)0x0)) &&
       (pTVar8 = GameWorld::GetCamera(pGVar7,(void *)0x0),
       pTVar8 != (ThirdPersonStandardCameraScript *)0x0)) {
      func_0x00e97d5c(&uStack_38,0xb);
      (*(code *)*puStack_34)(uStack_38,extraout_r2);
      return;
    }
  }
  func_0x00e899f0();
  uStack_3c = 0x8144d;
  pPVar10 = __this_02;
  pPStack_44 = __this_01;
  ppiStack_40 = &piStack_24;
  if (cRam0141c5fc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    pPVar10 = (Player *)PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141c5fc = '\x01';
  }
  if (__this_02 != (Player *)0x0) {
    bVar3 = Player::DoVSLose(__this_02,pPVar10);
    if (!bVar3) {
      return;
    }
    func_0x00e97d5c(&uStack_50,4,__this_02);
    iVar5 = (*(code *)*puStack_4c)(uStack_50);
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
  uStack_54 = 0x814e1;
  uStack_5c = 0x141c5f8;
  uStack_60 = 0x141c5fc;
  uVar4 = 0x141c600;
  pPStack_64 = __this_02;
  pppiStack_58 = &ppiStack_40;
  if (cRam0141c600 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar9;
    cRam0141c600 = '\x01';
  }
  if (__this_03 == (Player *)0x0) goto LAB_0008164e;
  func_0x00e97d5c(&uStack_6c,4,__this_03);
  iVar5 = (*(code *)*puStack_68)(uStack_6c);
  if (iVar5 == 1) {
    func_0x00e97d5c(&uStack_6c,0x10,__this_03);
    iVar5 = (*(code *)*puStack_68)(uStack_6c);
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
        uStack_70 = 0x81653;
        pPStack_7c = __this_03;
        uStack_78 = uVar4;
        pppiStack_74 = (int ***)&pppiStack_58;
        if (cRam0141c604 == '\0') {
          uVar4 = func_0x00e8e7f8(0x125);
          *(undefined4 *)PTR_DAT_0127cbe8 = uVar4;
          cRam0141c604 = '\x01';
        }
        if (__this_04 == (LocalPlayer *)0x0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_84,4,__this_04);
        uVar12 = (*(code *)*puStack_80)(uStack_84);
        if (((int)uVar12 == 1) &&
           (bVar3 = Player::DoWaitVSRebirth((Player *)__this_04,(void *)((ulonglong)uVar12 >> 0x20))
           , bVar3)) {
          uVar11 = (uint)*(byte *)((int)*(void **)PTR_DAT_0127cbe8 + 0xa8);
          if ((uVar11 <= *(byte *)((int)__this_04->klass + 0xa8)) &&
             (method_01 = *(void **)(*(int *)((int)__this_04->klass + 0x58) + uVar11 * 4 + -4),
             method_01 == *(void **)PTR_DAT_0127cbe8)) {
            LocalPlayer::SendRebirthRequest(__this_04,method_01);
          }
        }
        return;
      }
      bVar3 = GameMode::IsVSMode(__this_00,(void *)0x0);
      puVar2 = PTR_DAT_0127cc68;
      if (bVar3) {
        Player::OnWaitVSRebirth(__this_03,method_00);
        puVar1 = PTR_DAT_0127cc68;
        iVar5 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
          if (*(int *)(iVar5 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar5 = *(int *)puVar1;
        }
        uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x28);
        func_0x00e97d5c(&uStack_6c,5,__this_03);
        (*(code *)*puStack_68)(uStack_6c,uVar4);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
        func_0x00e97d5c(&uStack_6c,5,__this_03);
        (*(code *)*puStack_68)(uStack_6c,uVar4);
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



