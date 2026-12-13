// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__Buy (UserState_o* __this, int32_t price, const MethodInfo* method);
// RVA 0x18548c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::Buy(UserState *__this,int price,void *method)

{
  int iVar1;
  AchievementState *pAVar2;
  uint uVar3;
  void *method_00;
  void *pvVar4;
  void *extraout_r1;
  void *method_01;
  AchievementState *__this_00;
  int iVar5;
  void *pvVar6;
  int iVar7;
  undefined4 ***pppuVar8;
  int *piVar9;
  undefined8 uVar10;
  int iStack_44;
  int iStack_40;
  undefined4 **ppuStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  AchievementState *pAStack_24;
  void *pvStack_20;
  undefined4 uStack_18;
  
  piVar9 = (int *)((int)register0x00000054 + -0x10);
  if (cRam0141da14 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb44;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xd6);
    *(int *)PTR_DAT_0127cb44 = iVar1;
    cRam0141da14 = '\x01';
  }
  pvVar4 = (void *)(uint)*(byte *)(iVar1 + 0xad);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) &&
     (pvVar4 = *(void **)(iVar1 + 0x60), pvVar4 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cb44;
    pvVar4 = extraout_r1;
  }
  iVar7 = *(int *)(*(int *)(iVar1 + 0x50) + 0x78);
  iVar1 = GetCash(__this,pvVar4);
  iVar1 = UnityEngine.Mathf::Min((void *)0x0,iVar7,iVar1 - price,(void *)0x0);
  SetCash(__this,iVar1,method_01);
  pAVar2 = __this-><Achievement>k__BackingField;
  if (pAVar2 == (AchievementState *)0x0) {
    pAVar2 = (AchievementState *)func_0x00e899f0();
  }
  pAVar2->wasteMoney = pAVar2->wasteMoney + price;
  AchievementState::CheckAchievement_WasteOneMillion(pAVar2,(void *)price);
  pppuVar8 = (undefined4 ***)((int)register0x00000054 + -8);
  pvVar4 = pAVar2->acheivements;
  if (pvVar4 != (void *)0x0) {
    if (*(uint *)((int)pvVar4 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar4 + 0x20) != 0) {
      if (*(char *)(*(int *)((int)pvVar4 + 0x20) + 0xd) != '\0') {
        return;
      }
      if (pAVar2->wasteMoney < 10000000) {
        return;
      }
      pvVar4 = pAVar2->acheivements;
      if (pvVar4 != (void *)0x0) {
        if (*(uint *)((int)pvVar4 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar4 + 0x20);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          pAVar2 = pAVar2->acheivements;
        }
        if (iVar1 != 0 && pAVar2 != (AchievementState *)0x0) {
          if ((uint)pAVar2->suitCollected < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pAVar2->rebirthTimes != 0) {
            *(undefined1 *)(pAVar2->rebirthTimes + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar10 >> 0x20);
  __this_00 = (AchievementState *)uVar10;
  iVar1 = 0x1542cb;
  pvVar6 = __this_00->bossKills;
  pAStack_24 = pAVar2;
  pvStack_20 = pvVar4;
  uStack_18 = pppuVar8;
  if (pvVar6 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    uStack_28 = 0x15430b;
    iVar7 = *(int *)(iVar1 + 0x34);
    puStack_2c = &uStack_18;
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) < 3) {
        uStack_34 = uVar10;
        func_0x00e89b48();
        func_0x00e89944();
        uVar10 = uStack_34;
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar5 = *(int *)(iVar1 + 0x30);
        iVar7 = 0;
        if (iVar5 != 0) {
          if (*(int *)(iVar5 + 0xc) == 0) {
            uStack_34 = uVar10;
            func_0x00e89b48();
            func_0x00e89944();
            uVar10 = uStack_34;
          }
          if (*(int *)(iVar5 + 0x10) != 1) {
            iVar5 = *(int *)(iVar1 + 0x30);
            iVar7 = 0;
            if (iVar5 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar5 + 0xc) < 2) {
              uStack_34 = uVar10;
              func_0x00e89b48();
              func_0x00e89944();
              uVar10 = uStack_34;
            }
            if (*(int *)(iVar5 + 0x14) != 1) {
              iVar5 = *(int *)(iVar1 + 0x30);
              iVar7 = 0;
              if (iVar5 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar5 + 0xc) < 3) {
                uStack_34 = uVar10;
                func_0x00e89b48();
                func_0x00e89944();
                uVar10 = uStack_34;
              }
              if (*(int *)(iVar5 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar7 = *(int *)(iVar1 + 0x34);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 3) {
              uStack_34 = uVar10;
              func_0x00e89b48();
              func_0x00e89944();
              uVar10 = uStack_34;
            }
            iVar5 = *(int *)(iVar7 + 0x18);
            if (iVar5 != 0) {
              *(undefined1 *)(iVar5 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar5 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                uStack_34 = uVar10;
                func_0x00e89b48();
                func_0x00e89944();
                uVar10 = uStack_34;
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
    uStack_34 = uVar10;
    pAVar2 = (AchievementState *)func_0x00e899f0();
    uStack_38 = 0x1543bd;
    piVar9 = &iStack_44;
    pppuVar8 = &ppuStack_3c;
    pvVar4 = pAVar2->acheivements;
    iStack_44 = iVar1;
    iStack_40 = iVar7;
    ppuStack_3c = &puStack_2c;
    if (pvVar4 != (void *)0x0) {
      if (*(uint *)((int)pvVar4 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar4 + 100) != 0) {
        if (*(char *)(*(int *)((int)pvVar4 + 100) + 0xd) != '\0') {
          return;
        }
        pvVar6 = pAVar2->bossKills;
        pvVar4 = (void *)0x0;
        if (pvVar6 != (void *)0x0) {
          if (*(int *)((int)pvVar6 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar6 + 0x10) != 10) {
            pvVar6 = pAVar2->bossKills;
            pvVar4 = (void *)0x0;
            if (pvVar6 == (void *)0x0) goto LAB_00154468;
            if (*(uint *)((int)pvVar6 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar6 + 0x14) != 10) {
              pvVar6 = pAVar2->bossKills;
              pvVar4 = (void *)0x0;
              if (pvVar6 == (void *)0x0) goto LAB_00154468;
              if (*(uint *)((int)pvVar6 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar6 + 0x18) != 10) {
                return;
              }
            }
          }
          pvVar4 = pAVar2->acheivements;
          if (pvVar4 != (void *)0x0) {
            if (*(uint *)((int)pvVar4 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = *(int *)((int)pvVar4 + 100);
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              pAVar2 = pAVar2->acheivements;
            }
            if (iVar1 != 0 && pAVar2 != (AchievementState *)0x0) {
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
    iVar1 = 0x15446d;
    __this_00 = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar6 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar4 = (void *)(*(int *)((int)pvVar6 + uVar3 * 4 + 0x10) + 1);
    *(void **)((int)pvVar6 + uVar3 * 4 + 0x10) = pvVar4;
    AchievementState::CheckAchievement_BossKiller(__this_00,pvVar4);
    AchievementState::CheckAchievement_KillBoss10(__this_00,method_00);
    pAVar2 = pAStack_24;
    pvVar4 = pvStack_20;
    pppuVar8 = uStack_18;
  }
  piVar9[-1] = iVar1;
  piVar9[-2] = (int)pppuVar8;
  piVar9[-3] = (int)pvVar4;
  piVar9[-4] = (int)pAVar2;
  pvVar4 = __this_00->acheivements;
  if (pvVar4 != (void *)0x0) {
    if (*(uint *)((int)pvVar4 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar4 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar4 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar4 = __this_00->bossKills;
      if (pvVar4 != (void *)0x0) {
        if (*(int *)((int)pvVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar4 + 0x10) != 100) {
          pvVar4 = __this_00->bossKills;
          if (pvVar4 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar4 + 0x14) != 100) {
            pvVar4 = __this_00->bossKills;
            if (pvVar4 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar4 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar4 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar4 = __this_00->acheivements;
        if (pvVar4 != (void *)0x0) {
          if (*(uint *)((int)pvVar4 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar4 + 0x68);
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
