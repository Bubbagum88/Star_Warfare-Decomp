// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o NGUIMath__SpringLerp (Il2CppObject* __this, UnityEngine_Vector3_o from, UnityEngine_Vector3_o to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2e5014

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
NGUIMath::SpringLerp
          (void *__this,UnityEngine_Vector3 from,UnityEngine_Vector3 to,float strength,
          float deltaTime,void *method)

{
  void *__this_00;
  undefined8 uVar1;
  undefined8 extraout_var;
  undefined1 auVar2 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar5;
  float extraout_s5;
  float extraout_s5_00;
  float fVar6;
  float extraout_s6;
  float extraout_s6_00;
  float t;
  UnityEngine_Vector3 b;
  void *in_stack_00000010;
  
  uVar1 = from._0_8_;
  __this_00 = (void *)(uint)bRam00e7295b;
  if (__this_00 == (void *)0x0) {
    auVar2._0_4_ = func_0x00b9583c(0x1d21);
    auVar2._4_8_ = extraout_var;
    uVar1 = auVar2._0_8_;
    __this_00 = (void *)0xb7d8eb;
    bRam00e7295b = 1;
  }
  UVar3.x = SpringLerp(__this_00,(float)uVar1,(float)((ulonglong)uVar1 >> 0x20),in_stack_00000010);
  UVar3.y = (float)(int)extraout_var_00;
  UVar3.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  uVar4 = extraout_s3;
  uVar5 = extraout_s4;
  fVar6 = extraout_s5;
  t = extraout_s6;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar3.x = (float)func_0x00ba83b8();
    UVar3.y = (float)(int)extraout_var_01;
    UVar3.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    uVar4 = extraout_s3_00;
    uVar5 = extraout_s4_00;
    fVar6 = extraout_s5_00;
    t = extraout_s6_00;
  }
  b.y = (float)uVar5;
  b.x = (float)uVar4;
  b.z = fVar6;
  UVar3 = UnityEngine.Vector3::Lerp(__this,UVar3,b,t,(void *)0x0);
  return UVar3;
}
