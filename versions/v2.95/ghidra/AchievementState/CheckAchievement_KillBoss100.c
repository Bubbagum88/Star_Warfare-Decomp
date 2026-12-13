// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__CheckAchievement_KillBoss100 (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x15046c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_KillBoss100(AchievementState *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  pvVar2 = __this->acheivements;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar2 + 0x68) != 0) {
      if (*(char *)(*(int *)((int)pvVar2 + 0x68) + 0xd) != '\0') {
        return;
      }
      pvVar2 = __this->bossKills;
      if (pvVar2 != (void *)0x0) {
        if (*(int *)((int)pvVar2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar2 + 0x10) != 100) {
          pvVar2 = __this->bossKills;
          if (pvVar2 == (void *)0x0) goto LAB_00154518;
          if (*(uint *)((int)pvVar2 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar2 + 0x14) != 100) {
            pvVar2 = __this->bossKills;
            if (pvVar2 == (void *)0x0) goto LAB_00154518;
            if (*(uint *)((int)pvVar2 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar2 + 0x18) != 100) {
              return;
            }
          }
        }
        pvVar2 = __this->acheivements;
        if (pvVar2 != (void *)0x0) {
          if (*(uint *)((int)pvVar2 + 0xc) < 0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar2 + 0x68);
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
  uVar3 = func_0x00e899f0();
  *(int *)((int)uVar3 + 8) = (int)((ulonglong)uVar3 >> 0x20) + *(int *)((int)uVar3 + 8);
  return;
}
