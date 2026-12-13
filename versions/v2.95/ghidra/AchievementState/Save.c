// AchievementState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AchievementState__Save (AchievementState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x150524

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::Save(AchievementState *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int iVar3;
  int iVar4;
  uint unaff_r5;
  uint uVar5;
  int iVar6;
  void *unaff_r6;
  void *pvVar7;
  undefined4 uVar8;
  undefined4 *unaff_r8;
  int iVar9;
  undefined8 uVar10;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined1 *puStack_48;
  System_IO_BinaryWriter *pSStack_44;
  AchievementState *pAStack_40;
  undefined1 *puStack_3c;
  uint uStack_38;
  void *pvStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (bw != (System_IO_BinaryWriter *)0x0) {
    iVar9 = __this->score;
    func_0x00e97d5c(&uStack_28,0xd,bw);
    (*(code *)*uStack_24)(uStack_28,iVar9);
    iVar9 = __this->enemyKills;
    func_0x00e97d5c(&uStack_28,0xd,bw);
    (*(code *)*uStack_24)(uStack_28,iVar9);
    iVar9 = __this->suitCollected;
    func_0x00e97d5c(&uStack_28,0xd,bw);
    (*(code *)*uStack_24)(uStack_28,iVar9);
    unaff_r8 = (undefined4 *)__this->fullUpgrade;
    func_0x00e97d5c(&uStack_28,0xd,bw);
    (*(code *)*uStack_24)(uStack_28,unaff_r8);
    unaff_r5 = 0;
    do {
      pvVar7 = __this->bossKills;
      unaff_r6 = (void *)0x0;
      unaff_r4 = &uStack_28;
      if (pvVar7 == (void *)0x0) goto LAB_0015464e;
      if (*(uint *)((int)pvVar7 + 0xc) <= unaff_r5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar8 = *(undefined4 *)((int)pvVar7 + unaff_r5 * 4 + 0x10);
      func_0x00e97d5c(&uStack_28,0xd,bw);
      (*(code *)*uStack_24)(uStack_28,uVar8);
      unaff_r5 = unaff_r5 + 1;
    } while ((int)unaff_r5 < 3);
    unaff_r4 = &uStack_28;
    unaff_r5 = 4;
    while (unaff_r6 = __this->acheivements, unaff_r8 = &uStack_28, unaff_r6 != (void *)0x0) {
      unaff_r4 = (undefined4 *)(unaff_r5 - 4);
      if (*(uint *)((int)unaff_r6 + 0xc) <= unaff_r4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)((int)unaff_r6 + unaff_r5 * 4);
      unaff_r8 = &uStack_28;
      if (iVar9 == 0) break;
      uVar1 = *(undefined1 *)(iVar9 + 0xc);
      func_0x00e97d5c(&uStack_28,8,bw);
      (*(code *)*uStack_24)(uStack_28,uVar1);
      unaff_r6 = __this->acheivements;
      unaff_r8 = &uStack_28;
      if (unaff_r6 == (void *)0x0) break;
      if (*(undefined1 **)((int)unaff_r6 + 0xc) <= unaff_r4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)((int)unaff_r6 + unaff_r5 * 4);
      unaff_r8 = &uStack_28;
      if (iVar9 == 0) break;
      uVar1 = *(undefined1 *)(iVar9 + 0xd);
      func_0x00e97d5c(&uStack_28,8,bw);
      (*(code *)*uStack_24)(uStack_28,uVar1);
      iVar9 = unaff_r5 - 3;
      unaff_r5 = unaff_r5 + 1;
      if (0x16 < iVar9) {
        return;
      }
    }
  }
LAB_0015464e:
  uVar10 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar10 >> 0x20);
  iVar9 = (int)uVar10;
  uStack_2c = 0x154653;
  puStack_48 = (undefined1 *)unaff_r8;
  pSStack_44 = bw;
  pAStack_40 = __this;
  puStack_3c = (undefined1 *)unaff_r4;
  uStack_38 = unaff_r5;
  pvStack_34 = unaff_r6;
  iStack_30 = (int)register0x00000054 + -8;
  if (iVar6 != 0) {
    func_0x00e97d5c(&uStack_50,0x13,iVar6);
    uVar8 = (*(code *)*puStack_4c)(uStack_50);
    *(undefined4 *)(iVar9 + 8) = uVar8;
    func_0x00e97d5c(&uStack_50,0x13,iVar6);
    uVar8 = (*(code *)*puStack_4c)(uStack_50);
    *(undefined4 *)(iVar9 + 0x10) = uVar8;
    func_0x00e97d5c(&uStack_50,0x13,iVar6);
    uVar8 = (*(code *)*puStack_4c)(uStack_50);
    *(undefined4 *)(iVar9 + 0xc) = uVar8;
    func_0x00e97d5c(&uStack_50,0x13,iVar6);
    uVar8 = (*(code *)*puStack_4c)(uStack_50);
    uVar5 = 0;
    *(undefined4 *)(iVar9 + 0x14) = uVar8;
    do {
      iVar3 = *(int *)(iVar9 + 0x30);
      func_0x00e97d5c(&uStack_50,0x13,iVar6);
      uVar8 = (*(code *)*puStack_4c)(uStack_50);
      if (iVar3 == 0) goto LAB_00154774;
      if (*(uint *)(iVar3 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar3 + iVar4 + 0x10) = uVar8;
    } while ((int)uVar5 < 3);
    iVar3 = 4;
    while (iVar4 = *(int *)(iVar9 + 0x34), iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) <= iVar3 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      func_0x00e97d5c(&uStack_50,0xc,iVar6);
      uVar1 = (*(code *)*puStack_4c)(uStack_50);
      iVar2 = *(int *)(iVar4 + iVar3 * 4);
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0xc) = uVar1;
        iVar4 = *(int *)(iVar9 + 0x34);
      }
      if (iVar2 == 0 || iVar4 == 0) break;
      if (*(uint *)(iVar4 + 0xc) <= iVar3 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      func_0x00e97d5c(&uStack_50,0xc,iVar6);
      uVar1 = (*(code *)*puStack_4c)(uStack_50);
      iVar4 = *(int *)(iVar4 + iVar3 * 4);
      if (iVar4 == 0) break;
      *(undefined1 *)(iVar4 + 0xd) = uVar1;
      iVar4 = iVar3 + -3;
      iVar3 = iVar3 + 1;
      if (0x16 < iVar4) {
        return;
      }
    }
  }
LAB_00154774:
  iVar9 = func_0x00e899f0();
  iVar6 = *(int *)(iVar9 + 0x34);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0xe) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x44) != 0) {
      if (*(char *)(*(int *)(iVar6 + 0x44) + 0xd) != '\0') {
        return;
      }
      iVar6 = *(int *)(iVar9 + 0x34);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0xe) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + 0x44);
        if (iVar6 != 0) {
          *(undefined1 *)(iVar6 + 0xc) = 1;
          iVar9 = *(int *)(iVar9 + 0x34);
        }
        if (iVar6 != 0 && iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 0xe) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar9 + 0x44) != 0) {
            *(undefined1 *)(*(int *)(iVar9 + 0x44) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  iVar6 = *(int *)(iVar9 + 0x34);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x48) != 0) {
      if (*(char *)(*(int *)(iVar6 + 0x48) + 0xd) != '\0') {
        return;
      }
      iVar6 = *(int *)(iVar9 + 0x34);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0xf) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + 0x48);
        if (iVar6 != 0) {
          *(undefined1 *)(iVar6 + 0xc) = 1;
          iVar9 = *(int *)(iVar9 + 0x34);
        }
        if (iVar6 != 0 && iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 0xf) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar9 + 0x48) != 0) {
            *(undefined1 *)(*(int *)(iVar9 + 0x48) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  iVar6 = *(int *)(iVar9 + 0x34);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x4c) != 0) {
      if (*(char *)(*(int *)(iVar6 + 0x4c) + 0xd) != '\0') {
        return;
      }
      iVar6 = *(int *)(iVar9 + 0x34);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + 0x4c);
        if (iVar6 != 0) {
          *(undefined1 *)(iVar6 + 0xc) = 1;
          iVar9 = *(int *)(iVar9 + 0x34);
        }
        if (iVar6 != 0 && iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 0x10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar9 + 0x4c) != 0) {
            *(undefined1 *)(*(int *)(iVar9 + 0x4c) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  iVar6 = *(int *)(iVar9 + 0x34);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0x11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x50) != 0) {
      if (*(char *)(*(int *)(iVar6 + 0x50) + 0xd) != '\0') {
        return;
      }
      iVar6 = *(int *)(iVar9 + 0x34);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 0x11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + 0x50);
        if (iVar6 != 0) {
          *(undefined1 *)(iVar6 + 0xc) = 1;
          iVar9 = *(int *)(iVar9 + 0x34);
        }
        if (iVar6 != 0 && iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 0x11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar9 + 0x50) != 0) {
            *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0xd) = 1;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
