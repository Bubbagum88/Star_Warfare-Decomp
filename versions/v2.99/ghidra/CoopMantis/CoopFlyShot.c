// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__CoopFlyShot (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x2663a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::CoopFlyShot(CoopMantis *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *extraout_r1;
  Mantis *unaff_r4;
  int unaff_r5;
  UnityEngine_Transform *method_00;
  uint unaff_r6;
  int unaff_r11;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar3;
  float extraout_s5;
  float extraout_s5_00;
  float fVar4;
  UnityEngine_Vector3 b;
  float in_stack_00000000;
  float in_stack_00000004;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  UnityEngine_Transform UStack00000018;
  undefined4 uVar5;
  float fStack_4;
  
  fStack_4 = 3.617331e-39;
  if (unaff_r5 == 0) {
    in_q0.x = (float)func_0x00bbf674(0xeb2523c2);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    method = extraout_r1;
  }
  if (*(uint *)(unaff_r5 + 0xc) <= unaff_r6) {
    uVar1 = func_0x00bc04b4(*(uint *)(unaff_r5 + 0xc),method);
    in_q0.x = (float)func_0x00bbf534(uVar1,0);
    in_q0.y = (float)(int)extraout_var_00;
    in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  Mantis::set_DiveTargetPos(unaff_r4,in_q0,*(void **)(unaff_r5 + unaff_r6 * 0xc + 0x10));
  Mantis::get_DiveTargetPos((Mantis *)(unaff_r11 + -0x2c),unaff_r4);
  method_00 = unaff_r4->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack00000018,method_00);
  uVar1 = extraout_s3;
  uVar3 = extraout_s4;
  fVar4 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_01;
    a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    uVar1 = extraout_s3_00;
    uVar3 = extraout_s4_00;
    fVar4 = extraout_s5_00;
  }
  uVar2 = *(undefined4 *)(unaff_r11 + -0x24);
  uVar5 = 0;
  b.y = (float)uVar3;
  b.x = (float)uVar1;
  b.z = fVar4;
  UnityEngine.Vector3::op_Subtraction(&uStack00000008,a,b,(void *)0x0);
  *(undefined4 *)(unaff_r11 + -0x20) = uStack00000008;
  *(undefined4 *)(unaff_r11 + -0x1c) = in_stack_0000000c;
  *(undefined4 *)(unaff_r11 + -0x18) = in_stack_00000010;
  func_0x00ae8d14(&fStack_4,(undefined4 *)(unaff_r11 + -0x20),0,in_stack_0000000c,uVar2,
                  UStack00000018.klass,UStack00000018.monitor,UStack00000018.m_CachedPtr,uVar5);
  (unaff_r4->dir).x = fStack_4;
  (unaff_r4->dir).y = in_stack_00000000;
  (unaff_r4->dir).z = in_stack_00000004;
  (**(code **)((int)unaff_r4->klass + 0x23c))();
  return;
}
