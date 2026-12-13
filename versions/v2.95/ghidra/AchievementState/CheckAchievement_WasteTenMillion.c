// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__CheckAchievement_WasteTenMillion (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x15025c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_WasteTenMillion(AchievementState *__this,void *method)

{
  AchievementState *pAVar1;
  AchievementState *pAVar2;
  int iVar3;
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  undefined *extraout_r1_01;
  uint uVar4;
  void *method_00;
  void *pvVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  undefined4 ****ppppuVar9;
  int *piVar10;
  undefined8 uVar11;
  int iStack_44;
  int iStack_40;
  undefined4 ****ppppuStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 ****ppppuStack_2c;
  undefined4 uStack_28;
  AchievementState *pAStack_24;
  void *pvStack_20;
  undefined4 ****ppppuStack_18;
  undefined4 uStack_14;
  
  ppppuVar9 = (undefined4 ****)((int)register0x00000054 + -8);
  pvVar5 = __this->acheivements;
  pAVar1 = __this;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r1;
    }
    pAVar1 = (AchievementState *)0x0;
    if (*(int *)((int)pvVar5 + 0x20) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x20) + 0xd) != '\0') {
        return;
      }
      pAVar1 = (AchievementState *)__this->wasteMoney;
      method = &UNK_00989680;
      if ((int)pAVar1 < 10000000) {
        return;
      }
      pvVar5 = __this->acheivements;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_00;
        }
        pAVar1 = *(AchievementState **)((int)pvVar5 + 0x20);
        if (pAVar1 != (AchievementState *)0x0) {
          method = (undefined *)0x1;
          *(undefined1 *)&pAVar1->suitCollected = 1;
          __this = __this->acheivements;
        }
        if (pAVar1 != (AchievementState *)0x0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
            method = extraout_r1_01;
          }
          pAVar1 = (AchievementState *)0x0;
          if (__this->rebirthTimes != 0) {
            *(undefined1 *)(__this->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0(pAVar1,method);
  uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
  pAVar1 = (AchievementState *)uVar11;
  uStack_14 = 0x1542cb;
  pvVar8 = pAVar1->bossKills;
  pAStack_24 = __this;
  pvStack_20 = pvVar5;
  ppppuStack_18 = ppppuVar9;
  if (pvVar8 == (void *)0x0) {
    iVar3 = func_0x00e899f0();
    uStack_28 = 0x15430b;
    iVar6 = *(int *)(iVar3 + 0x34);
    ppppuStack_2c = &ppppuStack_18;
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 3) {
        uStack_34 = uVar11;
        func_0x00e89b48();
        func_0x00e89944();
        uVar11 = uStack_34;
      }
      if (*(int *)(iVar6 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar6 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar7 = *(int *)(iVar3 + 0x30);
        iVar6 = 0;
        if (iVar7 != 0) {
          if (*(int *)(iVar7 + 0xc) == 0) {
            uStack_34 = uVar11;
            func_0x00e89b48();
            func_0x00e89944();
            uVar11 = uStack_34;
          }
          if (*(int *)(iVar7 + 0x10) != 1) {
            iVar7 = *(int *)(iVar3 + 0x30);
            iVar6 = 0;
            if (iVar7 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar7 + 0xc) < 2) {
              uStack_34 = uVar11;
              func_0x00e89b48();
              func_0x00e89944();
              uVar11 = uStack_34;
            }
            if (*(int *)(iVar7 + 0x14) != 1) {
              iVar7 = *(int *)(iVar3 + 0x30);
              iVar6 = 0;
              if (iVar7 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar7 + 0xc) < 3) {
                uStack_34 = uVar11;
                func_0x00e89b48();
                func_0x00e89944();
                uVar11 = uStack_34;
              }
              if (*(int *)(iVar7 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar6 = *(int *)(iVar3 + 0x34);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 3) {
              uStack_34 = uVar11;
              func_0x00e89b48();
              func_0x00e89944();
              uVar11 = uStack_34;
            }
            iVar7 = *(int *)(iVar6 + 0x18);
            if (iVar7 != 0) {
              *(undefined1 *)(iVar7 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar7 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_34 = uVar11;
                func_0x00e89b48();
                func_0x00e89944();
                uVar11 = uStack_34;
              }
              if (*(int *)(iVar3 + 0x18) != 0) {
                *(undefined1 *)(*(int *)(iVar3 + 0x18) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_001543b8:
    uStack_34 = uVar11;
    pAVar2 = (AchievementState *)func_0x00e899f0();
    uStack_38 = 0x1543bd;
    piVar10 = &iStack_44;
    ppppuVar9 = &ppppuStack_3c;
    pvVar5 = pAVar2->acheivements;
    iStack_44 = iVar3;
    iStack_40 = iVar6;
    ppppuStack_3c = &ppppuStack_2c;
    if (pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar5 + 100) != 0) {
        if (*(char *)(*(int *)((int)pvVar5 + 100) + 0xd) != '\0') {
          return;
        }
        pvVar8 = pAVar2->bossKills;
        pvVar5 = (void *)0x0;
        if (pvVar8 != (void *)0x0) {
          if (*(int *)((int)pvVar8 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar8 + 0x10) != 10) {
            pvVar8 = pAVar2->bossKills;
            pvVar5 = (void *)0x0;
            if (pvVar8 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar8 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar8 + 0x14) != 10) {
              pvVar8 = pAVar2->bossKills;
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
          pvVar5 = pAVar2->acheivements;
          if (pvVar5 != (void *)0x0) {
            if (*(uint *)((int)pvVar5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)((int)pvVar5 + 100);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              pAVar2 = pAVar2->acheivements;
            }
            if (iVar3 != 0 && pAVar2 != (AchievementState *)0x0) {
              if ((uint)pAVar2->suitCollected < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pAVar2[1].combo != 0) {
                *(undefined1 *)(pAVar2[1].combo + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    iVar3 = 0x15446d;
    pAVar1 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = (void *)(*(int *)((int)pvVar8 + uVar4 * 4 + 0x10) + 1);
    *(void **)((int)pvVar8 + uVar4 * 4 + 0x10) = pvVar5;
    CheckAchievement_BossKiller(pAVar1,pvVar5);
    CheckAchievement_KillBoss10(pAVar1,method_00);
    piVar10 = (int *)((int)register0x00000054 + -0x10);
    pAVar2 = pAStack_24;
    pvVar5 = pvStack_20;
    ppppuVar9 = ppppuStack_18;
    iVar3 = uStack_14;
  }
  piVar10[-1] = iVar3;
  piVar10[-2] = (int)ppppuVar9;
  piVar10[-3] = (int)pvVar5;
  piVar10[-4] = (int)pAVar2;
  pvVar5 = pAVar1->acheivements;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar5 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar5 = pAVar1->bossKills;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar5 + 0x10) != 100) {
          pvVar5 = pAVar1->bossKills;
          if (pvVar5 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar5 + 0x14) != 100) {
            pvVar5 = pAVar1->bossKills;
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
        pvVar5 = pAVar1->acheivements;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)((int)pvVar5 + 0x68);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            pAVar1 = pAVar1->acheivements;
          }
          if (iVar3 != 0 && pAVar1 != (AchievementState *)0x0) {
            if ((uint)pAVar1->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pAVar1[1].levelComplete != 0) {
              *(undefined1 *)(pAVar1[1].levelComplete + 0xd) = 1;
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
