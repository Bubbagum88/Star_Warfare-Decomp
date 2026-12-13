// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__MaxCombo (AchievementState_o* __this, int32_t combo, const MethodInfo* method);
// RVA 0x150074

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::MaxCombo(AchievementState *__this,int combo,void *method)

{
  int iVar1;
  void *method_00;
  uint uVar2;
  void *pvVar3;
  void *method_01;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  AchievementState *pAVar6;
  int iVar7;
  int iVar8;
  AchievementState *pAVar9;
  AchievementState **ppAVar10;
  AchievementState *pAVar11;
  undefined8 uVar12;
  int iStack_54;
  int iStack_50;
  AchievementState ***pppAStack_4c;
  code *pcStack_48;
  int iStack_44;
  int iStack_40;
  AchievementState **ppAStack_3c;
  int iStack_38;
  AchievementState *pAStack_34;
  AchievementState *pAStack_30;
  AchievementState *pAStack_28;
  AchievementState *pAStack_24;
  AchievementState *pAStack_20;
  AchievementState *pAStack_1c;
  undefined1 *puStack_18;
  ScoreInfo *pSStack_14;
  undefined1 auStack_10 [4];
  
  if (__this->combo < combo) {
    __this->combo = combo;
  }
  CheckAchievement_Combo(__this,(void *)combo);
  CheckAchievement_OverHeated(__this,method_00);
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x5c) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (__this->combo != 10) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this[1].teamkill != 0) {
            *(undefined1 *)(__this[1].teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pvVar3 = (void *)((ulonglong)uVar12 >> 0x20);
  pAVar4 = (AchievementState *)uVar12;
  pSStack_14 = (ScoreInfo *)0x1541cf;
  pAVar4->wasteMoney = pAVar4->wasteMoney + (int)pvVar3;
  pAStack_1c = __this;
  puStack_18 = auStack_10 + 8;
  CheckAchievement_WasteOneMillion(pAVar4,pvVar3);
  pAStack_20 = pAStack_1c;
  pAVar6 = pAVar4->acheivements;
  pAStack_1c = pvVar5;
  if (pAVar6 != (AchievementState *)0x0) {
    if ((uint)pAVar6->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar6->rebirthTimes != 0) {
      if (*(char *)(pAVar6->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar4->wasteMoney < 10000000) {
        return;
      }
      pAVar6 = pAVar4->acheivements;
      if (pAVar6 != (AchievementState *)0x0) {
        if ((uint)pAVar6->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = pAVar6->rebirthTimes;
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
  pAStack_24 = (AchievementState *)0x1542cb;
  pvVar5 = __this_00->bossKills;
  pAStack_34 = pAVar4;
  pAStack_30 = pAVar6;
  pAStack_28 = (AchievementState *)&puStack_18;
  if (pvVar5 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    iStack_38 = 0x15430b;
    iVar7 = *(int *)(iVar1 + 0x34);
    ppAStack_3c = &pAStack_28;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        _iStack_44 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = _iStack_44;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar8 = *(int *)(iVar1 + 0x30);
        iVar7 = 0;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0xc) == 0) {
            _iStack_44 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = _iStack_44;
          }
          if (*(int *)(iVar8 + 0x10) != 1) {
            iVar8 = *(int *)(iVar1 + 0x30);
            iVar7 = 0;
            if (iVar8 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar8 + 0xc) < 2) {
              _iStack_44 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_44;
            }
            if (*(int *)(iVar8 + 0x14) != 1) {
              iVar8 = *(int *)(iVar1 + 0x30);
              iVar7 = 0;
              if (iVar8 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar8 + 0xc) < 3) {
                _iStack_44 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_44;
              }
              if (*(int *)(iVar8 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar1 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              _iStack_44 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_44;
            }
            iVar8 = *(int *)(iVar7 + 0x18);
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar8 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                _iStack_44 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_44;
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
    _iStack_44 = uVar12;
    pAVar6 = (AchievementState *)func_0x00e899f0();
    pcStack_48 = CheckAchievement_KillBoss10 + 1;
    ppAVar10 = (AchievementState **)&iStack_54;
    pAVar4 = (AchievementState *)&pppAStack_4c;
    pAVar9 = pAVar6->acheivements;
    iStack_54 = iVar1;
    iStack_50 = iVar7;
    pppAStack_4c = &ppAStack_3c;
    if (pAVar9 != (AchievementState *)0x0) {
      if ((uint)pAVar9->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar9[1].combo != 0) {
        if (*(char *)(pAVar9[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar5 = pAVar6->bossKills;
        pAVar9 = (AchievementState *)0x0;
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x10) != 10) {
            pvVar5 = pAVar6->bossKills;
            pAVar9 = (AchievementState *)0x0;
            if (pvVar5 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar5 + 0x14) != 10) {
              pvVar5 = pAVar6->bossKills;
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
          pAVar9 = pAVar6->acheivements;
          if (pAVar9 != (AchievementState *)0x0) {
            if ((uint)pAVar9->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = pAVar9[1].combo;
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar6 = pAVar6->acheivements;
            }
            if (iVar1 != 0 && pAVar6 != (AchievementState *)0x0) {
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
    pAVar11 = (AchievementState *)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar3 = (void *)(*(int *)((int)pvVar5 + uVar2 * 4 + 0x10) + 1);
    *(void **)((int)pvVar5 + uVar2 * 4 + 0x10) = pvVar3;
    CheckAchievement_BossKiller(__this_00,pvVar3);
    CheckAchievement_KillBoss10(__this_00,method_01);
    ppAVar10 = &pAStack_20;
    pAVar6 = pAStack_34;
    pAVar9 = pAStack_30;
    pAVar4 = pAStack_28;
    pAVar11 = pAStack_24;
  }
  ppAVar10[-1] = pAVar11;
  ppAVar10[-2] = pAVar4;
  ppAVar10[-3] = pAVar9;
  ppAVar10[-4] = pAVar6;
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
