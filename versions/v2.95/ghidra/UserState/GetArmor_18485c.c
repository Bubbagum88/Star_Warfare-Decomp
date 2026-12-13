// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Armor_o* UserState__GetArmor (UserState_o* __this, int32_t part, const MethodInfo* method);
// RVA 0x18485c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Armor * UserState::GetArmor(UserState *__this,int part,void *method)

{
  undefined *puVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  Armor *pAVar5;
  undefined4 uVar6;
  int iVar7;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *pvVar8;
  int iVar9;
  uint part_00;
  undefined8 uVar10;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (__this->armorList != (void *)0x0) {
    func_0x00e97d5c(&uStack_1c,0x1f);
    iVar4 = (*(code *)*puStack_18)(uStack_1c,part);
    __this = __this->avatar;
    if (__this != (UserState *)0x0) {
      if (__this->serverVersion <= (uint)part) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar4 != 0) {
        pvVar8 = (&__this->advertVersion)[part];
        func_0x00e97d5c(&uStack_1c,0x1f,iVar4);
        pAVar5 = (Armor *)(*(code *)*puStack_18)(uStack_1c,pvVar8);
        return pAVar5;
      }
    }
  }
  uVar10 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  pvVar8 = extraout_r3;
  if (cRam0141d9dc == '\0') {
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    cRam0141d9dc = '\x01';
    pvVar8 = extraout_r3_00;
  }
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar8 = extraout_r3_01;
    }
    pAVar5 = GetArmor((UserState *)uVar10,0,*(int *)(iVar4 + 0x10),pvVar8);
    if (pAVar5 != (Armor *)0x0) {
      bVar2 = Armor::GetArmorGroupID(pAVar5,(void *)0x0);
      puVar1 = PTR_DAT_0127cb44;
      __this = (UserState *)0x1;
      iVar9 = 5;
      pvVar8 = extraout_r3_02;
      while( true ) {
        iVar7 = *(int *)puVar1;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
          pvVar8 = extraout_r3_04;
        }
        part_00 = iVar9 - 4;
        if (*(int *)(*(int *)(iVar7 + 0x50) + 8) + -1 <= (int)part_00) goto LAB_00188986;
        if (*(uint *)(iVar4 + 0xc) <= part_00) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar8 = extraout_r3_05;
        }
        pAVar5 = GetArmor((UserState *)uVar10,part_00,*(int *)(iVar4 + iVar9 * 4),pvVar8);
        if (pAVar5 == (Armor *)0x0) break;
        bVar3 = Armor::GetArmorGroupID(pAVar5,(void *)0x0);
        iVar9 = iVar9 + 1;
        __this = (UserState *)((uint)__this & (uint)(bVar3 == bVar2));
        pvVar8 = extraout_r3_03;
      }
    }
  }
  func_0x00e899f0();
LAB_00188986:
  return (Armor *)((uint)__this & 1);
}
