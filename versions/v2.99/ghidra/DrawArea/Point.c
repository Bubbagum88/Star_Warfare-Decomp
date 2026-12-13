// DrawArea - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o DrawArea__Point (DrawArea_o* __this, UnityEngine_Vector3_o p, const MethodInfo* method);
// RVA 0x362cdc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 DrawArea::Point(DrawArea *__this,UnityEngine_Vector3 p,void *method)

{
  UnityEngine_Camera *method_00;
  UnityEngine_Camera *__this_00;
  float in_r2;
  float in_r3;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar1;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar2;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar3;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float fVar4;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72b3a == '\0') {
    func_0x00b9583c(p.x,0xe3c);
    cRam00e72b3a = '\x01';
  }
  method_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  UVar1.x = (float)func_0x00ae7d38(&uStack_30,
                                   (in_r2 - *(float *)((int)method + 0x20)) /
                                   (*(float *)((int)method + 0x2c) - *(float *)((int)method + 0x20))
                                   ,(in_r3 - *(float *)((int)method + 0x24)) /
                                    (*(float *)((int)method + 0x30) - *(float *)((int)method + 0x24)
                                    ),0,0);
  UVar1.y = (float)(int)extraout_var;
  UVar1.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  uVar2 = extraout_s3;
  uVar3 = extraout_s4;
  fVar4 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar1.x = (float)func_0x00ba83b8();
    UVar1.y = (float)(int)extraout_var_00;
    UVar1.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    uVar2 = extraout_s3_00;
    uVar3 = extraout_s4_00;
    fVar4 = extraout_s5_00;
  }
  b.y = (float)uVar3;
  b.x = (float)uVar2;
  b.z = fVar4;
  UVar1 = UnityEngine.Vector3::op_Subtraction(auStack_3c,UVar1,b,(void *)0x0);
  b_00.y = (float)b.y;
  b_00.x = (float)extraout_s3_01;
  b_00.z = b.z;
  UVar1 = UnityEngine.Vector3::Scale(auStack_48,UVar1,b_00,(void *)0x0);
  b_01.y = (float)b_00.y;
  b_01.x = (float)extraout_s3_02;
  b_01.z = b_00.z;
  UnityEngine.Vector3::op_Addition(auStack_54,UVar1,b_01,(void *)0x0);
  UnityEngine.Vector3::get_forward(auStack_60,(void *)0x0);
  __this_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  a.x = UnityEngine.Camera::get_nearClipPlane(__this_00,(void *)0x0);
  a.y = (float)(int)extraout_var_01;
  a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_6c,a,d,(void *)0x0);
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_78,UVar1,d_00,(void *)0x0);
  b_02.y = (float)extraout_s4_01;
  b_02.x = (float)extraout_s3_03;
  b_02.z = extraout_s5_01;
  position = UnityEngine.Vector3::op_Addition(auStack_84,UVar1,b_02,(void *)0x0);
  if (method_00 == (UnityEngine_Camera *)0x0) {
    position.x = (float)func_0x00bbf674();
    position.y = (float)(int)extraout_var_02;
    position.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  UVar1 = UnityEngine.Camera::ScreenToWorldPoint((UnityEngine_Camera *)__this,position,method_00);
  return UVar1;
}
