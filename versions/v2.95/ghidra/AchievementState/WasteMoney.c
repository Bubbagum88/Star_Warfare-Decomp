// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__WasteMoney (AchievementState_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x1501d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::WasteMoney(AchievementState *__this,int cash,void *method)

{
  undefined4 ***pppuVar1;
  AchievementState *pAVar2;
  int iVar3;
  uint uVar4;
  void *method_00;
  void *method_01;
  AchievementState *__this_00;
  undefined4 ****ppppuVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  undefined4 ******ppppppuVar9;
  undefined4 *****pppppuVar10;
  undefined4 ****ppppuVar11;
  undefined8 uVar12;
  int iStack_44;
  int iStack_40;
  undefined4 ******ppppppuStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 ******ppppppuStack_2c;
  undefined4 uStack_28;
  AchievementState *pAStack_24;
  undefined4 ****ppppuStack_20;
  undefined4 ******ppppppuStack_18;
  undefined4 ****ppppuStack_14;
  undefined4 *****pppppuStack_10;
  
  __this->wasteMoney = __this->wasteMoney + cash;
  CheckAchievement_WasteOneMillion(__this,(void *)cash);
  ppppppuVar9 = (undefined4 ******)((int)register0x00000054 + -8);
  ppppuVar5 = __this->acheivements;
  if (ppppuVar5 != (undefined4 ****)0x0) {
    if (ppppuVar5[3] < (undefined4 ***)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (ppppuVar5[8] != (undefined4 ***)0x0) {
      if (*(char *)((int)ppppuVar5[8] + 0xd) != '\0') {
        return;
      }
      if (__this->wasteMoney < 10000000) {
        return;
      }
      ppppuVar5 = __this->acheivements;
      if (ppppuVar5 != (undefined4 ****)0x0) {
        if (ppppuVar5[3] < (undefined4 ***)0x5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pppuVar1 = ppppuVar5[8];
        if (pppuVar1 != (undefined4 ***)0x0) {
          *(undefined1 *)(pppuVar1 + 3) = 1;
          __this = __this->acheivements;
        }
        if (pppuVar1 != (undefined4 ***)0x0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->rebirthTimes != 0) {
            *(undefined1 *)(__this->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
  __this_00 = (AchievementState *)uVar12;
  ppppuStack_14 = (undefined4 ****)0x1542cb;
  pvVar8 = __this_00->bossKills;
  pAStack_24 = __this;
  ppppuStack_20 = ppppuVar5;
  ppppppuStack_18 = ppppppuVar9;
  if (pvVar8 == (void *)0x0) {
    iVar3 = func_0x00e899f0();
    uStack_28 = 0x15430b;
    iVar6 = *(int *)(iVar3 + 0x34);
    ppppppuStack_2c = &ppppppuStack_18;
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 3) {
        uStack_34 = uVar12;
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = uStack_34;
      }
      if (*(int *)(iVar6 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar6 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar7 = *(int *)(iVar3 + 0x30);
        iVar6 = 0;
        if (iVar7 != 0) {
          if (*(int *)(iVar7 + 0xc) == 0) {
            uStack_34 = uVar12;
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = uStack_34;
          }
          if (*(int *)(iVar7 + 0x10) != 1) {
            iVar7 = *(int *)(iVar3 + 0x30);
            iVar6 = 0;
            if (iVar7 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar7 + 0xc) < 2) {
              uStack_34 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = uStack_34;
            }
            if (*(int *)(iVar7 + 0x14) != 1) {
              iVar7 = *(int *)(iVar3 + 0x30);
              iVar6 = 0;
              if (iVar7 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar7 + 0xc) < 3) {
                uStack_34 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = uStack_34;
              }
              if (*(int *)(iVar7 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar6 = *(int *)(iVar3 + 0x34);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 3) {
              uStack_34 = uVar12;
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = uStack_34;
            }
            iVar7 = *(int *)(iVar6 + 0x18);
            if (iVar7 != 0) {
              *(undefined1 *)(iVar7 + 0xc) = 1;
              iVar3 = *(int *)(iVar3 + 0x34);
            }
            if (iVar7 != 0 && iVar3 != 0) {
              if (*(uint *)(iVar3 + 0xc) < 3) {
                uStack_34 = uVar12;
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = uStack_34;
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
    uStack_34 = uVar12;
    pAVar2 = (AchievementState *)func_0x00e899f0();
    uStack_38 = 0x1543bd;
    pppppuVar10 = (undefined4 *****)&iStack_44;
    ppppppuVar9 = &ppppppuStack_3c;
    ppppuVar5 = pAVar2->acheivements;
    iStack_44 = iVar3;
    iStack_40 = iVar6;
    ppppppuStack_3c = &ppppppuStack_2c;
    if (ppppuVar5 != (undefined4 ****)0x0) {
      if (ppppuVar5[3] < (undefined4 ***)0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (ppppuVar5[0x19] != (undefined4 ***)0x0) {
        if (*(char *)((int)ppppuVar5[0x19] + 0xd) != '\0') {
          return;
        }
        pvVar8 = pAVar2->bossKills;
        ppppuVar5 = (undefined4 ****)0x0;
        if (pvVar8 != (void *)0x0) {
          if (*(int *)((int)pvVar8 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar8 + 0x10) != 10) {
            pvVar8 = pAVar2->bossKills;
            ppppuVar5 = (undefined4 ****)0x0;
            if (pvVar8 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar8 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar8 + 0x14) != 10) {
              pvVar8 = pAVar2->bossKills;
              ppppuVar5 = (undefined4 ****)0x0;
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
          ppppuVar5 = pAVar2->acheivements;
          if (ppppuVar5 != (undefined4 ****)0x0) {
            if (ppppuVar5[3] < (undefined4 ***)0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pppuVar1 = ppppuVar5[0x19];
            if (pppuVar1 != (undefined4 ***)0x0) {
              *(undefined1 *)(pppuVar1 + 3) = 1;
              pAVar2 = pAVar2->acheivements;
            }
            if (pppuVar1 != (undefined4 ***)0x0 && pAVar2 != (AchievementState *)0x0) {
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
    ppppuVar11 = (undefined4 ****)(CheckAchievement_KillBoss100 + 1);
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    method_00 = (void *)(*(int *)((int)pvVar8 + uVar4 * 4 + 0x10) + 1);
    *(void **)((int)pvVar8 + uVar4 * 4 + 0x10) = method_00;
    CheckAchievement_BossKiller(__this_00,method_00);
    CheckAchievement_KillBoss10(__this_00,method_01);
    pppppuVar10 = &pppppuStack_10;
    pAVar2 = pAStack_24;
    ppppuVar5 = ppppuStack_20;
    ppppppuVar9 = ppppppuStack_18;
    ppppuVar11 = ppppuStack_14;
  }
  pppppuVar10[-1] = ppppuVar11;
  pppppuVar10[-2] = ppppppuVar9;
  pppppuVar10[-3] = ppppuVar5;
  pppppuVar10[-4] = &pAVar2->klass;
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
          iVar3 = *(int *)((int)pvVar8 + 0x68);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            __this_00 = __this_00->acheivements;
          }
          if (iVar3 != 0 && __this_00 != (AchievementState *)0x0) {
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
