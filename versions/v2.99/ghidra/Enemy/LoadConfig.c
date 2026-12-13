// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__LoadConfig (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21b5e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::LoadConfig(Enemy *__this,void *method)

{
  uint uVar1;
  short sVar2;
  byte bVar3;
  bool bVar4;
  Res2DManager *pRVar5;
  undefined4 uVar6;
  MonsterConfig *pMVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  MonsterConfig_Attack *__this_00;
  int iVar10;
  int iVar11;
  GameMode *pGVar12;
  void *pvVar13;
  UnitDataTable *pUVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  if (cRam00e725cd == '\0') {
    func_0x00b9583c(0xf95);
    cRam00e725cd = '\x01';
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = pRVar5->vDataTable;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar13 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pUVar14 = *(UnitDataTable **)((int)pvVar13 + 0x10);
  pMVar7 = (MonsterConfig *)func_0x00bcd2dc(_DAT_00e652f8);
  MonsterConfig::_ctor(pMVar7,(void *)0x0);
  __this->monsterConfig = pMVar7;
  iVar16 = __this->enemyType;
  if (pUVar14 == (UnitDataTable *)0x0) {
    func_0x00bbf674();
  }
  iVar16 = UnitDataTable::GetData(pUVar14,iVar16,1,0,false,(void *)0x0);
  if (pMVar7 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
  }
  pMVar7->hp = iVar16;
  iVar16 = __this->enemyType;
  pMVar7 = __this->monsterConfig;
  if (pUVar14 == (UnitDataTable *)0x0) {
    func_0x00bbf674();
  }
  iVar16 = UnitDataTable::GetData(pUVar14,iVar16,2,0,false,(void *)0x0);
  if (pMVar7 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
  }
  fVar18 = (float)VectorSignedToFloat(iVar16,(byte)(in_fpscr >> 0x16) & 3);
  pMVar7->walkSpeed = fVar18;
  iVar16 = __this->enemyType;
  pMVar7 = __this->monsterConfig;
  if (pUVar14 == (UnitDataTable *)0x0) {
    func_0x00bbf674();
  }
  iVar16 = UnitDataTable::GetData(pUVar14,iVar16,4,0,false,(void *)0x0);
  if (pMVar7 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
  }
  pMVar7->exp = iVar16;
  iVar16 = __this->enemyType;
  pMVar7 = __this->monsterConfig;
  if (pUVar14 == (UnitDataTable *)0x0) {
    func_0x00bbf674();
  }
  iVar16 = UnitDataTable::GetData(pUVar14,iVar16,5,0,false,(void *)0x0);
  if (pMVar7 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
  }
  pMVar7->lootCash = iVar16;
  iVar16 = __this->enemyType;
  pMVar7 = __this->monsterConfig;
  if (pUVar14 == (UnitDataTable *)0x0) {
    func_0x00bbf674();
  }
  iVar16 = UnitDataTable::GetData(pUVar14,iVar16,3,0,false,(void *)0x0);
  if (pMVar7 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
  }
  pMVar7->attackID = (byte)iVar16;
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pMVar7 = __this->monsterConfig;
  pvVar13 = pRVar5->vDataTable;
  if (pMVar7 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
  }
  uVar15 = (uint)pMVar7->attackID;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) <= uVar15) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pMVar7 = __this->monsterConfig;
  pUVar14 = *(UnitDataTable **)((int)pvVar13 + uVar15 * 4 + 0x10);
  if (pUVar14 == (UnitDataTable *)0x0) {
    func_0x00bbf674();
  }
  sVar2 = pUVar14->sRows;
  if (pMVar7 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
  }
  uVar6 = _DAT_00e652fc;
  func_0x00b89484(_DAT_00e652fc);
  pvVar13 = (void *)func_0x00bd28a4(uVar6,(int)sVar2);
  pMVar7->attack = pvVar13;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
  if (pGVar9 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  iVar16 = GameWorld::get_DifficultyLevel(pGVar9,(void *)0x0);
  fVar23 = 10.0;
  uVar15 = 0;
  fVar18 = 1.0;
  fVar22 = 1.1;
  while( true ) {
    if (pUVar14 == (UnitDataTable *)0x0) {
      func_0x00bbf674();
    }
    pMVar7 = __this->monsterConfig;
    sVar2 = pUVar14->sRows;
    if (pMVar7 == (MonsterConfig *)0x0) {
      func_0x00bbf674();
    }
    piVar17 = pMVar7->attack;
    if ((int)sVar2 <= (int)uVar15) break;
    __this_00 = (MonsterConfig_Attack *)func_0x00bcd2dc(_DAT_00e65300);
    MonsterConfig.Attack::_ctor(__this_00,(void *)0x0);
    if (piVar17 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((__this_00 != (MonsterConfig_Attack *)0x0) &&
       (iVar10 = func_0x00bcd4d4(__this_00,*(undefined4 *)(*piVar17 + 0x18)), iVar10 == 0)) {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    if ((uint)piVar17[3] <= uVar15) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    piVar17[uVar15 + 4] = (int)__this_00;
    pMVar7 = __this->monsterConfig;
    if (pMVar7 == (MonsterConfig *)0x0) {
      func_0x00bbf674();
    }
    pvVar13 = pMVar7->attack;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) <= uVar15) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar10 = *(int *)((int)pvVar13 + uVar15 * 4 + 0x10);
    if (pUVar14 == (UnitDataTable *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = UnitDataTable::GetData(pUVar14,uVar15,1,0,false,(void *)0x0);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    *(int *)(iVar10 + 8) = iVar11;
    pMVar7 = __this->monsterConfig;
    if (pMVar7 == (MonsterConfig *)0x0) {
      func_0x00bbf674();
    }
    pvVar13 = pMVar7->attack;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) <= uVar15) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar10 = *(int *)((int)pvVar13 + uVar15 * 4 + 0x10);
    if (pUVar14 == (UnitDataTable *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = UnitDataTable::GetData(pUVar14,uVar15,2,0,false,(void *)0x0);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    uVar6 = VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(iVar10 + 0xc) = uVar6;
    pMVar7 = __this->monsterConfig;
    if (pMVar7 == (MonsterConfig *)0x0) {
      func_0x00bbf674();
    }
    pvVar13 = pMVar7->attack;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) <= uVar15) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar10 = *(int *)((int)pvVar13 + uVar15 * 4 + 0x10);
    if (pUVar14 == (UnitDataTable *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = UnitDataTable::GetData(pUVar14,uVar15,3,0,false,(void *)0x0);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    uVar6 = VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(iVar10 + 0x10) = uVar6;
    pMVar7 = __this->monsterConfig;
    if (pMVar7 == (MonsterConfig *)0x0) {
      func_0x00bbf674();
    }
    pvVar13 = pMVar7->attack;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) <= uVar15) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar10 = *(int *)((int)pvVar13 + uVar15 * 4 + 0x10);
    if (pUVar14 == (UnitDataTable *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = UnitDataTable::GetData(pUVar14,uVar15,4,0,false,(void *)0x0);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    uVar6 = VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(iVar10 + 0x14) = uVar6;
    pMVar7 = __this->monsterConfig;
    if (pMVar7 == (MonsterConfig *)0x0) {
      func_0x00bbf674();
    }
    pvVar13 = pMVar7->attack;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) <= uVar15) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar10 = *(int *)((int)pvVar13 + uVar15 * 4 + 0x10);
    if (pUVar14 == (UnitDataTable *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = UnitDataTable::GetData(pUVar14,uVar15,5,0,false,(void *)0x0);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    uVar6 = VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(iVar10 + 0x18) = uVar6;
    pMVar7 = __this->monsterConfig;
    if (pMVar7 == (MonsterConfig *)0x0) {
      func_0x00bbf674();
    }
    pvVar13 = pMVar7->attack;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) <= uVar15) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar10 = *(int *)((int)pvVar13 + uVar15 * 4 + 0x10);
    if (pUVar14 == (UnitDataTable *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = UnitDataTable::GetData(pUVar14,uVar15,6,0,false,(void *)0x0);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    fVar19 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(iVar10 + 0x1c) = fVar19 / 10.0;
    pMVar7 = __this->monsterConfig;
    if (pMVar7 == (MonsterConfig *)0x0) {
      func_0x00bbf674();
    }
    pvVar13 = pMVar7->attack;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) <= uVar15) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar10 = *(int *)((int)pvVar13 + uVar15 * 4 + 0x10);
    if (pUVar14 == (UnitDataTable *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = UnitDataTable::GetData(pUVar14,uVar15,7,0,false,(void *)0x0);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    uVar6 = VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(iVar10 + 0x20) = uVar6;
    pMVar7 = __this->monsterConfig;
    if (pMVar7 == (MonsterConfig *)0x0) {
      func_0x00bbf674();
    }
    pvVar13 = pMVar7->attack;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) <= uVar15) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar10 = *(int *)((int)pvVar13 + uVar15 * 4 + 0x10);
    if (pUVar14 == (UnitDataTable *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = UnitDataTable::GetData(pUVar14,uVar15,8,0,false,(void *)0x0);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    uVar6 = VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(iVar10 + 0x24) = uVar6;
    pMVar7 = __this->monsterConfig;
    if (pMVar7 == (MonsterConfig *)0x0) {
      func_0x00bbf674();
    }
    pvVar13 = pMVar7->attack;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) <= uVar15) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar10 = *(int *)((int)pvVar13 + uVar15 * 4 + 0x10);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    fVar21 = (float)VectorSignedToFloat(*(undefined4 *)(iVar10 + 8),(byte)(in_fpscr >> 0x16) & 3);
    iVar10 = 0;
    fVar19 = fVar18;
    if (0 < iVar16) {
      do {
        iVar11 = iVar10 + 1;
        fVar20 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
        fVar20 = fVar20 * 0.01 + 1.1;
        if (1.25 < fVar20) {
          fVar20 = 1.25;
        }
        fVar19 = fVar19 * fVar20;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar19 < 70.0) << 0x1f |
                (uint)(fVar19 == 70.0) << 0x1e;
        in_fpscr = uVar1 | (uint)NAN(fVar19) << 0x1c;
        bVar3 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar19 = 70.0;
        }
        iVar10 = iVar11;
      } while (iVar16 != iVar11);
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0);
    if (pGVar12 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    fVar21 = fVar21 * fVar19;
    bVar4 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
    if (bVar4) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0);
      if (pGVar12 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = GameMode::IsCoopMode(pGVar12,(void *)0x0);
      if (bVar4) {
        pGVar9 = __this->gameWorld;
        if (pGVar9 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        iVar10 = GameWorld::GetPlayingPlayerCount(pGVar9,(void *)0x0);
        if (iVar10 == 3) {
          fVar21 = fVar21 * 1.5;
        }
        else if (iVar10 == 2) {
          fVar21 = fVar21 * 1.2;
        }
      }
    }
    pMVar7 = __this->monsterConfig;
    if (pMVar7 == (MonsterConfig *)0x0) {
      func_0x00bbf674();
    }
    pvVar13 = pMVar7->attack;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) <= uVar15) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar10 = *(int *)((int)pvVar13 + uVar15 * 4 + 0x10);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    uVar15 = uVar15 + 1;
    *(int *)(iVar10 + 8) = (int)fVar21;
  }
  if (piVar17 == (int *)0x0) {
    func_0x00bbf674();
  }
  if (piVar17[3] == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  iVar10 = piVar17[4];
  if (iVar10 == 0) {
    func_0x00bbf674();
  }
  __this->attackDamage = *(int *)(iVar10 + 8);
  pMVar7 = __this->monsterConfig;
  if (pMVar7 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = pMVar7->attack;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar13 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  iVar10 = *(int *)((int)pvVar13 + 0x10);
  if (iVar10 == 0) {
    func_0x00bbf674();
  }
  __this->attackFrequency = *(float *)(iVar10 + 0xc);
  pMVar7 = __this->monsterConfig;
  if (pMVar7 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = pMVar7->attack;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar13 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  iVar10 = *(int *)((int)pvVar13 + 0x10);
  if (iVar10 == 0) {
    func_0x00bbf674();
  }
  __this->attackRange = *(float *)(iVar10 + 0x10);
  pMVar7 = __this->monsterConfig;
  if (pMVar7 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = pMVar7->attack;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar13 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  iVar10 = *(int *)((int)pvVar13 + 0x10);
  if (iVar10 == 0) {
    func_0x00bbf674();
  }
  __this->bombRange = *(float *)(iVar10 + 0x14);
  pMVar7 = __this->monsterConfig;
  if (pMVar7 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
    pMVar7 = __this->monsterConfig;
    __this->runSpeed = fRam00000010;
    if (pMVar7 != (MonsterConfig *)0x0) goto LAB_0022c1b0;
    func_0x00bbf674();
    pMVar7 = __this->monsterConfig;
    __this->hp = iRam00000014;
    if (pMVar7 != (MonsterConfig *)0x0) goto LAB_0022c1bc;
    func_0x00bbf674();
    iVar10 = iRam0000001c;
    pMVar7 = __this->monsterConfig;
    __this->lootCash = iRam0000001c;
    if (pMVar7 != (MonsterConfig *)0x0) goto LAB_0022c1c4;
    func_0x00bbf674();
LAB_0022c448:
    fVar23 = fVar23 * 1.5;
  }
  else {
    __this->runSpeed = pMVar7->walkSpeed;
LAB_0022c1b0:
    __this->hp = pMVar7->hp;
LAB_0022c1bc:
    iVar10 = pMVar7->lootCash;
    __this->lootCash = iVar10;
LAB_0022c1c4:
    iVar11 = pMVar7->exp;
    __this->exp = iVar11;
    fVar18 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
    fVar19 = 1.0;
    fVar23 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
    fVar21 = (float)VectorSignedToFloat(__this->hp,(byte)(in_fpscr >> 0x16) & 3);
    if ((6 < __this->enemyType - 8U) && (0 < iVar16)) {
      iVar10 = 0;
      do {
        iVar11 = iVar10 + 1;
        fVar23 = fVar23 * 1.1;
        fVar20 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
        fVar18 = fVar18 * 1.07;
        fVar20 = fVar20 * -0.01 + 1.25;
        if (fVar20 < 1.1) {
          fVar20 = fVar22;
        }
        fVar19 = fVar19 * fVar20;
        uVar15 = in_fpscr & 0xfffffff | (uint)(fVar19 < 80.0) << 0x1f |
                 (uint)(fVar19 == 80.0) << 0x1e;
        in_fpscr = uVar15 | (uint)NAN(fVar19) << 0x1c;
        bVar3 = (byte)(uVar15 >> 0x18);
        if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar19 = 80.0;
        }
        iVar10 = iVar11;
      } while (iVar16 != iVar11);
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0);
    if (pGVar12 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    fVar22 = fVar21 * fVar19;
    bVar4 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
    if (!bVar4) {
      if (__this->enemyType - 8U < 7) {
        fVar18 = fVar18 * 0.75;
      }
      goto LAB_0022c3a0;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0);
    if (pGVar12 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = GameMode::IsCoopMode(pGVar12,(void *)0x0);
    if (!bVar4) goto LAB_0022c3a0;
    pGVar9 = __this->gameWorld;
    if (pGVar9 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    iVar16 = GameWorld::GetPlayingPlayerCount(pGVar9,(void *)0x0);
    if (iVar16 != 3) {
      if (iVar16 != 2) goto LAB_0022c3a0;
      fVar22 = fVar22 * 1.6;
      if (__this->enemyType - 8U < 7) {
        fVar18 = fVar18 * 1.2;
        goto LAB_0022c3a0;
      }
      goto LAB_0022c448;
    }
    fVar22 = fVar22 + fVar22;
    if (6 < __this->enemyType - 8U) {
      fVar23 = fVar23 * 1.8;
      fVar18 = fVar18 * 1.8;
      goto LAB_0022c3a0;
    }
  }
  fVar18 = fVar18 * 1.5;
LAB_0022c3a0:
  __this->hp = (int)fVar22;
  if (__this-><IsElite>k__BackingField != false) {
    fVar23 = fVar23 * 3.0;
    fVar18 = fVar18 * 3.0;
  }
  __this->lootCash = (int)fVar18;
  __this->exp = (int)fVar23;
  return;
}
