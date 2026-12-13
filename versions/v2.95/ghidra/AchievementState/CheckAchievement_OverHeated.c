// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__CheckAchievement_OverHeated (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x150100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_OverHeated(AchievementState *__this,void *method)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *method_00;
  AchievementState *pAVar4;
  AchievementState *__this_00;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  undefined4 ****ppppuVar8;
  int *piVar9;
  undefined8 uVar10;
  int iStack_64;
  int iStack_60;
  undefined4 ****ppppuStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 ****ppppuStack_4c;
  undefined4 uStack_48;
  AchievementState *pAStack_44;
  void *pvStack_40;
  undefined4 ****ppppuStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 ***pppuStack_28;
  undefined4 uStack_24;
  AchievementState *pAStack_20;
  void *pvStack_1c;
  undefined4 **ppuStack_18;
  int iStack_14;
  
  piVar9 = (int *)((int)register0x00000054 + -8);
  pvVar5 = __this->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x60) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x60) + 0xd) != '\0') {
        return;
      }
      if (__this->combo != 0x32) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 0x15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar5 + 0x60);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0x15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this[1].rebirthTimes != 0) {
            *(undefined1 *)(__this[1].rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iStack_14 = 0x154167;
  iVar6 = *(int *)(iVar1 + 0x34);
  pAStack_20 = __this;
  pvStack_1c = pvVar5;
  ppuStack_18 = (undefined4 **)piVar9;
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x5c) != 0) {
      if (*(char *)(*(int *)(iVar6 + 0x5c) + 0xd) != '\0') {
        return;
      }
      if (*(int *)(iVar1 + 0x24) != 10) {
        return;
      }
      iVar6 = *(int *)(iVar1 + 0x34);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0x14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)(iVar6 + 0x5c);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar2 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x5c) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x5c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar10 >> 0x20);
  pAVar4 = (AchievementState *)uVar10;
  uStack_24 = 0x1541cf;
  pAVar4->wasteMoney = pAVar4->wasteMoney + (int)pvVar5;
  iStack_2c = iVar1;
  pppuStack_28 = &ppuStack_18;
  CheckAchievement_WasteOneMillion(pAVar4,pvVar5);
  iStack_30 = iStack_2c;
  pvVar5 = pAVar4->acheivements;
  iStack_2c = iVar6;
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
  uVar10 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar10 >> 0x20);
  __this_00 = (AchievementState *)uVar10;
  iStack_34 = 0x1542cb;
  pvVar7 = __this_00->bossKills;
  pAStack_44 = pAVar4;
  pvStack_40 = pvVar5;
  ppppuStack_38 = &pppuStack_28;
  if (pvVar7 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    uStack_48 = 0x15430b;
    iVar6 = *(int *)(iVar1 + 0x34);
    ppppuStack_4c = &ppppuStack_38;
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 3) {
        uStack_54 = uVar10;
        func_0x00e89b48();
        func_0x00e89944();
        uVar10 = uStack_54;
      }
      if (*(int *)(iVar6 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar6 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar2 = *(int *)(iVar1 + 0x30);
        iVar6 = 0;
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 0xc) == 0) {
            uStack_54 = uVar10;
            func_0x00e89b48();
            func_0x00e89944();
            uVar10 = uStack_54;
          }
          if (*(int *)(iVar2 + 0x10) != 1) {
            iVar2 = *(int *)(iVar1 + 0x30);
            iVar6 = 0;
            if (iVar2 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar2 + 0xc) < 2) {
              uStack_54 = uVar10;
              func_0x00e89b48();
              func_0x00e89944();
              uVar10 = uStack_54;
            }
            if (*(int *)(iVar2 + 0x14) != 1) {
              iVar2 = *(int *)(iVar1 + 0x30);
              iVar6 = 0;
              if (iVar2 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar2 + 0xc) < 3) {
                uStack_54 = uVar10;
                func_0x00e89b48();
                func_0x00e89944();
                uVar10 = uStack_54;
              }
              if (*(int *)(iVar2 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar6 = *(int *)(iVar1 + 0x34);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 3) {
              uStack_54 = uVar10;
              func_0x00e89b48();
              func_0x00e89944();
              uVar10 = uStack_54;
            }
            iVar2 = *(int *)(iVar6 + 0x18);
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar2 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                uStack_54 = uVar10;
                func_0x00e89b48();
                func_0x00e89944();
                uVar10 = uStack_54;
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
    uStack_54 = uVar10;
    pAVar4 = (AchievementState *)func_0x00e899f0();
    uStack_58 = 0x1543bd;
    piVar9 = &iStack_64;
    ppppuVar8 = &ppppuStack_5c;
    pvVar5 = pAVar4->acheivements;
    iStack_64 = iVar1;
    iStack_60 = iVar6;
    ppppuStack_5c = &ppppuStack_4c;
    if (pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar5 + 100) != 0) {
        if (*(char *)(*(int *)((int)pvVar5 + 100) + 0xd) != '\0') {
          return;
        }
        pvVar7 = pAVar4->bossKills;
        pvVar5 = (void *)0x0;
        if (pvVar7 != (void *)0x0) {
          if (*(int *)((int)pvVar7 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar7 + 0x10) != 10) {
            pvVar7 = pAVar4->bossKills;
            pvVar5 = (void *)0x0;
            if (pvVar7 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar7 + 0x14) != 10) {
              pvVar7 = pAVar4->bossKills;
              pvVar5 = (void *)0x0;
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
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = (void *)(*(int *)((int)pvVar7 + uVar3 * 4 + 0x10) + 1);
    *(void **)((int)pvVar7 + uVar3 * 4 + 0x10) = pvVar5;
    CheckAchievement_BossKiller(__this_00,pvVar5);
    CheckAchievement_KillBoss10(__this_00,method_00);
    piVar9 = &iStack_30;
    pAVar4 = pAStack_44;
    pvVar5 = pvStack_40;
    ppppuVar8 = ppppuStack_38;
    iVar1 = iStack_34;
  }
  piVar9[-1] = iVar1;
  piVar9[-2] = (int)ppppuVar8;
  piVar9[-3] = (int)pvVar5;
  piVar9[-4] = (int)pAVar4;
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
  uVar10 = func_0x00e899f0();
  *(int *)((int)uVar10 + 8) = (int)((ulonglong)uVar10 >> 0x20) + *(int *)((int)uVar10 + 8);
  return;
}
