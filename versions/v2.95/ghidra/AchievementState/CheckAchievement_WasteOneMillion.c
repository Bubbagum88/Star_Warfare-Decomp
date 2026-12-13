// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__CheckAchievement_WasteOneMillion (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x1501ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_WasteOneMillion(AchievementState *__this,void *method)

{
  AchievementState *pAVar1;
  int iVar2;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  uint uVar3;
  void *method_00;
  AchievementState *__this_00;
  void *pvVar4;
  AchievementState *pAVar5;
  int iVar6;
  int iVar7;
  AchievementState *pAVar8;
  void *pvVar9;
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
  void *pvStack_1c;
  void *pvStack_18;
  undefined4 uStack_14;
  
  pvVar9 = (void *)((int)register0x00000054 + -8);
  pvVar4 = __this->acheivements;
  pAVar1 = __this;
  if (pvVar4 != (void *)0x0) {
    if (*(uint *)((int)pvVar4 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r1;
    }
    pAVar1 = (AchievementState *)0x0;
    if (*(int *)((int)pvVar4 + 0x1c) != 0) {
      if (*(char *)(*(int *)((int)pvVar4 + 0x1c) + 0xd) != '\0') {
        return;
      }
      pAVar1 = (AchievementState *)__this->wasteMoney;
      method = (void *)0xf4240;
      if ((int)pAVar1 < 1000000) {
        return;
      }
      pvVar4 = __this->acheivements;
      if (pvVar4 != (void *)0x0) {
        if (*(uint *)((int)pvVar4 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_00;
        }
        pAVar1 = *(AchievementState **)((int)pvVar4 + 0x1c);
        if (pAVar1 != (AchievementState *)0x0) {
          method = (void *)0x1;
          *(undefined1 *)&pAVar1->suitCollected = 1;
          __this = __this->acheivements;
        }
        if (pAVar1 != (AchievementState *)0x0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 4) {
            func_0x00e89b48();
            func_0x00e89944();
            method = extraout_r1_01;
          }
          pAVar1 = (AchievementState *)0x0;
          if (__this->teamkill != 0) {
            *(undefined1 *)(__this->teamkill + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  pAVar1 = (AchievementState *)func_0x00e899f0(pAVar1,method);
  uStack_14 = (ScoreInfo *)0x15425b;
  pAVar5 = pAVar1->acheivements;
  pAStack_20 = __this;
  pvStack_1c = pvVar4;
  pvStack_18 = pvVar9;
  if (pAVar5 != (AchievementState *)0x0) {
    if ((uint)pAVar5->suitCollected < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pAVar5->rebirthTimes != 0) {
      if (*(char *)(pAVar5->rebirthTimes + 0xd) != '\0') {
        return;
      }
      if (pAVar1->wasteMoney < 10000000) {
        return;
      }
      pAVar5 = pAVar1->acheivements;
      if (pAVar5 != (AchievementState *)0x0) {
        if ((uint)pAVar5->suitCollected < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = pAVar5->rebirthTimes;
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          pAVar1 = pAVar1->acheivements;
        }
        if (iVar2 != 0 && pAVar1 != (AchievementState *)0x0) {
          if ((uint)pAVar1->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar1->rebirthTimes != 0) {
            *(undefined1 *)(pAVar1->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar3 = SUB84(uVar12,4);
  __this_00 = (AchievementState *)uVar12;
  pAStack_24 = (AchievementState *)0x1542cb;
  pvVar9 = __this_00->bossKills;
  pAStack_34 = pAVar1;
  pAStack_30 = pAVar5;
  pAStack_28 = (AchievementState *)&pvStack_18;
  if (pvVar9 == (void *)0x0) {
    iVar2 = func_0x00e899f0();
    iStack_38 = 0x15430b;
    iVar6 = *(int *)(iVar2 + 0x34);
    ppAStack_3c = &pAStack_28;
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 3) {
        _iStack_44 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = _iStack_44;
      }
      if (*(int *)(iVar6 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar6 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar7 = *(int *)(iVar2 + 0x30);
        iVar6 = 0;
        if (iVar7 != 0) {
          if (*(int *)(iVar7 + 0xc) == 0) {
            _iStack_44 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = _iStack_44;
          }
          if (*(int *)(iVar7 + 0x10) != 1) {
            iVar7 = *(int *)(iVar2 + 0x30);
            iVar6 = 0;
            if (iVar7 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar7 + 0xc) < 2) {
              _iStack_44 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_44;
            }
            if (*(int *)(iVar7 + 0x14) != 1) {
              iVar7 = *(int *)(iVar2 + 0x30);
              iVar6 = 0;
              if (iVar7 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar7 + 0xc) < 3) {
                _iStack_44 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_44;
              }
              if (*(int *)(iVar7 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar6 = *(int *)(iVar2 + 0x34);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 3) {
              _iStack_44 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = _iStack_44;
            }
            iVar7 = *(int *)(iVar6 + 0x18);
            if (iVar7 != 0) {
              *(undefined1 *)(iVar7 + 0xc) = 1;
              iVar2 = *(int *)(iVar2 + 0x34);
            }
            if (iVar7 != 0 && iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) < 3) {
                _iStack_44 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = _iStack_44;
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
    _iStack_44 = uVar12;
    pAVar5 = (AchievementState *)func_0x00e899f0();
    pcStack_48 = CheckAchievement_KillBoss10 + 1;
    ppAVar10 = (AchievementState **)&iStack_54;
    pAVar1 = (AchievementState *)&pppAStack_4c;
    pAVar8 = pAVar5->acheivements;
    iStack_54 = iVar2;
    iStack_50 = iVar6;
    pppAStack_4c = &ppAStack_3c;
    if (pAVar8 != (AchievementState *)0x0) {
      if ((uint)pAVar8->suitCollected < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pAVar8[1].combo != 0) {
        if (*(char *)(pAVar8[1].combo + 0xd) != '\0') {
          return;
        }
        pvVar9 = pAVar5->bossKills;
        pAVar8 = (AchievementState *)0x0;
        if (pvVar9 != (void *)0x0) {
          if (*(int *)((int)pvVar9 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar9 + 0x10) != 10) {
            pvVar9 = pAVar5->bossKills;
            pAVar8 = (AchievementState *)0x0;
            if (pvVar9 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar9 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar9 + 0x14) != 10) {
              pvVar9 = pAVar5->bossKills;
              pAVar8 = (AchievementState *)0x0;
              if (pvVar9 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar9 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar9 + 0x18) != 10) {
                return;
              }
            }
          }
          pAVar8 = pAVar5->acheivements;
          if (pAVar8 != (AchievementState *)0x0) {
            if ((uint)pAVar8->suitCollected < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = pAVar8[1].combo;
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              pAVar5 = pAVar5->acheivements;
            }
            if (iVar2 != 0 && pAVar5 != (AchievementState *)0x0) {
              if ((uint)pAVar5->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar5[1].combo != 0) {
                *(undefined1 *)(pAVar5[1].combo + 0xd) = 1;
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
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar4 = (void *)(*(int *)((int)pvVar9 + uVar3 * 4 + 0x10) + 1);
    *(void **)((int)pvVar9 + uVar3 * 4 + 0x10) = pvVar4;
    CheckAchievement_BossKiller(__this_00,pvVar4);
    CheckAchievement_KillBoss10(__this_00,method_00);
    ppAVar10 = &pAStack_20;
    pAVar5 = pAStack_34;
    pAVar8 = pAStack_30;
    pAVar1 = pAStack_28;
    pAVar11 = pAStack_24;
  }
  ppAVar10[-1] = pAVar11;
  ppAVar10[-2] = pAVar1;
  ppAVar10[-3] = pAVar8;
  ppAVar10[-4] = pAVar5;
  pvVar9 = __this_00->acheivements;
  if (pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar9 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar9 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar9 = __this_00->bossKills;
      if (pvVar9 != (void *)0x0) {
        if (*(int *)((int)pvVar9 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar9 + 0x10) != 100) {
          pvVar9 = __this_00->bossKills;
          if (pvVar9 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar9 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar9 + 0x14) != 100) {
            pvVar9 = __this_00->bossKills;
            if (pvVar9 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar9 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar9 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar9 = __this_00->acheivements;
        if (pvVar9 != (void *)0x0) {
          if (*(uint *)((int)pvVar9 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)((int)pvVar9 + 0x68);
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
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 8) = (int)((ulonglong)uVar12 >> 0x20) + *(int *)((int)uVar12 + 8);
  return;
}
