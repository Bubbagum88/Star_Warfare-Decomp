// AntiCracking - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AntiCracking___ctor (AntiCracking_o* __this, const MethodInfo* method);
// RVA 0x195a10

void AntiCracking::_ctor(void)

{
  return;
}



// System_String_o* AntiCracking__CryptBufferStr (Il2CppObject* __this, int32_t n, System_String_o* key, const MethodInfo* method);
// RVA 0x195a18

void AntiCracking::CryptBufferStr(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined *puVar9;
  uint uVar10;
  undefined4 uVar11;
  int unaff_r10;
  int unaff_r11;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  uint uStack_4c;
  undefined *puStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_2c = param_2;
  if (cRam0141dc8c == '\0') {
    uVar1 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141dc8c = '\x01';
  }
  puVar9 = PTR_DAT_0127c6c8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.Text.Encoding::get_ASCII(0,0);
  uVar3 = System.Int32::ToString(&uStack_2c,0);
  uStack_58 = param_3;
  if (iVar2 != 0) {
    func_0x00e97d5c(&uStack_28,10,iVar2);
    uVar4 = (*(code *)*uStack_24)(uStack_28,uVar3);
    iVar5 = System.Text.Encoding::get_ASCII(0,0);
    uVar3 = uVar4;
    if (iVar5 != 0) {
      piStack_38 = (int *)puVar9;
      func_0x00e97d5c(&uStack_28,10);
      iVar2 = (*(code *)*uStack_24)(uStack_28,param_3);
      if (uVar4 != 0) {
        uVar1 = *(undefined4 *)(uVar4 + 0xc);
        puVar9 = *(undefined **)PTR_DAT_0127ca38;
        func_0x00e87108(puVar9);
        unaff_r10 = func_0x00e860a0(puVar9,uVar1);
        iStack_30 = unaff_r10 + 0x10;
        iStack_34 = uVar4 + 0x10;
        unaff_r11 = iVar2 + 0x10;
        uVar3 = 0;
        while( true ) {
          uStack_58 = uVar4;
          if ((int)*(uint *)(uVar4 + 0xc) <= (int)uVar3) break;
          if (*(uint *)(uVar4 + 0xc) <= uVar3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (iVar2 == 0) goto LAB_00199bb4;
          uVar10 = *(uint *)(iVar2 + 0xc);
          uVar6 = ___modsi3(uVar3,uVar10);
          if (uVar10 <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar10 = *(uint *)(iVar2 + 0xc);
          }
          puVar9 = (undefined *)___modsi3(uVar3,uVar10);
          if (unaff_r10 == 0) goto LAB_00199bb4;
          if (*(uint *)(unaff_r10 + 0xc) <= uVar3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(byte *)(iStack_30 + uVar3) = *(byte *)(iStack_34 + uVar3) ^ puVar9[unaff_r11];
          uVar3 = uVar3 + 1;
        }
        if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = System.Text.Encoding::get_ASCII(0,0);
        if (iVar5 != 0) {
          func_0x00e97d5c(&uStack_28,0x16);
          (*(code *)*uStack_24)(uStack_28,unaff_r10);
          return;
        }
      }
    }
  }
LAB_00199bb4:
  func_0x00e899f0();
  uStack_3c = 0x199bb9;
  iStack_54 = unaff_r10;
  iStack_50 = unaff_r11;
  uStack_4c = uVar3;
  puStack_48 = puVar9;
  iStack_44 = iVar2;
  iStack_40 = (int)register0x00000054 + -8;
  if (cRam0141dc90 == '\0') {
    uVar1 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar1;
    cRam0141dc90 = '\x01';
  }
  puVar9 = PTR_DAT_0127c6c8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.Text.Encoding::get_ASCII(0,0);
  if (iVar2 != 0) {
    func_0x00e97d5c(&uStack_60,10);
    iVar2 = (*(code *)*puStack_5c)(uStack_60,extraout_r1);
    iVar5 = System.Text.Encoding::get_ASCII(0,0);
    if (iVar5 != 0) {
      func_0x00e97d5c(&uStack_60,10);
      iVar5 = (*(code *)*puStack_5c)(uStack_60,extraout_r2);
      if (iVar2 != 0) {
        uVar1 = *(undefined4 *)(iVar2 + 0xc);
        uVar11 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar11);
        iVar7 = func_0x00e860a0(uVar11,uVar1);
        uVar3 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar3) break;
          if (*(uint *)(iVar2 + 0xc) <= uVar3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (iVar5 == 0) goto LAB_00199d8e;
          uVar6 = *(uint *)(iVar5 + 0xc);
          uVar4 = ___modsi3(uVar3,uVar6);
          if (uVar6 <= uVar4) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar6 = *(uint *)(iVar5 + 0xc);
          }
          iVar8 = ___modsi3(uVar3,uVar6);
          if (iVar7 == 0) goto LAB_00199d8e;
          if (*(uint *)(iVar7 + 0xc) <= uVar3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(byte *)(iVar7 + 0x10 + uVar3) =
               *(byte *)(iVar2 + 0x10 + uVar3) ^ *(byte *)(iVar5 + 0x10 + iVar8);
          uVar3 = uVar3 + 1;
        }
        if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar9 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar2 = System.Text.Encoding::get_ASCII(0,0);
        if (iVar2 != 0) {
          func_0x00e97d5c(&uStack_60,0x16);
          uVar1 = (*(code *)*puStack_5c)(uStack_60,iVar7);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.Convert::ToInt32(0,uVar1,0);
          return;
        }
      }
    }
  }
LAB_00199d8e:
  func_0x00e899f0();
  return;
}



// int32_t AntiCracking__DecryptBufferStr (Il2CppObject* __this, System_String_o* str, System_String_o* key, const MethodInfo* method);
// RVA 0x195bb8

void AntiCracking::DecryptBufferStr(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dc90 == '\0') {
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    cRam0141dc90 = '\x01';
  }
  puVar1 = PTR_DAT_0127c6c8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = System.Text.Encoding::get_ASCII(0,0);
  if (iVar3 != 0) {
    func_0x00e97d5c(&uStack_28,10);
    iVar3 = (*(code *)*puStack_24)(uStack_28,param_2);
    iVar4 = System.Text.Encoding::get_ASCII(0,0);
    if (iVar4 != 0) {
      func_0x00e97d5c(&uStack_28,10);
      iVar4 = (*(code *)*puStack_24)(uStack_28,param_3);
      if (iVar3 != 0) {
        uVar2 = *(undefined4 *)(iVar3 + 0xc);
        uVar9 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar9);
        iVar5 = func_0x00e860a0(uVar9,uVar2);
        uVar8 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar8) break;
          if (*(uint *)(iVar3 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (iVar4 == 0) goto LAB_00199d8e;
          uVar10 = *(uint *)(iVar4 + 0xc);
          uVar6 = ___modsi3(uVar8,uVar10);
          if (uVar10 <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar10 = *(uint *)(iVar4 + 0xc);
          }
          iVar7 = ___modsi3(uVar8,uVar10);
          if (iVar5 == 0) goto LAB_00199d8e;
          if (*(uint *)(iVar5 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(byte *)(iVar5 + 0x10 + uVar8) =
               *(byte *)(iVar3 + 0x10 + uVar8) ^ *(byte *)(iVar4 + 0x10 + iVar7);
          uVar8 = uVar8 + 1;
        }
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar3 = System.Text.Encoding::get_ASCII(0,0);
        if (iVar3 != 0) {
          func_0x00e97d5c(&uStack_28,0x16);
          uVar2 = (*(code *)*puStack_24)(uStack_28,iVar5);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.Convert::ToInt32(0,uVar2,0);
          return;
        }
      }
    }
  }
LAB_00199d8e:
  func_0x00e899f0();
  return;
}



