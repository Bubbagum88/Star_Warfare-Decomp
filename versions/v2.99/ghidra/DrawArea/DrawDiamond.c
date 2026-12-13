// DrawArea - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DrawArea__DrawDiamond (DrawArea_o* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x3632c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawDiamond
               (DrawArea *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,UnityEngine_Color c,
               void *method)

{
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 v_00;
  UnityEngine_Vector3 v_01;
  UnityEngine_Vector3 v_02;
  UnityEngine_Color c_00;
  float in_r2;
  float fVar1;
  undefined4 extraout_s0;
  float fVar2;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float in_stack_00000000;
  float in_stack_00000004;
  void *in_stack_0000000c;
  undefined4 uVar3;
  void *apvStack_94 [3];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  void *apvStack_7c [3];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  void *apvStack_64 [3];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  void *apvStack_4c [3];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  uVar3 = 0;
  c_00.a = b.x;
  c_00._0_12_ = a;
  UnityEngine.GL::Color((void *)0x0,c_00,in_stack_0000000c);
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  fVar1 = (in_r2 + in_stack_00000004) * 0.5;
  func_0x00ae7d38(&uStack_40,method,fVar1,0,0,uVar3);
  (**(code **)((int)__this->klass + 0xd4))
            (apvStack_4c,__this,uStack_40,uStack_3c,uStack_38,
             *(undefined4 *)((int)__this->klass + 0xd8));
  v.y = (float)extraout_s1;
  v.x = (float)extraout_s0;
  v.z = extraout_s2;
  UnityEngine.GL::Vertex((void *)0x0,v,apvStack_4c[0]);
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_58 = 0;
  fVar2 = ((float)method + in_stack_00000000) * 0.5;
  func_0x00ae7d38(&uStack_58,fVar2,in_stack_00000004,0,0);
  (**(code **)((int)__this->klass + 0xd4))
            (apvStack_64,__this,uStack_58,uStack_54,uStack_50,
             *(undefined4 *)((int)__this->klass + 0xd8));
  v_00.y = (float)extraout_s1_00;
  v_00.x = (float)extraout_s0_00;
  v_00.z = extraout_s2_00;
  UnityEngine.GL::Vertex((void *)0x0,v_00,apvStack_64[0]);
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_70 = 0;
  func_0x00ae7d38(&uStack_70,in_stack_00000000,fVar1,0,0);
  (**(code **)((int)__this->klass + 0xd4))
            (apvStack_7c,__this,uStack_70,uStack_6c,uStack_68,
             *(undefined4 *)((int)__this->klass + 0xd8));
  v_01.y = (float)extraout_s1_01;
  v_01.x = (float)extraout_s0_01;
  v_01.z = extraout_s2_01;
  UnityEngine.GL::Vertex((void *)0x0,v_01,apvStack_7c[0]);
  uStack_80 = 0;
  uStack_84 = 0;
  uStack_88 = 0;
  func_0x00ae7d38(&uStack_88,fVar2,in_r2,0,0);
  (**(code **)((int)__this->klass + 0xd4))
            (apvStack_94,__this,uStack_88,uStack_84,uStack_80,
             *(undefined4 *)((int)__this->klass + 0xd8));
  v_02.y = (float)extraout_s1_02;
  v_02.x = (float)extraout_s0_02;
  v_02.z = extraout_s2_02;
  UnityEngine.GL::Vertex((void *)0x0,v_02,apvStack_94[0]);
  return;
}
