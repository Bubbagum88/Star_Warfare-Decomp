// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__CheckAchievement_FirstLevel (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x150778

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_FirstLevel(AchievementState *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = __this->acheivements;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) < 0xe) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar2 + 0x44) != 0) {
      if (*(char *)(*(int *)((int)pvVar2 + 0x44) + 0xd) != '\0') {
        return;
      }
      pvVar2 = __this->acheivements;
      if (pvVar2 != (void *)0x0) {
        if (*(uint *)((int)pvVar2 + 0xc) < 0xe) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = *(int *)((int)pvVar2 + 0x44);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + 0xc) = 1;
          __this = __this->acheivements;
        }
        if (iVar1 != 0 && __this != (AchievementState *)0x0) {
          if ((uint)__this->suitCollected < 0xe) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this[1].monitor != (void *)0x0) {
            *(undefined1 *)((int)__this[1].monitor + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x48) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x48) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0xf) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar3 + 0x48);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0xf) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x48) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x48) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x4c) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x4c) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar3 + 0x4c);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x4c) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x4c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 0x11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x50) != 0) {
      if (*(char *)(*(int *)(iVar3 + 0x50) + 0xd) != '\0') {
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x34);
      if (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) < 0x11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar3 + 0x50);
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          iVar1 = *(int *)(iVar1 + 0x34);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 0x11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar1 + 0x50) != 0) {
            *(undefined1 *)(*(int *)(iVar1 + 0x50) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
