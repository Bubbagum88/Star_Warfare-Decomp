// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UserState__OwnSuit (UserState_o* __this, int32_t suitID, const MethodInfo* method);
// RVA 0x184ac8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::OwnSuit(UserState *__this,int suitID,void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  Armor *pAVar6;
  uint bagIndex;
  void *method_00;
  void *method_01;
  undefined4 unaff_r5;
  void *pvVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d9e4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d9e4 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar8 = 0;
  do {
    iVar5 = *(int *)puVar1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar5 + 0x50) + 8) + -1 <= iVar8) {
      unaff_r5 = 1;
      break;
    }
    if (__this->armorList == (void *)0x0) {
LAB_00188bbe:
      uVar9 = func_0x00e899f0();
      uStack_2c = 0x188bc3;
      puStack_38 = (undefined1 *)&uStack_28;
      uStack_34 = unaff_r5;
      iStack_30 = (int)register0x00000054 + -8;
      iVar8 = GetPropertyID((UserState *)uVar9,(int)((ulonglong)uVar9 >> 0x20),method_00);
      if (iVar8 < 0x51) {
        uVar3 = 0;
      }
      else {
        if (((UserState *)uVar9)->itemList == (void *)0x0) {
          uVar9 = func_0x00e899f0();
          bagIndex = (uint)((ulonglong)uVar9 >> 0x20);
          iVar8 = GetPropertyID((UserState *)uVar9,bagIndex,method_01);
          if (iVar8 < 0x51) {
            return SUB41(iVar8,0);
          }
          pvVar7 = ((UserState *)uVar9)->bagPosition;
          if (pvVar7 == (void *)0x0) {
            iVar8 = func_0x00e899f0();
            return SUB41(*(undefined4 *)(iVar8 + 0x5c),0);
          }
          if (*(uint *)((int)pvVar7 + 0xc) <= bagIndex) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar7 = (void *)((int)pvVar7 + bagIndex * 4);
          *(undefined4 *)((int)pvVar7 + 0x10) = 0;
          return SUB41(pvVar7,0);
        }
        func_0x00e97d5c(&uStack_40,0x1f);
        uVar3 = (*(code *)*puStack_3c)(uStack_40,iVar8 + -0x51);
      }
      return (bool)uVar3;
    }
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar5 = (*(code *)*uStack_24)(uStack_28,iVar8);
    if (iVar5 == 0) goto LAB_00188bbe;
    func_0x00e97d5c(&uStack_28,0x1f);
    pAVar6 = (Armor *)(*(code *)*uStack_24)(uStack_28,suitID);
    if (pAVar6 == (Armor *)0x0) goto LAB_00188bbe;
    unaff_r5 = 0;
    bVar2 = Armor::get_Level(pAVar6,(void *)0x0);
    if (bVar2 == 0) break;
    if (__this->armorList == (void *)0x0) goto LAB_00188bbe;
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar5 = (*(code *)*uStack_24)(uStack_28,iVar8);
    if (iVar5 == 0) goto LAB_00188bbe;
    func_0x00e97d5c(&uStack_28,0x1f);
    pAVar6 = (Armor *)(*(code *)*uStack_24)(uStack_28,suitID);
    if (pAVar6 == (Armor *)0x0) goto LAB_00188bbe;
    unaff_r5 = 0;
    bVar2 = Armor::get_Level(pAVar6,(void *)0x0);
    iVar8 = iVar8 + 1;
  } while (bVar2 != 0xf);
  return SUB41(unaff_r5,0);
}
