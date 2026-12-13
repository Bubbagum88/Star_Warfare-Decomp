// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__SendTransform (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x211b74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendTransform(LocalPlayer *__this,void *method)

{
  bool bVar1;
  undefined *puVar2;
  TimeManager *__this_00;
  float extraout_r0;
  SendTransformStateRequest *__this_01;
  Timer *pTVar3;
  NetworkTransform *pNVar4;
  UnityEngine_Transform *pUVar5;
  NetworkManager *__this_02;
  float extraout_s0;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar8;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar9;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 elurAngles;
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_4c;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_34;
  
  puVar2 = (undefined *)(uint)bRam00e725a8;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0x19c2);
    puVar2 = &UNK_00c509ec;
    method = (void *)0x1;
    bRam00e725a8 = 1;
  }
  pTVar3 = __this->sendingTimer;
  if (pTVar3 == (Timer *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  bVar1 = Timer::Ready(pTVar3,(void *)0x0);
  if (!bVar1) {
    return;
  }
  __this_00 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (TimeManager *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = TimeManager::get_NetworkTimeSynchronized(__this_00,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pNVar4 = __this->lastTrans;
  if (pNVar4 == (NetworkTransform *)0x0) {
    func_0x00bbf674();
  }
  NetworkTransform::get_Pos((NetworkTransform *)&UStack_34,pNVar4);
  pUVar5 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar7 = UnityEngine.Transform::get_position(&UStack_40,pUVar5);
  uVar8 = extraout_s3;
  uVar9 = extraout_s4;
  fVar6 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar7.x = (float)func_0x00ba83b8();
    UVar7.y = (float)(int)extraout_var;
    UVar7.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar8 = extraout_s3_00;
    uVar9 = extraout_s4_00;
    fVar6 = extraout_s5_00;
  }
  rhs.y = (float)uVar9;
  rhs.x = (float)uVar8;
  rhs.z = fVar6;
  bVar1 = UnityEngine.Vector3::op_Inequality((void *)0x0,UVar7,rhs,UStack_34.klass);
  if (!bVar1) {
    pNVar4 = __this->lastTrans;
    if (pNVar4 == (NetworkTransform *)0x0) {
      func_0x00bbf674();
    }
    NetworkTransform::get_Angle(pNVar4,(void *)0x0);
    pUVar5 = __this->playerTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_eulerAngles(&UStack_34,pUVar5);
    if (extraout_r0 == (float)UStack_34.monitor) goto LAB_00221e24;
  }
  pUVar5 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_34,pUVar5);
  pUVar5 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_eulerAngles(&UStack_40,pUVar5);
  __this_01 = (SendTransformStateRequest *)func_0x00bcd2dc(_DAT_00e65674);
  pos.y = (float)(int)extraout_var_00;
  pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  pos.x = extraout_s0;
  elurAngles.y = (float)extraout_s4_01;
  elurAngles.x = (float)extraout_s3_01;
  elurAngles.z = extraout_s5_01;
  SendTransformStateRequest::_ctor(__this_01,pos,elurAngles,UStack_34.klass);
  __this_02 = __this->networkMgr;
  if (__this_02 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
  pUVar5 = __this->playerTransform;
  pNVar4 = __this->lastTrans;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  value = UnityEngine.Transform::get_position(&UStack_4c,pUVar5);
  if (pNVar4 == (NetworkTransform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_01;
    value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  NetworkTransform::set_Pos(pNVar4,value,UStack_4c.klass);
  pUVar5 = __this->playerTransform;
  pNVar4 = __this->lastTrans;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar7 = UnityEngine.Transform::get_eulerAngles(&UStack_58,pUVar5);
  fVar6 = UVar7.x;
  if (pNVar4 == (NetworkTransform *)0x0) {
    fVar6 = (float)func_0x00bbf674();
  }
  NetworkTransform::set_Angle(pNVar4,fVar6,UStack_58.monitor);
LAB_00221e24:
  pTVar3 = __this->sendingTimer;
  if (pTVar3 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  Timer::Do(pTVar3,(void *)0x0);
  return;
}
