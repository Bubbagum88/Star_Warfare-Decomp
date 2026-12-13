// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o Util__Bezier (Il2CppObject* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o c, UnityEngine_Vector3_o d, float t, const MethodInfo* method);
// RVA 0x800e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::Bezier(void *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,UnityEngine_Vector3 c,
            UnityEngine_Vector3 d,float t,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  float extraout_s5;
  float t_00;
  float t_01;
  float t_02;
  float t_03;
  float t_04;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 to_00;
  UnityEngine_Vector3 to_01;
  UnityEngine_Vector3 to_02;
  UnityEngine_Vector3 to_03;
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  
  UVar1 = UnityEngine.Vector3::Lerp(auStack_34,a,b,c.x,(void *)0x0);
  to.y = (float)extraout_s4;
  to.x = (float)extraout_s3;
  to.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::Lerp(auStack_40,UVar1,to,t_00,(void *)0x0);
  to_00.y = (float)to.y;
  to_00.x = (float)extraout_s3_00;
  to_00.z = to.z;
  UVar1 = UnityEngine.Vector3::Lerp(auStack_4c,UVar1,to_00,t_01,(void *)0x0);
  to_01.y = (float)to_00.y;
  to_01.x = (float)extraout_s3_01;
  to_01.z = to_00.z;
  UVar1 = UnityEngine.Vector3::Lerp(auStack_58,UVar1,to_01,t_02,(void *)0x0);
  to_02.y = (float)to_01.y;
  to_02.x = (float)extraout_s3_02;
  to_02.z = to_01.z;
  UVar1 = UnityEngine.Vector3::Lerp(auStack_64,UVar1,to_02,t_03,(void *)0x0);
  to_03.y = (float)to_02.y;
  to_03.x = (float)extraout_s3_03;
  to_03.z = to_02.z;
  UVar1 = UnityEngine.Vector3::Lerp(__this,UVar1,to_03,t_04,(void *)0x0);
  return UVar1;
}
