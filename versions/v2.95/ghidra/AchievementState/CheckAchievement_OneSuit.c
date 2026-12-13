// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__CheckAchievement_OneSuit (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fb8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_OneSuit(AchievementState *__this,void *method)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *method_00;
  uint uVar4;
  void *method_01;
  AchievementState *pAVar5;
  AchievementState *pAVar6;
  AchievementState *__this_00;
  void *pvVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  AchievementState *pAVar11;
  AchievementState **ppAVar12;
  AchievementState *pAVar13;
  undefined8 uVar14;
  int iStack_c4;
  int iStack_c0;
  AchievementState ***pppAStack_bc;
  code *pcStack_b8;
  int iStack_b4;
  int iStack_b0;
  AchievementState **ppAStack_ac;
  int iStack_a8;
  AchievementState *pAStack_a4;
  AchievementState *pAStack_a0;
  AchievementState *pAStack_98;
  AchievementState *pAStack_94;
  AchievementState *pAStack_90;
  AchievementState *pAStack_8c;
  AchievementState AStack_88;
  int ****ppppiStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  AchievementState *pAStack_20;
  void *pvStack_1c;
  int *piStack_18;
  int iStack_14;
  
  piVar1 = (int *)((int)register0x00000054 + -8);
  pvVar7 = __this->acheivements;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x2c) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x2c) + 0xd) != '\0') {
        return;
      }
      if (__this->suitCollected < 1) {
        return;
      }
      pvVar7 = __this->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x2c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar2 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->neverGotHit != 0) {
            *(undefined1 *)(__this->neverGotHit + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iStack_14 = 0x153bf3;
  iVar8 = *(int *)(iVar2 + 0x34);
  pAStack_20 = __this;
  pvStack_1c = pvVar7;
  piStack_18 = piVar1;
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) < 9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar8 + 0x30) != 0) {
      if (*(char *)(*(int *)(iVar8 + 0x30) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar2 + 0xc) < 7) {
        return;
      }
      iVar8 = *(int *)(iVar2 + 0x34);
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) < 9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar8 + 0x30);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar3 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x30) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x30) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x3c) = 1;
  uStack_24 = 0x153c5b;
  iVar9 = *(int *)(iVar3 + 0x34);
  iStack_30 = iVar2;
  iStack_2c = iVar8;
  ppiStack_28 = &piStack_18;
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar9 + 0x34) != 0) {
      if (*(char *)(*(int *)(iVar9 + 0x34) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar3 + 0x3c) != 1) {
        return;
      }
      iVar9 = *(int *)(iVar3 + 0x34);
      if (iVar9 != 0) {
        if (*(uint *)(iVar9 + 0xc) < 10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar9 + 0x34);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          iVar3 = *(int *)(iVar3 + 0x34);
        }
        if (iVar2 != 0 && iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x34) != 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x34) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pAVar5 = (AchievementState *)uVar14;
  uStack_34 = 0x153ccb;
  pAVar5->fullUpgrade = pAVar5->fullUpgrade + 1;
  iStack_3c = iVar3;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_Blacksmith(pAVar5,(void *)((ulonglong)uVar14 >> 0x20));
  iStack_40 = iStack_3c;
  pvVar7 = pAVar5->acheivements;
  iStack_3c = iVar9;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x28) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->fullUpgrade != 5) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x28);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5->levelComplete != 0) {
            *(undefined1 *)(pAVar5->levelComplete + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pAVar6 = (AchievementState *)uVar14;
  uStack_44 = 0x153db7;
  pAVar6->enemyKills = pAVar6->enemyKills + 1;
  AStack_88.coop = (int)pAVar5;
  ppppiStack_48 = &pppiStack_38;
  CheckAchievement_KillFirstEnemy(pAVar6,(void *)((ulonglong)uVar14 >> 0x20));
  AStack_88.scoreInfo = (ScoreInfo *)AStack_88.coop;
  pvVar10 = pAVar6->acheivements;
  AStack_88.coop = (int)pvVar7;
  if (pvVar10 != (void *)0x0) {
    if (*(uint *)((int)pvVar10 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar10 + 0x14) != 0) {
      if (*(char *)(*(int *)((int)pvVar10 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->enemyKills != 100) {
        return;
      }
      pvVar10 = pAVar6->acheivements;
      if (pvVar10 != (void *)0x0) {
        if (*(uint *)((int)pvVar10 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar10 + 0x14);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6->fullUpgrade != 0) {
            *(undefined1 *)(pAVar6->fullUpgrade + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pAVar5 = (AchievementState *)uVar14;
  AStack_88.acheivements = (void *)0x153e9b;
  pAVar5->teamkill = pAVar5->teamkill + 1;
  AStack_88.neverGotHit = (int)pAVar6;
  AStack_88.bossKills = &ppppiStack_48;
  CheckAchievement_TeamWork(pAVar5,(void *)((ulonglong)uVar14 >> 0x20));
  AStack_88.levelComplete = AStack_88.neverGotHit;
  pvVar7 = pAVar5->acheivements;
  AStack_88.neverGotHit = (int)pvVar10;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x3c) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->teamkill != 500) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x3c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5->coop != 0) {
            *(undefined1 *)(pAVar5->coop + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pAVar6 = (AchievementState *)uVar14;
  AStack_88.combo = 0x153f89;
  pAVar6->rebirthTimes = pAVar6->rebirthTimes + 1;
  AStack_88.teamkill = (int)pAVar5;
  AStack_88.rebirthTimes = (int)&AStack_88.bossKills;
  CheckAchievement_Rebirth(pAVar6,(void *)((ulonglong)uVar14 >> 0x20));
  AStack_88.wasteMoney = AStack_88.teamkill;
  pvVar10 = pAVar6->acheivements;
  AStack_88.teamkill = (int)pvVar7;
  if (pvVar10 != (void *)0x0) {
    if (*(uint *)((int)pvVar10 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar10 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar10 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->rebirthTimes != 100) {
        return;
      }
      pvVar10 = pAVar6->acheivements;
      if (pvVar10 != (void *)0x0) {
        if (*(uint *)((int)pvVar10 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar10 + 0x58);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6[1].wasteMoney != 0) {
            *(undefined1 *)(pAVar6[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pvVar7 = (void *)((ulonglong)uVar14 >> 0x20);
  pAVar5 = (AchievementState *)uVar14;
  AStack_88.fullUpgrade = 0x154073;
  if (pAVar5->combo < (int)pvVar7) {
    pAVar5->combo = (int)pvVar7;
  }
  AStack_88.suitCollected = (int)pAVar6;
  AStack_88.enemyKills = (int)&AStack_88.rebirthTimes;
  CheckAchievement_Combo(pAVar5,pvVar7);
  CheckAchievement_OverHeated(pAVar5,method_00);
  AStack_88.score = AStack_88.suitCollected;
  pvVar7 = pAVar5->acheivements;
  AStack_88.suitCollected = (int)pvVar10;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->combo != 10) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x5c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5[1].teamkill != 0) {
            *(undefined1 *)(pAVar5[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar14 >> 0x20);
  pAVar6 = (AchievementState *)uVar14;
  AStack_88.monitor = (ScoreInfo *)0x1541cf;
  pAVar6->wasteMoney = pAVar6->wasteMoney + (int)pvVar10;
  pAStack_8c = pAVar5;
  AStack_88.klass = &AStack_88.enemyKills;
  CheckAchievement_WasteOneMillion(pAVar6,pvVar10);
  pAStack_90 = pAStack_8c;
  pAVar5 = pAVar6->acheivements;
  pAStack_8c = pvVar7;
  if (pAVar5 != (AchievementState *)0x0) {
    if ((uint)pAVar5->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar5->rebirthTimes != 0) {
      if (*(char *)(pAVar5->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar6->wasteMoney < 10000000) {
        return;
      }
      pAVar5 = pAVar6->acheivements;
      if (pAVar5 != (AchievementState *)0x0) {
        if ((uint)pAVar5->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = pAVar5->rebirthTimes;
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6->rebirthTimes != 0) {
            *(undefined1 *)(pAVar6->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uVar4 = SUB84(uVar14,4);
  __this_00 = (AchievementState *)uVar14;
  pAStack_94 = (AchievementState *)0x1542cb;
  pvVar7 = __this_00->bossKills;
  pAStack_a4 = pAVar6;
  pAStack_a0 = pAVar5;
  pAStack_98 = &AStack_88;
  if (pvVar7 == (void *)0x0) {
    iVar2 = func_0x00e899f0();
    iStack_a8 = 0x15430b;
    iVar8 = *(int *)(iVar2 + 0x34);
    ppAStack_ac = &pAStack_98;
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) < 3) {
        _iStack_b4 = uVar14;
        func_0x00e89b48();
        func_0x00e89944();
        uVar14 = _iStack_b4;
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar2 + 0x30);
        iVar8 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            _iStack_b4 = uVar14;
            func_0x00e89b48();
            func_0x00e89944();
            uVar14 = _iStack_b4;
          }
          if (*(int *)(iVar3 + 0x10) != 1) {
            iVar3 = *(int *)(iVar2 + 0x30);
            iVar8 = 0;
            if (iVar3 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              _iStack_b4 = uVar14;
              func_0x00e89b48();
              func_0x00e89944();
              uVar14 = _iStack_b4;
            }
            if (*(int *)(iVar3 + 0x14) != 1) {
              iVar3 = *(int *)(iVar2 + 0x30);
              iVar8 = 0;
              if (iVar3 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar3 + 0xc) < 3) {
                _iStack_b4 = uVar14;
                func_0x00e89b48();
                func_0x00e89944();
                uVar14 = _iStack_b4;
              }
              if (*(int *)(iVar3 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar8 = *(int *)(iVar2 + 0x34);
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) < 3) {
              _iStack_b4 = uVar14;
              func_0x00e89b48();
              func_0x00e89944();
              uVar14 = _iStack_b4;
            }
            iVar3 = *(int *)(iVar8 + 0x18);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar2 = *(int *)(iVar2 + 0x34);
            }
            if (iVar3 != 0 && iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 3) {
                _iStack_b4 = uVar14;
                func_0x00e89b48();
                func_0x00e89944();
                uVar14 = _iStack_b4;
              }
              if (*(int *)(iVar2 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar2 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_b4 = uVar14;
    pAVar6 = (AchievementState *)func_0x00e899f0();
    pcStack_b8 = CheckAchievement_KillBoss10 + 1;
    ppAVar12 = (AchievementState **)&iStack_c4;
    pAVar5 = (AchievementState *)&pppAStack_bc;
    pAVar11 = pAVar6->acheivements;
    iStack_c4 = iVar2;
    iStack_c0 = iVar8;
    pppAStack_bc = &ppAStack_ac;
    if (pAVar11 != (AchievementState *)0x0) {
      if ((uint)pAVar11->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar11[1].combo != 0) {
        if (*(char *)(pAVar11[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar7 = pAVar6->bossKills;
        pAVar11 = (AchievementState *)0x0;
        if (pvVar7 != (void *)0x0) {
          if (*(int *)((int)pvVar7 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar7 + 0x10) != 10) {
            pvVar7 = pAVar6->bossKills;
            pAVar11 = (AchievementState *)0x0;
            if (pvVar7 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar7 + 0x14) != 10) {
              pvVar7 = pAVar6->bossKills;
              pAVar11 = (AchievementState *)0x0;
              if (pvVar7 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar7 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar7 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar11 = pAVar6->acheivements;
          if (pAVar11 != (AchievementState *)0x0) {
            if ((uint)pAVar11->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = pAVar11[1].combo;
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              pAVar6 = pAVar6->acheivements;
            }
            if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
              if ((uint)pAVar6->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar6[1].combo != 0) {
                *(undefined1 *)(pAVar6[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar13 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar10 = (void *)(*(int *)((int)pvVar7 + uVar4 * 4 + 0x10) + 1);
    *(void **)((int)pvVar7 + uVar4 * 4 + 0x10) = pvVar10;
    CheckAchievement_BossKiller(__this_00,pvVar10);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar12 = &pAStack_90;
    pAVar6 = pAStack_a4;
    pAVar11 = pAStack_a0;
    pAVar5 = pAStack_98;
    pAVar13 = pAStack_94;
  }
  ppAVar12[-1] = pAVar13;
  ppAVar12[-2] = pAVar5;
  ppAVar12[-3] = pAVar11;
  ppAVar12[-4] = pAVar6;
  pvVar7 = __this_00->acheivements;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar7 = __this_00->bossKills;
      if (pvVar7 != (void *)0x0) {
        if (*(int *)((int)pvVar7 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar7 + 0x10) != 100) {
          pvVar7 = __this_00->bossKills;
          if (pvVar7 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar7 + 0x14) != 100) {
            pvVar7 = __this_00->bossKills;
            if (pvVar7 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar7 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar7 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar7 = __this_00->acheivements;
        if (pvVar7 != (void *)0x0) {
          if (*(uint *)((int)pvVar7 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)((int)pvVar7 + 0x68);
          if (iVar2 != 0) {
            *(undefined1 *)(iVar2 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar2 != 0 && __this_00 != (AchievementState *)0x0) {
            if ((uint)__this_00->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this_00[1].levelComplete != 0) {
              *(undefined1 *)(__this_00[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar14 = func_0x00e899f0();
  *(int *)((int)uVar14 + 8) = (int)((ulonglong)uVar14 >> 0x20) + *(int *)((int)uVar14 + 8);
  return;
}
