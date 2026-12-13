// NetworkTransformInterpolation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkTransformInterpolation__SetTransform (NetworkTransformInterpolation_o* __this, UnityEngine_Transform_o* transform, const MethodInfo* method);
// RVA 0x2e0190

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransformInterpolation::SetTransform
               (NetworkTransformInterpolation *__this,UnityEngine_Transform *transform,void *method)

{
  *(void **)(((int)method >> 0x20) * 2) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
