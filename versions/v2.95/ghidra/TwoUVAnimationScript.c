// TwoUVAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TwoUVAnimationScript___ctor (TwoUVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x1954d0

void TwoUVAnimationScript::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141dc80 == '\0') {
    uVar3 = func_0x00e8f1d0(0x3d9);
    *(undefined4 *)PTR_DAT_0127e770 = uVar3;
    uVar3 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
    cRam0141dc80 = '\x01';
  }
  puVar2 = PTR_DAT_0127e770;
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined1 *)(param_1 + 0x11) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x18) = 1;
  *(undefined1 *)(param_1 + 0x19) = 1;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  puVar1 = PTR_DAT_0127cf80;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)puVar2;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)puVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void TwoUVAnimationScript__Start (TwoUVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x195554

void TwoUVAnimationScript::Start(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  return;
}



// void TwoUVAnimationScript__Update (TwoUVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x195568

void TwoUVAnimationScript::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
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
  
  iVar3 = UnityEngine.Component::get_renderer(param_1,0);
  if ((iVar3 == 0) || (iVar3 = UnityEngine.Renderer::get_materials(iVar3,0), iVar3 == 0))
  goto LAB_00199732;
  if (*(int *)(iVar3 + 0xc) < 1) {
    return;
  }
  uVar4 = UnityEngine.Time::get_time(0,0);
  uVar8 = FloatVectorMult(CONCAT44(uVar4,uVar4),
                          CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x14)),2,0x20);
  uVar4 = _fmodf((int)uVar8,0x3f800000);
  if (*(char *)(param_1 + 0x10) == '\0') {
    if (*(char *)(param_1 + 0x11) != '\0') {
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
      uStack_30 = 0;
      uStack_34 = 0;
      UnityEngine.Vector2::_ctor(&uStack_34,0,uVar4,0);
      iVar5 = *(int *)(iVar3 + 0x10);
      if (iVar5 == 0) goto LAB_00199732;
      uVar4 = uStack_34;
      uVar6 = uStack_30;
      goto LAB_0019965e;
    }
  }
  else {
    if (*(char *)(param_1 + 0x11) == '\0') {
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
      uStack_28 = 0;
      uStack_2c = 0;
      UnityEngine.Vector2::_ctor(&uStack_2c,uVar4,0,0);
      iVar5 = *(int *)(iVar3 + 0x10);
      if (iVar5 == 0) goto LAB_00199732;
      uVar4 = uStack_2c;
      uVar6 = uStack_28;
    }
    else {
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
      uStack_20 = 0;
      uStack_24 = 0;
      UnityEngine.Vector2::_ctor(&uStack_24,uVar4,uVar4,0);
      iVar5 = *(int *)(iVar3 + 0x10);
      if (iVar5 == 0) goto LAB_00199732;
      uVar4 = uStack_24;
      uVar6 = uStack_20;
    }
LAB_0019965e:
    UnityEngine.Material::SetTextureOffset(iVar5,uVar7,uVar4,uVar6,0);
  }
  if (1 < *(int *)(iVar3 + 0xc)) {
    uVar4 = UnityEngine.Time::get_time(0,0);
    uVar8 = FloatVectorMult(CONCAT44(uVar4,uVar4),
                            CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x1c)),2,0x20);
    uVar4 = _fmodf((int)uVar8,0x3f800000);
    if (*(char *)(param_1 + 0x18) == '\0') {
      if (*(char *)(param_1 + 0x19) == '\0') {
        return;
      }
      if (*(uint *)(iVar3 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
      uStack_48 = 0;
      uStack_4c = 0;
      UnityEngine.Vector2::_ctor(&uStack_4c,0,uVar4,0);
      iVar3 = *(int *)(iVar3 + 0x14);
      if (iVar3 == 0) goto LAB_00199732;
      uVar4 = uStack_4c;
      uVar6 = uStack_48;
    }
    else if (*(char *)(param_1 + 0x19) == '\0') {
      if (*(uint *)(iVar3 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
      uStack_40 = 0;
      uStack_44 = 0;
      UnityEngine.Vector2::_ctor(&uStack_44,uVar4,0,0);
      iVar3 = *(int *)(iVar3 + 0x14);
      if (iVar3 == 0) goto LAB_00199732;
      uVar4 = uStack_44;
      uVar6 = uStack_40;
    }
    else {
      if (*(uint *)(iVar3 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar7 = *(undefined4 *)(param_1 + 0x2c);
      uStack_38 = 0;
      uStack_3c = 0;
      UnityEngine.Vector2::_ctor(&uStack_3c,uVar4,uVar4,0);
      iVar3 = *(int *)(iVar3 + 0x14);
      if (iVar3 == 0) {
LAB_00199732:
        iVar3 = func_0x00e899f0();
        if (cRam0141dc84 == '\0') {
          uVar4 = func_0x00e8f1d0(0x3d9);
          *(undefined4 *)PTR_DAT_0127e770 = uVar4;
          uVar4 = func_0x00e8f1d0(0x130);
          *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
          cRam0141dc84 = '\x01';
        }
        *(undefined1 *)(iVar3 + 0x10) = 1;
        *(undefined1 *)(iVar3 + 0x11) = 1;
        puVar2 = PTR_DAT_0127e770;
        *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
        puVar1 = PTR_DAT_0127cf80;
        *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)puVar2;
        *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)puVar1;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar3);
        return;
      }
      uVar4 = uStack_3c;
      uVar6 = uStack_38;
    }
    UnityEngine.Material::SetTextureOffset(iVar3,uVar7,uVar4,uVar6,0);
  }
  return;
}



