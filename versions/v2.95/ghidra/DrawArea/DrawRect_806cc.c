// DrawArea - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
