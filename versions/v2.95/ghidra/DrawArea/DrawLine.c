// DrawArea - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
