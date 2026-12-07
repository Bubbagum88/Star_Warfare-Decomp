// FADScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FADScript___ctor (FADScript_o* __this, const MethodInfo* method);
// RVA 0x149b3c

void FADScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// System_Collections_IEnumerator_o* FADScript__Start (FADScript_o* __this, const MethodInfo* method);
// RVA 0x149b44

void FADScript::Start(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141d6a8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df88;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x236);
    *(undefined4 *)PTR_DAT_0127df88 = uVar1;
    cRam0141d6a8 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  uVar1 = System.Object::_ctor(iVar2,0);
  if (iVar2 == 0) {
    func_0x00e899f0(uVar1);
    return;
  }
  *(undefined4 *)(iVar2 + 0x14) = param_1;
  return;
}



// void FADScript__Update (FADScript_o* __this, const MethodInfo* method);
// RVA 0x149ba0

void FADScript::Update(void)

{
  return;
}



// void FADScript__OnGUI (FADScript_o* __this, const MethodInfo* method);
// RVA 0x149ba4

void FADScript::OnGUI(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d6ac == '\0') {
    uVar2 = func_0x00e8e7f8(0x237);
    *(undefined4 *)PTR_DAT_0127de9c = uVar2;
    uVar2 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141d6ac = '\x01';
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar3 != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_1c,4);
    uVar2 = (*(code *)*puStack_18)(uStack_1c);
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x00e97d5c(&uStack_1c,5);
      uVar4 = (*(code *)*puStack_18)(uStack_1c);
      uVar5 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_2c = 0;
      uVar6 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      UnityEngine.Rect::_ctor((int)uVar6,&uStack_2c,0,0,(int)uVar5,(int)uVar6,0);
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      if (((*(byte *)(*(int *)PTR_DAT_0127de9c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127de9c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = UnityEngine.GUIStyle::get_none(0,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = UnityEngine.GUI::Button(0,uStack_2c,uStack_28,uStack_24,uStack_20,uVar2,uVar4,0);
      puVar1 = PTR_DAT_0127ccd8;
      if (iVar3 != 1) {
        return;
      }
      iVar3 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      UnityEngine.Application::OpenURL(0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x4c),0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



