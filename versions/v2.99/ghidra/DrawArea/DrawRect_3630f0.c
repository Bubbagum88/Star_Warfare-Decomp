// DrawArea - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DrawArea__DrawRect (DrawArea_o* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x3630f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawRect(DrawArea *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,
                       UnityEngine_Color c,void *method)

{
  UnityEngine_Color c_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 v;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 v_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 v_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 v_02;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  void *in_stack_0000000c;
  void *apvStack_84 [3];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  void *apvStack_6c [3];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  void *apvStack_54 [3];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  void *apvStack_3c [3];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  c_00.a = b.x;
  c_00._0_12_ = a;
  UnityEngine.GL::Color((void *)0x0,c_00,in_stack_0000000c);
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  func_0x00ae7d38(&uStack_30,method);
  v.x = (float)(**(code **)((int)__this->klass + 0xd4))
                         (apvStack_3c,__this,uStack_30,uStack_2c,uStack_28,
                          *(undefined4 *)((int)__this->klass + 0xd8));
  v.y = (float)(int)extraout_var;
  v.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UnityEngine.GL::Vertex((void *)0x0,v,apvStack_3c[0]);
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  func_0x00ae7d38(&uStack_48,method,in_stack_00000004,0,0);
  v_00.x = (float)(**(code **)((int)__this->klass + 0xd4))
                            (apvStack_54,__this,uStack_48,uStack_44,uStack_40,
                             *(undefined4 *)((int)__this->klass + 0xd8));
  v_00.y = (float)(int)extraout_var_00;
  v_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  UnityEngine.GL::Vertex((void *)0x0,v_00,apvStack_54[0]);
  uStack_58 = 0;
  uStack_5c = 0;
  uStack_60 = 0;
  func_0x00ae7d38(&uStack_60,in_stack_00000000,in_stack_00000004,0,0);
  v_01.x = (float)(**(code **)((int)__this->klass + 0xd4))
                            (apvStack_6c,__this,uStack_60,uStack_5c,uStack_58,
                             *(undefined4 *)((int)__this->klass + 0xd8));
  v_01.y = (float)(int)extraout_var_01;
  v_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  UnityEngine.GL::Vertex((void *)0x0,v_01,apvStack_6c[0]);
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_78 = 0;
  func_0x00ae7d38(&uStack_78,in_stack_00000000);
  v_02.x = (float)(**(code **)((int)__this->klass + 0xd4))
                            (apvStack_84,__this,uStack_78,uStack_74,uStack_70,
                             *(undefined4 *)((int)__this->klass + 0xd8));
  v_02.y = (float)(int)extraout_var_02;
  v_02.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  UnityEngine.GL::Vertex((void *)0x0,v_02,apvStack_84[0]);
  return;
}
