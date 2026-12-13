// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Util__TranslateMatrix (Il2CppObject* __this, UnityEngine_Matrix4x4_o* m, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x2c3ee8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Util::TranslateMatrix
               (void *__this,UnityEngine_Matrix4x4 *m,UnityEngine_Vector3 position,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined1 extraout_var [12];
  UnityEngine_Vector4 v;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3;
  undefined1 auVar2 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar3;
  float extraout_s5;
  float extraout_s5_00;
  float fVar4;
  undefined4 in_stack_00000000;
  undefined4 uVar5;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [16];
  
  if (cRam00e728c7 == '\0') {
    func_0x00b9583c(0x3091);
    cRam00e728c7 = '\x01';
  }
  v.x = (float)func_0x00929214(auStack_30,m,3,0);
  v.y = (float)extraout_var._0_4_;
  v.z = (float)extraout_var._4_4_;
  v.w = (float)extraout_var._8_4_;
  if (((*(byte *)(_DAT_00e643b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b0 + 0x60) == 0)) {
    v.x = (float)func_0x00ba83b8();
    v.y = (float)extraout_var_00._0_4_;
    v.z = (float)extraout_var_00._4_4_;
    v.w = (float)extraout_var_00._8_4_;
  }
  auVar2._0_12_ = UnityEngine.Vector4::op_Implicit(auStack_3c,v,(void *)0x0);
  auVar2._12_4_ = extraout_s3;
  uVar3 = extraout_s4;
  fVar4 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar2._0_4_ = func_0x00ba83b8();
    auVar2._4_12_ = extraout_var_01;
    uVar3 = extraout_s4_00;
    fVar4 = extraout_s5_00;
  }
  uVar5 = 0;
  UVar1.x = auVar2._12_4_;
  UVar1.y = (float)uVar3;
  UVar1.z = fVar4;
  UVar1 = UnityEngine.Vector3::op_Addition(auStack_48,auVar2._0_12_,UVar1,(void *)0x0);
  UnityEngine.Vector4::op_Implicit(&uStack_58,UVar1,(void *)0x0);
  func_0x00929918(m,3,uStack_58,uStack_54,uStack_50,uStack_4c,0,in_stack_00000000,uVar5);
  func_0x00928f6c(m,3,3,0x3f800000,0);
  return;
}
