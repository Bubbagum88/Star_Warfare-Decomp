// StateAim - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateAim___ctor (StateAim_o* __this, const MethodInfo* method);
// RVA 0x22dbf0

void StateAim::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateAim__Update (StateAim_o* __this, const MethodInfo* method);
// RVA 0x22dbf8

void StateAim::Update(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e910 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x61);
    *(undefined4 *)PTR_DAT_0127c648 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x519);
    cRam0141e910 = '\x01';
    *(undefined4 *)PTR_DAT_0127f23c = uVar2;
  }
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  uStack_40 = 0;
  uStack_2c = uStack_3c;
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  iVar3 = UserStateUI::GetInstance(0,0);
  if (iVar3 != 0) {
    uStack_44 = UserStateUI::GetAimId(iVar3,0);
    uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_44);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f23c,uVar2,0);
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (iVar3 = UISprite::get_spriteName(*(int *)(param_1 + 0x10),0), iVar3 != 0)) {
      iVar3 = System.String::Equals(iVar3,uVar2,0);
      if (iVar3 == 0) {
        if ((*(int *)(param_1 + 0x10) == 0) ||
           (UISprite::set_spriteName(*(int *)(param_1 + 0x10),uVar2,0),
           *(int *)(param_1 + 0x10) == 0)) goto LAB_00231e62;
        func_0x00e97d5c(&uStack_20,0xb);
        (*(code *)*puStack_1c)(uStack_20);
      }
      iVar3 = UserStateUI::GetInstance(0,0);
      if (iVar3 != 0) {
        iVar3 = UserStateUI::IsAim(iVar3,0);
        iVar4 = *(int *)(param_1 + 0x10);
        if (iVar4 != 0) {
          if (iVar3 == 1) {
            UIWidget::get_color(&uStack_54,iVar4,0);
            uStack_30 = uStack_54;
            uStack_2c = uStack_50;
            uStack_28 = uStack_4c;
            uStack_24 = uStack_48;
            UnityEngine.Color::get_red(&uStack_64,0,0);
            uStack_74 = uStack_64;
            uStack_70 = uStack_60;
            uStack_6c = uStack_5c;
            uStack_68 = uStack_58;
            uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c648);
            iVar3 = UnityEngine.Color::Equals(&uStack_30,uVar2,0);
            if (iVar3 != 0) {
              return;
            }
            iVar4 = *(int *)(param_1 + 0x10);
            UnityEngine.Color::get_red(&uStack_84,0,0);
            if (iVar4 != 0) goto LAB_00231e54;
          }
          else {
            UIWidget::get_color(&uStack_94,iVar4,0);
            puVar1 = PTR_DAT_0127ccd8;
            uStack_40 = uStack_94;
            uStack_3c = uStack_90;
            uStack_38 = uStack_8c;
            uStack_34 = uStack_88;
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c648);
            iVar3 = UnityEngine.Color::Equals(&uStack_40,uVar2,0);
            if (iVar3 != 0) {
              return;
            }
            iVar3 = *(int *)puVar1;
            iVar4 = *(int *)(param_1 + 0x10);
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar1;
            }
            if (iVar4 != 0) {
              iVar3 = *(int *)(iVar3 + 0x50);
              uStack_84 = *(undefined4 *)(iVar3 + 0x194);
              uStack_80 = *(undefined4 *)(iVar3 + 0x198);
              uStack_7c = *(undefined4 *)(iVar3 + 0x19c);
              uStack_78 = *(undefined4 *)(iVar3 + 0x1a0);
LAB_00231e54:
              UIWidget::set_color(iVar4,uStack_84,uStack_80,uStack_7c,uStack_78,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_00231e62:
  uVar2 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar2);
  return;
}



