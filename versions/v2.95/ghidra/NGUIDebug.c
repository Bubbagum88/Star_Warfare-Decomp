// NGUIDebug - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void NGUIDebug___ctor (NGUIDebug_o* __this, const MethodInfo* method);
// RVA 0x3b280

void NGUIDebug::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void NGUIDebug___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3b288

void NGUIDebug::_cctor(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141bff4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x54);
    *(undefined4 *)PTR_DAT_0127c784 = uVar2;
    uVar2 = func_0x00e8e7f8(0x72);
    *(undefined4 *)PTR_DAT_0127c7b0 = uVar2;
    uVar2 = func_0x00e8e864(0x8000007c);
    *(undefined4 *)PTR_DAT_0127c770 = uVar2;
    cRam0141bff4 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c784);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127c770);
  puVar1 = PTR_DAT_0127c7b0;
  **(undefined4 **)(*(int *)PTR_DAT_0127c7b0 + 0x50) = uVar2;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = 0;
  return;
}



// void NGUIDebug__Log (Il2CppObject* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x3b324

void NGUIDebug::Log(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 *unaff_r4;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  undefined4 auStack_54 [3];
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141bff8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x72);
    *(undefined4 *)PTR_DAT_0127c7b0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e864(0x8000009a);
    *(undefined4 *)PTR_DAT_0127c6f4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x8a);
    *(undefined4 *)PTR_DAT_0127c928 = uVar2;
    cRam0141bff8 = '\x01';
  }
  iVar3 = UnityEngine.Application::get_isPlaying(0,0);
  puVar1 = PTR_DAT_0127c7b0;
  if (iVar3 != 1) {
    if (cRam01424638 == '\0') {
      uVar2 = func_0x00e8f1d0(0x7c5,param_2,0);
      *(undefined4 *)PTR_DAT_01283fd8 = uVar2;
      cRam01424638 = '\x01';
    }
    if (param_2 == 0) {
      uVar2 = *(undefined4 *)PTR_DAT_01283fd8;
    }
    else {
      func_0x00e97d5c(&puStack_18,3,param_2);
      uVar2 = (*(code *)*unaff_r4)(puStack_18);
    }
    if (pcRam014249d8 == (code *)0x0) {
      pcRam014249d8 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                  );
    }
    (*pcRam014249d8)(0,uVar2,0);
    return;
  }
  iVar3 = *(int *)PTR_DAT_0127c7b0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (**(int **)(iVar3 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_1c,0x14);
    iVar3 = (*(code *)*puStack_18)(uStack_1c);
    if (0x14 < iVar3) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      if (**(int **)(iVar3 + 0x50) == 0) goto LAB_0003f4ce;
      func_0x00e97d5c(&uStack_1c,0x1e);
      (*(code *)*puStack_18)(uStack_1c,0);
    }
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (**(int **)(iVar3 + 0x50) != 0) {
      func_0x00e97d5c(&uStack_1c,0x16);
      (*(code *)*puStack_18)(uStack_1c,param_2);
      iVar3 = UnityEngine.Object::op_Equality
                        (0,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4),0,0);
      if (iVar3 == 1) {
        iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
        UnityEngine.GameObject::_ctor(iVar3,*(undefined4 *)PTR_DAT_0127c928,0);
        if (iVar3 == 0) goto LAB_0003f4ce;
        uVar2 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                          (iVar3,*(undefined4 *)PTR_DAT_0127c6f4);
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4) = uVar2;
        UnityEngine.Object::DontDestroyOnLoad(0,iVar3,0);
      }
      return;
    }
  }
LAB_0003f4ce:
  func_0x00e899f0();
  uStack_48 = uStack_1c;
  puStack_44 = puStack_18;
  auStack_54[0] = extraout_r1;
  UnityEngine.Bounds::get_center(auStack_60,auStack_54,0);
  UnityEngine.Bounds::get_center(&uStack_6c,auStack_54,0);
  UnityEngine.Bounds::get_extents(&uStack_78,auStack_54,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_84,0,uStack_6c,uStack_68,uStack_64,uStack_78,uStack_74,uStack_70,0);
  UnityEngine.Bounds::get_center(&uStack_90,auStack_54,0);
  UnityEngine.Bounds::get_extents(&uStack_9c,auStack_54,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_a8,0,uStack_90,uStack_8c,uStack_88,uStack_9c,uStack_98,uStack_94,0);
  uStack_b0 = 0;
  uStack_b4 = 0;
  uStack_ac = 0;
  UnityEngine.Vector3::_ctor(&uStack_b4,uStack_84,uStack_80,uStack_58,0);
  uStack_bc = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  UnityEngine.Vector3::_ctor(&uStack_c0,uStack_a8,uStack_80,uStack_58,0);
  UnityEngine.Color::get_red(&uStack_d0,0,0);
  UnityEngine.Debug::DrawLine
            (0,uStack_b4,uStack_b0,uStack_ac,uStack_c0,uStack_bc,uStack_b8,uStack_d0,uStack_cc,
             uStack_c8,uStack_c4,0);
  uStack_d8 = 0;
  uStack_dc = 0;
  uStack_d4 = 0;
  UnityEngine.Vector3::_ctor(&uStack_dc,uStack_84,uStack_80,uStack_58,0);
  uStack_e4 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  UnityEngine.Vector3::_ctor(&uStack_e8,uStack_84,uStack_a4,uStack_58,0);
  UnityEngine.Color::get_red(&uStack_f8,0,0);
  UnityEngine.Debug::DrawLine
            (0,uStack_dc,uStack_d8,uStack_d4,uStack_e8,uStack_e4,uStack_e0,uStack_f8,uStack_f4,
             uStack_f0,uStack_ec,0);
  uStack_100 = 0;
  uStack_104 = 0;
  uStack_fc = 0;
  UnityEngine.Vector3::_ctor(&uStack_104,uStack_a8,uStack_80,uStack_58,0);
  uStack_10c = 0;
  uStack_110 = 0;
  uStack_108 = 0;
  UnityEngine.Vector3::_ctor(&uStack_110,uStack_a8,uStack_a4,uStack_58,0);
  UnityEngine.Color::get_red(&uStack_120,0,0);
  UnityEngine.Debug::DrawLine
            (0,uStack_104,uStack_100,uStack_fc,uStack_110,uStack_10c,uStack_108,uStack_120,
             uStack_11c,uStack_118,uStack_114,0);
  uStack_128 = 0;
  uStack_12c = 0;
  uStack_124 = 0;
  UnityEngine.Vector3::_ctor(&uStack_12c,uStack_84,uStack_a4,uStack_58,0);
  uStack_134 = 0;
  uStack_138 = 0;
  uStack_130 = 0;
  UnityEngine.Vector3::_ctor(&uStack_138,uStack_a8,uStack_a4,uStack_58,0);
  UnityEngine.Color::get_red(&uStack_148,0,0);
  UnityEngine.Debug::DrawLine
            (0,uStack_12c,uStack_128,uStack_124,uStack_138,uStack_134,uStack_130,uStack_148,
             uStack_144,uStack_140,uStack_13c,0);
  return;
}



// void NGUIDebug__DrawBounds (Il2CppObject* __this, UnityEngine_Bounds_o b, const MethodInfo* method);
// RVA 0x3b4d4

void NGUIDebug::DrawBounds
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_2c = param_5;
  uStack_28 = param_6;
  uStack_24 = param_7;
  uStack_38 = param_2;
  uStack_34 = param_3;
  uStack_30 = param_4;
  UnityEngine.Bounds::get_center(auStack_44,&uStack_38,0);
  UnityEngine.Bounds::get_center(&uStack_50,&uStack_38,0);
  UnityEngine.Bounds::get_extents(&uStack_5c,&uStack_38,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_68,0,uStack_50,uStack_4c,uStack_48,uStack_5c,uStack_58,uStack_54,0);
  UnityEngine.Bounds::get_center(&uStack_74,&uStack_38,0);
  UnityEngine.Bounds::get_extents(&uStack_80,&uStack_38,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_8c,0,uStack_74,uStack_70,uStack_6c,uStack_80,uStack_7c,uStack_78,0);
  uStack_94 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  UnityEngine.Vector3::_ctor(&uStack_98,uStack_68,uStack_64,uStack_3c,0);
  uStack_a0 = 0;
  uStack_a4 = 0;
  uStack_9c = 0;
  UnityEngine.Vector3::_ctor(&uStack_a4,uStack_8c,uStack_64,uStack_3c,0);
  UnityEngine.Color::get_red(&uStack_b4,0,0);
  UnityEngine.Debug::DrawLine
            (0,uStack_98,uStack_94,uStack_90,uStack_a4,uStack_a0,uStack_9c,uStack_b4,uStack_b0,
             uStack_ac,uStack_a8,0);
  uStack_bc = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  UnityEngine.Vector3::_ctor(&uStack_c0,uStack_68,uStack_64,uStack_3c,0);
  uStack_c8 = 0;
  uStack_cc = 0;
  uStack_c4 = 0;
  UnityEngine.Vector3::_ctor(&uStack_cc,uStack_68,uStack_88,uStack_3c,0);
  UnityEngine.Color::get_red(&uStack_dc,0,0);
  UnityEngine.Debug::DrawLine
            (0,uStack_c0,uStack_bc,uStack_b8,uStack_cc,uStack_c8,uStack_c4,uStack_dc,uStack_d8,
             uStack_d4,uStack_d0,0);
  uStack_e4 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  UnityEngine.Vector3::_ctor(&uStack_e8,uStack_8c,uStack_64,uStack_3c,0);
  uStack_f0 = 0;
  uStack_f4 = 0;
  uStack_ec = 0;
  UnityEngine.Vector3::_ctor(&uStack_f4,uStack_8c,uStack_88,uStack_3c,0);
  UnityEngine.Color::get_red(&uStack_104,0,0);
  UnityEngine.Debug::DrawLine
            (0,uStack_e8,uStack_e4,uStack_e0,uStack_f4,uStack_f0,uStack_ec,uStack_104,uStack_100,
             uStack_fc,uStack_f8,0);
  uStack_10c = 0;
  uStack_110 = 0;
  uStack_108 = 0;
  UnityEngine.Vector3::_ctor(&uStack_110,uStack_68,uStack_88,uStack_3c,0);
  uStack_118 = 0;
  uStack_11c = 0;
  uStack_114 = 0;
  UnityEngine.Vector3::_ctor(&uStack_11c,uStack_8c,uStack_88,uStack_3c,0);
  UnityEngine.Color::get_red(&uStack_12c,0,0);
  UnityEngine.Debug::DrawLine
            (0,uStack_110,uStack_10c,uStack_108,uStack_11c,uStack_118,uStack_114,uStack_12c,
             uStack_128,uStack_124,uStack_120,0);
  return;
}



// void NGUIDebug__OnGUI (NGUIDebug_o* __this, const MethodInfo* method);
// RVA 0x3b718

int NGUIDebug::OnGUI(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141bffc == '\0') {
    uVar3 = func_0x00e8e7f8(0x72);
    *(undefined4 *)PTR_DAT_0127c7b0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2f);
    *(undefined4 *)PTR_DAT_0127c244 = uVar3;
    cRam0141bffc = '\x01';
  }
  puVar2 = PTR_DAT_0127c7b0;
  iVar4 = *(int *)PTR_DAT_0127c7b0;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  if (**(int **)(iVar4 + 0x50) == 0) {
LAB_0003f814:
    func_0x00e899f0();
    uVar8 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r3,extraout_r3),2,0x20);
    uVar9 = FloatVectorMult(CONCAT44(extraout_r2,extraout_r2),CONCAT44(extraout_r3,extraout_r3),2,
                            0x20);
    uVar8 = FloatVectorMult(uVar8,CONCAT44(extraout_r1,extraout_r1),2,0x20);
    uVar8 = FloatVectorAdd(uVar9,uVar8,2);
    return (int)uVar8;
  }
  func_0x00e97d5c(&uStack_28,0x14);
  iVar5 = (*(code *)*puStack_24)(uStack_28);
  puVar1 = PTR_DAT_0127c244;
  iVar4 = iVar5;
  if (0 < iVar5) {
    iVar7 = 0;
    do {
      iVar4 = *(int *)puVar2;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      if (**(int **)(iVar4 + 0x50) == 0) goto LAB_0003f814;
      func_0x00e97d5c(&uStack_28,0x1f);
      uVar3 = (*(code *)*puStack_24)(uStack_28,iVar7);
      uVar6 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar6);
      uVar6 = func_0x00e860a0(uVar6,0);
      iVar4 = UnityEngine.GUILayout::Label(0,uVar3,uVar6,0);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5);
  }
  return iVar4;
}



