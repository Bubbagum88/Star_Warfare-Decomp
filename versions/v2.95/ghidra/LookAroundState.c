// LookAroundState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LookAroundState___ctor (LookAroundState_o* __this, const MethodInfo* method);
// RVA 0x13f080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LookAroundState::_ctor(LookAroundState *__this,void *method)

{
  return;
}



// void LookAroundState__NextState (LookAroundState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13f088

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LookAroundState::NextState
               (LookAroundState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  int *piVar2;
  bool bVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  EnemyStateRequest *__this_00;
  UnityEngine_Transform *pUVar7;
  Lobby *__this_01;
  GameApp *pGVar8;
  GameMode *pGVar9;
  NetworkManager *__this_02;
  Mantis *__this_03;
  void *method_00;
  void *method_01;
  uint uVar10;
  undefined *puVar11;
  code *unaff_r6;
  Zergling *unaff_r8;
  float fVar12;
  float fVar13;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar14;
  UnityEngine_Vector3 speed;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  Zergling *pZStack_6c;
  undefined *puStack_68;
  EnemyStateRequest *pEStack_64;
  code *pcStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  void *pvStack_54;
  int iStack_50;
  code *pcStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int *piStack_38;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  
  puVar11 = (undefined *)0x141d548;
  if (cRam0141d548 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar5;
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
    cRam0141d548 = '\x01';
  }
  __this_00 = (EnemyStateRequest *)0x0;
  if (enemy == (Enemy *)0x0) goto LAB_00143446;
  iVar6 = Enemy::get_HP(enemy,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  if (iVar6 < 1) {
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x1f,enemy);
    (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
    puVar11 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar11 + 0x50) + 0x14);
LAB_00143430:
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
    (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar5);
    return;
  }
  uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127dca8 + 0xa8);
  unaff_r8 = (Zergling *)0x0;
  if ((uVar10 <= *(byte *)((int)enemy->klass + 0xa8)) &&
     (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar10 * 4 + -4) == *(int *)PTR_DAT_0127dca8)) {
    unaff_r8 = (Zergling *)enemy;
  }
  piStack_38 = (int *)PTR_DAT_0127dca8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puVar11 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 0x68);
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,6,enemy);
  unaff_r6 = (code *)*uStack_24;
  (*unaff_r6)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,puVar11,2);
  __this_00 = (EnemyStateRequest *)Enemy::GetTransform(enemy,(void *)0x0);
  if ((method != (void *)0x0) &&
     (pUVar7 = Player::GetTransform(method,(void *)0x0), __this_00 != (EnemyStateRequest *)0x0)) {
    UnityEngine.Transform::LookAt((UnityEngine_Transform *)__this_00,pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 != (Lobby *)0x0) {
      bVar3 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
      if (!bVar3) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 == (GameApp *)0x0) ||
           (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 == (GameMode *)0x0))
        goto LAB_00143446;
        bVar3 = GameMode::IsSingle(pGVar9,(void *)0x0);
        if (!bVar3) {
          return;
        }
      }
      if (unaff_r8 != (Zergling *)0x0) {
        func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x18,unaff_r8);
        (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
        bVar3 = Zergling::LookAroundTimOut(unaff_r8,(void *)0x0);
        if (!bVar3) {
          return;
        }
        bVar3 = Zergling::ReadyForJump(unaff_r8,(void *)0x0);
        puVar11 = PTR_DAT_0127cac4;
        if (bVar3) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x84);
          func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,6,unaff_r8);
          unaff_r6 = (code *)*uStack_24;
          (*unaff_r6)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar5,8);
          puVar11 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 == (GameApp *)0x0) ||
             (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 == (GameMode *)0x0))
          goto LAB_00143446;
          bVar3 = GameMode::IsMultiPlayer(pGVar9,(void *)0x0);
          if (bVar3) {
            sVar4 = Enemy::get_EnemyID((Enemy *)unaff_r8,(void *)0x0);
            iStack_3c = (int)sVar4;
            pUVar7 = Enemy::GetTransform((Enemy *)unaff_r8,(void *)0x0);
            if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00143446;
            UnityEngine.Transform::get_position(&UStack_34,pUVar7);
            unaff_r6 = (code *)(unaff_r8->speed).x;
            fVar13 = (unaff_r8->speed).y;
            fVar12 = (unaff_r8->speed).z;
            __this_00 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
            pos.y = (float)(int)extraout_var;
            pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
            pos.x = extraout_s0;
            pvStack_54 = UStack_34.monitor;
            iStack_50 = UStack_34.m_UnityRuntimeReferenceData.instanceID;
            uStack_40 = 0;
            speed.y = (float)extraout_s4;
            speed.x = (float)extraout_s3;
            speed.z = extraout_s5;
            pcStack_4c = unaff_r6;
            fStack_48 = fVar13;
            fStack_44 = fVar12;
            EnemyStateRequest::_ctor(__this_00,(short)iStack_3c,3,pos,speed,UStack_34.klass);
            if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 == (GameApp *)0x0) ||
               (__this_02 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
               __this_02 == (NetworkManager *)0x0)) goto LAB_00143446;
            NetworkManager::SendRequest(__this_02,__this_00,(void *)0x0);
          }
          piVar2 = piStack_38;
          if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = *(undefined4 *)(*(int *)(*piVar2 + 0x50) + 4);
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar11 + 0x50) + 8);
        }
        enemy = (Enemy *)unaff_r8;
        goto LAB_00143430;
      }
    }
  }
LAB_00143446:
  func_0x00e899f0();
  uStack_58 = 0x14344b;
  pZStack_6c = unaff_r8;
  puStack_68 = puVar11;
  pEStack_64 = __this_00;
  pcStack_60 = unaff_r6;
  iStack_5c = (int)register0x00000054 + -8;
  if (cRam0141d54c == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar5;
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar5;
    cRam0141d54c = '\x01';
  }
  if (__this_03 == (Mantis *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar6 = Enemy::get_HP((Enemy *)__this_03,(void *)0x0);
  if (iVar6 < 1) {
    func_0x00e97d5c(&uStack_74,0x1f,__this_03);
    (*(code *)*puStack_70)(uStack_74);
    puVar11 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar11 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_74,0xd,__this_03);
    (*(code *)*puStack_70)(uStack_74,uVar5);
  }
  else {
    Enemy::GetTransform((Enemy *)__this_03,(void *)0x0);
    puVar11 = PTR_DAT_0127c980;
    uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
    if ((uVar10 <= *(byte *)((int)__this_03->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_03->klass + 0x58) + uVar10 * 4 + -4) ==
        *(int *)PTR_DAT_0127d7e8)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar11 + 0x50) + 0xe4);
      func_0x00e97d5c(&uStack_74,7,__this_03);
      (*(code *)*puStack_70)(uStack_74,uVar5,2,0x40000000,puStack_70);
      Mantis::Dive(__this_03,method_00);
      Mantis::CheckDiveHit(__this_03,method_01);
      func_0x00e97d5c(&uStack_74,0x2c,__this_03);
      uVar14 = (*(code *)*puStack_70)(uStack_74);
      if (((int)uVar14 != 0) ||
         (bVar3 = Mantis::CloseToDiveTarget(__this_03,(void *)((ulonglong)uVar14 >> 0x20)), bVar3))
      {
        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar11 + 0x50) + 0xe8);
        func_0x00e97d5c(&uStack_74,6,__this_03);
        (*(code *)*puStack_70)(uStack_74,uVar5,8);
        puVar11 = PTR_DAT_0127d7ec;
        iVar6 = *(int *)PTR_DAT_0127d7ec;
        if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
          if (*(int *)(iVar6 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar6 = *(int *)puVar11;
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_74,0xd,__this_03);
        (*(code *)*puStack_70)(uStack_74,uVar5);
        func_0x00e97d5c(&uStack_74,0x31,__this_03);
        (*(code *)*puStack_70)(uStack_74,0);
        func_0x00e97d5c(&uStack_74,0x3b,__this_03);
        (*(code *)*puStack_70)(uStack_74);
      }
    }
  }
  return;
}



