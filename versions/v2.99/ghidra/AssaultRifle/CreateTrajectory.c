// AssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssaultRifle__CreateTrajectory (AssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3ef774

/* WARNING: Removing unreachable block (ram,0x003ffd04) */
/* WARNING: Removing unreachable block (ram,0x003ffdc0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssaultRifle::CreateTrajectory(AssaultRifle *__this,void *method)

{
  UnityEngine_Transform *__this_00;
  WWWBehaviorScript *__this_01;
  UnityEngine_GameObject *__this_02;
  void *pvVar1;
  int unaff_r6;
  int unaff_r11;
  bool in_ZR;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar2;
  undefined8 extraout_var_01;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined4 uStack0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined1 uStack0000006c;
  UnityEngine_Transform UStack0000007c;
  
  if (in_ZR) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var;
  }
  __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)0xe1a02007,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_00;
  }
  UnityEngine.Transform::Rotate(__this_00,in_q0._0_4_,in_q0._4_4_,in_q0._8_4_,(void *)0x42b40000);
  pvVar1 = *(void **)(unaff_r6 + 0x24);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x6c),pvVar1);
  uRame1a02013 = *(undefined4 *)(unaff_r11 + -0x6c);
  uRame1a02017 = *(undefined4 *)(unaff_r11 + -0x68);
  uRame1a0201b = *(undefined4 *)(unaff_r11 + -100);
  pvVar1 = *(void **)(unaff_r6 + 0x24);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar2 = UnityEngine.Transform::get_position(&UStack0000007c,pvVar1);
  d = extraout_s3;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar2.x = (float)func_0x00ba83b8();
    UVar2.y = (float)(int)extraout_var_01;
    UVar2.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    d = extraout_s3_00;
  }
  UVar2 = UnityEngine.Vector3::op_Multiply(&uStack0000006c,UVar2,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_01;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&uStack0000005c,UVar2,b,(void *)0x0);
  uRame1a0201f = uStack0000005c;
  uRame1a02023 = in_stack_00000060;
  uRame1a02027 = in_stack_00000064;
  __this_02 = *(UnityEngine_GameObject **)(unaff_r6 + 0x2c);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_02,_DAT_00e688f4);
  if (__this_01 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)__this_01,true,(void *)0x0);
  return;
}
