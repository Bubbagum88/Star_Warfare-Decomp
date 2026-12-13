// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__CheckAchievement_Rebirth (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x14ffa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Rebirth(AchievementState *__this,void *method)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *method_00;
  uint uVar4;
  void *pvVar5;
  void *method_01;
  AchievementState *pAVar6;
  AchievementState *pAVar7;
  AchievementState *__this_00;
  void *pvVar8;
  int iVar9;
  AchievementState *pAVar10;
  AchievementState **ppAVar11;
  AchievementState *pAVar12;
  undefined8 uVar13;
  int iStack_74;
  int iStack_70;
  AchievementState ***pppAStack_6c;
  code *pcStack_68;
  int iStack_64;
  int iStack_60;
  AchievementState **ppAStack_5c;
  int iStack_58;
  AchievementState *pAStack_54;
  AchievementState *pAStack_50;
  AchievementState *pAStack_48;
  AchievementState *pAStack_44;
  AchievementState *pAStack_40;
  AchievementState *pAStack_3c;
  int ***pppiStack_38;
  ScoreInfo *pSStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  int iStack_24;
  AchievementState *pAStack_20;
  void *pvStack_1c;
  int *piStack_18;
  int iStack_14;
  
  piVar1 = (int *)((int)register0x00000054 + -8);
  pvVar8 = __this->acheivements;
  if (pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar8 + 0x54) != 0) {
      if (*(char *)(*(int *)((int)pvVar8 + 0x54) + 0xd) != '\0') {
        return;
      }
      if (__this->rebirthTimes != 1) {
        return;
      }
      pvVar8 = __this->acheivements;
      if (pvVar8 != (void *)0x0) {
        if (*(uint *)((int)pvVar8 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar8 + 0x54);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar2 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0x12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this[1].fullUpgrade != 0) {
            *(undefined1 *)(__this[1].fullUpgrade + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iStack_14 = 0x15400b;
  iVar9 = *(int *)(iVar2 + 0x34);
  pAStack_20 = __this;
  pvStack_1c = pvVar8;
  piStack_18 = piVar1;
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar9 + 0x58) != 0) {
      if (*(char *)(*(int *)(iVar9 + 0x58) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar2 + 0x20) != 100) {
        return;
      }
      iVar9 = *(int *)(iVar2 + 0x34);
      if (iVar9 != 0) {
        if (*(uint *)(iVar9 + 0xc) < 0x13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar9 + 0x58);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar3 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0x13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x58) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x58) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  pvVar8 = (void *)((ulonglong)uVar13 >> 0x20);
  pAVar6 = (AchievementState *)uVar13;
  iStack_24 = 0x154073;
  if (pAVar6->combo < (int)pvVar8) {
    pAVar6->combo = (int)pvVar8;
  }
  iStack_2c = iVar2;
  ppiStack_28 = &piStack_18;
  CheckAchievement_Combo(pAVar6,pvVar8);
  CheckAchievement_OverHeated(pAVar6,method_00);
  iStack_30 = iStack_2c;
  pvVar8 = pAVar6->acheivements;
  iStack_2c = iVar9;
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
  uVar13 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar13 >> 0x20);
  pAVar7 = (AchievementState *)uVar13;
  pSStack_34 = (ScoreInfo *)0x1541cf;
  pAVar7->wasteMoney = pAVar7->wasteMoney + (int)pvVar5;
  pAStack_3c = pAVar6;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_WasteOneMillion(pAVar7,pvVar5);
  pAStack_40 = pAStack_3c;
  pAVar6 = pAVar7->acheivements;
  pAStack_3c = pvVar8;
  if (pAVar6 != (AchievementState *)0x0) {
    if ((uint)pAVar6->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar6->rebirthTimes != 0) {
      if (*(char *)(pAVar6->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar7->wasteMoney < 10000000) {
        return;
      }
      pAVar6 = pAVar7->acheivements;
      if (pAVar6 != (AchievementState *)0x0) {
        if ((uint)pAVar6->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = pAVar6->rebirthTimes;
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar7 = pAVar7->acheivements;
        }
        if (iVar2 != 0 && pAVar7 != (AchievementState *)0x0) {
          if ((uint)pAVar7->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar7->rebirthTimes != 0) {
            *(undefined1 *)(pAVar7->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar4 = SUB84(uVar13,4);
  __this_00 = (AchievementState *)uVar13;
  pAStack_44 = (AchievementState *)0x1542cb;
  pvVar8 = __this_00->bossKills;
  pAStack_54 = pAVar7;
  pAStack_50 = pAVar6;
  pAStack_48 = (AchievementState *)&pppiStack_38;
  if (pvVar8 == (void *)0x0) {
    iVar2 = func_0x00e899f0();
    iStack_58 = 0x15430b;
    iVar9 = *(int *)(iVar2 + 0x34);
    ppAStack_5c = &pAStack_48;
    if (iVar9 != 0) {
      if (*(uint *)(iVar9 + 0xc) < 3) {
        _iStack_64 = uVar13;
        func_0x00e89b48();
        func_0x00e89944();
        uVar13 = _iStack_64;
      }
      if (*(int *)(iVar9 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar9 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar2 + 0x30);
        iVar9 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            _iStack_64 = uVar13;
            func_0x00e89b48();
            func_0x00e89944();
            uVar13 = _iStack_64;
          }
          if (*(int *)(iVar3 + 0x10) != 1) {
            iVar3 = *(int *)(iVar2 + 0x30);
            iVar9 = 0;
            if (iVar3 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              _iStack_64 = uVar13;
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = _iStack_64;
            }
            if (*(int *)(iVar3 + 0x14) != 1) {
              iVar3 = *(int *)(iVar2 + 0x30);
              iVar9 = 0;
              if (iVar3 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar3 + 0xc) < 3) {
                _iStack_64 = uVar13;
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = _iStack_64;
              }
              if (*(int *)(iVar3 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar9 = *(int *)(iVar2 + 0x34);
          if (iVar9 != 0) {
            if (*(uint *)(iVar9 + 0xc) < 3) {
              _iStack_64 = uVar13;
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = _iStack_64;
            }
            iVar3 = *(int *)(iVar9 + 0x18);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar2 = *(int *)(iVar2 + 0x34);
            }
            if (iVar3 != 0 && iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 3) {
                _iStack_64 = uVar13;
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = _iStack_64;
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
    _iStack_64 = uVar13;
    pAVar7 = (AchievementState *)func_0x00e899f0();
    pcStack_68 = CheckAchievement_KillBoss10 + 1;
    ppAVar11 = (AchievementState **)&iStack_74;
    pAVar6 = (AchievementState *)&pppAStack_6c;
    pAVar10 = pAVar7->acheivements;
    iStack_74 = iVar2;
    iStack_70 = iVar9;
    pppAStack_6c = &ppAStack_5c;
    if (pAVar10 != (AchievementState *)0x0) {
      if ((uint)pAVar10->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar10[1].combo != 0) {
        if (*(char *)(pAVar10[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar8 = pAVar7->bossKills;
        pAVar10 = (AchievementState *)0x0;
        if (pvVar8 != (void *)0x0) {
          if (*(int *)((int)pvVar8 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar8 + 0x10) != 10) {
            pvVar8 = pAVar7->bossKills;
            pAVar10 = (AchievementState *)0x0;
            if (pvVar8 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar8 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar8 + 0x14) != 10) {
              pvVar8 = pAVar7->bossKills;
              pAVar10 = (AchievementState *)0x0;
              if (pvVar8 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar8 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar8 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar10 = pAVar7->acheivements;
          if (pAVar10 != (AchievementState *)0x0) {
            if ((uint)pAVar10->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = pAVar10[1].combo;
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              pAVar7 = pAVar7->acheivements;
            }
            if (iVar2 != 0 && pAVar7 != (AchievementState *)0x0) {
              if ((uint)pAVar7->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar7[1].combo != 0) {
                *(undefined1 *)(pAVar7[1].combo + 0xd) = 1;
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
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = (void *)(*(int *)((int)pvVar8 + uVar4 * 4 + 0x10) + 1);
    *(void **)((int)pvVar8 + uVar4 * 4 + 0x10) = pvVar5;
    CheckAchievement_BossKiller(__this_00,pvVar5);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar11 = &pAStack_40;
    pAVar7 = pAStack_54;
    pAVar10 = pAStack_50;
    pAVar6 = pAStack_48;
    pAVar12 = pAStack_44;
  }
  ppAVar11[-1] = pAVar12;
  ppAVar11[-2] = pAVar6;
  ppAVar11[-3] = pAVar10;
  ppAVar11[-4] = pAVar7;
  pvVar8 = __this_00->acheivements;
  if (pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar8 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar8 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar8 = __this_00->bossKills;
      if (pvVar8 != (void *)0x0) {
        if (*(int *)((int)pvVar8 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar8 + 0x10) != 100) {
          pvVar8 = __this_00->bossKills;
          if (pvVar8 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar8 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar8 + 0x14) != 100) {
            pvVar8 = __this_00->bossKills;
            if (pvVar8 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar8 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar8 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar8 = __this_00->acheivements;
        if (pvVar8 != (void *)0x0) {
          if (*(uint *)((int)pvVar8 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)((int)pvVar8 + 0x68);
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
