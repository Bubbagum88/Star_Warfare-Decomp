// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__GotNewAvatar (AchievementState_o* __this, int32_t ownedSuit, const MethodInfo* method);
// RVA 0x14fb74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::GotNewAvatar(AchievementState *__this,int ownedSuit,void *method)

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
  void *pvVar9;
  AchievementState *pAVar10;
  AchievementState **ppAVar11;
  AchievementState *pAVar12;
  undefined8 uVar13;
  int iStack_b4;
  int iStack_b0;
  AchievementState ***pppAStack_ac;
  code *pcStack_a8;
  int iStack_a4;
  int iStack_a0;
  AchievementState **ppAStack_9c;
  int iStack_98;
  AchievementState *pAStack_94;
  AchievementState *pAStack_90;
  AchievementState *pAStack_88;
  AchievementState *pAStack_84;
  AchievementState *pAStack_80;
  AchievementState *pAStack_7c;
  AchievementState AStack_78;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  AchievementState *pAStack_20;
  void *pvStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  __this->suitCollected = ownedSuit;
  CheckAchievement_OneSuit(__this,(void *)ownedSuit);
  piVar1 = (int *)((int)register0x00000054 + -8);
  pvVar7 = __this->acheivements;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x30) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x30) + 0xd) != '\0') {
        return;
      }
      if (__this->suitCollected < 7) {
        return;
      }
      pvVar7 = __this->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x30);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar2 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->bossKills != (void *)0x0) {
            *(undefined1 *)((int)__this->bossKills + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x3c) = 1;
  uStack_14 = 0x153c5b;
  iVar8 = *(int *)(iVar2 + 0x34);
  pAStack_20 = __this;
  pvStack_1c = pvVar7;
  piStack_18 = piVar1;
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar8 + 0x34) != 0) {
      if (*(char *)(*(int *)(iVar8 + 0x34) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar2 + 0x3c) != 1) {
        return;
      }
      iVar8 = *(int *)(iVar2 + 0x34);
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) < 10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar8 + 0x34);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar3 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x34) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x34) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pAVar5 = (AchievementState *)uVar13;
  uStack_24 = 0x153ccb;
  pAVar5->fullUpgrade = pAVar5->fullUpgrade + 1;
  iStack_2c = iVar2;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Blacksmith(pAVar5,(void *)((ulonglong)uVar13 >> 0x20));
  iStack_30 = iStack_2c;
  pvVar7 = pAVar5->acheivements;
  iStack_2c = iVar8;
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
  uVar13 = func_0x00e899f0();
  pAVar6 = (AchievementState *)uVar13;
  uStack_34 = 0x153db7;
  pAVar6->enemyKills = pAVar6->enemyKills + 1;
  AStack_78.coop = (int)pAVar5;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_KillFirstEnemy(pAVar6,(void *)((ulonglong)uVar13 >> 0x20));
  AStack_78.scoreInfo = (ScoreInfo *)AStack_78.coop;
  pvVar9 = pAVar6->acheivements;
  AStack_78.coop = (int)pvVar7;
  if (pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar9 + 0x14) != 0) {
      if (*(char *)(*(int *)((int)pvVar9 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->enemyKills != 100) {
        return;
      }
      pvVar9 = pAVar6->acheivements;
      if (pvVar9 != (void *)0x0) {
        if (*(uint *)((int)pvVar9 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar9 + 0x14);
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
  uVar13 = func_0x00e899f0();
  pAVar5 = (AchievementState *)uVar13;
  AStack_78.acheivements = (void *)0x153e9b;
  pAVar5->teamkill = pAVar5->teamkill + 1;
  AStack_78.neverGotHit = (int)pAVar6;
  AStack_78.bossKills = &pppiStack_38;
  CheckAchievement_TeamWork(pAVar5,(void *)((ulonglong)uVar13 >> 0x20));
  AStack_78.levelComplete = AStack_78.neverGotHit;
  pvVar7 = pAVar5->acheivements;
  AStack_78.neverGotHit = (int)pvVar9;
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
  uVar13 = func_0x00e899f0();
  pAVar6 = (AchievementState *)uVar13;
  AStack_78.combo = 0x153f89;
  pAVar6->rebirthTimes = pAVar6->rebirthTimes + 1;
  AStack_78.teamkill = (int)pAVar5;
  AStack_78.rebirthTimes = (int)&AStack_78.bossKills;
  CheckAchievement_Rebirth(pAVar6,(void *)((ulonglong)uVar13 >> 0x20));
  AStack_78.wasteMoney = AStack_78.teamkill;
  pvVar9 = pAVar6->acheivements;
  AStack_78.teamkill = (int)pvVar7;
  if (pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar9 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar9 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->rebirthTimes != 100) {
        return;
      }
      pvVar9 = pAVar6->acheivements;
      if (pvVar9 != (void *)0x0) {
        if (*(uint *)((int)pvVar9 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar9 + 0x58);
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
  uVar13 = func_0x00e899f0();
  pvVar7 = (void *)((ulonglong)uVar13 >> 0x20);
  pAVar5 = (AchievementState *)uVar13;
  AStack_78.fullUpgrade = 0x154073;
  if (pAVar5->combo < (int)pvVar7) {
    pAVar5->combo = (int)pvVar7;
  }
  AStack_78.suitCollected = (int)pAVar6;
  AStack_78.enemyKills = (int)&AStack_78.rebirthTimes;
  CheckAchievement_Combo(pAVar5,pvVar7);
  CheckAchievement_OverHeated(pAVar5,method_00);
  AStack_78.score = AStack_78.suitCollected;
  pvVar7 = pAVar5->acheivements;
  AStack_78.suitCollected = (int)pvVar9;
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
  uVar13 = func_0x00e899f0();
  pvVar9 = (void *)((ulonglong)uVar13 >> 0x20);
  pAVar6 = (AchievementState *)uVar13;
  AStack_78.monitor = (ScoreInfo *)0x1541cf;
  pAVar6->wasteMoney = pAVar6->wasteMoney + (int)pvVar9;
  pAStack_7c = pAVar5;
  AStack_78.klass = &AStack_78.enemyKills;
  CheckAchievement_WasteOneMillion(pAVar6,pvVar9);
  pAStack_80 = pAStack_7c;
  pAVar5 = pAVar6->acheivements;
  pAStack_7c = pvVar7;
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
  uVar13 = func_0x00e899f0();
  uVar4 = SUB84(uVar13,4);
  __this_00 = (AchievementState *)uVar13;
  pAStack_84 = (AchievementState *)0x1542cb;
  pvVar7 = __this_00->bossKills;
  pAStack_94 = pAVar6;
  pAStack_90 = pAVar5;
  pAStack_88 = &AStack_78;
  if (pvVar7 == (void *)0x0) {
    iVar2 = func_0x00e899f0();
    iStack_98 = 0x15430b;
    iVar8 = *(int *)(iVar2 + 0x34);
    ppAStack_9c = &pAStack_88;
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) < 3) {
        _iStack_a4 = uVar13;
        func_0x00e89b48();
        func_0x00e89944();
        uVar13 = _iStack_a4;
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar2 + 0x30);
        iVar8 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            _iStack_a4 = uVar13;
            func_0x00e89b48();
            func_0x00e89944();
            uVar13 = _iStack_a4;
          }
          if (*(int *)(iVar3 + 0x10) != 1) {
            iVar3 = *(int *)(iVar2 + 0x30);
            iVar8 = 0;
            if (iVar3 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              _iStack_a4 = uVar13;
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = _iStack_a4;
            }
            if (*(int *)(iVar3 + 0x14) != 1) {
              iVar3 = *(int *)(iVar2 + 0x30);
              iVar8 = 0;
              if (iVar3 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar3 + 0xc) < 3) {
                _iStack_a4 = uVar13;
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = _iStack_a4;
              }
              if (*(int *)(iVar3 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar8 = *(int *)(iVar2 + 0x34);
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) < 3) {
              _iStack_a4 = uVar13;
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = _iStack_a4;
            }
            iVar3 = *(int *)(iVar8 + 0x18);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar2 = *(int *)(iVar2 + 0x34);
            }
            if (iVar3 != 0 && iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 3) {
                _iStack_a4 = uVar13;
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = _iStack_a4;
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
    _iStack_a4 = uVar13;
    pAVar6 = (AchievementState *)func_0x00e899f0();
    pcStack_a8 = CheckAchievement_KillBoss10 + 1;
    ppAVar11 = (AchievementState **)&iStack_b4;
    pAVar5 = (AchievementState *)&pppAStack_ac;
    pAVar10 = pAVar6->acheivements;
    iStack_b4 = iVar2;
    iStack_b0 = iVar8;
    pppAStack_ac = &ppAStack_9c;
    if (pAVar10 != (AchievementState *)0x0) {
      if ((uint)pAVar10->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar10[1].combo != 0) {
        if (*(char *)(pAVar10[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar7 = pAVar6->bossKills;
        pAVar10 = (AchievementState *)0x0;
        if (pvVar7 != (void *)0x0) {
          if (*(int *)((int)pvVar7 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar7 + 0x10) != 10) {
            pvVar7 = pAVar6->bossKills;
            pAVar10 = (AchievementState *)0x0;
            if (pvVar7 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar7 + 0x14) != 10) {
              pvVar7 = pAVar6->bossKills;
              pAVar10 = (AchievementState *)0x0;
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
          pAVar10 = pAVar6->acheivements;
          if (pAVar10 != (AchievementState *)0x0) {
            if ((uint)pAVar10->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = pAVar10[1].combo;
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
    pAVar12 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar9 = (void *)(*(int *)((int)pvVar7 + uVar4 * 4 + 0x10) + 1);
    *(void **)((int)pvVar7 + uVar4 * 4 + 0x10) = pvVar9;
    CheckAchievement_BossKiller(__this_00,pvVar9);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar11 = &pAStack_80;
    pAVar6 = pAStack_94;
    pAVar10 = pAStack_90;
    pAVar5 = pAStack_88;
    pAVar12 = pAStack_84;
  }
  ppAVar11[-1] = pAVar12;
  ppAVar11[-2] = pAVar5;
  ppAVar11[-3] = pAVar10;
  ppAVar11[-4] = pAVar6;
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
  uVar13 = func_0x00e899f0();
  *(int *)((int)uVar13 + 8) = (int)((ulonglong)uVar13 >> 0x20) + *(int *)((int)uVar13 + 8);
  return;
}
