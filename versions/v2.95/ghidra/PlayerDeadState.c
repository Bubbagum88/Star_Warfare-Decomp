// PlayerDeadState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerDeadState___ctor (PlayerDeadState_o* __this, const MethodInfo* method);
// RVA 0x71320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDeadState::_ctor(PlayerDeadState *__this,void *method)

{
  return;
}



// void PlayerDeadState__NextState (PlayerDeadState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7d144

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDeadState::NextState(PlayerDeadState *__this,Player *player,float deltaTime,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  GameApp *pGVar6;
  GameMode *pGVar7;
  GameWorld *pGVar8;
  ThirdPersonStandardCameraScript *pTVar9;
  void *method_00;
  Player *__this_00;
  Player *__this_01;
  Player *__this_02;
  Player *pPVar10;
  Player *__this_03;
  void *method_01;
  LocalPlayer *__this_04;
  void *method_02;
  void *method_03;
  undefined4 extraout_r2;
  uint uVar11;
  undefined4 uVar12;
  undefined *unaff_r6;
  float extraout_s0;
  float deltaTime_00;
  float extraout_s0_00;
  undefined8 uVar13;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  Player *pPStack_98;
  undefined4 uStack_94;
  undefined4 ****ppppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  Player *pPStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int ***pppiStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  Player *pPStack_60;
  int ***pppiStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  Player *pPStack_48;
  undefined4 uStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  Player *pPStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  uVar12 = 0x141c5f0;
  if (cRam0141c5f0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141c5f0 = '\x01';
    deltaTime = extraout_s0;
  }
  if (player != (Player *)0x0) {
    func_0x00e97d5c(deltaTime,&iStack_1c,4,player);
    iVar5 = (*(code *)*puStack_18)(iStack_1c);
    if (iVar5 != 1) {
      return;
    }
    func_0x00e97d5c(&iStack_1c,0x11,player);
    iVar5 = (*(code *)*puStack_18)(iStack_1c);
    if (iVar5 != 1) {
      return;
    }
    func_0x00e97d5c(&iStack_1c,0xe,player);
    iVar5 = (*(code *)*puStack_18)(iStack_1c);
    puVar1 = PTR_DAT_0127cc68;
    unaff_r6 = PTR_DAT_0127cb14;
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x24);
LAB_0008126c:
      func_0x00e97d5c(&iStack_1c,5,player);
      (*(code *)*puStack_18)(iStack_1c,uVar12);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 != (GameApp *)0x0) &&
       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
      bVar3 = GameMode::IsVSMode(pGVar7,(void *)0x0);
      puVar1 = PTR_DAT_0127cc68;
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
        uVar12 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x28);
        goto LAB_0008126c;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x20);
      func_0x00e97d5c(&iStack_1c,5,player);
      (*(code *)*puStack_18)(iStack_1c,uVar12);
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
        GameWorld::set_State(pGVar8,3,(void *)0x0);
        return;
      }
    }
  }
  deltaTime_00 = (float)func_0x00e899f0();
  uStack_20 = 0x812f7;
  pPStack_30 = player;
  uStack_2c = uVar12;
  puStack_28 = unaff_r6;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c5f4 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141c5f4 = '\x01';
    deltaTime_00 = extraout_s0_00;
  }
  if (__this_00 != (Player *)0x0) {
    Player::DoGravityForce(__this_00,deltaTime_00,method_03);
    func_0x00e97d5c(&uStack_38,4,__this_00);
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
        (pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar8 != (GameWorld *)0x0)) &&
       (pTVar9 = GameWorld::GetCamera(pGVar8,(void *)0x0),
       pTVar9 != (ThirdPersonStandardCameraScript *)0x0)) {
      func_0x00e97d5c(&uStack_38,10);
      (*(code *)*puStack_34)(uStack_38,method_03);
      return;
    }
  }
  func_0x00e899f0();
  uStack_3c = 0x813a3;
  uStack_44 = 0x141c5f4;
  pPVar10 = __this_01;
  pPStack_48 = __this_00;
  ppiStack_40 = &piStack_24;
  if (cRam0141c5f8 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    pPVar10 = (Player *)PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141c5f8 = '\x01';
  }
  if (__this_01 != (Player *)0x0) {
    Player::GetKnocked(__this_01,pPVar10);
    func_0x00e97d5c(&uStack_54,4,__this_01);
    iVar5 = (*(code *)*puStack_50)(uStack_54);
    if (iVar5 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar6 != (GameApp *)0x0) &&
        (pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar8 != (GameWorld *)0x0)) &&
       (pTVar9 = GameWorld::GetCamera(pGVar8,(void *)0x0),
       pTVar9 != (ThirdPersonStandardCameraScript *)0x0)) {
      func_0x00e97d5c(&uStack_54,0xb);
      (*(code *)*puStack_50)(uStack_54,extraout_r2);
      return;
    }
  }
  func_0x00e899f0();
  uStack_58 = 0x8144d;
  pPVar10 = __this_02;
  pPStack_60 = __this_01;
  pppiStack_5c = &ppiStack_40;
  if (cRam0141c5fc == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    pPVar10 = (Player *)PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141c5fc = '\x01';
  }
  if (__this_02 != (Player *)0x0) {
    bVar3 = Player::DoVSLose(__this_02,pPVar10);
    if (!bVar3) {
      return;
    }
    func_0x00e97d5c(&uStack_6c,4,__this_02);
    iVar5 = (*(code *)*puStack_68)(uStack_6c);
    if (iVar5 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 != (GameApp *)0x0) &&
       (pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
      GameWorld::set_State(pGVar8,3,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  uStack_70 = 0x814e1;
  uStack_78 = 0x141c5f8;
  uStack_7c = 0x141c5fc;
  uVar12 = 0x141c600;
  pPStack_80 = __this_02;
  pppiStack_74 = (int ***)&pppiStack_5c;
  if (cRam0141c600 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    cRam0141c600 = '\x01';
  }
  if (__this_03 == (Player *)0x0) goto LAB_0008164e;
  func_0x00e97d5c(&uStack_88,4,__this_03);
  iVar5 = (*(code *)*puStack_84)(uStack_88);
  if (iVar5 == 1) {
    func_0x00e97d5c(&uStack_88,0x10,__this_03);
    iVar5 = (*(code *)*puStack_84)(uStack_88);
    puVar1 = PTR_DAT_0127cb14;
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0)) {
LAB_0008164e:
        func_0x00e899f0();
        uStack_8c = 0x81653;
        pPStack_98 = __this_03;
        uStack_94 = uVar12;
        ppppuStack_90 = &pppiStack_74;
        if (cRam0141c604 == '\0') {
          uVar12 = func_0x00e8e7f8(0x125);
          *(undefined4 *)PTR_DAT_0127cbe8 = uVar12;
          cRam0141c604 = '\x01';
        }
        if (__this_04 == (LocalPlayer *)0x0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_a0,4,__this_04);
        uVar13 = (*(code *)*puStack_9c)(uStack_a0);
        if (((int)uVar13 == 1) &&
           (bVar3 = Player::DoWaitVSRebirth((Player *)__this_04,(void *)((ulonglong)uVar13 >> 0x20))
           , bVar3)) {
          uVar11 = (uint)*(byte *)((int)*(void **)PTR_DAT_0127cbe8 + 0xa8);
          if ((uVar11 <= *(byte *)((int)__this_04->klass + 0xa8)) &&
             (method_02 = *(void **)(*(int *)((int)__this_04->klass + 0x58) + uVar11 * 4 + -4),
             method_02 == *(void **)PTR_DAT_0127cbe8)) {
            LocalPlayer::SendRebirthRequest(__this_04,method_02);
          }
        }
        return;
      }
      bVar3 = GameMode::IsVSMode(pGVar7,(void *)0x0);
      puVar2 = PTR_DAT_0127cc68;
      if (bVar3) {
        Player::OnWaitVSRebirth(__this_03,method_01);
        puVar1 = PTR_DAT_0127cc68;
        iVar5 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
          if (*(int *)(iVar5 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar5 = *(int *)puVar1;
        }
        uVar12 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x28);
        func_0x00e97d5c(&uStack_88,5,__this_03);
        (*(code *)*puStack_84)(uStack_88,uVar12);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
        func_0x00e97d5c(&uStack_88,5,__this_03);
        (*(code *)*puStack_84)(uStack_88,uVar12);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 == (GameApp *)0x0) ||
           (pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar8 == (GameWorld *)0x0))
        goto LAB_0008164e;
        GameWorld::set_State(pGVar8,3,(void *)0x0);
      }
    }
  }
  return;
}



