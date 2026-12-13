// EnemyOnHitResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyOnHitResponse__ProcessLogic (EnemyOnHitResponse_o* __this, const MethodInfo* method);
// RVA 0x1b04d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyOnHitResponse::ProcessLogic(EnemyOnHitResponse *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  System_String *pSVar6;
  EnemyState *pEVar7;
  int iVar8;
  Lobby *pLVar9;
  void *pvVar10;
  LocalPlayer *__this_00;
  undefined *puVar11;
  CoopMantis *pCVar12;
  Robot *__this_01;
  uint uVar13;
  undefined *puVar14;
  CoopMantis *unaff_r5;
  void *unaff_r6;
  undefined *unaff_r8;
  undefined8 uVar15;
  undefined2 auStack_48 [2];
  undefined *puStack_44;
  undefined *puStack_40;
  CoopMantis *pCStack_3c;
  void *pvStack_38;
  short *psStack_34;
  undefined4 uStack_30;
  short asStack_2c [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e088 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(300);
    unaff_r5 = (CoopMantis *)0x1;
    *(undefined4 *)PTR_DAT_0127cb64 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x136);
    cRam0141e088 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar3;
  }
  puVar14 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 != (GameApp *)0x0) {
    pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    asStack_2c[0] = __this->m_enemyID;
    unaff_r6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_2c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,unaff_r6,(void *)0x0);
    unaff_r5 = (CoopMantis *)0x0;
    if (pGVar5 != (GameWorld *)0x0) {
      unaff_r5 = (CoopMantis *)GameWorld::GetEnemyByID(pGVar5,pSVar6,(void *)0x0);
      if (unaff_r5 != (CoopMantis *)0x0) {
        pEVar7 = Enemy::GetState((Enemy *)unaff_r5,(void *)0x0);
        unaff_r8 = PTR_DAT_0127cac4;
        iVar8 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)unaff_r8;
        }
        if (pEVar7 != *(EnemyState **)(*(int *)(iVar8 + 0x50) + 0x14)) {
          Enemy::set_HP((Enemy *)unaff_r5,__this->m_hp,(void *)0x0);
          iVar8 = Enemy::get_HP((Enemy *)unaff_r5,(void *)0x0);
          if (0 < iVar8) {
            func_0x00e97d5c(&uStack_28,0x12,unaff_r5);
            (*(code *)*uStack_24)(uStack_28);
            bVar1 = __this->m_weaponType;
            if (bVar1 == 0x12 || bVar1 == 0x26) {
              Enemy::SlowDownEffect((Enemy *)unaff_r5,(void *)0x0);
              bVar1 = __this->m_weaponType;
            }
            if (bVar1 == 0x27) {
              Enemy::SetAimEffect((Enemy *)unaff_r5,(void *)0x0);
            }
          }
          iVar8 = Enemy::get_HP((Enemy *)unaff_r5,(void *)0x0);
          puVar11 = PTR_DAT_0127cbe4;
          if (iVar8 == 0) {
            unaff_r6 = (void *)__this->m_killerID;
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar9 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar9 != (Lobby *)0x0) {
              pvVar10 = (void *)Lobby::GetChannelID(pLVar9,(void *)0x0);
              if (unaff_r6 == pvVar10) {
                if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (((pGVar4 == (GameApp *)0x0) ||
                    (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 == (GameWorld *)0x0)
                    ) || (__this_00 = GameWorld::GetPlayer(pGVar5,(void *)0x0),
                         __this_00 == (LocalPlayer *)0x0)) goto LAB_001b4876;
                Player::RecoveryWhenMakeKills((Player *)__this_00,(void *)0x0);
              }
              puVar14 = (undefined *)__this->m_killerID;
              if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar9 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar9 != (Lobby *)0x0) {
                puVar11 = (undefined *)Lobby::GetChannelID(pLVar9,(void *)0x0);
                if ((puVar14 == puVar11) ||
                   (bVar2 = Enemy::IsBoss((Enemy *)unaff_r5,(void *)0x0), bVar2)) {
                  iVar8 = Enemy::get_EnemyType((Enemy *)unaff_r5,(void *)0x0);
                  if ((iVar8 == 0xb) ||
                     (iVar8 = Enemy::get_EnemyType((Enemy *)unaff_r5,(void *)0x0), iVar8 == 0xc)) {
                    uVar13 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xa8);
                    if (((uVar13 <= *(byte *)((int)unaff_r5->klass + 0xa8)) &&
                        (*(int *)(*(int *)((int)unaff_r5->klass + 0x58) + uVar13 * 4 + -4) ==
                         *(int *)PTR_DAT_0127d6c8)) &&
                       (pCVar12 = CoopMantis::GetCoopMantis(unaff_r5,(void *)0x0),
                       pCVar12 != (CoopMantis *)0x0)) {
                      pCVar12 = CoopMantis::GetCoopMantis(unaff_r5,(void *)0x0);
                      if (pCVar12 == (CoopMantis *)0x0) goto LAB_001b4876;
                      iVar8 = Enemy::get_HP((Enemy *)pCVar12,(void *)0x0);
                      if (iVar8 == 0) {
                        func_0x00e97d5c(&uStack_28,0x39,unaff_r5);
                        (*(code *)*uStack_24)(uStack_28);
                      }
                    }
                  }
                  else {
                    Enemy::AddCashAndExpToPlayer((Enemy *)unaff_r5,(void *)0x0);
                  }
                }
                bVar2 = __this->m_criticalAttack;
                func_0x00e97d5c(&uStack_28,0x13,unaff_r5);
                (*(code *)*uStack_24)(uStack_28,bVar2 != false);
                func_0x00e97d5c(&uStack_28,0x1f,unaff_r5);
                (*(code *)*uStack_24)(uStack_28);
                iVar8 = *(int *)unaff_r8;
                if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar8 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar8 = *(int *)unaff_r8;
                }
                uVar3 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x14);
                func_0x00e97d5c(&uStack_28,0xd,unaff_r5);
                (*(code *)*uStack_24)(uStack_28,uVar3);
                return;
              }
            }
            goto LAB_001b4876;
          }
        }
      }
      return;
    }
  }
LAB_001b4876:
  uVar15 = func_0x00e899f0();
  __this_01 = (Robot *)((ulonglong)uVar15 >> 0x20);
  iVar8 = (int)uVar15;
  uStack_30 = 0x1b487b;
  pLVar9 = (Lobby *)(uint)bRam0141e08c;
  puStack_44 = unaff_r8;
  puStack_40 = puVar14;
  pCStack_3c = unaff_r5;
  pvStack_38 = unaff_r6;
  psStack_34 = asStack_2c + 0x12;
  if (pLVar9 == (Lobby *)0x0) {
    uVar3 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    pLVar9 = (Lobby *)func_0x00e8f1d0(0x456);
    bRam0141e08c = 1;
    *(Lobby **)PTR_DAT_0127ec60 = pLVar9;
  }
  if (__this_01 != (Robot *)0x0) {
    pLVar9 = __this_01->lobby;
  }
  if (__this_01 != (Robot *)0x0 && pLVar9 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(pLVar9,(void *)0x0);
    if ((bVar2) && (*(int *)(iVar8 + 0xc) < 1)) {
      Robot::RemoveEnemy(__this_01,*(short *)(iVar8 + 10),(void *)0x0);
      auStack_48[0] = *(undefined2 *)(iVar8 + 10);
      pvVar10 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_48);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar6 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ec60,pvVar10,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
    }
    return;
  }
  func_0x00e899f0();
  return;
}
