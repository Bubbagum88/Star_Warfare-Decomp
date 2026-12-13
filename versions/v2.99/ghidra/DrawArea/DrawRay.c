// DrawArea - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DrawArea__DrawRay (DrawArea_o* __this, UnityEngine_Vector3_o start, UnityEngine_Vector3_o dir, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x362ff4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawRay(DrawArea *__this,UnityEngine_Vector3 start,UnityEngine_Vector3 dir,
                      UnityEngine_Color c,void *method)

{
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar1;
  float fVar2;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  float fVar3;
  float extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s4_01;
  float fVar4;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  UnityEngine_Vector3 b;
  UnityEngine_Color c_00;
  undefined1 auStack_30 [12];
  
  fVar4 = dir.z;
  fVar3 = dir.y;
  fVar2 = dir.x;
  if (cRam00e72b3b == '\0') {
    start.x = (float)func_0x00b9583c(0xe3a);
    start.y = (float)(int)extraout_var;
    start.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e72b3b = '\x01';
    fVar2 = extraout_s3;
    fVar3 = extraout_s4;
    fVar4 = extraout_s5;
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    start.x = (float)func_0x00ba83b8();
    start.y = (float)(int)extraout_var_00;
    start.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    fVar2 = extraout_s3_00;
    fVar3 = extraout_s4_00;
    fVar4 = extraout_s5_00;
  }
  UVar1.y = fVar3;
  UVar1.x = fVar2;
  UVar1.z = fVar4;
  UVar1 = UnityEngine.Vector3::op_Addition(auStack_30,start,UVar1,(void *)0x0);
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_01;
  b.z = extraout_s5_01;
  c_00.g = (float)extraout_s7;
  c_00.r = (float)extraout_s6;
  c_00.a = (float)extraout_s9;
  c_00.b = (float)extraout_s8;
  DrawLine(__this,UVar1,b,c_00,method);
  return;
}
