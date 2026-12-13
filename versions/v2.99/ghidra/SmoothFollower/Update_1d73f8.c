// SmoothFollower - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o SmoothFollower__Update (SmoothFollower_o* __this, UnityEngine_Vector3_o targetPositionNew, float deltaTime, bool reset, const MethodInfo* method);
// RVA 0x1d73f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
SmoothFollower::Update
          (SmoothFollower *__this,UnityEngine_Vector3 targetPositionNew,float deltaTime,bool reset,
          void *method)

{
  void *method_00;
  void *pvVar1;
  float fVar2;
  undefined4 in_r3;
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar3;
  float extraout_s3;
  undefined4 in_stack_00000000;
  float in_stack_00000004;
  int in_stack_00000008;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  method_00 = (void *)(uint)reset;
  if (cRam00e724a3 == '\0') {
    targetPositionNew.x = (float)func_0x00b9583c(0x258b);
    targetPositionNew.y = (float)(int)extraout_var;
    targetPositionNew.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e724a3 = '\x01';
    deltaTime = extraout_s3;
  }
  if (in_stack_00000008 != 1) {
    UVar3._4_8_ = targetPositionNew._4_8_;
    UVar3.x = in_stack_00000004;
    UVar3 = Update(__this,UVar3,deltaTime,method_00);
    return UVar3;
  }
  *(void **)((int)method_00 + 8) = method;
  *(undefined4 *)((int)method_00 + 0xc) = in_r3;
  *(undefined4 *)((int)method_00 + 0x10) = in_stack_00000000;
  *(undefined4 *)((int)method_00 + 0x14) = method;
  *(undefined4 *)((int)method_00 + 0x18) = in_r3;
  *(undefined4 *)((int)method_00 + 0x1c) = in_stack_00000000;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8(targetPositionNew.x);
  }
  UVar3 = UnityEngine.Vector3::get_zero(&uStack_2c,(void *)0x0);
  *(undefined4 *)((int)method_00 + 0x20) = uStack_2c;
  *(undefined4 *)((int)method_00 + 0x24) = uStack_28;
  *(undefined4 *)((int)method_00 + 0x28) = uStack_24;
  pvVar1 = *(void **)((int)method_00 + 0x18);
  fVar2 = *(float *)((int)method_00 + 0x1c);
  __this->klass = *(void **)((int)method_00 + 0x14);
  __this->monitor = pvVar1;
  (__this->targetPosition).x = fVar2;
  return UVar3;
}
