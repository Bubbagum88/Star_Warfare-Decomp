// NGUIDebug - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NGUIDebug___ctor (NGUIDebug_o* __this, const MethodInfo* method);
// RVA 0x3b280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUIDebug::_ctor(NGUIDebug *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void NGUIDebug___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3b288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUIDebug::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
  
  if (cRam0141bff4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x54);
    *(undefined4 *)PTR_DAT_0127c784 = uVar2;
    uVar2 = func_0x00e8e7f8(0x72);
    *(undefined4 *)PTR_DAT_0127c7b0 = uVar2;
    uVar2 = func_0x00e8e864(0x8000007c);
    method = PTR_DAT_0127c770;
    *(undefined4 *)PTR_DAT_0127c770 = uVar2;
    cRam0141bff4 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c784,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127c770);
  puVar1 = PTR_DAT_0127c7b0;
  **(undefined4 **)(*(int *)PTR_DAT_0127c7b0 + 0x50) = __this_00;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = 0;
  return;
}



// void NGUIDebug__Log (Il2CppObject* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x3b324

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUIDebug::Log(void *__this,System_String *text,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds __this_04;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_GameObject *__this_05;
  Prime31_ThreadingCallbackHelper *pPVar5;
  undefined4 extraout_r1;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  undefined4 *unaff_r4;
  UnityEngine_Vector3 UVar6;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float x;
  float x_00;
  UnityEngine_Color UVar7;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y;
  undefined4 extraout_s4_01;
  float y_00;
  float y_01;
  undefined4 extraout_s4_02;
  float y_02;
  undefined4 extraout_s4_03;
  float y_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  float extraout_s5_01;
  float z_00;
  float z_01;
  float extraout_s5_02;
  float z_02;
  float extraout_s5_03;
  float z_03;
  float extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s8_02;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  undefined4 extraout_s9_02;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 end;
  UnityEngine_Vector3 end_00;
  UnityEngine_Vector3 end_01;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  UnityEngine_Color color_01;
  UnityEngine_Color color_02;
  undefined4 in_stack_fffffe88;
  undefined4 in_stack_fffffe8c;
  void *in_stack_fffffe90;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  void *pvStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  void *pvStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  void *pvStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [12];
  undefined4 uStack_78;
  void *pvStack_74;
  undefined1 auStack_6c [8];
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  undefined4 auStack_54 [3];
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141bff8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x72);
    *(undefined4 *)PTR_DAT_0127c7b0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x8000009a);
    *(undefined4 *)PTR_DAT_0127c6f4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8a);
    *(undefined4 *)PTR_DAT_0127c928 = uVar3;
    cRam0141bff8 = '\x01';
  }
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c7b0;
  if (!bVar2) {
    if (cRam01424638 == '\0') {
      uVar3 = func_0x00e8f1d0(0x7c5,text,0);
      *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
      cRam01424638 = '\x01';
    }
    if (text == (System_String *)0x0) {
      uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
    }
    else {
      func_0x00e97d5c(&puStack_18,3,text);
      uVar3 = (*(code *)*unaff_r4)(puStack_18);
    }
    if (pcRam014249d8 == (code *)0x0) {
      pcRam014249d8 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                  );
    }
    (*pcRam014249d8)(0,uVar3,0);
    return;
  }
  iVar4 = *(int *)PTR_DAT_0127c7b0;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (**(int **)(iVar4 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_1c,0x14);
    iVar4 = (*(code *)*puStack_18)(uStack_1c);
    if (0x14 < iVar4) {
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      if (**(int **)(iVar4 + 0x50) == 0) goto LAB_0003f4ce;
      func_0x00e97d5c(&uStack_1c,0x1e);
      (*(code *)*puStack_18)(uStack_1c,0);
    }
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (**(int **)(iVar4 + 0x50) != 0) {
      func_0x00e97d5c(&uStack_1c,0x16);
      (*(code *)*puStack_18)(uStack_1c,text);
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        __this_05 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
        UnityEngine.GameObject::_ctor(__this_05,*(System_String **)PTR_DAT_0127c928,(void *)0x0);
        if (__this_05 == (UnityEngine_GameObject *)0x0) goto LAB_0003f4ce;
        pPVar5 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                           (__this_05,*(void **)PTR_DAT_0127c6f4);
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        *(Prime31_ThreadingCallbackHelper **)(*(int *)(iVar4 + 0x50) + 4) = pPVar5;
        UnityEngine.Object::DontDestroyOnLoad
                  ((void *)0x0,(UnityEngine_Object *)__this_05,(void *)0x0);
      }
      return;
    }
  }
LAB_0003f4ce:
  func_0x00e899f0();
  uStack_48 = uStack_1c;
  puStack_44 = puStack_18;
  __this_00.m_Extents.z = (float)in_stack_fffffe8c;
  __this_00.m_Extents.y = (float)in_stack_fffffe88;
  __this_00.m_Center.y = (float)auStack_54;
  __this_00.m_Center.x = (float)auStack_60;
  __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
  __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
  auStack_54[0] = extraout_r1;
  UnityEngine.Bounds::get_center(__this_00,in_stack_fffffe90);
  __this_01.m_Extents.z = (float)in_stack_fffffe8c;
  __this_01.m_Extents.y = (float)in_stack_fffffe88;
  __this_01.m_Center.y = (float)auStack_54;
  __this_01.m_Center.x = (float)auStack_6c;
  __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
  __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
  UnityEngine.Bounds::get_center(__this_01,in_stack_fffffe90);
  __this_02.m_Extents.z = (float)in_stack_fffffe8c;
  __this_02.m_Extents.y = (float)in_stack_fffffe88;
  __this_02.m_Center.y = (float)auStack_54;
  __this_02.m_Center.x = (float)&uStack_78;
  __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
  __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
  UVar6 = UnityEngine.Bounds::get_extents(__this_02,in_stack_fffffe90);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Subtraction(auStack_84,UVar6,b,(void *)0x0);
  __this_03.m_Extents.z = (float)uStack_78;
  __this_03.m_Extents.y = (float)uStack_64;
  __this_03.m_Center.y = (float)auStack_54;
  __this_03.m_Center.x = (float)auStack_90;
  __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
  __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
  UnityEngine.Bounds::get_center(__this_03,pvStack_74);
  __this_04.m_Extents.z = (float)uStack_78;
  __this_04.m_Extents.y = (float)uStack_64;
  __this_04.m_Center.y = (float)auStack_54;
  __this_04.m_Center.x = (float)auStack_9c;
  __this_04.m_Center.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
  __this_04.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
  UVar6 = UnityEngine.Bounds::get_extents(__this_04,pvStack_74);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  UVar6 = UnityEngine.Vector3::op_Addition(auStack_a8,UVar6,b_00,(void *)0x0);
  uStack_b0 = 0;
  pvStack_b4 = (void *)0x0;
  uStack_ac = 0;
  x_00 = x;
  UnityEngine.Vector3::_ctor(UVar6,x,b_00.y,b_00.z,&pvStack_b4);
  uStack_bc = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  UnityEngine.Vector3::_ctor(UVar6,x_00,y,z,&uStack_c0);
  UVar7 = UnityEngine.Color::get_red(auStack_d0,(void *)0x0);
  UVar6.x = UVar7.a;
  UVar6.y = (float)extraout_s4_01;
  UVar6.z = extraout_s5_01;
  color.g = (float)extraout_s7;
  color.r = (float)extraout_s6;
  color.a = (float)extraout_s9;
  color.b = (float)extraout_s8;
  UnityEngine.Debug::DrawLine((void *)0x0,UVar7._0_12_,UVar6,color,pvStack_b4);
  uStack_d8 = 0;
  pvStack_dc = (void *)0x0;
  uStack_d4 = 0;
  UnityEngine.Vector3::_ctor(UVar7._0_12_,UVar7.a,y_00,z_00,&pvStack_dc);
  uStack_e4 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  UnityEngine.Vector3::_ctor(UVar7._0_12_,UVar7.a,y_01,z_01,&uStack_e8);
  UVar7 = UnityEngine.Color::get_red(auStack_f8,(void *)0x0);
  end.x = UVar7.a;
  end.y = (float)extraout_s4_02;
  end.z = extraout_s5_02;
  color_00.g = (float)extraout_s7_00;
  color_00.r = (float)extraout_s6_00;
  color_00.a = (float)extraout_s9_00;
  color_00.b = (float)extraout_s8_00;
  UnityEngine.Debug::DrawLine((void *)0x0,UVar7._0_12_,end,color_00,pvStack_dc);
  uStack_100 = 0;
  pvStack_104 = (void *)0x0;
  uStack_fc = 0;
  UnityEngine.Vector3::_ctor(UVar7._0_12_,UVar7.a,end.y,end.z,&pvStack_104);
  uStack_10c = 0;
  uStack_110 = 0;
  uStack_108 = 0;
  UnityEngine.Vector3::_ctor(UVar7._0_12_,UVar7.a,y_02,z_02,&uStack_110);
  UVar7 = UnityEngine.Color::get_red(auStack_120,(void *)0x0);
  end_00.x = UVar7.a;
  end_00.y = (float)extraout_s4_03;
  end_00.z = extraout_s5_03;
  color_01.g = (float)extraout_s7_01;
  color_01.r = (float)extraout_s6_01;
  color_01.a = (float)extraout_s9_01;
  color_01.b = (float)extraout_s8_01;
  UnityEngine.Debug::DrawLine((void *)0x0,UVar7._0_12_,end_00,color_01,pvStack_104);
  uStack_128 = 0;
  pvStack_12c = (void *)0x0;
  uStack_124 = 0;
  UnityEngine.Vector3::_ctor(UVar7._0_12_,UVar7.a,end_00.y,end_00.z,&pvStack_12c);
  uStack_134 = 0;
  uStack_138 = 0;
  uStack_130 = 0;
  UnityEngine.Vector3::_ctor(UVar7._0_12_,UVar7.a,y_03,z_03,&uStack_138);
  UVar7 = UnityEngine.Color::get_red(auStack_148,(void *)0x0);
  end_01.x = UVar7.a;
  end_01.y = (float)extraout_s4_04;
  end_01.z = extraout_s5_04;
  color_02.g = (float)extraout_s7_02;
  color_02.r = (float)extraout_s6_02;
  color_02.a = (float)extraout_s9_02;
  color_02.b = (float)extraout_s8_02;
  UnityEngine.Debug::DrawLine((void *)0x0,UVar7._0_12_,end_01,color_02,pvStack_12c);
  return;
}



// void NGUIDebug__DrawBounds (Il2CppObject* __this, UnityEngine_Bounds_o b, const MethodInfo* method);
// RVA 0x3b4d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUIDebug::DrawBounds(void *__this,UnityEngine_Bounds b,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds __this_04;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float x;
  float x_00;
  UnityEngine_Color UVar2;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y;
  undefined4 extraout_s4_01;
  float y_00;
  float y_01;
  undefined4 extraout_s4_02;
  float y_02;
  undefined4 extraout_s4_03;
  float y_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  float extraout_s5_01;
  float z_00;
  float z_01;
  float extraout_s5_02;
  float z_02;
  float extraout_s5_03;
  float z_03;
  float extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s8_02;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  undefined4 extraout_s9_02;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 end;
  UnityEngine_Vector3 end_00;
  UnityEngine_Vector3 end_01;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  UnityEngine_Color color_01;
  UnityEngine_Color color_02;
  undefined4 in_stack_fffffea4;
  undefined4 in_stack_fffffea8;
  void *in_stack_fffffeac;
  undefined1 auStack_12c [16];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  void *pvStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 auStack_104 [16];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *pvStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [16];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [16];
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined4 uStack_5c;
  void *pvStack_58;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  fStack_28 = b.m_Extents.y;
  fStack_2c = b.m_Extents.x;
  fStack_24 = b.m_Extents.z;
  __this_00.m_Extents.z = (float)in_stack_fffffea8;
  __this_00.m_Extents.y = (float)in_stack_fffffea4;
  __this_00.m_Center.y = (float)auStack_38;
  __this_00.m_Center.x = (float)auStack_44;
  __this_00.m_Center.z = (float)(int)((ulonglong)(uint)b.m_Center.z << 0x20);
  __this_00.m_Extents.x = (float)(int)(((ulonglong)(uint)b.m_Center.z << 0x20) >> 0x20);
  UnityEngine.Bounds::get_center(__this_00,in_stack_fffffeac);
  __this_01.m_Extents.z = (float)in_stack_fffffea8;
  __this_01.m_Extents.y = (float)in_stack_fffffea4;
  __this_01.m_Center.y = (float)auStack_38;
  __this_01.m_Center.x = (float)auStack_50;
  __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
  __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
  UnityEngine.Bounds::get_center(__this_01,in_stack_fffffeac);
  __this_02.m_Extents.z = (float)in_stack_fffffea8;
  __this_02.m_Extents.y = (float)in_stack_fffffea4;
  __this_02.m_Center.y = (float)auStack_38;
  __this_02.m_Center.x = (float)&uStack_5c;
  __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
  __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
  UVar1 = UnityEngine.Bounds::get_extents(__this_02,in_stack_fffffeac);
  b_00.y = (float)extraout_s4;
  b_00.x = (float)extraout_s3;
  b_00.z = extraout_s5;
  UnityEngine.Vector3::op_Subtraction(auStack_68,UVar1,b_00,(void *)0x0);
  __this_03.m_Extents.z = (float)uStack_5c;
  __this_03.m_Extents.y = (float)uStack_48;
  __this_03.m_Center.y = (float)auStack_38;
  __this_03.m_Center.x = (float)auStack_74;
  __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
  __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
  UnityEngine.Bounds::get_center(__this_03,pvStack_58);
  __this_04.m_Extents.z = (float)uStack_5c;
  __this_04.m_Extents.y = (float)uStack_48;
  __this_04.m_Center.y = (float)auStack_38;
  __this_04.m_Center.x = (float)auStack_80;
  __this_04.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
  __this_04.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
  UVar1 = UnityEngine.Bounds::get_extents(__this_04,pvStack_58);
  b_01.y = (float)extraout_s4_00;
  b_01.x = (float)extraout_s3_00;
  b_01.z = extraout_s5_00;
  UVar1 = UnityEngine.Vector3::op_Addition(auStack_8c,UVar1,b_01,(void *)0x0);
  uStack_94 = 0;
  pvStack_98 = (void *)0x0;
  uStack_90 = 0;
  x_00 = x;
  UnityEngine.Vector3::_ctor(UVar1,x,b_01.y,b_01.z,&pvStack_98);
  uStack_a0 = 0;
  uStack_a4 = 0;
  uStack_9c = 0;
  UnityEngine.Vector3::_ctor(UVar1,x_00,y,z,&uStack_a4);
  UVar2 = UnityEngine.Color::get_red(auStack_b4,(void *)0x0);
  UVar1.x = UVar2.a;
  UVar1.y = (float)extraout_s4_01;
  UVar1.z = extraout_s5_01;
  color.g = (float)extraout_s7;
  color.r = (float)extraout_s6;
  color.a = (float)extraout_s9;
  color.b = (float)extraout_s8;
  UnityEngine.Debug::DrawLine((void *)0x0,UVar2._0_12_,UVar1,color,pvStack_98);
  uStack_bc = 0;
  pvStack_c0 = (void *)0x0;
  uStack_b8 = 0;
  UnityEngine.Vector3::_ctor(UVar2._0_12_,UVar2.a,y_00,z_00,&pvStack_c0);
  uStack_c8 = 0;
  uStack_cc = 0;
  uStack_c4 = 0;
  UnityEngine.Vector3::_ctor(UVar2._0_12_,UVar2.a,y_01,z_01,&uStack_cc);
  UVar2 = UnityEngine.Color::get_red(auStack_dc,(void *)0x0);
  end.x = UVar2.a;
  end.y = (float)extraout_s4_02;
  end.z = extraout_s5_02;
  color_00.g = (float)extraout_s7_00;
  color_00.r = (float)extraout_s6_00;
  color_00.a = (float)extraout_s9_00;
  color_00.b = (float)extraout_s8_00;
  UnityEngine.Debug::DrawLine((void *)0x0,UVar2._0_12_,end,color_00,pvStack_c0);
  uStack_e4 = 0;
  pvStack_e8 = (void *)0x0;
  uStack_e0 = 0;
  UnityEngine.Vector3::_ctor(UVar2._0_12_,UVar2.a,end.y,end.z,&pvStack_e8);
  uStack_f0 = 0;
  uStack_f4 = 0;
  uStack_ec = 0;
  UnityEngine.Vector3::_ctor(UVar2._0_12_,UVar2.a,y_02,z_02,&uStack_f4);
  UVar2 = UnityEngine.Color::get_red(auStack_104,(void *)0x0);
  end_00.x = UVar2.a;
  end_00.y = (float)extraout_s4_03;
  end_00.z = extraout_s5_03;
  color_01.g = (float)extraout_s7_01;
  color_01.r = (float)extraout_s6_01;
  color_01.a = (float)extraout_s9_01;
  color_01.b = (float)extraout_s8_01;
  UnityEngine.Debug::DrawLine((void *)0x0,UVar2._0_12_,end_00,color_01,pvStack_e8);
  uStack_10c = 0;
  pvStack_110 = (void *)0x0;
  uStack_108 = 0;
  UnityEngine.Vector3::_ctor(UVar2._0_12_,UVar2.a,end_00.y,end_00.z,&pvStack_110);
  uStack_118 = 0;
  uStack_11c = 0;
  uStack_114 = 0;
  UnityEngine.Vector3::_ctor(UVar2._0_12_,UVar2.a,y_03,z_03,&uStack_11c);
  UVar2 = UnityEngine.Color::get_red(auStack_12c,(void *)0x0);
  end_01.x = UVar2.a;
  end_01.y = (float)extraout_s4_04;
  end_01.z = extraout_s5_04;
  color_02.g = (float)extraout_s7_02;
  color_02.r = (float)extraout_s6_02;
  color_02.a = (float)extraout_s9_02;
  color_02.b = (float)extraout_s8_02;
  UnityEngine.Debug::DrawLine((void *)0x0,UVar2._0_12_,end_01,color_02,pvStack_110);
  return;
}



// void NGUIDebug__OnGUI (NGUIDebug_o* __this, const MethodInfo* method);
// RVA 0x3b718

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUIDebug::OnGUI(NGUIDebug *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  System_String *text;
  void *options;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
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
    uVar7 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r3,extraout_r3),2,0x20);
    uVar8 = FloatVectorMult(CONCAT44(extraout_r2,extraout_r2),CONCAT44(extraout_r3,extraout_r3),2,
                            0x20);
    uVar7 = FloatVectorMult(uVar7,CONCAT44(extraout_r1,extraout_r1),2,0x20);
    FloatVectorAdd(uVar8,uVar7,2);
    return;
  }
  func_0x00e97d5c(&uStack_28,0x14);
  iVar4 = (*(code *)*puStack_24)(uStack_28);
  puVar1 = PTR_DAT_0127c244;
  if (0 < iVar4) {
    iVar6 = 0;
    do {
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      if (**(int **)(iVar5 + 0x50) == 0) goto LAB_0003f814;
      func_0x00e97d5c(&uStack_28,0x1f);
      text = (System_String *)(*(code *)*puStack_24)(uStack_28,iVar6);
      uVar3 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar3);
      options = (void *)func_0x00e860a0(uVar3,0);
      UnityEngine.GUILayout::Label((void *)0x0,text,options,(void *)0x0);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  return;
}



