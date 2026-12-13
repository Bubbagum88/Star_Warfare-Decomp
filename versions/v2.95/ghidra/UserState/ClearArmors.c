// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__ClearArmors (UserState_o* __this, const MethodInfo* method);
// RVA 0x1839b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::ClearArmors(UserState *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ArmorRewards *__this_00;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  uVar7 = CONCAT44(method,__this);
  if (__this->armorList != (void *)0x0) {
    iVar6 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar3 = (*(code *)*puStack_18)(uStack_1c);
      if (__this->armorList == (void *)0x0) {
LAB_00187a1e:
        iVar6 = func_0x00e899f0();
        if (cRam0141d9b4 == '\0') {
          uVar4 = func_0x00e8e7f8(0x2a9);
          *(undefined4 *)PTR_DAT_0127e1c8 = uVar4;
          uVar4 = func_0x00e8e7f8(0xd6);
          *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
          cRam0141d9b4 = '\x01';
        }
        if (*(int *)(iVar6 + 0x58) != 0) {
          func_0x00e97d5c(&uStack_44,0x17);
          (*(code *)*puStack_40)(uStack_44);
          puVar2 = PTR_DAT_0127e1c8;
          puVar1 = PTR_DAT_0127cb44;
          iVar3 = 0;
          while( true ) {
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            if (*(int *)(*(int *)(iVar5 + 0x50) + 0x30) <= iVar3) {
              return;
            }
            __this_00 = (ArmorRewards *)func_0x00e919f4(*(undefined4 *)puVar2);
            ArmorRewards::_ctor(__this_00,iVar3,(void *)0x0);
            if ((__this_00 == (ArmorRewards *)0x0) ||
               (ArmorRewards::LoadConfig(__this_00,(void *)0x0), *(int *)(iVar6 + 0x58) == 0))
            break;
            func_0x00e97d5c(&uStack_44,0x16);
            (*(code *)*puStack_40)(uStack_44,__this_00);
            iVar3 = iVar3 + 1;
          }
        }
        func_0x00e899f0();
        return;
      }
      if (iVar3 <= iVar6) goto LAB_00187a0a;
      func_0x00e97d5c(&uStack_1c,0x1f);
      iVar3 = (*(code *)*puStack_18)(uStack_1c,iVar6);
      if (iVar3 == 0) goto LAB_00187a1e;
      func_0x00e97d5c(&uStack_1c,0x17);
      uVar7 = (*(code *)*puStack_18)(uStack_1c);
      iVar6 = iVar6 + 1;
    } while (__this->armorList != (void *)0x0);
  }
  func_0x00e899f0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
LAB_00187a0a:
  func_0x00e97d5c(&uStack_1c,0x17);
  (*(code *)*puStack_18)(uStack_1c);
  return;
}
