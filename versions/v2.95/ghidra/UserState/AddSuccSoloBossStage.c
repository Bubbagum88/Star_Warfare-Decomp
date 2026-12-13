// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__AddSuccSoloBossStage (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x185070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccSoloBossStage(UserState *__this,int level,void *method)

{
  uint uVar1;
  UserState *__this_00;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  undefined1 extraout_r2;
  undefined1 extraout_r2_00;
  undefined1 extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *pvVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  pvVar6 = __this->succSoloBoss;
  if (pvVar6 != (void *)0x0) {
    if ((int)*(uint *)((int)pvVar6 + 0xc) <= level) {
      return;
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= (uint)level) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)((int)pvVar6 + level + 0x10) = *(char *)((int)pvVar6 + level + 0x10) + '\x01';
    pvVar6 = __this->succSoloBoss;
    if (pvVar6 != (void *)0x0) {
      if (*(uint *)((int)pvVar6 + 0xc) <= (uint)level) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(byte *)((int)pvVar6 + level + 0x10) < 3) {
        return;
      }
      pvVar6 = __this->succSoloBoss;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) <= (uint)level) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar6 + level + 0x10) = 2;
        return;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x8c);
  if (iVar7 != 0) {
    if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar7 + uVar4 + 0x10) = extraout_r2;
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x90);
  if (iVar7 != 0) {
    uVar1 = *(uint *)(iVar7 + 0xc);
    if (((int)uVar4 < (int)uVar1) && (uVar1 <= uVar4)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x90);
  if (iVar7 != 0) {
    if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar7 + uVar4 + 0x10) = extraout_r2_00;
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = (int)uVar9;
  iVar8 = *(int *)(iVar7 + 0x90);
  if (iVar8 != 0) {
    if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar8 + uVar4 + 0x10) = *(char *)(iVar8 + uVar4 + 0x10) + '\x01';
    iVar8 = *(int *)(iVar7 + 0x90);
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(byte *)(iVar8 + uVar4 + 0x10) < 3) {
        return;
      }
      iVar7 = *(int *)(iVar7 + 0x90);
      if (iVar7 != 0) {
        if (*(uint *)(iVar7 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar7 + uVar4 + 0x10) = 2;
        return;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x94);
  if (iVar7 != 0) {
    uVar1 = *(uint *)(iVar7 + 0xc);
    if (((int)uVar4 < (int)uVar1) && (uVar1 <= uVar4)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = *(int *)((int)uVar9 + 0x94);
  if (iVar7 != 0) {
    if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar7 + uVar4 + 0x10) = extraout_r2_01;
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar7 = (int)uVar9;
  iVar8 = *(int *)(iVar7 + 0x94);
  if (iVar8 != 0) {
    if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar4) {
      return;
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar8 + uVar4 + 0x10) = *(char *)(iVar8 + uVar4 + 0x10) + '\x01';
    iVar8 = *(int *)(iVar7 + 0x94);
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(byte *)(iVar8 + uVar4 + 0x10) < 6) {
        return;
      }
      iVar8 = *(int *)(iVar7 + 0x94);
      iVar7 = 0;
      if (iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar8 + uVar4 + 0x10) = 5;
        return;
      }
    }
  }
  __this_00 = (UserState *)func_0x00e899f0();
  pvVar6 = extraout_r2_02;
  if (cRam0141d9f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    cRam0141d9f4 = '\x01';
    pvVar6 = extraout_r2_03;
  }
  pvVar3 = __this_00->bagPosition;
  if (pvVar3 != (void *)0x0) {
    iVar7 = 0;
    iVar8 = 0;
    do {
      if (*(int *)((int)pvVar3 + 0xc) <= iVar8) goto LAB_001892de;
      uVar4 = GetPropertyID(__this_00,iVar8,pvVar6);
      pvVar3 = __this_00->bagPosition;
      iVar7 = iVar7 + (uVar4 >> 0x1f ^ 1);
      iVar8 = iVar8 + 1;
      pvVar6 = extraout_r2_04;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2);
  iVar7 = func_0x00e860a0(uVar2,iVar7);
  pvVar6 = __this_00->bagPosition;
  if (pvVar6 != (void *)0x0) {
    uVar4 = 0;
    iVar8 = 0;
    pvVar3 = extraout_r2_05;
    do {
      if (*(int *)((int)pvVar6 + 0xc) <= iVar8) {
        return;
      }
      iVar5 = GetPropertyID(__this_00,iVar8,pvVar3);
      pvVar3 = extraout_r2_06;
      if (-1 < iVar5) {
        if (iVar7 == 0) break;
        if (*(uint *)(iVar7 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar3 = extraout_r2_07;
        }
        *(int *)(iVar7 + 0x10 + uVar4 * 4) = iVar5;
        uVar4 = uVar4 + 1;
      }
      pvVar6 = __this_00->bagPosition;
      iVar8 = iVar8 + 1;
    } while (pvVar6 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}
