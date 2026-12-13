// EnemyOnHitResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyOnHitResponse__ReadData (EnemyOnHitResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b043c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyOnHitResponse::ReadData(EnemyOnHitResponse *__this,void *data,void *method)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  BytesBuffer *__this_00;
  int iVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  System_String *pSVar9;
  CoopMantis *__this_01;
  EnemyState *pEVar10;
  int iVar11;
  Lobby *pLVar12;
  void *pvVar13;
  LocalPlayer *__this_02;
  undefined *puVar14;
  CoopMantis *pCVar15;
  Robot *__this_03;
  uint uVar16;
  undefined *puVar17;
  undefined *unaff_r8;
  undefined8 uVar18;
  undefined2 auStack_5c [2];
  undefined *puStack_58;
  undefined *puStack_54;
  CoopMantis *pCStack_50;
  void *pvStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined2 auStack_40 [2];
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e084 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar5;
    cRam0141e084 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar5);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    sVar4 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_enemyID = sVar4;
    iVar6 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_hp = iVar6;
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->m_dead = bVar1;
    if (bVar1 == 1) {
      iVar6 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
      __this->m_killerID = iVar6;
      bVar2 = BytesBuffer::ReadBool(__this_00,(void *)0x0);
      __this->m_criticalAttack = bVar2;
      return;
    }
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->m_weaponType = bVar1;
    return;
  }
  iVar6 = func_0x00e899f0();
  iStack_18 = 0x1b44d7;
  bVar2 = cRam0141e088 == '\0';
  piStack_1c = (int *)(auStack_40 + 0x1c);
  if (bVar2) {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x136);
    cRam0141e088 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
  }
  puVar17 = PTR_DAT_0127cb14;
  __this_01 = (CoopMantis *)(uint)bVar2;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 != (GameApp *)0x0) {
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    auStack_40[0] = *(undefined2 *)(iVar6 + 10);
    data = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_40);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,data,(void *)0x0);
    __this_01 = (CoopMantis *)0x0;
    if (pGVar8 != (GameWorld *)0x0) {
      __this_01 = (CoopMantis *)GameWorld::GetEnemyByID(pGVar8,pSVar9,(void *)0x0);
      if (__this_01 != (CoopMantis *)0x0) {
        pEVar10 = Enemy::GetState((Enemy *)__this_01,(void *)0x0);
        unaff_r8 = PTR_DAT_0127cac4;
        iVar11 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)unaff_r8;
        }
        if (pEVar10 != *(EnemyState **)(*(int *)(iVar11 + 0x50) + 0x14)) {
          Enemy::set_HP((Enemy *)__this_01,*(int *)(iVar6 + 0xc),(void *)0x0);
          iVar11 = Enemy::get_HP((Enemy *)__this_01,(void *)0x0);
          if (0 < iVar11) {
            func_0x00e97d5c(&uStack_3c,0x12,__this_01);
            (*(code *)*puStack_38)(uStack_3c);
            cVar3 = *(char *)(iVar6 + 0x19);
            if (cVar3 == '\x12' || cVar3 == '&') {
              Enemy::SlowDownEffect((Enemy *)__this_01,(void *)0x0);
              cVar3 = *(char *)(iVar6 + 0x19);
            }
            if (cVar3 == '\'') {
              Enemy::SetAimEffect((Enemy *)__this_01,(void *)0x0);
            }
          }
          iVar11 = Enemy::get_HP((Enemy *)__this_01,(void *)0x0);
          puVar14 = PTR_DAT_0127cbe4;
          if (iVar11 == 0) {
            data = *(void **)(iVar6 + 0x14);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar12 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar12 != (Lobby *)0x0) {
              pvVar13 = (void *)Lobby::GetChannelID(pLVar12,(void *)0x0);
              if (data == pvVar13) {
                if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (((pGVar7 == (GameApp *)0x0) ||
                    (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 == (GameWorld *)0x0)
                    ) || (__this_02 = GameWorld::GetPlayer(pGVar8,(void *)0x0),
                         __this_02 == (LocalPlayer *)0x0)) goto LAB_001b4876;
                Player::RecoveryWhenMakeKills((Player *)__this_02,(void *)0x0);
              }
              puVar17 = *(undefined **)(iVar6 + 0x14);
              if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar12 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar12 != (Lobby *)0x0) {
                puVar14 = (undefined *)Lobby::GetChannelID(pLVar12,(void *)0x0);
                if ((puVar17 == puVar14) ||
                   (bVar2 = Enemy::IsBoss((Enemy *)__this_01,(void *)0x0), bVar2)) {
                  iVar11 = Enemy::get_EnemyType((Enemy *)__this_01,(void *)0x0);
                  if ((iVar11 == 0xb) ||
                     (iVar11 = Enemy::get_EnemyType((Enemy *)__this_01,(void *)0x0), iVar11 == 0xc))
                  {
                    uVar16 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xa8);
                    if (((uVar16 <= *(byte *)((int)__this_01->klass + 0xa8)) &&
                        (*(int *)(*(int *)((int)__this_01->klass + 0x58) + uVar16 * 4 + -4) ==
                         *(int *)PTR_DAT_0127d6c8)) &&
                       (pCVar15 = CoopMantis::GetCoopMantis(__this_01,(void *)0x0),
                       pCVar15 != (CoopMantis *)0x0)) {
                      pCVar15 = CoopMantis::GetCoopMantis(__this_01,(void *)0x0);
                      if (pCVar15 == (CoopMantis *)0x0) goto LAB_001b4876;
                      iVar11 = Enemy::get_HP((Enemy *)pCVar15,(void *)0x0);
                      if (iVar11 == 0) {
                        func_0x00e97d5c(&uStack_3c,0x39,__this_01);
                        (*(code *)*puStack_38)(uStack_3c);
                      }
                    }
                  }
                  else {
                    Enemy::AddCashAndExpToPlayer((Enemy *)__this_01,(void *)0x0);
                  }
                }
                cVar3 = *(char *)(iVar6 + 0x18);
                func_0x00e97d5c(&uStack_3c,0x13,__this_01);
                (*(code *)*puStack_38)(uStack_3c,cVar3 != '\0');
                func_0x00e97d5c(&uStack_3c,0x1f,__this_01);
                (*(code *)*puStack_38)(uStack_3c);
                iVar6 = *(int *)unaff_r8;
                if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar6 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar6 = *(int *)unaff_r8;
                }
                uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x14);
                func_0x00e97d5c(&uStack_3c,0xd,__this_01);
                (*(code *)*puStack_38)(uStack_3c,uVar5);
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
  uVar18 = func_0x00e899f0();
  __this_03 = (Robot *)((ulonglong)uVar18 >> 0x20);
  iVar6 = (int)uVar18;
  uStack_44 = 0x1b487b;
  pLVar12 = (Lobby *)(uint)bRam0141e08c;
  puStack_58 = unaff_r8;
  puStack_54 = puVar17;
  pCStack_50 = __this_01;
  pvStack_4c = data;
  ppiStack_48 = &piStack_1c;
  if (pLVar12 == (Lobby *)0x0) {
    uVar5 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pLVar12 = (Lobby *)func_0x00e8f1d0(0x456);
    bRam0141e08c = 1;
    *(Lobby **)PTR_DAT_0127ec60 = pLVar12;
  }
  if (__this_03 != (Robot *)0x0) {
    pLVar12 = __this_03->lobby;
  }
  if (__this_03 != (Robot *)0x0 && pLVar12 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(pLVar12,(void *)0x0);
    if ((bVar2) && (*(int *)(iVar6 + 0xc) < 1)) {
      Robot::RemoveEnemy(__this_03,*(short *)(iVar6 + 10),(void *)0x0);
      auStack_5c[0] = *(undefined2 *)(iVar6 + 10);
      pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_5c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar9 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ec60,pvVar13,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
    }
    return;
  }
  func_0x00e899f0();
  return;
}
