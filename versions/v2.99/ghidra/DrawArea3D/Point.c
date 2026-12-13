// DrawArea3D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o DrawArea3D__Point (DrawArea3D_o* __this, UnityEngine_Vector3_o p, const MethodInfo* method);
// RVA 0x363c50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 DrawArea3D::Point(DrawArea3D *__this,UnityEngine_Vector3 p,void *method)

{
  undefined4 uVar1;
  float in_r2;
  float in_r3;
  undefined4 uVar2;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar4;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar5;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  undefined4 in_stack_00000000;
  undefined4 uVar6;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72b3e == '\0') {
    func_0x00b9583c(0xe3d);
    cRam00e72b3e = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  UVar3.x = (float)func_0x00ae7d38(&uStack_30,
                                   (in_r2 - *(float *)((int)method + 0x20)) /
                                   (*(float *)((int)method + 0x2c) - *(float *)((int)method + 0x20))
                                   ,(in_r3 - *(float *)((int)method + 0x24)) /
                                    (*(float *)((int)method + 0x30) - *(float *)((int)method + 0x24)
                                    ),in_stack_00000000,0);
  UVar3.y = (float)(int)extraout_var;
  UVar3.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  uVar1 = extraout_s3;
  uVar2 = extraout_s4;
  fVar5 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar3.x = (float)func_0x00ba83b8();
    UVar3.y = (float)(int)extraout_var_00;
    UVar3.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    uVar1 = extraout_s3_00;
    uVar2 = extraout_s4_00;
    fVar5 = extraout_s5_00;
  }
  b.y = (float)uVar2;
  b.x = (float)uVar1;
  b.z = fVar5;
  UVar3 = UnityEngine.Vector3::op_Subtraction(auStack_3c,UVar3,b,(void *)0x0);
  b_00.y = (float)b.y;
  b_00.x = (float)extraout_s3_01;
  b_00.z = b.z;
  UVar3 = UnityEngine.Vector3::Scale(auStack_48,UVar3,b_00,(void *)0x0);
  uVar1 = *(undefined4 *)((int)method + 0xc);
  uVar2 = *(undefined4 *)((int)method + 0x10);
  uVar6 = 0;
  b_01.y = (float)b_00.y;
  b_01.x = (float)extraout_s3_02;
  b_01.z = b_00.z;
  UnityEngine.Vector3::op_Addition(&uStack_54,UVar3,b_01,(void *)0x0);
  UVar4.x = (float)func_0x00929a94(__this,(int)method + 0x38,uStack_54,uStack_50,uStack_4c,0,uVar1,
                                   uVar2,uVar6);
  UVar4.y = (float)(int)extraout_var_01;
  UVar4.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  return UVar4;
}
