// DrawArea - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void DrawArea__DrawRay (DrawArea_o* __this, UnityEngine_Vector3_o start, UnityEngine_Vector3_o dir, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x80670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea::DrawRay(DrawArea *__this,UnityEngine_Vector3 start,UnityEngine_Vector3 dir,
                      UnityEngine_Color c,void *method)

{
  UnityEngine_Vector3 a;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  UnityEngine_Vector3 b;
  UnityEngine_Color c_00;
  undefined1 auStack_24 [12];
  
  a = UnityEngine.Vector3::op_Addition(auStack_24,start,dir,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  c_00.g = (float)extraout_s7;
  c_00.r = (float)extraout_s6;
  c_00.a = (float)extraout_s9;
  c_00.b = (float)extraout_s8;
  DrawLine(__this,a,b,c_00,method);
  return;
}
