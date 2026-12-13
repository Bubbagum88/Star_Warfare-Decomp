// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Transform_o* ThirdPersonStandardCameraScript__get_CameraTransform (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x17dd2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform *
ThirdPersonStandardCameraScript::get_CameraTransform
          (ThirdPersonStandardCameraScript *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 *puVar1;
  undefined4 unaff_r7;
  
  puVar1 = (undefined4 *)((int)method * 8);
  *puVar1 = 0xa000003;
  puVar1[1] = unaff_r4;
  puVar1[2] = puVar1;
  puVar1[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
