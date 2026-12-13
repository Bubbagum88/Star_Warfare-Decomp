// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__CheckAchievement_Ghost (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x1508a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_Ghost(AchievementState *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = __this->acheivements;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) < 0x11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar2 + 0x50) != 0) {
      if (*(char *)(*(int *)((int)pvVar2 + 0x50) + 0xd) != '\0') {
        return;
      }
      pvVar2 = __this->acheivements;
      if (pvVar2 != (void *)0x0) {
        if (*(uint *)((int)pvVar2 + 0xc) < 0x11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar2 + 0x50);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0x11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this[1].enemyKills != 0) {
            *(undefined1 *)(__this[1].enemyKills + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
