// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Color_o NGUITools__ApplyPMA (Il2CppObject* __this, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x3de30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color NGUITools::ApplyPMA(void *__this,UnityEngine_Color c,void *method)

{
  UnityEngine_Color UVar1;
  undefined8 uVar2;
  float in_r2;
  undefined4 in_r3;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000000;
  float in_stack_00000004;
  
  fVar6 = 1.0;
  fVar3 = in_stack_00000004;
  fVar4 = in_stack_00000004;
  uVar5 = 0x3f800000;
  if (in_stack_00000004 != 1.0) {
    uVar2 = FloatVectorMult(CONCAT44(in_stack_00000000,in_stack_00000000),
                            CONCAT44(in_stack_00000004,in_stack_00000004),2,0x20);
    in_stack_00000000 = (undefined4)uVar2;
    fVar6 = (float)((ulonglong)uVar2 >> 0x20);
    uVar7 = FloatVectorMult(CONCAT44(in_r3,in_r3),CONCAT44(in_stack_00000004,in_stack_00000004),2,
                            0x20);
    uVar2 = FloatVectorMult(CONCAT44(in_r2,in_r2),CONCAT44(in_stack_00000004,in_stack_00000004),2,
                            0x20);
    in_r2 = (float)uVar2;
    fVar4 = (float)((ulonglong)uVar2 >> 0x20);
    in_r3 = (undefined4)uVar7;
    fVar3 = in_r2;
    uVar5 = in_stack_00000000;
  }
  *(float *)__this = in_r2;
  *(undefined4 *)((int)__this + 4) = in_r3;
  *(undefined4 *)((int)__this + 8) = in_stack_00000000;
  *(float *)((int)__this + 0xc) = in_stack_00000004;
  UVar1.g = fVar4;
  UVar1.r = fVar3;
  UVar1.b = (float)uVar5;
  UVar1.a = fVar6;
  return UVar1;
}
