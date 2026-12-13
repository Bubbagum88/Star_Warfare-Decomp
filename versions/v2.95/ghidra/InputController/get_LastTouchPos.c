// InputController - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o InputController__get_LastTouchPos (InputController_o* __this, const MethodInfo* method);
// RVA 0xe135c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 InputController::get_LastTouchPos(InputController *__this,void *method)

{
  undefined4 uVar1;
  undefined8 in_d0;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 extraout_d0;
  undefined4 uVar2;
  undefined8 in_d1;
  undefined4 in_s5;
  undefined4 in_s7;
  undefined4 in_s9;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FloatVectorMult(CONCAT44(in_s5,*(undefined4 *)((int)method + 0x68)),
                          CONCAT44(in_s9,*(undefined4 *)((int)method + 0x70)),2,0x20);
  uVar2 = *(undefined4 *)((int)method + 0x48);
  uVar4 = FloatVectorMult(CONCAT44(in_s9,*(undefined4 *)((int)method + 0x70)),
                          CONCAT44(in_s7,*(undefined4 *)((int)method + 0x6c)),2,0x20);
  uVar1 = *(undefined4 *)((int)method + 0x4c);
  __this->klass = (void *)0x0;
  __this->monitor = (void *)0x0;
  uVar3 = FloatVectorAdd(CONCAT44((int)((ulonglong)in_d1 >> 0x20),uVar2),uVar3,2);
  __this_00 = (UnityEngine_Vector2)
              FloatVectorAdd(CONCAT44((int)((ulonglong)in_d0 >> 0x20),uVar1),uVar4,2);
  UnityEngine.Vector2::_ctor(__this_00,(float)uVar3,(float)((ulonglong)uVar3 >> 0x20),__this);
  return extraout_d0;
}
