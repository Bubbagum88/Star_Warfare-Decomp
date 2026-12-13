// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__CheckAchievement_TeamWork (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14feb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_TeamWork(AchievementState *__this,void *method)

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
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  int iStack_24;
  AchievementState *pAStack_20;
  void *pvStack_1c;
  int *piStack_18;
  void *pvStack_14;
  
  piVar1 = (int *)((int)register0x00000054 + -8);
  pvVar7 = __this->acheivements;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar7 + 0x38) != 0) {
      if (*(char *)(*(int *)((int)pvVar7 + 0x38) + 0xd) != '\0') {
        return;
      }
      if (__this->teamkill != 0x32) {
        return;
      }
      pvVar7 = __this->acheivements;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 0xb) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar7 + 0x38);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar2 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0xb) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->scoreInfo != (ScoreInfo *)0x0) {
            *(undefined1 *)((int)&__this->scoreInfo->vskillsID + 1) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  pvStack_14 = (void *)0x153f1f;
  iVar8 = *(int *)(iVar2 + 0x34);
  pAStack_20 = __this;
  pvStack_1c = pvVar7;
  piStack_18 = piVar1;
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) < 0xc) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar8 + 0x3c) != 0) {
      if (*(char *)(*(int *)(iVar8 + 0x3c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar2 + 0x1c) != 500) {
        return;
      }
      iVar8 = *(int *)(iVar2 + 0x34);
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) < 0xc) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar8 + 0x3c);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar3 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0xc) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x3c) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x3c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pAVar5 = (AchievementState *)uVar13;
  iStack_24 = 0x153f89;
  pAVar5->rebirthTimes = pAVar5->rebirthTimes + 1;
  iStack_2c = iVar2;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Rebirth(pAVar5,(void *)((ulonglong)uVar13 >> 0x20));
  iStack_30 = iStack_2c;
  pvVar7 = pAVar5->acheivements;
  iStack_2c = iVar8;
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
  uVar13 = func_0x00e899f0();
  pvVar9 = (void *)((ulonglong)uVar13 >> 0x20);
  pAVar6 = (AchievementState *)uVar13;
  iStack_34 = 0x154073;
  if (pAVar6->combo < (int)pvVar9) {
    pAVar6->combo = (int)pvVar9;
  }
  pAStack_3c = pAVar5;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_Combo(pAVar6,pvVar9);
  CheckAchievement_OverHeated(pAVar6,method_00);
  pAStack_40 = pAStack_3c;
  pvVar9 = pAVar6->acheivements;
  pAStack_3c = pvVar7;
  if (pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar9 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar9 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (pAVar6->combo != 10) {
        return;
      }
      pvVar9 = pAVar6->acheivements;
      if (pvVar9 != (void *)0x0) {
        if (*(uint *)((int)pvVar9 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar9 + 0x5c);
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
  uVar13 = func_0x00e899f0();
  pvVar7 = (void *)((ulonglong)uVar13 >> 0x20);
  pAVar5 = (AchievementState *)uVar13;
  pSStack_44 = (ScoreInfo *)0x1541cf;
  pAVar5->wasteMoney = pAVar5->wasteMoney + (int)pvVar7;
  pAStack_4c = pAVar6;
  pppiStack_48 = (int ***)&pppiStack_38;
  CheckAchievement_WasteOneMillion(pAVar5,pvVar7);
  pAStack_50 = pAStack_4c;
  pAVar6 = pAVar5->acheivements;
  pAStack_4c = pvVar9;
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
  uVar13 = func_0x00e899f0();
  uVar4 = SUB84(uVar13,4);
  __this_00 = (AchievementState *)uVar13;
  pAStack_54 = (AchievementState *)0x1542cb;
  pvVar7 = __this_00->bossKills;
  pAStack_64 = pAVar5;
  pAStack_60 = pAVar6;
  pAStack_58 = (AchievementState *)&pppiStack_48;
  if (pvVar7 == (void *)0x0) {
    iVar2 = func_0x00e899f0();
    iStack_68 = 0x15430b;
    iVar8 = *(int *)(iVar2 + 0x34);
    ppAStack_6c = &pAStack_58;
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) < 3) {
        _iStack_74 = uVar13;
        func_0x00e89b48();
        func_0x00e89944();
        uVar13 = _iStack_74;
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar2 + 0x30);
        iVar8 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            _iStack_74 = uVar13;
            func_0x00e89b48();
            func_0x00e89944();
            uVar13 = _iStack_74;
          }
          if (*(int *)(iVar3 + 0x10) != 1) {
            iVar3 = *(int *)(iVar2 + 0x30);
            iVar8 = 0;
            if (iVar3 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              _iStack_74 = uVar13;
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = _iStack_74;
            }
            if (*(int *)(iVar3 + 0x14) != 1) {
              iVar3 = *(int *)(iVar2 + 0x30);
              iVar8 = 0;
              if (iVar3 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar3 + 0xc) < 3) {
                _iStack_74 = uVar13;
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = _iStack_74;
              }
              if (*(int *)(iVar3 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar8 = *(int *)(iVar2 + 0x34);
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) < 3) {
              _iStack_74 = uVar13;
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = _iStack_74;
            }
            iVar3 = *(int *)(iVar8 + 0x18);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar2 = *(int *)(iVar2 + 0x34);
            }
            if (iVar3 != 0 && iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 3) {
                _iStack_74 = uVar13;
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = _iStack_74;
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
    _iStack_74 = uVar13;
    pAVar6 = (AchievementState *)func_0x00e899f0();
    pcStack_78 = CheckAchievement_KillBoss10 + 1;
    ppAVar11 = (AchievementState **)&iStack_84;
    pAVar5 = (AchievementState *)&pppAStack_7c;
    pAVar10 = pAVar6->acheivements;
    iStack_84 = iVar2;
    iStack_80 = iVar8;
    pppAStack_7c = &ppAStack_6c;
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
    ppAVar11 = &pAStack_50;
    pAVar6 = pAStack_64;
    pAVar10 = pAStack_60;
    pAVar5 = pAStack_58;
    pAVar12 = pAStack_54;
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
