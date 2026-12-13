// ItemScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ItemScript___ctor (ItemScript_o* __this, const MethodInfo* method);
// RVA 0x18acb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemScript::_ctor(ItemScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Timer *__this_00;
  float extraout_s0;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  float in_s3;
  float extraout_s3;
  float in_s4;
  float extraout_s4;
  float in_s5;
  float extraout_s5;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  
  if (cRam0141daf8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xda);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141daf8 = '\x01';
    in_s3 = extraout_s3;
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
  }
  uStack_18 = 0;
  uStack_1c = 0;
  fStack_14 = 0.0;
  UnityEngine.Vector3::_ctor(in_q0,in_s3,in_s4,in_s5,&uStack_1c);
  (__this->rotationSpeed).z = fStack_14;
  (__this->rotationSpeed).x = (float)uStack_1c;
  (__this->rotationSpeed).y = (float)uStack_18;
  __this->enableUpandDown = true;
  puVar1 = PTR_DAT_0127ccb4;
  __this->moveSpeed = 0.2;
  __this->HighPos = 1.2;
  __this->LowPos = 1.0;
  __this_00 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->lastPickUpRequestTimer = __this_00;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
