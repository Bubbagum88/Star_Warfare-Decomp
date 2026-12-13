// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__Load (AchievementState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x150654

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::Load(AchievementState *__this,System_IO_BinaryReader *br,void *method)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_28,0x13,br);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    __this->score = iVar2;
    func_0x00e97d5c(&uStack_28,0x13,br);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    __this->enemyKills = iVar2;
    func_0x00e97d5c(&uStack_28,0x13,br);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    __this->suitCollected = iVar2;
    func_0x00e97d5c(&uStack_28,0x13,br);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    uVar6 = 0;
    __this->fullUpgrade = iVar2;
    do {
      pvVar5 = __this->bossKills;
      func_0x00e97d5c(&uStack_28,0x13,br);
      uVar3 = (*(code *)*puStack_24)(uStack_28);
      if (pvVar5 == (void *)0x0) goto LAB_00154774;
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      *(undefined4 *)((int)pvVar5 + iVar2 + 0x10) = uVar3;
    } while ((int)uVar6 < 3);
    iVar2 = 4;
    while (pvVar5 = __this->acheivements, pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) <= iVar2 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      func_0x00e97d5c(&uStack_28,0xc,br);
      uVar1 = (*(code *)*puStack_24)(uStack_28);
      iVar4 = *(int *)((int)pvVar5 + iVar2 * 4);
      if (iVar4 != 0) {
        *(undefined1 *)(iVar4 + 0xc) = uVar1;
        pvVar5 = __this->acheivements;
      }
      if (iVar4 == 0 || pvVar5 == (void *)0x0) break;
      if (*(uint *)((int)pvVar5 + 0xc) <= iVar2 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      func_0x00e97d5c(&uStack_28,0xc,br);
      uVar1 = (*(code *)*puStack_24)(uStack_28);
      iVar4 = *(int *)((int)pvVar5 + iVar2 * 4);
      if (iVar4 == 0) break;
      *(undefined1 *)(iVar4 + 0xd) = uVar1;
      iVar4 = iVar2 + -3;
      iVar2 = iVar2 + 1;
      if (0x16 < iVar4) {
        return;
      }
    }
  }
LAB_00154774:
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0x34);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0xe) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x44) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x44) + 0xd) != '\0') {
        return;
      }
      iVar4 = *(int *)(iVar2 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0xe) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar4 + 0x44);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar4 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0xe) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x44) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x44) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0x34);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x48) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x48) + 0xd) != '\0') {
        return;
      }
      iVar4 = *(int *)(iVar2 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0xf) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar4 + 0x48);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar4 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0xf) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x48) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x48) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0x34);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x4c) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x4c) + 0xd) != '\0') {
        return;
      }
      iVar4 = *(int *)(iVar2 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar4 + 0x4c);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar4 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0x10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x4c) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x4c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iVar4 = *(int *)(iVar2 + 0x34);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x50) != 0) {
      if (*(char *)(*(int *)(iVar4 + 0x50) + 0xd) != '\0') {
        return;
      }
      iVar4 = *(int *)(iVar2 + 0x34);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar4 + 0x50);
        if (iVar4 != 0) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          iVar2 = *(int *)(iVar2 + 0x34);
        }
        if (iVar4 != 0 && iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 0x11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar2 + 0x50) != 0) {
            *(undefined1 *)(*(int *)(iVar2 + 0x50) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
