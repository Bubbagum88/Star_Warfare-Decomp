// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__CheckAchievement_Blacksmith (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fce8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Blacksmith(AchievementState *__this,void *method)

{
  int *piVar1;
  int iVar2;
  ScoreInfo *pSVar3;
  void *method_00;
  uint uVar4;
  void *method_01;
  AchievementState *pAVar5;
  AchievementState *pAVar6;
  AchievementState *__this_00;
  void *pvVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  AchievementState *pAVar11;
  AchievementState **ppAVar12;
  AchievementState *pAVar13;
  undefined8 uVar14;
  int iStack_a4;
  int iStack_a0;
  AchievementState ***pppAStack_9c;
  code *pcStack_98;
  int iStack_94;
  int iStack_90;
  AchievementState **ppAStack_8c;
  int iStack_88;
  AchievementState *pAStack_84;
  AchievementState *pAStack_80;
  AchievementState *pAStack_78;
  AchievementState *pAStack_74;
  AchievementState *pAStack_70;
  AchievementState *pAStack_6c;
  AchievementState AStack_68;
  int **ppiStack_28;
  undefined4 uStack_24;
  AchievementState *pAStack_20;
  void *pvStack_1c;
  int *piStack_18;
  int iStack_14;
  
  piVar1 = (int *)((int)register0x00000054 + -8);
  pvVar7 = __this->acheivements;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x24) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x24) + 0xd) != '\0') {
        return;
      }
      if (__this->fullUpgrade != 1) {
        return;
      }
      pvVar7 = __this->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x24);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar2 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->combo != 0) {
            *(undefined1 *)(__this->combo + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  pSVar3 = (ScoreInfo *)func_0x00e899f0();
  iStack_14 = 0x153d4f;
  pvVar8 = pSVar3[2].monitor;
  pAStack_20 = __this;
  pvStack_1c = pvVar7;
  piStack_18 = piVar1;
  if (pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar8 + 0x28) != 0) {
      if (*(char *)(*(int *)((int)pvVar8 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (pSVar3->score != 5) {
        return;
      }
      pvVar8 = pSVar3[2].monitor;
      if (pvVar8 != (void *)0x0) {
        if (*(uint *)((int)pvVar8 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar8 + 0x28);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pSVar3 = pSVar3[2].monitor;
        }
        if (iVar2 != 0 && pSVar3 != (ScoreInfo *)0x0) {
          if (pSVar3->vskillsID < (void *)0x7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pSVar3[1].vsscoresID != (void *)0x0) {
            *(undefined1 *)((int)pSVar3[1].vsscoresID + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pAVar5 = (AchievementState *)uVar14;
  uStack_24 = 0x153db7;
  pAVar5->enemyKills = pAVar5->enemyKills + 1;
  AStack_68.coop = (int)pSVar3;
  ppiStack_28 = &piStack_18;
  CheckAchievement_KillFirstEnemy(pAVar5,(void *)((ulonglong)uVar14 >> 0x20));
  AStack_68.scoreInfo = (ScoreInfo *)AStack_68.coop;
  pvVar7 = pAVar5->acheivements;
  AStack_68.coop = (int)pvVar8;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x14) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->enemyKills != 100) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x14);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5->fullUpgrade != 0) {
            *(undefined1 *)(pAVar5->fullUpgrade + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pAVar6 = (AchievementState *)uVar14;
  AStack_68.acheivements = (void *)0x153e9b;
  pAVar6->teamkill = pAVar6->teamkill + 1;
  AStack_68.neverGotHit = (int)pAVar5;
  AStack_68.bossKills = &ppiStack_28;
  CheckAchievement_TeamWork(pAVar6,(void *)((ulonglong)uVar14 >> 0x20));
  AStack_68.levelComplete = AStack_68.neverGotHit;
  pvVar8 = pAVar6->acheivements;
  AStack_68.neverGotHit = (int)pvVar7;
  if (pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar8 + 0x3c) != 0) {
      if (*(char *)(*(int *)((int)pvVar8 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->teamkill != 500) {
        return;
      }
      pvVar8 = pAVar6->acheivements;
      if (pvVar8 != (void *)0x0) {
        if (*(uint *)((int)pvVar8 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar8 + 0x3c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6->coop != 0) {
            *(undefined1 *)(pAVar6->coop + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pAVar5 = (AchievementState *)uVar14;
  AStack_68.combo = 0x153f89;
  pAVar5->rebirthTimes = pAVar5->rebirthTimes + 1;
  AStack_68.teamkill = (int)pAVar6;
  AStack_68.rebirthTimes = (int)&AStack_68.bossKills;
  CheckAchievement_Rebirth(pAVar5,(void *)((ulonglong)uVar14 >> 0x20));
  AStack_68.wasteMoney = AStack_68.teamkill;
  pvVar7 = pAVar5->acheivements;
  AStack_68.teamkill = (int)pvVar8;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar5->rebirthTimes != 100) {
        return;
      }
      pvVar7 = pAVar5->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x58);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5[1].wasteMoney != 0) {
            *(undefined1 *)(pAVar5[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pvVar8 = (void *)((ulonglong)uVar14 >> 0x20);
  pAVar6 = (AchievementState *)uVar14;
  AStack_68.fullUpgrade = 0x154073;
  if (pAVar6->combo < (int)pvVar8) {
    pAVar6->combo = (int)pvVar8;
  }
  AStack_68.suitCollected = (int)pAVar5;
  AStack_68.enemyKills = (int)&AStack_68.rebirthTimes;
  CheckAchievement_Combo(pAVar6,pvVar8);
  CheckAchievement_OverHeated(pAVar6,method_00);
  AStack_68.score = AStack_68.suitCollected;
  pvVar8 = pAVar6->acheivements;
  AStack_68.suitCollected = (int)pvVar7;
  if (pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar8 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar8 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->combo != 10) {
        return;
      }
      pvVar8 = pAVar6->acheivements;
      if (pvVar8 != (void *)0x0) {
        if (*(uint *)((int)pvVar8 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar8 + 0x5c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar6 = pAVar6->acheivements;
        }
        if (iVar2 != 0 && pAVar6 != (AchievementState *)0x0) {
          if ((uint)pAVar6->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar6[1].teamkill != 0) {
            *(undefined1 *)(pAVar6[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  pvVar7 = (void *)((ulonglong)uVar14 >> 0x20);
  pAVar5 = (AchievementState *)uVar14;
  AStack_68.monitor = (ScoreInfo *)0x1541cf;
  pAVar5->wasteMoney = pAVar5->wasteMoney + (int)pvVar7;
  pAStack_6c = pAVar6;
  AStack_68.klass = &AStack_68.enemyKills;
  CheckAchievement_WasteOneMillion(pAVar5,pvVar7);
  pAStack_70 = pAStack_6c;
  pAVar6 = pAVar5->acheivements;
  pAStack_6c = pvVar8;
  if (pAVar6 != (AchievementState *)0x0) {
    if ((uint)pAVar6->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar6->rebirthTimes != 0) {
      if (*(char *)(pAVar6->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar5->wasteMoney < 10000000) {
        return;
      }
      pAVar6 = pAVar5->acheivements;
      if (pAVar6 != (AchievementState *)0x0) {
        if ((uint)pAVar6->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = pAVar6->rebirthTimes;
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar5 = pAVar5->acheivements;
        }
        if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
          if ((uint)pAVar5->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar5->rebirthTimes != 0) {
            *(undefined1 *)(pAVar5->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uVar4 = SUB84(uVar14,4);
  __this_00 = (AchievementState *)uVar14;
  pAStack_74 = (AchievementState *)0x1542cb;
  pvVar7 = __this_00->bossKills;
  pAStack_84 = pAVar5;
  pAStack_80 = pAVar6;
  pAStack_78 = &AStack_68;
  if (pvVar7 == (void *)0x0) {
    iVar2 = func_0x00e899f0();
    iStack_88 = 0x15430b;
    iVar9 = *(int *)(iVar2 + 0x34);
    ppAStack_8c = &pAStack_78;
    if (iVar9 != 0) {
      if (*(uint *)(iVar9 + 0xc) < 3) {
        _iStack_94 = uVar14;
        func_0x00e89b48();
        func_0x00e89944();
        uVar14 = _iStack_94;
      }
      if (*(int *)(iVar9 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar9 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar10 = *(int *)(iVar2 + 0x30);
        iVar9 = 0;
        if (iVar10 != 0) {
          if (*(int *)(iVar10 + 0xc) == 0) {
            _iStack_94 = uVar14;
            func_0x00e89b48();
            func_0x00e89944();
            uVar14 = _iStack_94;
          }
          if (*(int *)(iVar10 + 0x10) != 1) {
            iVar10 = *(int *)(iVar2 + 0x30);
            iVar9 = 0;
            if (iVar10 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar10 + 0xc) < 2) {
              _iStack_94 = uVar14;
              func_0x00e89b48();
              func_0x00e89944();
              uVar14 = _iStack_94;
            }
            if (*(int *)(iVar10 + 0x14) != 1) {
              iVar10 = *(int *)(iVar2 + 0x30);
              iVar9 = 0;
              if (iVar10 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar10 + 0xc) < 3) {
                _iStack_94 = uVar14;
                func_0x00e89b48();
                func_0x00e89944();
                uVar14 = _iStack_94;
              }
              if (*(int *)(iVar10 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar9 = *(int *)(iVar2 + 0x34);
          if (iVar9 != 0) {
            if (*(uint *)(iVar9 + 0xc) < 3) {
              _iStack_94 = uVar14;
              func_0x00e89b48();
              func_0x00e89944();
              uVar14 = _iStack_94;
            }
            iVar10 = *(int *)(iVar9 + 0x18);
            if (iVar10 != 0) {
              *(undefined1 *)(iVar10 + 0xc) = 1;
              iVar2 = *(int *)(iVar2 + 0x34);
            }
            if (iVar10 != 0 && iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 3) {
                _iStack_94 = uVar14;
                func_0x00e89b48();
                func_0x00e89944();
                uVar14 = _iStack_94;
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
    _iStack_94 = uVar14;
    pAVar6 = (AchievementState *)func_0x00e899f0();
    pcStack_98 = CheckAchievement_KillBoss10 + 1;
    ppAVar12 = (AchievementState **)&iStack_a4;
    pAVar5 = (AchievementState *)&pppAStack_9c;
    pAVar11 = pAVar6->acheivements;
    iStack_a4 = iVar2;
    iStack_a0 = iVar9;
    pppAStack_9c = &ppAStack_8c;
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
    pvVar8 = (void *)(*(int *)((int)pvVar7 + uVar4 * 4 + 0x10) + 1);
    *(void **)((int)pvVar7 + uVar4 * 4 + 0x10) = pvVar8;
    CheckAchievement_BossKiller(__this_00,pvVar8);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar12 = &pAStack_70;
    pAVar6 = pAStack_84;
    pAVar11 = pAStack_80;
    pAVar5 = pAStack_78;
    pAVar13 = pAStack_74;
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
