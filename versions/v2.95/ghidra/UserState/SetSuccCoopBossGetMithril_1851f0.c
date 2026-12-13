// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetSuccCoopBossGetMithril (UserState_o* __this, int32_t levelId, int32_t timer, const MethodInfo* method);
// RVA 0x1851f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccCoopBossGetMithril(UserState *__this,int levelId,int timer,void *method)

{
  UserState *__this_00;
  undefined4 uVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  int iVar5;
  void *pvVar6;
  int iVar7;
  undefined8 uVar8;
  
  pvVar6 = __this->succCoopBossGetMithril;
  if (pvVar6 != (void *)0x0) {
    if ((int)*(uint *)((int)pvVar6 + 0xc) <= levelId) {
      return;
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= (uint)levelId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)((int)pvVar6 + levelId + 0x10) = (char)timer;
    return;
  }
  uVar8 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  iVar7 = *(int *)(iVar5 + 0x94);
  if (iVar7 != 0) {
    if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar3) {
      return;
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)(iVar7 + uVar3 + 0x10) = *(char *)(iVar7 + uVar3 + 0x10) + '\x01';
    iVar7 = *(int *)(iVar5 + 0x94);
    if (iVar7 != 0) {
      if (*(uint *)(iVar7 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(byte *)(iVar7 + uVar3 + 0x10) < 6) {
        return;
      }
      iVar7 = *(int *)(iVar5 + 0x94);
      iVar5 = 0;
      if (iVar7 != 0) {
        if (*(uint *)(iVar7 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar7 + uVar3 + 0x10) = 5;
        return;
      }
    }
  }
  __this_00 = (UserState *)func_0x00e899f0();
  pvVar6 = extraout_r2;
  if (cRam0141d9f4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar1;
    cRam0141d9f4 = '\x01';
    pvVar6 = extraout_r2_00;
  }
  pvVar2 = __this_00->bagPosition;
  if (pvVar2 != (void *)0x0) {
    iVar5 = 0;
    iVar7 = 0;
    do {
      if (*(int *)((int)pvVar2 + 0xc) <= iVar7) goto LAB_001892de;
      uVar3 = GetPropertyID(__this_00,iVar7,pvVar6);
      pvVar2 = __this_00->bagPosition;
      iVar5 = iVar5 + (uVar3 >> 0x1f ^ 1);
      iVar7 = iVar7 + 1;
      pvVar6 = extraout_r2_01;
    } while (pvVar2 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar1 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar1);
  iVar5 = func_0x00e860a0(uVar1,iVar5);
  pvVar6 = __this_00->bagPosition;
  if (pvVar6 != (void *)0x0) {
    uVar3 = 0;
    iVar7 = 0;
    pvVar2 = extraout_r2_02;
    do {
      if (*(int *)((int)pvVar6 + 0xc) <= iVar7) {
        return;
      }
      iVar4 = GetPropertyID(__this_00,iVar7,pvVar2);
      pvVar2 = extraout_r2_03;
      if (-1 < iVar4) {
        if (iVar5 == 0) break;
        if (*(uint *)(iVar5 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar2 = extraout_r2_04;
        }
        *(int *)(iVar5 + 0x10 + uVar3 * 4) = iVar4;
        uVar3 = uVar3 + 1;
      }
      pvVar6 = __this_00->bagPosition;
      iVar7 = iVar7 + 1;
    } while (pvVar6 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}
