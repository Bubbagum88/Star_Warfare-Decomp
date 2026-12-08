// DrawArea - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DrawArea___ctor (DrawArea_o* __this, UnityEngine_Vector3_o min, UnityEngine_Vector3_o max, const MethodInfo* method);
// RVA 0x80408

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::_ctor(DrawArea *__this,UnityEngine_Vector3 min,UnityEngine_Vector3 max,void *method)

{
  float in_r2;
  float in_r3;
  float x;
  float y;
  float z;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  
  uStack_24 = 0;
  uStack_28 = 0;
  fStack_20 = 0.0;
  UnityEngine.Vector3::_ctor(min,max.x,max.y,max.z,&uStack_28);
  (__this->canvasMin).z = fStack_20;
  (__this->canvasMin).x = (float)uStack_28;
  (__this->canvasMin).y = (float)uStack_24;
  uStack_30 = 0;
  uStack_34 = 0;
  fStack_2c = 0.0;
  UnityEngine.Vector3::_ctor(min,x,y,z,&uStack_34);
  (__this->canvasMax).z = fStack_2c;
  (__this->canvasMax).x = (float)uStack_34;
  (__this->canvasMax).y = (float)uStack_30;
  System.Object::_ctor(__this,(void *)0x0);
  (__this->min).x = (float)method;
  (__this->min).y = in_r2;
  (__this->min).z = in_r3;
  (__this->max).x = in_stack_00000000;
  (__this->max).y = in_stack_00000004;
  (__this->max).z = in_stack_00000008;
  return;
}



// UnityEngine_Vector3_o DrawArea__Point (DrawArea_o* __this, UnityEngine_Vector3_o p, const MethodInfo* method);
// RVA 0x80488

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 DrawArea::Point(DrawArea *__this,UnityEngine_Vector3 p,void *method)

{
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 v_00;
  UnityEngine_Color c;
  undefined8 uVar2;
  UnityEngine_Vector3 UVar3;
  undefined8 uVar4;
  UnityEngine_Camera *method_00;
  UnityEngine_Camera *__this_00;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 in_r2;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined4 extraout_r3;
  void *pvVar6;
  undefined4 extraout_s0;
  float fVar7;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d;
  float d_00;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  undefined4 extraout_s5;
  undefined8 uVar8;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined4 extraout_s7;
  undefined8 uVar9;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *apvStack_d4 [3];
  void *apvStack_c8 [3];
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  DrawArea *pDStack_b4;
  UnityEngine_Camera *pUStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  void *pvStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  undefined1 auStack_68 [8];
  undefined4 uStack_60;
  undefined1 auStack_5c [8];
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  method_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  uVar9 = FloatVectorSub(CONCAT44(extraout_s7,*(undefined4 *)((int)method + 0x30)),
                         CONCAT44(extraout_s1,*(undefined4 *)((int)method + 0x24)),2,0x20);
  uVar2 = FloatVectorSub(CONCAT44(in_r3,in_r3),
                         CONCAT44(extraout_s1,*(undefined4 *)((int)method + 0x24)),2,0x20);
  uVar8 = FloatVectorSub(CONCAT44(extraout_s5,*(undefined4 *)((int)method + 0x2c)),
                         CONCAT44(extraout_s3,*(undefined4 *)((int)method + 0x20)),2,0x20);
  uVar4 = FloatVectorSub(CONCAT44(in_r2,in_r2),
                         CONCAT44(extraout_s3,*(undefined4 *)((int)method + 0x20)),2,0x20);
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  uStack_94 = 0;
  UVar3.y = (float)(int)((ulonglong)uVar2 >> 0x20);
  UVar3.x = (float)uVar2 / (float)uVar9;
  UVar3.z = (float)uVar4;
  UnityEngine.Vector3::_ctor
            (UVar3,(float)((ulonglong)uVar4 >> 0x20),(float)uVar4 / (float)uVar8,
             (float)((ulonglong)uVar8 >> 0x20),&uStack_2c);
  uStack_90 = *(undefined4 *)((int)method + 8);
  pvStack_8c = *(void **)((int)method + 0xc);
  pvStack_88 = *(void **)((int)method + 0x10);
  uStack_94 = *(undefined4 *)((int)method + 0x1c);
  uStack_84 = 0;
  b.y = (undefined4)extraout_d2;
  b.x = (float)extraout_s3_00;
  b.z = (float)((ulonglong)extraout_d2 >> 0x20);
  a.y = (float)extraout_s1_00;
  a.x = (float)extraout_s0;
  a.z = extraout_s2;
  UVar3 = UnityEngine.Vector3::op_Subtraction(&uStack_38,a,b,(void *)0x0);
  uStack_94 = uStack_24;
  uStack_90 = uStack_38;
  pvStack_8c = (void *)uStack_34;
  pvStack_88 = (void *)uStack_30;
  uStack_84 = 0;
  b_00.y = (undefined4)b._4_8_;
  b_00.x = (float)extraout_s3_01;
  b_00.z = (float)((ulonglong)b._4_8_ >> 0x20);
  UVar3 = UnityEngine.Vector3::Scale(auStack_44,UVar3,b_00,(void *)0x0);
  uStack_90 = *(undefined4 *)((int)method + 8);
  pvStack_8c = *(void **)((int)method + 0xc);
  pvVar6 = *(void **)((int)method + 0x10);
  uStack_94 = uStack_3c;
  uStack_84 = 0;
  b_01.y = (undefined4)b_00._4_8_;
  b_01.x = (float)extraout_s3_02;
  b_01.z = (float)((ulonglong)b_00._4_8_ >> 0x20);
  pvStack_88 = pvVar6;
  UnityEngine.Vector3::op_Addition(auStack_50,UVar3,b_01,(void *)0x0);
  UnityEngine.Vector3::get_forward(auStack_5c,(void *)0x0);
  __this_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_00 != (UnityEngine_Camera *)0x0) {
    fVar7 = UnityEngine.Camera::get_nearClipPlane(__this_00,(void *)0x0);
    uStack_94 = uStack_54;
    pvStack_8c = (void *)0x0;
    a_00.y = (float)extraout_s1_01;
    a_00.x = fVar7;
    a_00.z = extraout_s2_00;
    UVar3 = UnityEngine.Vector3::op_Multiply(auStack_68,a_00,d,(void *)0x0);
    uStack_94 = uStack_60;
    uStack_90 = 0x3f8ccccd;
    pvStack_8c = (void *)0x0;
    UVar3 = UnityEngine.Vector3::op_Multiply(&uStack_74,UVar3,d_00,(void *)0x0);
    uStack_94 = uStack_48;
    uStack_90 = uStack_74;
    pvStack_8c = pvStack_70;
    pvStack_88 = pvStack_6c;
    uStack_84 = 0;
    b_02.y = (undefined4)extraout_d2_00;
    b_02.x = (float)extraout_s3_03;
    b_02.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
    UVar3 = UnityEngine.Vector3::op_Addition(auStack_80,UVar3,b_02,(void *)0x0);
    pvVar6 = pvStack_70;
    if (method_00 != (UnityEngine_Camera *)0x0) {
      uStack_94 = uStack_78;
      uStack_90 = 0;
      UVar3 = UnityEngine.Camera::ScreenToWorldPoint((UnityEngine_Camera *)__this,UVar3,method_00);
      return UVar3;
    }
  }
  uVar5 = func_0x00e899f0();
  uStack_98 = 0x845db;
  uStack_ac = 0;
  c.g = (float)extraout_s1_02;
  c.r = (float)extraout_s0_00;
  c.b = (float)extraout_s2_01;
  c.a = extraout_s3_04;
  pDStack_b4 = __this;
  pUStack_b0 = method_00;
  puStack_a8 = &uStack_90;
  pvStack_a0 = pvVar6;
  puStack_9c = auStack_44 + 0x3c;
  UnityEngine.GL::Color((void *)0x0,c,pvStack_88);
  func_0x00e97d5c(&uStack_bc,4,uVar5);
  (*(code *)*puStack_b8)(apvStack_c8,uStack_bc,extraout_r1,extraout_r2,extraout_r3,puStack_b8);
  v.y = (float)extraout_s1_03;
  v.x = (float)extraout_s0_01;
  v.z = extraout_s2_02;
  UnityEngine.GL::Vertex((void *)0x0,v,apvStack_c8[0]);
  func_0x00e97d5c(&uStack_bc,4,uVar5);
  (*(code *)*puStack_b8)(apvStack_d4,uStack_bc,uStack_94,uStack_90,pvStack_8c,puStack_b8);
  v_00.y = (float)extraout_s1_04;
  v_00.x = (float)extraout_s0_02;
  v_00.z = extraout_s2_03;
  UnityEngine.GL::Vertex((void *)0x0,v_00,apvStack_d4[0]);
  UVar1.y = (float)extraout_s1_05;
  UVar1.x = (float)extraout_s0_03;
  UVar1.z = extraout_s2_04;
  return UVar1;
}



// void DrawArea__DrawLine (DrawArea_o* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x805dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawLine(DrawArea *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,
                       UnityEngine_Color c,void *method)

{
  UnityEngine_Color c_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 v;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 v_00;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  void *in_stack_0000000c;
  void *apvStack_40 [3];
  void *apvStack_34 [3];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  c_00.a = b.x;
  c_00._0_12_ = a;
  UnityEngine.GL::Color((void *)0x0,c_00,in_stack_0000000c);
  func_0x00e97d5c(&uStack_28,4,__this);
  v.x = (float)(*(code *)*puStack_24)(apvStack_34,uStack_28,method);
  v.y = (float)(int)extraout_var;
  v.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UnityEngine.GL::Vertex((void *)0x0,v,apvStack_34[0]);
  func_0x00e97d5c(&uStack_28,4,__this);
  v_00.x = (float)(*(code *)*puStack_24)
                            (apvStack_40,uStack_28,in_stack_00000000,in_stack_00000004,
                             in_stack_00000008,puStack_24);
  v_00.y = (float)(int)extraout_var_00;
  v_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  UnityEngine.GL::Vertex((void *)0x0,v_00,apvStack_40[0]);
  return;
}



// void DrawArea__DrawRay (DrawArea_o* __this, UnityEngine_Vector3_o start, UnityEngine_Vector3_o dir, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x80670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawRay(DrawArea *__this,UnityEngine_Vector3 start,UnityEngine_Vector3 dir,
                      UnityEngine_Color c,void *method)

{
  UnityEngine_Vector3 a;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  UnityEngine_Vector3 b;
  UnityEngine_Color c_00;
  undefined1 auStack_24 [12];
  
  a = UnityEngine.Vector3::op_Addition(auStack_24,start,dir,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  c_00.g = (float)extraout_s7;
  c_00.r = (float)extraout_s6;
  c_00.a = (float)extraout_s9;
  c_00.b = (float)extraout_s8;
  DrawLine(__this,a,b,c_00,method);
  return;
}



// void DrawArea__DrawRect (DrawArea_o* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x806cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawRect(DrawArea *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,
                       UnityEngine_Color c,void *method)

{
  UnityEngine_Color c_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 extraout_var;
  UnityEngine_Vector3 v;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 v_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 v_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 v_02;
  float x;
  float x_00;
  float x_01;
  float x_02;
  float y;
  float y_00;
  float y_01;
  float y_02;
  float z;
  float z_00;
  float z_01;
  float z_02;
  void *in_stack_0000000c;
  void *apvStack_88 [3];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *apvStack_70 [3];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *apvStack_58 [3];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  void *apvStack_40 [3];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  c_00.a = b.x;
  c_00._0_12_ = a;
  UnityEngine.GL::Color((void *)0x0,c_00,in_stack_0000000c);
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_2c = 0;
  UnityEngine.Vector3::_ctor(a,x,y,z,&uStack_34);
  uVar3 = uStack_2c;
  uVar2 = uStack_30;
  uVar1 = uStack_34;
  func_0x00e97d5c(&uStack_28,4,__this);
  v.x = (float)(*(code *)*puStack_24)(apvStack_40,uStack_28,uVar1,uVar2,uVar3,puStack_24,method);
  v.y = (float)(int)extraout_var;
  v.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UnityEngine.GL::Vertex((void *)0x0,v,apvStack_40[0]);
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_44 = 0;
  UnityEngine.Vector3::_ctor(v,x_00,y_00,z_00,&uStack_4c);
  uVar3 = uStack_44;
  uVar2 = uStack_48;
  uVar1 = uStack_4c;
  func_0x00e97d5c(&uStack_28,4,__this);
  v_00.x = (float)(*(code *)*puStack_24)(apvStack_58,uStack_28,uVar1,uVar2,uVar3,puStack_24);
  v_00.y = (float)(int)extraout_var_00;
  v_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  UnityEngine.GL::Vertex((void *)0x0,v_00,apvStack_58[0]);
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_5c = 0;
  UnityEngine.Vector3::_ctor(v_00,x_01,y_01,z_01,&uStack_64);
  uVar3 = uStack_5c;
  uVar2 = uStack_60;
  uVar1 = uStack_64;
  func_0x00e97d5c(&uStack_28,4,__this);
  v_01.x = (float)(*(code *)*puStack_24)(apvStack_70,uStack_28,uVar1,uVar2,uVar3,puStack_24);
  v_01.y = (float)(int)extraout_var_01;
  v_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  UnityEngine.GL::Vertex((void *)0x0,v_01,apvStack_70[0]);
  uStack_78 = 0;
  uStack_7c = 0;
  uStack_74 = 0;
  UnityEngine.Vector3::_ctor(v_01,x_02,y_02,z_02,&uStack_7c);
  uVar3 = uStack_74;
  uVar2 = uStack_78;
  uVar1 = uStack_7c;
  func_0x00e97d5c(&uStack_28,4,__this);
  v_02.x = (float)(*(code *)*puStack_24)(apvStack_88,uStack_28,uVar1,uVar2,uVar3,puStack_24);
  v_02.y = (float)(int)extraout_var_02;
  v_02.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  UnityEngine.GL::Vertex((void *)0x0,v_02,apvStack_88[0]);
  return;
}



// void DrawArea__DrawDiamond (DrawArea_o* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x80844

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawDiamond
               (DrawArea *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,UnityEngine_Color c,
               void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 v_00;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 v_01;
  UnityEngine_Vector3 __this_03;
  UnityEngine_Vector3 v_02;
  UnityEngine_Color c_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_r2;
  undefined4 extraout_s0;
  undefined4 uVar4;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float x;
  float x_00;
  float x_01;
  float x_02;
  float y;
  float y_00;
  float y_01;
  float y_02;
  float z;
  float z_00;
  float z_01;
  float z_02;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  void *in_stack_0000000c;
  DrawArea *pDVar6;
  DrawArea *pDVar7;
  void *apvStack_90 [3];
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *apvStack_78 [3];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  void *apvStack_60 [3];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *apvStack_48 [3];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  c_00.a = b.x;
  c_00._0_12_ = a;
  pDVar6 = __this;
  UnityEngine.GL::Color((void *)0x0,c_00,in_stack_0000000c);
  uStack_38 = 0;
  uVar5 = FloatVectorAdd(CONCAT44(in_r2,in_r2),CONCAT44(in_stack_00000004,in_stack_00000004),2);
  uStack_3c = 0;
  uStack_34 = 0;
  uVar5 = FloatVectorMult(uVar5,0x3f0000003f000000,2,0x20);
  __this_00.z = extraout_s2;
  __this_00.x = (float)(int)uVar5;
  __this_00.y = (float)(int)((ulonglong)uVar5 >> 0x20);
  UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_3c);
  uVar3 = uStack_34;
  uVar2 = uStack_38;
  uVar1 = uStack_3c;
  func_0x00e97d5c(&uStack_30,4,__this);
  (*(code *)*puStack_2c)(apvStack_48,uStack_30,uVar1,uVar2,uVar3,puStack_2c);
  v.y = (float)extraout_s1;
  v.x = (float)extraout_s0;
  v.z = extraout_s2_00;
  UnityEngine.GL::Vertex((void *)0x0,v,apvStack_48[0]);
  uStack_50 = 0;
  uVar5 = FloatVectorAdd(CONCAT44(method,method),CONCAT44(in_stack_00000000,in_stack_00000000),2);
  uStack_54 = 0;
  uStack_4c = 0;
  uVar5 = FloatVectorMult(uVar5,0x3f0000003f000000,2,0x20);
  uVar4 = (undefined4)uVar5;
  __this_01.z = extraout_s2_01;
  __this_01.x = (float)(int)uVar5;
  __this_01.y = (float)(int)((ulonglong)uVar5 >> 0x20);
  UnityEngine.Vector3::_ctor(__this_01,x_00,y_00,z_00,&uStack_54);
  uVar3 = uStack_4c;
  uVar2 = uStack_50;
  uVar1 = uStack_54;
  pDVar7 = pDVar6;
  func_0x00e97d5c(&uStack_30,4,pDVar6);
  (*(code *)*puStack_2c)(apvStack_60,uStack_30,uVar1,uVar2,uVar3,puStack_2c,pDVar7,uVar4);
  v_00.y = (float)extraout_s1_00;
  v_00.x = (float)extraout_s0_00;
  v_00.z = extraout_s2_02;
  UnityEngine.GL::Vertex((void *)0x0,v_00,apvStack_60[0]);
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_64 = 0;
  __this_02.y = (float)extraout_s1_01;
  __this_02.x = (float)extraout_s0_01;
  __this_02.z = extraout_s2_03;
  UnityEngine.Vector3::_ctor(__this_02,x_01,y_01,z_01,&uStack_6c);
  uVar3 = uStack_64;
  uVar2 = uStack_68;
  uVar1 = uStack_6c;
  func_0x00e97d5c(&uStack_30,4,pDVar6);
  (*(code *)*puStack_2c)(apvStack_78,uStack_30,uVar1,uVar2,uVar3,puStack_2c);
  v_01.y = (float)extraout_s1_02;
  v_01.x = (float)extraout_s0_02;
  v_01.z = extraout_s2_04;
  UnityEngine.GL::Vertex((void *)0x0,v_01,apvStack_78[0]);
  uStack_80 = 0;
  uStack_84 = 0;
  uStack_7c = 0;
  __this_03.y = (float)extraout_s1_03;
  __this_03.x = (float)extraout_s0_03;
  __this_03.z = extraout_s2_05;
  UnityEngine.Vector3::_ctor(__this_03,x_02,y_02,z_02,&uStack_84);
  uVar3 = uStack_7c;
  uVar2 = uStack_80;
  uVar1 = uStack_84;
  func_0x00e97d5c(&uStack_30,4,pDVar6);
  (*(code *)*puStack_2c)(apvStack_90,uStack_30,uVar1,uVar2,uVar3,puStack_2c);
  v_02.y = (float)extraout_s1_04;
  v_02.x = (float)extraout_s0_04;
  v_02.z = extraout_s2_06;
  UnityEngine.GL::Vertex((void *)0x0,v_02,apvStack_90[0]);
  return;
}



// void DrawArea__DrawRect (DrawArea_o* __this, UnityEngine_Vector3_o corner, UnityEngine_Vector3_o dirA, UnityEngine_Vector3_o dirB, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x809f8

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00084df2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawRect(DrawArea *__this,UnityEngine_Vector3 corner,UnityEngine_Vector3 dirA,
                       UnityEngine_Vector3 dirB,UnityEngine_Color c,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 v_00;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 v_01;
  UnityEngine_Vector3 a_03;
  UnityEngine_Vector3 v_02;
  UnityEngine_Color c_00;
  UnityEngine_Color c_01;
  UnityEngine_Vector3 UVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  DrawArea *__this_00;
  uint uVar6;
  int iVar7;
  float extraout_r1;
  void *method_00;
  void *in_r2;
  float extraout_r2;
  float extraout_r3;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 extraout_d0;
  undefined4 uVar11;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float fVar12;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  float extraout_s2_19;
  float extraout_s2_20;
  float extraout_s2_21;
  float extraout_s2_22;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float fVar13;
  float extraout_s3_14;
  undefined4 extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  float extraout_s3_21;
  undefined4 extraout_s3_22;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 uVar14;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 UVar15;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  void *in_stack_00000018;
  undefined4 in_stack_00000024;
  void *pvStack_174;
  void *pvStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_148;
  float fStack_144;
  void *pvStack_13c;
  void *pvStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  void *apvStack_124 [3];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_10c [12];
  undefined1 auStack_100 [12];
  undefined1 auStack_f4 [12];
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  void *apvStack_6c [3];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *apvStack_54 [3];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  uVar10 = corner._0_8_;
  fVar12 = corner.z;
  fVar4 = dirA.x;
  if (cRam0141c630 == '\0') {
    uVar2 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar2;
    cRam0141c630 = '\x01';
    fVar12 = extraout_s2;
    fVar4 = extraout_s3;
  }
  c_00.b = fVar12;
  c_00.r = corner.x;
  c_00.g = corner.y;
  c_00.a = fVar4;
  UnityEngine.GL::Color((void *)0x0,c_00,in_stack_00000018);
  uVar2 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar2);
  iVar3 = func_0x00e860a0(uVar2,2);
  if (iVar3 != 0) {
    uVar6 = *(uint *)(iVar3 + 0xc);
    fVar12 = extraout_s2_00;
    fVar4 = extraout_s3_00;
    if (uVar6 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = *(uint *)(iVar3 + 0xc);
      fVar12 = extraout_s2_01;
      fVar4 = extraout_s3_01;
    }
    *(undefined4 *)(iVar3 + 0x10) = in_stack_00000000;
    *(undefined4 *)(iVar3 + 0x14) = in_stack_00000004;
    *(undefined4 *)(iVar3 + 0x18) = in_stack_00000008;
    if (uVar6 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      fVar12 = extraout_s2_02;
      fVar4 = extraout_s3_02;
    }
    *(undefined4 *)(iVar3 + 0x1c) = in_stack_0000000c;
    *(undefined4 *)(iVar3 + 0x20) = in_stack_00000010;
    iVar7 = 0;
    *(undefined4 *)(iVar3 + 0x24) = in_stack_00000014;
    do {
      FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      uVar6 = 0;
      do {
        uVar8 = uVar6 + 1;
        uVar9 = uVar8;
        if (uVar6 == 1) {
          uVar9 = 0;
        }
        uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
        if (*(uint *)(iVar3 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar12 = extraout_s2_03;
          fVar4 = extraout_s3_03;
        }
        a_02.z = fVar12;
        a_02.x = (float)(int)uVar10;
        a_02.y = (float)(int)((ulonglong)uVar10 >> 0x20);
        UVar1 = UnityEngine.Vector3::op_Multiply(auStack_3c,a_02,fVar4,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_04;
        b.z = extraout_s5;
        UVar1 = UnityEngine.Vector3::op_Addition(&uStack_48,UVar1,b,(void *)0x0);
        uVar11 = uStack_44;
        uVar14 = uStack_48;
        func_0x00e97d5c(UVar1.x,uVar2,UVar1.z,&uStack_30,4,__this);
        (*(code *)*puStack_2c)(apvStack_54,uStack_30,uVar14,uVar11);
        v_01.y = (float)uVar2;
        v_01.x = UVar1.x;
        v_01.z = extraout_s2_04;
        UnityEngine.GL::Vertex((void *)0x0,v_01,apvStack_54[0]);
        uVar11 = (undefined4)((ulonglong)extraout_d0 >> 0x20);
        fVar12 = extraout_s2_05;
        uVar2 = extraout_s3_05;
        uVar14 = extraout_s4_00;
        fVar4 = extraout_s5_00;
        if (*(uint *)(iVar3 + 0xc) <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar12 = extraout_s2_06;
          uVar2 = extraout_s3_06;
          uVar14 = extraout_s4_01;
          fVar4 = extraout_s5_01;
        }
        b_00.y = (float)uVar14;
        b_00.x = (float)uVar2;
        b_00.z = fVar4;
        a_03.z = fVar12;
        a_03.x = (float)(int)extraout_d0;
        a_03.y = (float)(int)((ulonglong)extraout_d0 >> 0x20);
        UVar1 = UnityEngine.Vector3::op_Addition(&uStack_60,a_03,b_00,(void *)0x0);
        uVar14 = uStack_5c;
        uVar2 = uStack_60;
        func_0x00e97d5c(UVar1.x,uVar11,UVar1.z,&uStack_30,4,__this);
        (*(code *)*puStack_2c)(apvStack_6c,uStack_30,uVar2,uVar14);
        v_02.y = (float)uVar11;
        v_02.x = UVar1.x;
        v_02.z = extraout_s2_07;
        UnityEngine.GL::Vertex((void *)0x0,v_02,apvStack_6c[0]);
        uVar6 = uVar8;
        uVar10 = extraout_d0_00;
        fVar12 = extraout_s2_08;
        fVar4 = extraout_s3_07;
      } while ((int)uVar8 < 2);
      iVar7 = iVar7 + 1;
    } while (iVar7 < 2);
    return;
  }
  fVar4 = (float)func_0x00e899f0();
  uVar2 = extraout_s2_09;
  fVar12 = extraout_s3_08;
  if (cRam0141c634 == '\0') {
    uVar2 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar2;
    cRam0141c634 = '\x01';
    uVar2 = extraout_s2_10;
    fVar12 = extraout_s3_09;
  }
  c_01.b = (float)uVar2;
  c_01.r = corner.x;
  c_01.g = corner.y;
  c_01.a = fVar12;
  UnityEngine.GL::Color((void *)0x0,c_01,in_r2);
  uVar2 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar2);
  iVar3 = func_0x00e860a0(uVar2,3);
  if (iVar3 == 0) {
    __this_00 = (DrawArea *)func_0x00e899f0();
    UVar15.y = (float)extraout_s4_06;
    UVar15.x = (float)extraout_s3_22;
    UVar15.z = extraout_s5_06;
    UVar1.z = extraout_s2_22;
    UVar1.x = corner.x;
    UVar1.y = corner.y;
    _ctor(__this_00,UVar1,UVar15,method_00);
    __this_00[1].klass = pvStack_174;
    __this_00[1].monitor = pvStack_170;
    __this_00[1].min.x = fStack_16c;
    __this_00[1].min.y = fStack_168;
    __this_00[1].min.z = fStack_164;
    __this_00[1].max.x = fStack_160;
    __this_00[1].max.y = fStack_15c;
    __this_00[1].max.z = fStack_158;
    __this_00[1].canvasMin.x = extraout_r1;
    __this_00[1].canvasMin.y = extraout_r2;
    __this_00[1].canvasMin.z = extraout_r3;
    __this_00[1].canvasMax.x = fStack_148;
    __this_00[1].canvasMax.y = fStack_144;
    __this_00[1].canvasMax.z = fVar4;
    __this_00[2].klass = pvStack_13c;
    __this_00[2].monitor = pvStack_138;
    return;
  }
  uVar6 = *(uint *)(iVar3 + 0xc);
  fVar12 = extraout_s2_11;
  fVar13 = extraout_s3_10;
  if (uVar6 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar6 = *(uint *)(iVar3 + 0xc);
    fVar12 = extraout_s2_12;
    fVar13 = extraout_s3_11;
  }
  *(undefined4 *)(iVar3 + 0x10) = in_stack_00000024;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 0x18) = uStack_9c;
  if (uVar6 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar6 = *(uint *)(iVar3 + 0xc);
    fVar12 = extraout_s2_13;
    fVar13 = extraout_s3_12;
  }
  *(undefined4 *)(iVar3 + 0x1c) = uStack_98;
  *(undefined4 *)(iVar3 + 0x20) = uStack_94;
  *(undefined4 *)(iVar3 + 0x24) = uStack_90;
  if (uVar6 < 3) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar12 = extraout_s2_14;
    fVar13 = extraout_s3_13;
  }
  *(undefined4 *)(iVar3 + 0x28) = uStack_8c;
  *(undefined4 *)(iVar3 + 0x2c) = uStack_88;
  iVar7 = 0;
  *(void **)(iVar3 + 0x30) = method;
  do {
    FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    iVar5 = 0;
    do {
      FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar6 = 0;
      do {
        uVar8 = uVar6 + 1;
        uVar9 = uVar8;
        if (uVar6 == 2) {
          uVar9 = 0;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar12 = extraout_s2_15;
          fVar13 = extraout_s3_14;
        }
        a.z = fVar12;
        a.x = (float)(int)uVar10;
        a.y = (float)(int)((ulonglong)uVar10 >> 0x20);
        UVar1 = UnityEngine.Vector3::op_Multiply(auStack_f4,a,fVar13,(void *)0x0);
        b_01.y = (float)extraout_s4_02;
        b_01.x = (float)extraout_s3_15;
        b_01.z = extraout_s5_02;
        UVar1 = UnityEngine.Vector3::op_Addition(auStack_100,UVar1,b_01,(void *)0x0);
        fVar12 = UVar1.z;
        fVar13 = extraout_s3_16;
        if (*(uint *)(iVar3 + 0xc) <= (uint)((int)(uVar6 + 2) % 3)) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar12 = extraout_s2_16;
          fVar13 = extraout_s3_17;
        }
        a_00.z = fVar12;
        a_00.x = UVar1.x;
        a_00.y = UVar1.y;
        UVar15 = UnityEngine.Vector3::op_Multiply(auStack_10c,a_00,fVar13,(void *)0x0);
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_18;
        b_02.z = extraout_s5_03;
        UVar15 = UnityEngine.Vector3::op_Addition(&uStack_118,UVar15,b_02,(void *)0x0);
        uVar14 = uStack_114;
        uVar2 = uStack_118;
        func_0x00e97d5c(UVar15.x,UVar1.y,UVar15.z,&uStack_e8,4,fVar4);
        (*(code *)*puStack_e4)(apvStack_124,uStack_e8,uVar2,uVar14);
        v.y = UVar1.y;
        v.x = UVar15.x;
        v.z = extraout_s2_17;
        UnityEngine.GL::Vertex((void *)0x0,v,apvStack_124[0]);
        uVar11 = (undefined4)((ulonglong)extraout_d0_01 >> 0x20);
        fVar12 = extraout_s2_18;
        uVar2 = extraout_s3_19;
        uVar14 = extraout_s4_04;
        fVar13 = extraout_s5_04;
        if (*(uint *)(iVar3 + 0xc) <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar12 = extraout_s2_19;
          uVar2 = extraout_s3_20;
          uVar14 = extraout_s4_05;
          fVar13 = extraout_s5_05;
        }
        b_03.y = (float)uVar14;
        b_03.x = (float)uVar2;
        b_03.z = fVar13;
        a_01.z = fVar12;
        a_01.x = (float)(int)extraout_d0_01;
        a_01.y = (float)(int)((ulonglong)extraout_d0_01 >> 0x20);
        UVar1 = UnityEngine.Vector3::op_Addition(&uStack_130,a_01,b_03,(void *)0x0);
        uVar14 = uStack_12c;
        uVar2 = uStack_130;
        func_0x00e97d5c(UVar1.x,uVar11,UVar1.z,&uStack_e8,4,fVar4);
        (*(code *)*puStack_e4)(&pvStack_13c,uStack_e8,uVar2,uVar14);
        v_00.y = (float)uVar11;
        v_00.x = UVar1.x;
        v_00.z = extraout_s2_20;
        UnityEngine.GL::Vertex((void *)0x0,v_00,pvStack_13c);
        uVar6 = uVar8;
        uVar10 = extraout_d0_02;
        fVar12 = extraout_s2_21;
        fVar13 = extraout_s3_21;
      } while ((int)uVar8 < 3);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 2);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 2);
  return;
}



// void DrawArea__DrawCube (DrawArea_o* __this, UnityEngine_Vector3_o corner, UnityEngine_Vector3_o dirA, UnityEngine_Vector3_o dirB, UnityEngine_Vector3_o dirC, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x80bf4

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00084df2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawCube(DrawArea *__this,UnityEngine_Vector3 corner,UnityEngine_Vector3 dirA,
                       UnityEngine_Vector3 dirB,UnityEngine_Vector3 dirC,UnityEngine_Color c,
                       void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 v_00;
  UnityEngine_Color c_00;
  UnityEngine_Vector3 UVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  DrawArea *__this_00;
  void *method_00;
  float in_r2;
  float in_r3;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 extraout_d0;
  undefined4 uVar10;
  undefined8 extraout_d0_00;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float fVar11;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float fVar12;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  undefined4 extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  float extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar13;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 UVar14;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  void *in_stack_00000024;
  void *pvStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_98;
  float fStack_94;
  void *pvStack_8c;
  void *pvStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *apvStack_74 [3];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  uVar9 = corner._0_8_;
  fVar11 = corner.z;
  fVar12 = dirA.x;
  if (cRam0141c634 == '\0') {
    uVar2 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar2;
    cRam0141c634 = '\x01';
    fVar11 = extraout_s2;
    fVar12 = extraout_s3;
  }
  c_00.b = fVar11;
  c_00.r = corner.x;
  c_00.g = corner.y;
  c_00.a = fVar12;
  UnityEngine.GL::Color((void *)0x0,c_00,in_stack_00000024);
  uVar2 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar2);
  iVar3 = func_0x00e860a0(uVar2,3);
  if (iVar3 == 0) {
    __this_00 = (DrawArea *)func_0x00e899f0();
    UVar14.y = (float)extraout_s4_03;
    UVar14.x = (float)extraout_s3_12;
    UVar14.z = extraout_s5_03;
    UVar1.z = extraout_s2_11;
    UVar1.x = corner.x;
    UVar1.y = corner.y;
    _ctor(__this_00,UVar1,UVar14,method_00);
    __this_00[1].klass = pvStack_c4;
    __this_00[1].monitor = pvStack_c0;
    __this_00[1].min.x = fStack_bc;
    __this_00[1].min.y = fStack_b8;
    __this_00[1].min.z = fStack_b4;
    __this_00[1].max.x = fStack_b0;
    __this_00[1].max.y = fStack_ac;
    __this_00[1].max.z = fStack_a8;
    __this_00[1].canvasMin.x = (float)method;
    __this_00[1].canvasMin.y = in_r2;
    __this_00[1].canvasMin.z = in_r3;
    __this_00[1].canvasMax.x = fStack_98;
    __this_00[1].canvasMax.y = fStack_94;
    __this_00[1].canvasMax.z = (float)__this;
    __this_00[2].klass = pvStack_8c;
    __this_00[2].monitor = pvStack_88;
    return;
  }
  uVar4 = *(uint *)(iVar3 + 0xc);
  fVar11 = extraout_s2_00;
  fVar12 = extraout_s3_00;
  if (uVar4 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar4 = *(uint *)(iVar3 + 0xc);
    fVar11 = extraout_s2_01;
    fVar12 = extraout_s3_01;
  }
  *(undefined4 *)(iVar3 + 0x10) = in_stack_00000000;
  *(undefined4 *)(iVar3 + 0x14) = in_stack_00000004;
  *(undefined4 *)(iVar3 + 0x18) = in_stack_00000008;
  if (uVar4 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar4 = *(uint *)(iVar3 + 0xc);
    fVar11 = extraout_s2_02;
    fVar12 = extraout_s3_02;
  }
  *(undefined4 *)(iVar3 + 0x1c) = in_stack_0000000c;
  *(undefined4 *)(iVar3 + 0x20) = in_stack_00000010;
  *(undefined4 *)(iVar3 + 0x24) = in_stack_00000014;
  if (uVar4 < 3) {
    func_0x00e89b48();
    func_0x00e89944();
    fVar11 = extraout_s2_03;
    fVar12 = extraout_s3_03;
  }
  *(undefined4 *)(iVar3 + 0x28) = in_stack_00000018;
  *(undefined4 *)(iVar3 + 0x2c) = in_stack_0000001c;
  iVar5 = 0;
  *(undefined4 *)(iVar3 + 0x30) = in_stack_00000020;
  do {
    FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    iVar6 = 0;
    do {
      FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar4 = 0;
      do {
        uVar7 = uVar4 + 1;
        uVar8 = uVar7;
        if (uVar4 == 2) {
          uVar8 = 0;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar11 = extraout_s2_04;
          fVar12 = extraout_s3_04;
        }
        a.z = fVar11;
        a.x = (float)(int)uVar9;
        a.y = (float)(int)((ulonglong)uVar9 >> 0x20);
        UVar1 = UnityEngine.Vector3::op_Multiply(auStack_44,a,fVar12,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_05;
        b.z = extraout_s5;
        UVar1 = UnityEngine.Vector3::op_Addition(auStack_50,UVar1,b,(void *)0x0);
        fVar11 = UVar1.z;
        fVar12 = extraout_s3_06;
        if (*(uint *)(iVar3 + 0xc) <= (uint)((int)(uVar4 + 2) % 3)) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar11 = extraout_s2_05;
          fVar12 = extraout_s3_07;
        }
        a_00.z = fVar11;
        a_00.x = UVar1.x;
        a_00.y = UVar1.y;
        UVar14 = UnityEngine.Vector3::op_Multiply(auStack_5c,a_00,fVar12,(void *)0x0);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)extraout_s3_08;
        b_00.z = extraout_s5_00;
        UVar14 = UnityEngine.Vector3::op_Addition(&uStack_68,UVar14,b_00,(void *)0x0);
        uVar13 = uStack_64;
        uVar2 = uStack_68;
        func_0x00e97d5c(UVar14.x,UVar1.y,UVar14.z,&uStack_38,4,__this);
        (*(code *)*puStack_34)(apvStack_74,uStack_38,uVar2,uVar13);
        v.y = UVar1.y;
        v.x = UVar14.x;
        v.z = extraout_s2_06;
        UnityEngine.GL::Vertex((void *)0x0,v,apvStack_74[0]);
        uVar10 = (undefined4)((ulonglong)extraout_d0 >> 0x20);
        fVar11 = extraout_s2_07;
        uVar2 = extraout_s3_09;
        uVar13 = extraout_s4_01;
        fVar12 = extraout_s5_01;
        if (*(uint *)(iVar3 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar11 = extraout_s2_08;
          uVar2 = extraout_s3_10;
          uVar13 = extraout_s4_02;
          fVar12 = extraout_s5_02;
        }
        b_01.y = (float)uVar13;
        b_01.x = (float)uVar2;
        b_01.z = fVar12;
        a_01.z = fVar11;
        a_01.x = (float)(int)extraout_d0;
        a_01.y = (float)(int)((ulonglong)extraout_d0 >> 0x20);
        UVar1 = UnityEngine.Vector3::op_Addition(&uStack_80,a_01,b_01,(void *)0x0);
        uVar13 = uStack_7c;
        uVar2 = uStack_80;
        func_0x00e97d5c(UVar1.x,uVar10,UVar1.z,&uStack_38,4,__this);
        (*(code *)*puStack_34)(&pvStack_8c,uStack_38,uVar2,uVar13);
        v_00.y = (float)uVar10;
        v_00.x = UVar1.x;
        v_00.z = extraout_s2_09;
        UnityEngine.GL::Vertex((void *)0x0,v_00,pvStack_8c);
        uVar4 = uVar7;
        uVar9 = extraout_d0_00;
        fVar11 = extraout_s2_10;
        fVar12 = extraout_s3_11;
      } while ((int)uVar7 < 3);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  return;
}



