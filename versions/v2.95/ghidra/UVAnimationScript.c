// UVAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UVAnimationScript___ctor (UVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x195738

void UVAnimationScript::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141dc84 == '\0') {
    uVar3 = func_0x00e8f1d0(0x3d9);
    *(undefined4 *)PTR_DAT_0127e770 = uVar3;
    uVar3 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
    cRam0141dc84 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined1 *)(param_1 + 0x11) = 1;
  puVar2 = PTR_DAT_0127e770;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  puVar1 = PTR_DAT_0127cf80;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)puVar2;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)puVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UVAnimationScript__Start (UVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x1957b4

void UVAnimationScript::Start(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  return;
}



// void UVAnimationScript__Update (UVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x1957c8

void UVAnimationScript::Update(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = UnityEngine.Time::get_time(0,0);
  uVar6 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                          CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x14)),2,0x20);
  uVar2 = _fmodf((int)uVar6,0x3f800000);
  cVar1 = *(char *)(param_1 + 0x11);
  if (*(char *)(param_1 + 0x10) == '\0') {
    if (cVar1 == '\0') {
      return;
    }
    iVar3 = UnityEngine.Component::get_renderer(param_1,0);
    if (iVar3 != 0) {
      iVar3 = UnityEngine.Renderer::get_material(iVar3,0);
      uVar5 = *(undefined4 *)(param_1 + 0x24);
      uStack_2c = 0;
      uStack_30 = 0;
      UnityEngine.Vector2::_ctor(&uStack_30,0,uVar2,0);
      if (iVar3 != 0) {
        uVar2 = uStack_30;
        uVar4 = uStack_2c;
        goto LAB_001998a0;
      }
    }
  }
  else {
    iVar3 = UnityEngine.Component::get_renderer(param_1,0);
    if (cVar1 == '\0') {
      if (iVar3 != 0) {
        iVar3 = UnityEngine.Renderer::get_material(iVar3,0);
        uVar5 = *(undefined4 *)(param_1 + 0x24);
        uStack_24 = 0;
        uStack_28 = 0;
        UnityEngine.Vector2::_ctor(&uStack_28,uVar2,0,0);
        if (iVar3 != 0) {
          uVar2 = uStack_28;
          uVar4 = uStack_24;
          goto LAB_001998a0;
        }
      }
    }
    else if (iVar3 != 0) {
      iVar3 = UnityEngine.Renderer::get_material(iVar3,0);
      uVar5 = *(undefined4 *)(param_1 + 0x24);
      uStack_1c = 0;
      uStack_20 = 0;
      UnityEngine.Vector2::_ctor(&uStack_20,uVar2,uVar2,0);
      if (iVar3 != 0) {
        uVar2 = uStack_20;
        uVar4 = uStack_1c;
LAB_001998a0:
        UnityEngine.Material::SetTextureOffset(iVar3,uVar5,uVar2,uVar4,0);
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141dc88 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127d048;
  }
  else {
    uVar2 = func_0x00e8f1d0(0x162);
    *(undefined4 *)PTR_DAT_0127d048 = uVar2;
    cRam0141dc88 = '\x01';
  }
  *(undefined4 *)(iVar3 + 0x10) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x1c) = uVar2;
  *(undefined4 *)(iVar3 + 0x24) = 3;
  *(undefined4 *)(iVar3 + 0x28) = 3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



