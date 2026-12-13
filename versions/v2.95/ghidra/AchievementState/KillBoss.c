// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__KillBoss (AchievementState_o* __this, int32_t bossType, const MethodInfo* method);
// RVA 0x1502cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::KillBoss(AchievementState *__this,int bossType,void *method)

{
  int iVar1;
  void *method_00;
  void *method_01;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int ***unaff_r7;
  int *piVar5;
  int unaff_lr;
  undefined8 uVar6;
  int iStack_34;
  int iStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  AchievementState *pAStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  piVar5 = (int *)((int)register0x00000054 + -8);
  pvVar4 = __this->bossKills;
  if (pvVar4 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    iStack_18 = 0x15430b;
    iVar2 = *(int *)(iVar1 + 0x34);
    pAStack_24 = __this;
    iStack_20 = bossType;
    piStack_1c = piVar5;
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar2 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar2 + 0x18) + 0xd) != '\0') {
          return;
        }
        iVar3 = *(int *)(iVar1 + 0x30);
        iVar2 = 0;
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x10) != 1) {
            iVar3 = *(int *)(iVar1 + 0x30);
            iVar2 = 0;
            if (iVar3 == 0) goto LAB_001543b8;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x14) != 1) {
              iVar3 = *(int *)(iVar1 + 0x30);
              iVar2 = 0;
              if (iVar3 == 0) goto LAB_001543b8;
              if (*(uint *)(iVar3 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar3 + 0x18) != 1) {
                return;
              }
            }
          }
          iVar2 = *(int *)(iVar1 + 0x34);
          if (iVar2 != 0) {
            if (*(uint *)(iVar2 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar2 + 0x18);
            if (iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0xc) = 1;
              iVar1 = *(int *)(iVar1 + 0x34);
            }
            if (iVar3 != 0 && iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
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
    unaff_r4 = func_0x00e899f0();
    uStack_28 = 0x1543bd;
    piVar5 = &iStack_34;
    unaff_r7 = &ppiStack_2c;
    unaff_r5 = *(int *)(unaff_r4 + 0x34);
    iStack_34 = iVar1;
    iStack_30 = iVar2;
    ppiStack_2c = &piStack_1c;
    if (unaff_r5 != 0) {
      if (*(uint *)(unaff_r5 + 0xc) < 0x16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(unaff_r5 + 100) != 0) {
        if (*(char *)(*(int *)(unaff_r5 + 100) + 0xd) != '\0') {
          return;
        }
        iVar1 = *(int *)(unaff_r4 + 0x30);
        unaff_r5 = 0;
        if (iVar1 != 0) {
          if (*(int *)(iVar1 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x10) != 10) {
            iVar1 = *(int *)(unaff_r4 + 0x30);
            unaff_r5 = 0;
            if (iVar1 == 0) goto LAB_00154468;
            if (*(uint *)(iVar1 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar1 + 0x14) != 10) {
              iVar1 = *(int *)(unaff_r4 + 0x30);
              unaff_r5 = 0;
              if (iVar1 == 0) goto LAB_00154468;
              if (*(uint *)(iVar1 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar1 + 0x18) != 10) {
                return;
              }
            }
          }
          unaff_r5 = *(int *)(unaff_r4 + 0x34);
          if (unaff_r5 != 0) {
            if (*(uint *)(unaff_r5 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar1 = *(int *)(unaff_r5 + 100);
            if (iVar1 != 0) {
              *(undefined1 *)(iVar1 + 0xc) = 1;
              unaff_r4 = *(int *)(unaff_r4 + 0x34);
            }
            if (iVar1 != 0 && unaff_r4 != 0) {
              if (*(uint *)(unaff_r4 + 0xc) < 0x16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(unaff_r4 + 100) != 0) {
                *(undefined1 *)(*(int *)(unaff_r4 + 100) + 0xd) = 1;
                return;
              }
            }
          }
        }
      }
    }
LAB_00154468:
    unaff_lr = 0x15446d;
    __this = (AchievementState *)func_0x00e899f0();
  }
  else {
    if (*(uint *)((int)pvVar4 + 0xc) <= (uint)bossType) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    method_00 = (void *)(*(int *)((int)pvVar4 + bossType * 4 + 0x10) + 1);
    *(void **)((int)pvVar4 + bossType * 4 + 0x10) = method_00;
    CheckAchievement_BossKiller(__this,method_00);
    CheckAchievement_KillBoss10(__this,method_01);
    piVar5 = (int *)register0x00000054;
  }
  piVar5[-1] = unaff_lr;
  piVar5[-2] = (int)unaff_r7;
  piVar5[-3] = unaff_r5;
  piVar5[-4] = unaff_r4;
  pvVar4 = __this->acheivements;
  if (pvVar4 != (void *)0x0) {
    if (*(uint *)((int)pvVar4 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar4 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar4 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar4 = __this->bossKills;
      if (pvVar4 != (void *)0x0) {
        if (*(int *)((int)pvVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar4 + 0x10) != 100) {
          pvVar4 = __this->bossKills;
          if (pvVar4 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar4 + 0x14) != 100) {
            pvVar4 = __this->bossKills;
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
        pvVar4 = __this->acheivements;
        if (pvVar4 != (void *)0x0) {
          if (*(uint *)((int)pvVar4 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar4 + 0x68);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this = __this->acheivements;
          }
          if (iVar1 != 0 && __this != (AchievementState *)0x0) {
            if ((uint)__this->suitCollected < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this[1].levelComplete != 0) {
              *(undefined1 *)(__this[1].levelComplete + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar6 = func_0x00e899f0();
  *(int *)((int)uVar6 + 8) = (int)((ulonglong)uVar6 >> 0x20) + *(int *)((int)uVar6 + 8);
  return;
}
