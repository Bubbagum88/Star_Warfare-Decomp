// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__CheckAchievement_OnceCoop (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fc64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_OnceCoop(AchievementState *__this,void *method)

{
  int iVar1;
  void *method_00;
  uint uVar2;
  void *method_01;
  AchievementState *pAVar3;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  AchievementState *pAVar9;
  AchievementState **ppAVar10;
  AchievementState *pAVar11;
  undefined8 uVar12;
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
  AchievementState *pAStack_1c;
  int *piStack_18;
  int iStack_14;
  
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x34) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x34) + 0xd) != '\0') {
        return;
      }
      if (__this->coop != 1) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x34);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->acheivements != (void *)0x0) {
            *(undefined1 *)((int)__this->acheivements + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar3 = (AchievementState *)uVar12;
  iStack_14 = 0x153ccb;
  pAVar3->fullUpgrade = pAVar3->fullUpgrade + 1;
  pAStack_1c = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_Blacksmith(pAVar3,(void *)((ulonglong)uVar12 >> 0x20));
  pAStack_20 = pAStack_1c;
  pvVar6 = pAVar3->acheivements;
  pAStack_1c = pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x28) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x28) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->fullUpgrade != 5) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x28);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3->levelComplete != 0) {
            *(undefined1 *)(pAVar3->levelComplete + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar4 = (AchievementState *)uVar12;
  uStack_24 = 0x153db7;
  pAVar4->enemyKills = pAVar4->enemyKills + 1;
  AStack_68.coop = (int)pAVar3;
  ppiStack_28 = &piStack_18;
  CheckAchievement_KillFirstEnemy(pAVar4,(void *)((ulonglong)uVar12 >> 0x20));
  AStack_68.scoreInfo = (ScoreInfo *)AStack_68.coop;
  pvVar5 = pAVar4->acheivements;
  AStack_68.coop = (int)pvVar6;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x14) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (pAVar4->enemyKills != 100) {
        return;
      }
      pvVar5 = pAVar4->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x14);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4->fullUpgrade != 0) {
            *(undefined1 *)(pAVar4->fullUpgrade + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar3 = (AchievementState *)uVar12;
  AStack_68.acheivements = (void *)0x153e9b;
  pAVar3->teamkill = pAVar3->teamkill + 1;
  AStack_68.neverGotHit = (int)pAVar4;
  AStack_68.bossKills = &ppiStack_28;
  CheckAchievement_TeamWork(pAVar3,(void *)((ulonglong)uVar12 >> 0x20));
  AStack_68.levelComplete = AStack_68.neverGotHit;
  pvVar6 = pAVar3->acheivements;
  AStack_68.neverGotHit = (int)pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x3c) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->teamkill != 500) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x3c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3->coop != 0) {
            *(undefined1 *)(pAVar3->coop + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar4 = (AchievementState *)uVar12;
  AStack_68.combo = 0x153f89;
  pAVar4->rebirthTimes = pAVar4->rebirthTimes + 1;
  AStack_68.teamkill = (int)pAVar3;
  AStack_68.rebirthTimes = (int)&AStack_68.bossKills;
  CheckAchievement_Rebirth(pAVar4,(void *)((ulonglong)uVar12 >> 0x20));
  AStack_68.wasteMoney = AStack_68.teamkill;
  pvVar5 = pAVar4->acheivements;
  AStack_68.teamkill = (int)pvVar6;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x58) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (pAVar4->rebirthTimes != 100) {
        return;
      }
      pvVar5 = pAVar4->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x58);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4[1].wasteMoney != 0) {
            *(undefined1 *)(pAVar4[1].wasteMoney + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar6 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar3 = (AchievementState *)uVar12;
  AStack_68.fullUpgrade = 0x154073;
  if (pAVar3->combo < (int)pvVar6) {
    pAVar3->combo = (int)pvVar6;
  }
  AStack_68.suitCollected = (int)pAVar4;
  AStack_68.enemyKills = (int)&AStack_68.rebirthTimes;
  CheckAchievement_Combo(pAVar3,pvVar6);
  CheckAchievement_OverHeated(pAVar3,method_00);
  AStack_68.score = AStack_68.suitCollected;
  pvVar6 = pAVar3->acheivements;
  AStack_68.suitCollected = (int)pvVar5;
  if (pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar6 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar6 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar3->combo != 10) {
        return;
      }
      pvVar6 = pAVar3->acheivements;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar6 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar3 = pAVar3->acheivements;
        }
        if (iVar1 != 0 && pAVar3 != (AchievementState *)0x0) {
          if ((uint)pAVar3->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar3[1].teamkill != 0) {
            *(undefined1 *)(pAVar3[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar4 = (AchievementState *)uVar12;
  AStack_68.monitor = (ScoreInfo *)0x1541cf;
  pAVar4->wasteMoney = pAVar4->wasteMoney + (int)pvVar5;
  pAStack_6c = pAVar3;
  AStack_68.klass = &AStack_68.enemyKills;
  CheckAchievement_WasteOneMillion(pAVar4,pvVar5);
  pAStack_70 = pAStack_6c;
  pAVar3 = pAVar4->acheivements;
  pAStack_6c = pvVar6;
  if (pAVar3 != (AchievementState *)0x0) {
    if ((uint)pAVar3->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar3->rebirthTimes != 0) {
      if (*(char *)(pAVar3->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar4->wasteMoney < 10000000) {
        return;
      }
      pAVar3 = pAVar4->acheivements;
      if (pAVar3 != (AchievementState *)0x0) {
        if ((uint)pAVar3->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = pAVar3->rebirthTimes;
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar4 = pAVar4->acheivements;
        }
        if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
          if ((uint)pAVar4->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar4->rebirthTimes != 0) {
            *(undefined1 *)(pAVar4->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar2 = SUB84(uVar12,4);
  __this_00 = (AchievementState *)uVar12;
  pAStack_74 = (AchievementState *)0x1542cb;
  pvVar5 = __this_00->bossKills;
  pAStack_84 = pAVar4;
  pAStack_80 = pAVar3;
  pAStack_78 = &AStack_68;
  if (pvVar5 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    iStack_88 = 0x15430b;
    iVar7 = *(int *)(iVar1 + 0x34);
    ppAStack_8c = &pAStack_78;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        _iStack_94 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = _iStack_94;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar8 = *(int *)(iVar1 + 0x30);
        iVar7 = 0;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0xc) == 0) {
            _iStack_94 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = _iStack_94;
          }
          if (*(int *)(iVar8 + 0x10) != 1) {
            iVar8 = *(int *)(iVar1 + 0x30);
            iVar7 = 0;
            if (iVar8 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar8 + 0xc) < 2) {
              _iStack_94 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_94;
            }
            if (*(int *)(iVar8 + 0x14) != 1) {
              iVar8 = *(int *)(iVar1 + 0x30);
              iVar7 = 0;
              if (iVar8 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar8 + 0xc) < 3) {
                _iStack_94 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_94;
              }
              if (*(int *)(iVar8 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar1 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              _iStack_94 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_94;
            }
            iVar8 = *(int *)(iVar7 + 0x18);
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar8 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                _iStack_94 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_94;
              }
              if (*(int *)(iVar1 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    _iStack_94 = uVar12;
    pAVar4 = (AchievementState *)func_0x00e899f0();
    pcStack_98 = CheckAchievement_KillBoss10 + 1;
    ppAVar10 = (AchievementState **)&iStack_a4;
    pAVar3 = (AchievementState *)&pppAStack_9c;
    pAVar9 = pAVar4->acheivements;
    iStack_a4 = iVar1;
    iStack_a0 = iVar7;
    pppAStack_9c = &ppAStack_8c;
    if (pAVar9 != (AchievementState *)0x0) {
      if ((uint)pAVar9->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar9[1].combo != 0) {
        if (*(char *)(pAVar9[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar5 = pAVar4->bossKills;
        pAVar9 = (AchievementState *)0x0;
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x10) != 10) {
            pvVar5 = pAVar4->bossKills;
            pAVar9 = (AchievementState *)0x0;
            if (pvVar5 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x14) != 10) {
              pvVar5 = pAVar4->bossKills;
              pAVar9 = (AchievementState *)0x0;
              if (pvVar5 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar5 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar5 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar9 = pAVar4->acheivements;
          if (pAVar9 != (AchievementState *)0x0) {
            if ((uint)pAVar9->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = pAVar9[1].combo;
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar4 = pAVar4->acheivements;
            }
            if (iVar1 != 0 && pAVar4 != (AchievementState *)0x0) {
              if ((uint)pAVar4->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar4[1].combo != 0) {
                *(undefined1 *)(pAVar4[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    pAVar11 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar6 = (void *)(*(int *)((int)pvVar5 + uVar2 * 4 + 0x10) + 1);
    *(void **)((int)pvVar5 + uVar2 * 4 + 0x10) = pvVar6;
    CheckAchievement_BossKiller(__this_00,pvVar6);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar10 = &pAStack_70;
    pAVar4 = pAStack_84;
    pAVar9 = pAStack_80;
    pAVar3 = pAStack_78;
    pAVar11 = pAStack_74;
  }
  ppAVar10[-1] = pAVar11;
  ppAVar10[-2] = pAVar3;
  ppAVar10[-3] = pAVar9;
  ppAVar10[-4] = pAVar4;
  pvVar5 = __this_00->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar5 = __this_00->bossKills;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar5 + 0x10) != 100) {
          pvVar5 = __this_00->bossKills;
          if (pvVar5 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x14) != 100) {
            pvVar5 = __this_00->bossKills;
            if (pvVar5 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar5 = __this_00->acheivements;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar5 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar1 != 0 && __this_00 != (AchievementState *)0x0) {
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
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20) + *(int *)((int)uVar12 + 8);
  return;
}
