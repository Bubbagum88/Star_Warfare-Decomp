// DefentOneByOneScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void DefentOneByOneScript___ctor (DefentOneByOneScript_o* __this, const MethodInfo* method);
// RVA 0x18c950

void DefentOneByOneScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void DefentOneByOneScript__Start (DefentOneByOneScript_o* __this, const MethodInfo* method);
// RVA 0x18c958

void DefentOneByOneScript::Start(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 unaff_d8;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  
  iVar2 = UnityEngine.Component::get_renderer(param_1,0);
  if (iVar2 != 0) {
    UnityEngine.Renderer::set_enabled(iVar2,0,0);
    *(undefined4 *)(param_1 + 0x14) = 0x4b18967f;
    return;
  }
  iVar2 = func_0x00e899f0();
  uVar3 = UnityEngine.Time::get_time(0,0);
  uVar6 = *(undefined4 *)(iVar2 + 0x14);
  iVar4 = UnityEngine.Component::get_renderer(iVar2,0);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
    uStack_38 = uVar3;
    iStack_34 = iVar2;
    if (cRam0141db48 == '\0') {
      uVar3 = func_0x00e8f1d0(0x69);
      *(undefined4 *)PTR_DAT_0127c8a4 = uVar3;
      cRam0141db48 = '\x01';
    }
    UnityEngine.Color::get_black(&uStack_48,0,0);
    uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined8 *)(iVar4 + 0x10) = uStack_48;
    *(undefined8 *)(iVar4 + 0x18) = uStack_40;
    uStack_58 = 0;
    UnityEngine.Color::_ctor(&uStack_58,0,0,0,0,0);
    *(undefined4 *)(iVar4 + 0x20) = uStack_58;
    *(undefined4 *)(iVar4 + 0x24) = uStack_54;
    *(undefined4 *)(iVar4 + 0x28) = uStack_50;
    *(undefined4 *)(iVar4 + 0x2c) = uStack_4c;
    puVar1 = PTR_DAT_0127c8a4;
    *(undefined4 *)(iVar4 + 0x30) = 0x3f000000;
    *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)puVar1;
    UnityEngine.MonoBehaviour::_ctor(iVar4,0);
    return;
  }
  uVar5 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),2,
                         0x20);
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0142435c)(iVar4,0.0 < (float)uVar5);
  return;
}



// void DefentOneByOneScript__Update (DefentOneByOneScript_o* __this, const MethodInfo* method);
// RVA 0x18c980

void DefentOneByOneScript::Update(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 unaff_d8;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  int iStack_28;
  
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  iVar3 = UnityEngine.Component::get_renderer(param_1,0);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_2c = uVar2;
    iStack_28 = param_1;
    if (cRam0141db48 == '\0') {
      uVar2 = func_0x00e8f1d0(0x69);
      *(undefined4 *)PTR_DAT_0127c8a4 = uVar2;
      cRam0141db48 = '\x01';
    }
    UnityEngine.Color::get_black(&uStack_3c,0,0);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined8 *)(iVar3 + 0x10) = uStack_3c;
    *(undefined8 *)(iVar3 + 0x18) = uStack_34;
    uStack_4c = 0;
    UnityEngine.Color::_ctor(&uStack_4c,0,0,0,0,0);
    *(undefined4 *)(iVar3 + 0x20) = uStack_4c;
    *(undefined4 *)(iVar3 + 0x24) = uStack_48;
    *(undefined4 *)(iVar3 + 0x28) = uStack_44;
    *(undefined4 *)(iVar3 + 0x2c) = uStack_40;
    puVar1 = PTR_DAT_0127c8a4;
    *(undefined4 *)(iVar3 + 0x30) = 0x3f000000;
    *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)puVar1;
    UnityEngine.MonoBehaviour::_ctor(iVar3,0);
    return;
  }
  uVar4 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),2,
                         0x20);
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0142435c)(iVar3,0.0 < (float)uVar4);
  return;
}



