// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__AddSuccCoopBossGetMithril (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x18521c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccCoopBossGetMithril(UserState *__this,int level,void *method)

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
  void *pvVar5;
  int iVar6;
  int bagIndex;
  
  pvVar5 = __this->succCoopBossGetMithril;
  if (pvVar5 != (void *)0x0) {
    if ((int)*(uint *)((int)pvVar5 + 0xc) <= level) {
      return;
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= (uint)level) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)((int)pvVar5 + level + 0x10) = *(char *)((int)pvVar5 + level + 0x10) + '\x01';
    pvVar5 = __this->succCoopBossGetMithril;
    if (pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) <= (uint)level) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(byte *)((int)pvVar5 + level + 0x10) < 6) {
        return;
      }
      pvVar5 = __this->succCoopBossGetMithril;
      __this = (UserState *)0x0;
      if (pvVar5 != (void *)0x0) {
        if (*(uint *)((int)pvVar5 + 0xc) <= (uint)level) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar5 + level + 0x10) = 5;
        return;
      }
    }
  }
  __this_00 = (UserState *)func_0x00e899f0();
  pvVar5 = extraout_r2;
  if (cRam0141d9f4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar1;
    cRam0141d9f4 = '\x01';
    pvVar5 = extraout_r2_00;
  }
  pvVar2 = __this_00->bagPosition;
  if (pvVar2 != (void *)0x0) {
    __this = (UserState *)0x0;
    iVar6 = 0;
    do {
      if (*(int *)((int)pvVar2 + 0xc) <= iVar6) goto LAB_001892de;
      uVar3 = GetPropertyID(__this_00,iVar6,pvVar5);
      pvVar2 = __this_00->bagPosition;
      __this = (UserState *)((int)&__this->klass + (uVar3 >> 0x1f ^ 1));
      iVar6 = iVar6 + 1;
      pvVar5 = extraout_r2_01;
    } while (pvVar2 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001892de:
  uVar1 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar1);
  iVar6 = func_0x00e860a0(uVar1,__this);
  pvVar5 = __this_00->bagPosition;
  if (pvVar5 != (void *)0x0) {
    uVar3 = 0;
    bagIndex = 0;
    pvVar2 = extraout_r2_02;
    do {
      if (*(int *)((int)pvVar5 + 0xc) <= bagIndex) {
        return;
      }
      iVar4 = GetPropertyID(__this_00,bagIndex,pvVar2);
      pvVar2 = extraout_r2_03;
      if (-1 < iVar4) {
        if (iVar6 == 0) break;
        if (*(uint *)(iVar6 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar2 = extraout_r2_04;
        }
        *(int *)(iVar6 + 0x10 + uVar3 * 4) = iVar4;
        uVar3 = uVar3 + 1;
      }
      pvVar5 = __this_00->bagPosition;
      bagIndex = bagIndex + 1;
    } while (pvVar5 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}
