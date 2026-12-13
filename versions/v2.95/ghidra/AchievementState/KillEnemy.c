// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__KillEnemy (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14fdb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::KillEnemy(AchievementState *__this,void *method)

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
  int iStack_84;
  int iStack_80;
  AchievementState ***pppAStack_7c;
  code *pcStack_78;
  int iStack_74;
  int iStack_70;
  AchievementState **ppAStack_6c;
  int iStack_68;
  AchievementState *pAStack_64;
  AchievementState *pAStack_60;
  AchievementState *pAStack_58;
  AchievementState *pAStack_54;
  AchievementState *pAStack_50;
  AchievementState *pAStack_4c;
  int ***pppiStack_48;
  ScoreInfo *pSStack_44;
  AchievementState *pAStack_40;
  AchievementState *pAStack_3c;
  int ***pppiStack_38;
  int iStack_34;
  AchievementState *pAStack_30;
  AchievementState *pAStack_2c;
  int **ppiStack_28;
  int iStack_24;
  AchievementState *pAStack_20;
  AchievementState *pAStack_1c;
  int *piStack_18;
  void *pvStack_14;
  int iStack_10;
  
  __this->enemyKills = __this->enemyKills + 1;
  CheckAchievement_KillFirstEnemy(__this,method);
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x14) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x14) + 0xd) != '\0') {
        return;
      }
      if (__this->enemyKills != 100) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x14);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->fullUpgrade != 0) {
            *(undefined1 *)(__this->fullUpgrade + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pAVar3 = (AchievementState *)uVar12;
  pvStack_14 = (void *)0x153e9b;
  pAVar3->teamkill = pAVar3->teamkill + 1;
  pAStack_1c = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  CheckAchievement_TeamWork(pAVar3,(void *)((ulonglong)uVar12 >> 0x20));
  pAStack_20 = pAStack_1c;
  pvVar6 = pAVar3->acheivements;
  pAStack_1c = pvVar5;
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
  iStack_24 = 0x153f89;
  pAVar4->rebirthTimes = pAVar4->rebirthTimes + 1;
  pAStack_2c = pAVar3;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Rebirth(pAVar4,(void *)((ulonglong)uVar12 >> 0x20));
  pAStack_30 = pAStack_2c;
  pvVar5 = pAVar4->acheivements;
  pAStack_2c = pvVar6;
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
  iStack_34 = 0x154073;
  if (pAVar3->combo < (int)pvVar6) {
    pAVar3->combo = (int)pvVar6;
  }
  pAStack_3c = pAVar4;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_Combo(pAVar3,pvVar6);
  CheckAchievement_OverHeated(pAVar3,method_00);
  pAStack_40 = pAStack_3c;
  pvVar6 = pAVar3->acheivements;
  pAStack_3c = pvVar5;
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
  pSStack_44 = (ScoreInfo *)0x1541cf;
  pAVar4->wasteMoney = pAVar4->wasteMoney + (int)pvVar5;
  pAStack_4c = pAVar3;
  pppiStack_48 = (int ***)&pppiStack_38;
  CheckAchievement_WasteOneMillion(pAVar4,pvVar5);
  pAStack_50 = pAStack_4c;
  pAVar3 = pAVar4->acheivements;
  pAStack_4c = pvVar6;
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
  pAStack_54 = (AchievementState *)0x1542cb;
  pvVar5 = __this_00->bossKills;
  pAStack_64 = pAVar4;
  pAStack_60 = pAVar3;
  pAStack_58 = (AchievementState *)&pppiStack_48;
  if (pvVar5 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    iStack_68 = 0x15430b;
    iVar7 = *(int *)(iVar1 + 0x34);
    ppAStack_6c = &pAStack_58;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        _iStack_74 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = _iStack_74;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar8 = *(int *)(iVar1 + 0x30);
        iVar7 = 0;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0xc) == 0) {
            _iStack_74 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = _iStack_74;
          }
          if (*(int *)(iVar8 + 0x10) != 1) {
            iVar8 = *(int *)(iVar1 + 0x30);
            iVar7 = 0;
            if (iVar8 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar8 + 0xc) < 2) {
              _iStack_74 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_74;
            }
            if (*(int *)(iVar8 + 0x14) != 1) {
              iVar8 = *(int *)(iVar1 + 0x30);
              iVar7 = 0;
              if (iVar8 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar8 + 0xc) < 3) {
                _iStack_74 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_74;
              }
              if (*(int *)(iVar8 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar1 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              _iStack_74 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_74;
            }
            iVar8 = *(int *)(iVar7 + 0x18);
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar8 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                _iStack_74 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_74;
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
    _iStack_74 = uVar12;
    pAVar4 = (AchievementState *)func_0x00e899f0();
    pcStack_78 = CheckAchievement_KillBoss10 + 1;
    ppAVar10 = (AchievementState **)&iStack_84;
    pAVar3 = (AchievementState *)&pppAStack_7c;
    pAVar9 = pAVar4->acheivements;
    iStack_84 = iVar1;
    iStack_80 = iVar7;
    pppAStack_7c = &ppAStack_6c;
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
    ppAVar10 = &pAStack_50;
    pAVar4 = pAStack_64;
    pAVar9 = pAStack_60;
    pAVar3 = pAStack_58;
    pAVar11 = pAStack_54;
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
