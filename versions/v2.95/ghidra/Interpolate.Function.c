// Interpolate.Function - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Interpolate_Function___ctor (Interpolate_Function_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x18d760

void Interpolate.Function::_ctor(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + 8) = *param_3;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 **)(param_1 + 0x14) = param_3;
  return;
}



// float Interpolate_Function__Invoke (Interpolate_Function_o* __this, float a, float b, float c, float d, const MethodInfo* method);
// RVA 0x18d770

void Interpolate.Function::Invoke
               (int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_s0;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    Invoke(*(int *)(param_1 + 0x2c),param_2,param_3,param_4,param_5,param_6);
  }
  func_0x00e972ec(*(undefined4 *)(param_1 + 0x14));
  iVar1 = func_0x00e90ab4(*(undefined4 *)(param_1 + 0x14));
  iVar3 = *(int *)(param_1 + 0x10);
  if ((iVar3 == 0) || (iVar1 != 0)) {
    iVar2 = *(int *)(param_1 + 0x14);
    iVar1 = iVar3;
    iVar3 = param_2;
    param_2 = param_3;
    param_3 = param_4;
    param_4 = param_5;
  }
  else {
    iVar1 = 0;
    iVar2 = param_5;
  }
  (**(code **)(param_1 + 8))(extraout_s0,iVar1,iVar3,param_2,param_3,param_4,iVar2);
  return;
}



// System_IAsyncResult_o* Interpolate_Function__BeginInvoke (Interpolate_Function_o* __this, float a, float b, float c, float d, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x18d81c

undefined4
Interpolate.Function::BeginInvoke
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 extraout_s0;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iVar4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_48 = param_5;
  uStack_44 = param_4;
  uStack_40 = param_3;
  uStack_3c = param_2;
  iStack_24 = iVar4;
  if (cRam0141db6c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c378;
  }
  else {
    uVar2 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar2;
    cRam0141db6c = '\x01';
    param_5 = extraout_s0;
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_28 = 0;
  uStack_38 = func_0x00e91990(param_5,uVar2,&uStack_3c);
  puVar1 = PTR_DAT_0127c378;
  uStack_34 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_40);
  uStack_30 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_44);
  uStack_2c = func_0x00e91990(*(undefined4 *)puVar1,&uStack_48);
  uVar2 = func_0x00e65948(param_1,&uStack_38,param_6,param_7);
  if (iVar4 == iStack_24) {
    return uVar2;
  }
  ___stack_chk_fail();
  iVar4 = func_0x00e6594c(extraout_r1,0);
  if (iVar4 == 0) {
    uVar2 = func_0x00e899f0();
    return uVar2;
  }
  puVar3 = (undefined4 *)func_0x00e91bd4();
  return *puVar3;
}



// float Interpolate_Function__EndInvoke (Interpolate_Function_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x18d8f0

undefined4 Interpolate.Function::EndInvoke(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x00e6594c(param_2,0);
  if (iVar1 == 0) {
    uVar3 = func_0x00e899f0();
    return uVar3;
  }
  puVar2 = (undefined4 *)func_0x00e91bd4();
  return *puVar2;
}



