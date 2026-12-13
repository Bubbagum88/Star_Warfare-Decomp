// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__CheckAchievement_Combo (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x150098

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Combo(AchievementState *__this,void *method)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *method_00;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  undefined4 ****ppppuVar9;
  int *piVar10;
  undefined8 uVar11;
  int iStack_74;
  int iStack_70;
  undefined4 ****ppppuStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 ****ppppuStack_5c;
  undefined4 uStack_58;
  AchievementState *pAStack_54;
  void *pvStack_50;
  undefined4 ****ppppuStack_48;
  int iStack_44;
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
  
  piVar10 = (int *)((int)register0x00000054 + -8);
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0xd) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x40) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x40) + 0xd) != '\0') {
        return;
      }
      if (__this->combo != 1) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0xd) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x40);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0xd) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this[1].klass != (void *)0x0) {
            *(undefined1 *)((int)__this[1].klass + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x1540ff;
  iVar6 = *(int *)(iVar1 + 0x34);
  pAStack_20 = __this;
  pvStack_1c = pvVar5;
  piStack_18 = piVar10;
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x60) != 0) {
      if (*(char *)(*(int *)(iVar6 + 0x60) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x24) != 0x32) {
        return;
      }
      iVar6 = *(int *)(iVar1 + 0x34);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0x15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar6 + 0x60);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar2 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x60) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x60) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_24 = 0x154167;
  iVar7 = *(int *)(iVar2 + 0x34);
  iStack_30 = iVar1;
  iStack_2c = iVar6;
  ppiStack_28 = &piStack_18;
  if (iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar7 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar7 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar2 + 0x24) != 10) {
        return;
      }
      iVar7 = *(int *)(iVar2 + 0x34);
      if (iVar7 != 0) {
        if (*(uint *)(iVar7 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)(iVar7 + 0x5c);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar1 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar11 >> 0x20);
  pAVar4 = (AchievementState *)uVar11;
  uStack_34 = 0x1541cf;
  pAVar4->wasteMoney = pAVar4->wasteMoney + (int)pvVar5;
  iStack_3c = iVar2;
  pppiStack_38 = &ppiStack_28;
  CheckAchievement_WasteOneMillion(pAVar4,pvVar5);
  iStack_40 = iStack_3c;
  pvVar5 = pAVar4->acheivements;
  iStack_3c = iVar7;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x20) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (pAVar4->wasteMoney < 10000000) {
        return;
      }
      pvVar5 = pAVar4->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x20);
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
  uVar11 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
  __this_00 = (AchievementState *)uVar11;
  iStack_44 = 0x1542cb;
  pvVar8 = __this_00->bossKills;
  pAStack_54 = pAVar4;
  pvStack_50 = pvVar5;
  ppppuStack_48 = &pppiStack_38;
  if (pvVar8 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    uStack_58 = 0x15430b;
    iVar6 = *(int *)(iVar1 + 0x34);
    ppppuStack_5c = &ppppuStack_48;
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 3) {
        uStack_64 = uVar11;
        func_0x00e89b48();
        func_0x00e89944();
        uVar11 = uStack_64;
      }
      if (*(int *)(iVar6 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar6 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar2 = *(int *)(iVar1 + 0x30);
        iVar6 = 0;
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 0xc) == 0) {
            uStack_64 = uVar11;
            func_0x00e89b48();
            func_0x00e89944();
            uVar11 = uStack_64;
          }
          if (*(int *)(iVar2 + 0x10) != 1) {
            iVar2 = *(int *)(iVar1 + 0x30);
            iVar6 = 0;
            if (iVar2 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar2 + 0xc) < 2) {
              uStack_64 = uVar11;
              func_0x00e89b48();
              func_0x00e89944();
              uVar11 = uStack_64;
            }
            if (*(int *)(iVar2 + 0x14) != 1) {
              iVar2 = *(int *)(iVar1 + 0x30);
              iVar6 = 0;
              if (iVar2 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar2 + 0xc) < 3) {
                uStack_64 = uVar11;
                func_0x00e89b48();
                func_0x00e89944();
                uVar11 = uStack_64;
              }
              if (*(int *)(iVar2 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar6 = *(int *)(iVar1 + 0x34);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 3) {
              uStack_64 = uVar11;
              func_0x00e89b48();
              func_0x00e89944();
              uVar11 = uStack_64;
            }
            iVar2 = *(int *)(iVar6 + 0x18);
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar2 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                uStack_64 = uVar11;
                func_0x00e89b48();
                func_0x00e89944();
                uVar11 = uStack_64;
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
    uStack_64 = uVar11;
    pAVar4 = (AchievementState *)func_0x00e899f0();
    uStack_68 = 0x1543bd;
    piVar10 = &iStack_74;
    ppppuVar9 = &ppppuStack_6c;
    pvVar5 = pAVar4->acheivements;
    iStack_74 = iVar1;
    iStack_70 = iVar6;
    ppppuStack_6c = &ppppuStack_5c;
    if (pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar5 + 100) != 0) {
        if (*(char *)(*(int *)((int)pvVar5 + 100) + 0xd) != '\0') {
          return;
        }
        pvVar8 = pAVar4->bossKills;
        pvVar5 = (void *)0x0;
        if (pvVar8 != (void *)0x0) {
          if (*(int *)((int)pvVar8 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar8 + 0x10) != 10) {
            pvVar8 = pAVar4->bossKills;
            pvVar5 = (void *)0x0;
            if (pvVar8 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar8 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar8 + 0x14) != 10) {
              pvVar8 = pAVar4->bossKills;
              pvVar5 = (void *)0x0;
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
          pvVar5 = pAVar4->acheivements;
          if (pvVar5 != (void *)0x0) {
            if (*(uint *)((int)pvVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = *(int *)((int)pvVar5 + 100);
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
    iVar1 = 0x15446d;
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = (void *)(*(int *)((int)pvVar8 + uVar3 * 4 + 0x10) + 1);
    *(void **)((int)pvVar8 + uVar3 * 4 + 0x10) = pvVar5;
    CheckAchievement_BossKiller(__this_00,pvVar5);
    CheckAchievement_KillBoss10(__this_00,method_00);
    piVar10 = &iStack_40;
    pAVar4 = pAStack_54;
    pvVar5 = pvStack_50;
    ppppuVar9 = ppppuStack_48;
    iVar1 = iStack_44;
  }
  piVar10[-1] = iVar1;
  piVar10[-2] = (int)ppppuVar9;
  piVar10[-3] = (int)pvVar5;
  piVar10[-4] = (int)pAVar4;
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
  uVar11 = func_0x00e899f0();
  *(int *)((int)uVar11 + 8) = (int)((ulonglong)uVar11 >> 0x20) + *(int *)((int)uVar11 + 8);
  return;
}
