// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__CheckAchievement_BossKiller (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x15030c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_BossKiller(AchievementState *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined8 uVar4;
  
  pvVar2 = __this->acheivements;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar2 + 0x18) != 0) {
      if (*(char *)(*(int *)((int)pvVar2 + 0x18) + 0xd) != '\0') {
        return;
      }
      pvVar2 = __this->bossKills;
      if (pvVar2 != (void *)0x0) {
        if (*(int *)((int)pvVar2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar2 + 0x10) != 1) {
          pvVar2 = __this->bossKills;
          if (pvVar2 == (void *)0x0) goto LAB_001543b8;
          if (*(uint *)((int)pvVar2 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar2 + 0x14) != 1) {
            pvVar2 = __this->bossKills;
            if (pvVar2 == (void *)0x0) goto LAB_001543b8;
            if (*(uint *)((int)pvVar2 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar2 + 0x18) != 1) {
              return;
            }
          }
        }
        pvVar2 = __this->acheivements;
        if (pvVar2 != (void *)0x0) {
          if (*(uint *)((int)pvVar2 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar2 + 0x18);
          if (iVar1 != 0) {
            *(undefined1 *)(iVar1 + 0xc) = 1;
            __this = __this->acheivements;
          }
          if (iVar1 != 0 && __this != (AchievementState *)0x0) {
            if ((uint)__this->suitCollected < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (__this->wasteMoney != 0) {
              *(undefined1 *)(__this->wasteMoney + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_001543b8:
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 100) != 0) {
      if (*(char *)(*(int *)(iVar3 + 100) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x30);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + 0x10) != 10) {
          iVar3 = *(int *)(iVar1 + 0x30);
          if (iVar3 == 0) goto LAB_00154468;
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x14) != 10) {
            iVar3 = *(int *)(iVar1 + 0x30);
            if (iVar3 == 0) goto LAB_00154468;
            if (*(uint *)(iVar3 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x18) != 10) {
              return;
            }
          }
        }
        iVar3 = *(int *)(iVar1 + 0x34);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + 100);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            iVar1 = *(int *)(iVar1 + 0x34);
          }
          if (iVar3 != 0 && iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar1 + 100) != 0) {
              *(undefined1 *)(*(int *)(iVar1 + 100) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154468:
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x68) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x68) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x30);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + 0x10) != 100) {
          iVar3 = *(int *)(iVar1 + 0x30);
          if (iVar3 == 0) goto LAB_00154518;
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 0x14) != 100) {
            iVar3 = *(int *)(iVar1 + 0x30);
            if (iVar3 == 0) goto LAB_00154518;
            if (*(uint *)(iVar3 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar3 + 0x18) != 100) {
              return;
            }
          }
        }
        iVar3 = *(int *)(iVar1 + 0x34);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + 0x68);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar3 + 0xc) = 1;
            iVar1 = *(int *)(iVar1 + 0x34);
          }
          if (iVar3 != 0 && iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar1 + 0x68) != 0) {
              *(undefined1 *)(*(int *)(iVar1 + 0x68) + 0xd) = 1;
              return;
            }
          }
        }
      }
    }
  }
LAB_00154518:
  uVar4 = func_0x00e899f0();
  *(int *)((int)uVar4 + 8) = (int)((ulonglong)uVar4 >> 0x20) + *(int *)((int)uVar4 + 8);
  return;
}
