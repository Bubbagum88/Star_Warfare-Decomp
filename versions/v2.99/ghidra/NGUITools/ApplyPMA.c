// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Color_o NGUITools__ApplyPMA (Il2CppObject* __this, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x2e8ef8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color NGUITools::ApplyPMA(void *__this,UnityEngine_Color c,void *method)

{
  UnityEngine_Color UVar1;
  float in_r2;
  float in_r3;
  float fVar2;
  float fVar3;
  float in_stack_00000000;
  float in_stack_00000004;
  
  fVar2 = in_stack_00000004;
  fVar3 = 1.0;
  if (in_stack_00000004 != 1.0) {
    in_stack_00000000 = in_stack_00000000 * in_stack_00000004;
    in_r3 = in_r3 * in_stack_00000004;
    in_r2 = in_r2 * in_stack_00000004;
    fVar2 = in_r2;
    fVar3 = in_r3;
  }
  *(float *)__this = in_r2;
  *(float *)((int)__this + 4) = in_r3;
  *(float *)((int)__this + 8) = in_stack_00000000;
  *(float *)((int)__this + 0xc) = in_stack_00000004;
  UVar1.g = c.g;
  UVar1.r = fVar2;
  UVar1.b = fVar3;
  UVar1.a = c.a;
  return UVar1;
}
