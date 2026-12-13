// NGUIDebug - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
