// SmoothFollower - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o SmoothFollower__Update (SmoothFollower_o* __this, UnityEngine_Vector3_o targetPositionNew, float deltaTime, bool reset, const MethodInfo* method);
// RVA 0x81278

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
SmoothFollower::Update
          (SmoothFollower *__this,UnityEngine_Vector3 targetPositionNew,float deltaTime,bool reset,
          void *method)

{
  void *method_00;
  undefined4 in_r3;
  UnityEngine_Vector3 UVar1;
  undefined1 auVar2 [12];
  undefined8 uVar3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  
  method_00 = (void *)(uint)reset;
  if (in_stack_00000008 == 0) {
    auVar2._4_8_ = targetPositionNew._4_8_;
    auVar2._0_4_ = in_stack_00000004;
    UVar1._0_8_ = auVar2._0_8_;
    UVar1.z = targetPositionNew.z;
    UVar1 = Update(__this,UVar1,deltaTime,method_00);
    return UVar1;
  }
  *(void **)((int)method_00 + 8) = method;
  *(undefined4 *)((int)method_00 + 0xc) = in_r3;
  *(undefined4 *)((int)method_00 + 0x10) = in_stack_00000000;
  *(void **)((int)method_00 + 0x14) = method;
  *(undefined4 *)((int)method_00 + 0x18) = in_r3;
  *(undefined4 *)((int)method_00 + 0x1c) = in_stack_00000000;
  UVar1 = UnityEngine.Vector3::get_zero(&uStack_1c,(void *)0x0);
  *(undefined4 *)((int)method_00 + 0x28) = uStack_14;
  *(undefined8 *)((int)method_00 + 0x20) = uStack_1c;
  uVar3 = *(undefined8 *)((int)method_00 + 0x14);
  (__this->targetPosition).x = *(float *)((int)method_00 + 0x1c);
  __this->klass = (void *)(int)uVar3;
  __this->monitor = (void *)(int)((ulonglong)uVar3 >> 0x20);
  return UVar1;
}
