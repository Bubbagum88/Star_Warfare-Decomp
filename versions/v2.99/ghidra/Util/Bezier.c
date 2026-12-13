// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Util__Bezier (Il2CppObject* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o c, UnityEngine_Vector3_o d, float t, const MethodInfo* method);
// RVA 0x2c443c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::Bezier(void *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,UnityEngine_Vector3 c,
            UnityEngine_Vector3 d,float t,void *method)

{
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar1;
  float fVar2;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float fVar3;
  float extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s4_01;
  float fVar4;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float t_00;
  float extraout_s6;
  float extraout_s6_00;
  float t_01;
  float t_02;
  float t_03;
  float t_04;
  float t_05;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  
  t_00 = c.x;
  fVar4 = b.z;
  fVar3 = b.y;
  fVar2 = b.x;
  if (cRam00e728cb == '\0') {
    a.x = (float)func_0x00b9583c(0x307d);
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e728cb = '\x01';
    fVar2 = extraout_s3;
    fVar3 = extraout_s4;
    fVar4 = extraout_s5;
    t_00 = extraout_s6;
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_00;
    a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    fVar2 = extraout_s3_00;
    fVar3 = extraout_s4_00;
    fVar4 = extraout_s5_00;
    t_00 = extraout_s6_00;
  }
  UVar1.y = fVar3;
  UVar1.x = fVar2;
  UVar1.z = fVar4;
  UVar1 = UnityEngine.Vector3::Lerp(auStack_3c,a,UVar1,t_00,(void *)0x0);
  b_00.y = (float)extraout_s4_01;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_01;
  UVar1 = UnityEngine.Vector3::Lerp(auStack_48,UVar1,b_00,t_01,(void *)0x0);
  b_01.y = (float)b_00.y;
  b_01.x = (float)extraout_s3_02;
  b_01.z = b_00.z;
  UVar1 = UnityEngine.Vector3::Lerp(auStack_54,UVar1,b_01,t_02,(void *)0x0);
  b_02.y = (float)b_01.y;
  b_02.x = (float)extraout_s3_03;
  b_02.z = b_01.z;
  UVar1 = UnityEngine.Vector3::Lerp(auStack_60,UVar1,b_02,t_03,(void *)0x0);
  b_03.y = (float)b_02.y;
  b_03.x = (float)extraout_s3_04;
  b_03.z = b_02.z;
  UVar1 = UnityEngine.Vector3::Lerp(auStack_6c,UVar1,b_03,t_04,(void *)0x0);
  b_04.y = (float)b_03.y;
  b_04.x = (float)extraout_s3_05;
  b_04.z = b_03.z;
  UVar1 = UnityEngine.Vector3::Lerp(__this,UVar1,b_04,t_05,(void *)0x0);
  return UVar1;
}
