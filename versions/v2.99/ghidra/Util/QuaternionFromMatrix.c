// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Quaternion_o Util__QuaternionFromMatrix (Il2CppObject* __this, UnityEngine_Matrix4x4_o m, const MethodInfo* method);
// RVA 0x2c2fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion Util::QuaternionFromMatrix(void *__this,UnityEngine_Matrix4x4 m,void *method)

{
  undefined4 unaff_r4;
  int unaff_r7;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar1;
  
  *(float *)m.m20 = m.m10;
  *(undefined4 *)((int)m.m20 + 4) = unaff_r4;
  *(undefined4 *)((int)m.m20 + 8) = 0xeb195369;
                    /* WARNING: Could not recover jumptable at 0x002d398a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1.x = (float)(**(code **)(unaff_r7 + 0xc))();
  UVar1.y = (float)extraout_var._0_4_;
  UVar1.z = (float)extraout_var._4_4_;
  UVar1.w = (float)extraout_var._8_4_;
  return UVar1;
}
