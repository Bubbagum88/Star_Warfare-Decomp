// AnimatedColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AnimatedColor___ctor (AnimatedColor_o* __this, const MethodInfo* method);
// RVA 0x42384

void AnimatedColor::_ctor(int param_1)

{
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  UnityEngine.Color::get_white(&uStack_20,0,0);
  *(undefined8 *)(param_1 + 0x10) = uStack_20;
  *(undefined8 *)(param_1 + 0x18) = uStack_18;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void AnimatedColor__Awake (AnimatedColor_o* __this, const MethodInfo* method);
// RVA 0x423b0

void AnimatedColor::Awake(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141c128 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c694;
  }
  else {
    uVar1 = func_0x00e8e864(0x800000c0);
    *(undefined4 *)PTR_DAT_0127c694 = uVar1;
    cRam0141c128 = '\x01';
  }
  uVar1 = UnityEngine.Component::GetComponent<GUILayer>(param_1,uVar1);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return;
}



// void AnimatedColor__Update (AnimatedColor_o* __this, const MethodInfo* method);
// RVA 0x42400

void AnimatedColor::Update(int param_1)

{
  int iVar1;
  undefined4 *extraout_r2;
  undefined8 uVar2;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar2 = func_0x00e899f0();
    iVar1 = (int)uVar2;
    *(undefined4 *)(iVar1 + 8) = *extraout_r2;
    *(int *)(iVar1 + 0x10) = (int)((ulonglong)uVar2 >> 0x20);
    *(undefined4 **)(iVar1 + 0x14) = extraout_r2;
    return;
  }
  UIWidget::set_color(*(int *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x10),
                      *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                      *(undefined4 *)(param_1 + 0x1c));
  return;
}



