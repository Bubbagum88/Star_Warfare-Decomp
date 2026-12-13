// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Transform_o* ThirdPersonCameraScript__get_CameraTransform (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x185fac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform *
ThirdPersonCameraScript::get_CameraTransform(ThirdPersonCameraScript *__this,void *method)

{
  uint uVar1;
  UnityEngine_Transform *pUVar2;
  uint in_r2;
  uint unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  uVar1 = (unaff_r5 & 0x3fffffff) >> 6;
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr7);
                    /* WARNING: Could not recover jumptable at 0x001977b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar2 = (UnityEngine_Transform *)
           (*(code *)((undefined4 *)(in_r2 >> 8))[2])
                     (*(undefined4 *)(uVar1 + 0x300),uVar1,method,*(undefined4 *)(in_r2 >> 8));
  return pUVar2;
}
