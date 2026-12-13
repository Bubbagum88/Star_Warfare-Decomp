// RemotePlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RemotePlayer__UpdateTransform (RemotePlayer_o* __this, UnityEngine_Vector3_o pos, float eulerAnglesY, int32_t timeStamp, UnityEngine_Transform_o* transform, const MethodInfo* method);
// RVA 0x3958e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::UpdateTransform
               (RemotePlayer *__this,UnityEngine_Vector3 pos,float eulerAnglesY,int timeStamp,
               UnityEngine_Transform *transform,void *method)

{
  InputController *pIVar1;
  NetworkTransform *__this_00;
  void *method_00;
  NetworkTransformInterpolation *pNVar2;
  InputInfo *pIVar3;
  float extraout_s0;
  UnityEngine_Vector3 UVar4;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  float angle;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 rhs;
  UnityEngine_Transform *in_stack_00000008;
  undefined1 auStack_3c [12];
  
  if (cRam00e72bb0 == '\0') {
    func_0x00b9583c(pos.x,0x2259);
    cRam00e72bb0 = '\x01';
  }
  pIVar1 = Player::get_inputController((Player *)__this,(void *)0x0);
  if (pIVar1 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  pIVar3 = pIVar1->inputInfo;
  if (pIVar3 == (InputInfo *)0x0) {
    func_0x00bbf674();
  }
  method_00 = (void *)(pIVar3->moveDirection).x;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar4 = UnityEngine.Vector3::get_zero(auStack_3c,(void *)0x0);
  rhs.y = (float)extraout_s4;
  rhs.x = (float)extraout_s3;
  rhs.z = extraout_s5;
  UnityEngine.Vector3::op_Equality((void *)0x0,UVar4,rhs,method_00);
  __this_00 = (NetworkTransform *)func_0x00bcd2dc(_DAT_00e65638);
  UVar4.y = (float)(int)extraout_var;
  UVar4.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UVar4.x = extraout_s0;
  NetworkTransform::_ctor(__this_00,UVar4,angle,timeStamp,SUB41(transform,0),method);
  pNVar2 = __this->interpolation;
  if (pNVar2 == (NetworkTransformInterpolation *)0x0) {
    func_0x00bbf674();
  }
  NetworkTransformInterpolation::SetTransform(pNVar2,in_stack_00000008,(void *)0x0);
  pNVar2 = __this->interpolation;
  if (pNVar2 == (NetworkTransformInterpolation *)0x0) {
    func_0x00bbf674();
  }
  NetworkTransformInterpolation::ReceiveTransform(pNVar2,__this_00,(void *)0x0);
  return;
}
