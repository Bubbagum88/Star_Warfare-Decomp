// IAPManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void IAPManager___ctor (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x161b50

int IAPManager::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141d870 == '\0') {
    uVar1 = func_0x00e8e7f8(0x286);
    *(undefined4 *)PTR_DAT_0127e3d0 = uVar1;
    uVar1 = func_0x00e8e864(0x8000017c);
    *(undefined4 *)PTR_DAT_0127e3cc = uVar1;
    cRam0141d870 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3d0);
  System.Collections.Generic.Stack<IAPName>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127e3cc);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return param_1;
}



// void IAPManager___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x161bd0

void IAPManager::_cctor(void)

{
  return;
}



// IAPManager_o* IAPManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x161bd4

undefined4 IAPManager::GetInstance(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam0141d874 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e228;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x287);
    *(int *)PTR_DAT_0127e228 = iVar2;
    cRam0141d874 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127e228;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    uVar3 = func_0x00e919f4();
    _ctor();
    puVar1 = PTR_DAT_0127e228;
    iVar2 = *(int *)PTR_DAT_0127e228;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = uVar3;
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127e228;
  }
  return **(undefined4 **)(iVar2 + 0x50);
}



// bool IAPManager__IsDeliveredImmediately (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x161c90

undefined1 IAPManager::IsDeliveredImmediately(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}



// void IAPManager__Delivered (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x161c94

void IAPManager::Delivered(int param_1)

{
  *(undefined1 *)(param_1 + 0xc) = 1;
  return;
}



// void IAPManager__Add (IAPManager_o* __this, int32_t iap, const MethodInfo* method);
// RVA 0x161c9c

int IAPManager::Add(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  
  if (cRam0141d878 == '\0') {
    uVar1 = func_0x00e8e864(0x8000017d);
    *(undefined4 *)PTR_DAT_0127e3c8 = uVar1;
    cRam0141d878 = '\x01';
  }
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 == 0) {
    uVar2 = func_0x00e899f0();
  }
  iVar4 = *(int *)PTR_DAT_0127e3c8;
  iVar5 = *(int *)(uVar2 + 8);
  uVar6 = *(uint *)(uVar2 + 0xc);
  uVar3 = uVar2;
  if (iVar5 != 0) {
    uVar3 = *(uint *)(iVar5 + 0xc);
  }
  if (iVar5 == 0 || uVar6 == uVar3) {
    iVar5 = *(int *)(iVar4 + 0xc);
    func_0x00e87108(iVar5);
    iVar4 = *(int *)(iVar4 + 0xc);
    pcVar7 = (code *)**(undefined4 **)(*(int *)(iVar5 + 0x54) + 0xc);
    func_0x00e87108(iVar4);
    iVar5 = uVar6 << 1;
    if (uVar6 == 0) {
      iVar5 = 0x10;
    }
    (*pcVar7)(0,(int *)(uVar2 + 8),iVar5,*(undefined4 *)(*(int *)(iVar4 + 0x54) + 0xc));
    iVar5 = *(int *)(uVar2 + 8);
    uVar6 = *(uint *)(uVar2 + 0xc);
  }
  *(uint *)(uVar2 + 0xc) = uVar6 + 1;
  *(int *)(uVar2 + 0x10) = *(int *)(uVar2 + 0x10) + 1;
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
    return *(int *)(iVar5 + 0xc);
  }
  if (*(uint *)(iVar5 + 0xc) <= uVar6) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = iVar5 + uVar6 * 4;
  *(undefined4 *)(iVar5 + 0x10) = param_2;
  return iVar5;
}



// void IAPManager__DeliverIAP (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x161cf4

void IAPManager::DeliverIAP(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d87c == '\0') {
    uVar6 = func_0x00e8e7f8(0x285);
    *(undefined4 *)PTR_DAT_0127e22c = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e864(0x8000017e);
    *(undefined4 *)PTR_DAT_0127e3c4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x37d);
    cRam0141d87c = '\x01';
    *(undefined4 *)PTR_DAT_0127e600 = uVar6;
  }
  puVar5 = PTR_DAT_0127e600;
  puVar4 = PTR_DAT_0127e3c4;
  puVar3 = PTR_DAT_0127e22c;
  puVar2 = PTR_DAT_0127cb14;
  puVar1 = PTR_DAT_0127c380;
  if (*(int *)(param_1 + 8) != 0) {
    while( true ) {
      func_0x00e97d5c(&uStack_28,4);
      iVar7 = (*(code *)*puStack_24)(uStack_28);
      if (iVar7 < 1) {
        return;
      }
      if (*(int *)(param_1 + 8) == 0) break;
      uVar6 = System.Collections.Generic.Stack<IAPName>::Pop
                        (*(int *)(param_1 + 8),*(undefined4 *)puVar4);
      uStack_2c = uVar6;
      uVar8 = func_0x00e91990(*(undefined4 *)puVar3,&uStack_2c);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar8 = System.String::Concat(0,*(undefined4 *)puVar5,uVar8,0);
      UnityEngine.Debug::Log(0,uVar8,0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if (((iVar7 == 0) || (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 == 0)) ||
         (UserState::DeliverIAPItem(iVar7,uVar6), *(int *)(param_1 + 8) == 0)) break;
    }
  }
  func_0x00e899f0();
  return;
}



// void IAPManager__Test (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x162244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int IAPManager::Test(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    if (puRam0141dc60 == (undefined *)0x0) {
      puRam0141dc60 = PTR_FUN_0127e34c;
    }
    uVar2 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a5fda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar4 = (*(code *)(&DAT_010a5fdc + _DAT_010a5fdc))(uVar2,PTR_s_provideContent_01355930);
    return iVar4;
  }
  if (cRam0141d878 == '\0') {
    uVar2 = func_0x00e8e864(0x8000017d);
    *(undefined4 *)PTR_DAT_0127e3c8 = uVar2;
    cRam0141d878 = '\x01';
  }
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 == 0) {
    uVar1 = func_0x00e899f0();
  }
  iVar5 = *(int *)PTR_DAT_0127e3c8;
  iVar4 = *(int *)(uVar1 + 8);
  uVar6 = *(uint *)(uVar1 + 0xc);
  uVar3 = uVar1;
  if (iVar4 != 0) {
    uVar3 = *(uint *)(iVar4 + 0xc);
  }
  if (iVar4 == 0 || uVar6 == uVar3) {
    iVar4 = *(int *)(iVar5 + 0xc);
    func_0x00e87108(iVar4);
    iVar5 = *(int *)(iVar5 + 0xc);
    pcVar7 = (code *)**(undefined4 **)(*(int *)(iVar4 + 0x54) + 0xc);
    func_0x00e87108(iVar5);
    iVar4 = uVar6 << 1;
    if (uVar6 == 0) {
      iVar4 = 0x10;
    }
    (*pcVar7)(0,(int *)(uVar1 + 8),iVar4,*(undefined4 *)(*(int *)(iVar5 + 0x54) + 0xc));
    iVar4 = *(int *)(uVar1 + 8);
    uVar6 = *(uint *)(uVar1 + 0xc);
  }
  *(uint *)(uVar1 + 0xc) = uVar6 + 1;
  *(int *)(uVar1 + 0x10) = *(int *)(uVar1 + 0x10) + 1;
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
    return *(int *)(iVar4 + 0xc);
  }
  if (*(uint *)(iVar4 + 0xc) <= uVar6) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar4 = iVar4 + uVar6 * 4;
  *(undefined4 *)(iVar4 + 0x10) = 5;
  return iVar4;
}



