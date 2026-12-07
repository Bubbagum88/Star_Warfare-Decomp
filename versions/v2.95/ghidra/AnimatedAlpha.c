// AnimatedAlpha - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AnimatedAlpha___ctor (AnimatedAlpha_o* __this, const MethodInfo* method);
// RVA 0x42298

void AnimatedAlpha::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void AnimatedAlpha__Awake (AnimatedAlpha_o* __this, const MethodInfo* method);
// RVA 0x422a4

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void AnimatedAlpha::Awake(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  int iStack_24;
  
  if (cRam0141c124 == '\0') {
    uVar2 = func_0x00e8e864(0x8000008d);
    *(undefined4 *)PTR_DAT_0127c6a4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar2;
    cRam0141c124 = '\x01';
  }
  uVar2 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127c6a4);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar2 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127c698);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
  if (iVar3 == 1) {
    iVar3 = *(int *)(param_1 + 0x14);
    if (iVar3 == 0) goto LAB_00046380;
    UIWidget::set_color(*(undefined4 *)(param_1 + 0x10),iVar3,*(undefined4 *)(iVar3 + 0x18),
                        *(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20));
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x18),0,0);
  if (iVar3 != 1) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    if (cRam0141c2b0 == '\0') {
      uVar4 = func_0x00e8e864(0x800000e9,uVar2,0);
      *(undefined4 *)PTR_DAT_0127ca10 = uVar4;
      uVar4 = func_0x00e8e864(0x800000ea);
      *(undefined4 *)PTR_DAT_0127ca14 = uVar4;
      cRam0141c2b0 = '\x01';
    }
    fVar5 = (float)UnityEngine.Mathf::Clamp01(0,uVar2,0);
    if (*(float *)(iVar3 + 0x14) == fVar5) {
      return;
    }
    *(float *)(iVar3 + 0x14) = fVar5;
    *(undefined1 *)(iVar3 + 0xcc) = 1;
    puVar1 = PTR_DAT_0127ca10;
    iVar6 = *(int *)(iVar3 + 0x44);
    if (iVar6 != 0) {
      iVar7 = 0;
      do {
        if (*(int *)(iVar6 + 0xc) <= iVar7) goto LAB_000555c8;
        iVar6 = BetterList<UIWidget>::get_Item(iVar6,iVar7,*(undefined4 *)puVar1);
        if (iVar6 == 0) goto LAB_000555f8;
        uVar2 = UIDrawCall::get_material(iVar6,0);
        UIPanel::MarkMaterialAsChanged(iVar3,uVar2,0);
        iVar6 = *(int *)(iVar3 + 0x44);
        iVar7 = iVar7 + 1;
      } while (iVar6 != 0);
    }
    func_0x00e899f0();
LAB_000555c8:
    puVar1 = PTR_DAT_0127ca14;
    iVar6 = *(int *)(iVar3 + 0x3c);
    if (iVar6 != 0) {
      iVar7 = 0;
      do {
        if (*(int *)(iVar6 + 0xc) <= iVar7) {
          return;
        }
        iVar6 = BetterList<UIWidget>::get_Item(iVar6,iVar7,*(undefined4 *)puVar1);
        if (iVar6 == 0) break;
        UIWidget::MarkAsChangedLite(iVar6,0);
        iVar6 = *(int *)(iVar3 + 0x3c);
        iVar7 = iVar7 + 1;
      } while (iVar6 != 0);
    }
LAB_000555f8:
    func_0x00e899f0();
    return;
  }
LAB_00046380:
  iVar3 = func_0x00e899f0();
  iStack_24 = param_1;
  UnityEngine.Color::get_white(&uStack_34,0,0);
  *(undefined8 *)(iVar3 + 0x10) = uStack_34;
  *(undefined8 *)(iVar3 + 0x18) = uStack_2c;
  UnityEngine.MonoBehaviour::_ctor(iVar3,0);
  return;
}



// void AnimatedAlpha__Update (AnimatedAlpha_o* __this, const MethodInfo* method);
// RVA 0x42324

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void AnimatedAlpha::Update(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  int iStack_24;
  
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x14),0,0);
  if (iVar2 == 1) {
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == 0) goto LAB_00046380;
    UIWidget::set_color(*(undefined4 *)(param_1 + 0x10),iVar2,*(undefined4 *)(iVar2 + 0x18),
                        *(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x20));
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x18),0,0);
  if (iVar2 != 1) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    uVar6 = *(undefined4 *)(param_1 + 0x10);
    if (cRam0141c2b0 == '\0') {
      uVar3 = func_0x00e8e864(0x800000e9,uVar6,0);
      *(undefined4 *)PTR_DAT_0127ca10 = uVar3;
      uVar3 = func_0x00e8e864(0x800000ea);
      *(undefined4 *)PTR_DAT_0127ca14 = uVar3;
      cRam0141c2b0 = '\x01';
    }
    fVar4 = (float)UnityEngine.Mathf::Clamp01(0,uVar6,0);
    if (*(float *)(iVar2 + 0x14) == fVar4) {
      return;
    }
    *(float *)(iVar2 + 0x14) = fVar4;
    *(undefined1 *)(iVar2 + 0xcc) = 1;
    puVar1 = PTR_DAT_0127ca10;
    iVar5 = *(int *)(iVar2 + 0x44);
    if (iVar5 != 0) {
      iVar7 = 0;
      do {
        if (*(int *)(iVar5 + 0xc) <= iVar7) goto LAB_000555c8;
        iVar5 = BetterList<UIWidget>::get_Item(iVar5,iVar7,*(undefined4 *)puVar1);
        if (iVar5 == 0) goto LAB_000555f8;
        uVar6 = UIDrawCall::get_material(iVar5,0);
        UIPanel::MarkMaterialAsChanged(iVar2,uVar6,0);
        iVar5 = *(int *)(iVar2 + 0x44);
        iVar7 = iVar7 + 1;
      } while (iVar5 != 0);
    }
    func_0x00e899f0();
LAB_000555c8:
    puVar1 = PTR_DAT_0127ca14;
    iVar5 = *(int *)(iVar2 + 0x3c);
    if (iVar5 != 0) {
      iVar7 = 0;
      do {
        if (*(int *)(iVar5 + 0xc) <= iVar7) {
          return;
        }
        iVar5 = BetterList<UIWidget>::get_Item(iVar5,iVar7,*(undefined4 *)puVar1);
        if (iVar5 == 0) break;
        UIWidget::MarkAsChangedLite(iVar5,0);
        iVar5 = *(int *)(iVar2 + 0x3c);
        iVar7 = iVar7 + 1;
      } while (iVar5 != 0);
    }
LAB_000555f8:
    func_0x00e899f0();
    return;
  }
LAB_00046380:
  iVar2 = func_0x00e899f0();
  iStack_24 = param_1;
  UnityEngine.Color::get_white(&uStack_34,0,0);
  *(undefined8 *)(iVar2 + 0x10) = uStack_34;
  *(undefined8 *)(iVar2 + 0x18) = uStack_2c;
  UnityEngine.MonoBehaviour::_ctor(iVar2,0);
  return;
}



