// ScaleFullScreenScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ScaleFullScreenScript___ctor (ScaleFullScreenScript_o* __this, const MethodInfo* method);
// RVA 0x23aedc

void ScaleFullScreenScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void ScaleFullScreenScript__Start (ScaleFullScreenScript_o* __this, const MethodInfo* method);
// RVA 0x23aee4

void ScaleFullScreenScript::Start(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  
  iVar3 = UnityEngine.iPhone::get_generation(0,0);
  iVar4 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar3 == 3) {
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar3 != 0) {
      UnityEngine.Transform::get_localScale(auStack_28,iVar3,0);
      uStack_30 = 0;
      uStack_34 = 0;
      uStack_2c = 0;
      UnityEngine.Vector3::_ctor(&uStack_34,0x44700000,0x44200000,uStack_20,0);
      if (iVar4 != 0) {
        puVar7 = &uStack_34;
LAB_0023efa4:
        UnityEngine.Transform::set_localScale(iVar4,*puVar7,puVar7[1],puVar7[2],0);
        return;
      }
    }
  }
  else {
    uVar6 = UnityEngine.Screen::get_width(0,0);
    uVar5 = UnityEngine.Screen::get_height(0,0);
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar3 != 0) {
      UnityEngine.Transform::get_localScale(auStack_40,iVar3,0);
      uVar8 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      uStack_48 = 0;
      uVar9 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
      uStack_4c = 0;
      uStack_44 = 0;
      UnityEngine.Vector3::_ctor(&uStack_4c,(int)uVar8,(int)uVar9,uStack_38,0);
      if (iVar4 != 0) {
        puVar7 = &uStack_4c;
        goto LAB_0023efa4;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141ea60 == '\0') {
    uVar6 = func_0x00e8e7f8(0x42f);
    *(undefined4 *)PTR_DAT_0127f49c = uVar6;
    uVar6 = func_0x00e8e7f8(0x430);
    *(undefined4 *)PTR_DAT_0127f4a0 = uVar6;
    uVar6 = func_0x00e8e864(0x80000233);
    *(undefined4 *)PTR_DAT_0127f444 = uVar6;
    uVar6 = func_0x00e8e864(0x80000234);
    *(undefined4 *)PTR_DAT_0127f448 = uVar6;
    cRam0141ea60 = '\x01';
  }
  *(undefined4 *)(iVar3 + 0x10) = 1;
  *(undefined4 *)(iVar3 + 0x14) = 0x42c80000;
  *(undefined4 *)(iVar3 + 0x18) = 0x42c80000;
  puVar1 = PTR_DAT_0127f49c;
  *(undefined4 *)(iVar3 + 0x1c) = 0x41200000;
  *(undefined4 *)(iVar3 + 0x20) = 0x41200000;
  *(undefined4 *)(iVar3 + 0x24) = 0x3f800000;
  uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(uVar6,*(undefined4 *)PTR_DAT_0127f444);
  *(undefined4 *)(iVar3 + 0x28) = uVar6;
  puVar2 = PTR_DAT_0127f4a0;
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4a0);
  puVar1 = PTR_DAT_0127f448;
  System.Collections.Generic.List<Cookie>::_ctor(uVar6,*(undefined4 *)PTR_DAT_0127f448);
  *(undefined4 *)(iVar3 + 0x2c) = uVar6;
  uVar6 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar6,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar3 + 0x30) = uVar6;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



