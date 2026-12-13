// TrackingGrenadeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingGrenadeScript__Update (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0x18e70c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeScript::Update(TrackingGrenadeScript *__this,void *method)

{
  byte grenadeID;
  bool bVar1;
  TrackingGrenadeScript_TrackedTarget *pTVar2;
  GameApp *pGVar3;
  GameMode *__this_00;
  PlayerTrackingGrendeRequest *__this_01;
  NetworkManager *__this_02;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  void *extraout_r1_02;
  void *method_02;
  Timer *pTVar4;
  UnityEngine_Transform *__this_03;
  void *pvVar5;
  int userID;
  float extraout_s0;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 dir;
  void *pvStack_30;
  void *pvStack_2c;
  Enemy *pEStack_28;
  
  if (cRam00e72314 == '\0') {
    in_q0.x = (float)func_0x00b9583c(0x2a1d);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    method = (void *)0x1;
    cRam00e72314 = '\x01';
  }
  if ((__this->explodeTimer != (Timer *)0x0) &&
     (bVar1 = Timer::Ready(__this->explodeTimer,method), method = method_00, bVar1)) {
    Explode(__this,method_00);
    pTVar4 = __this->explodeTimer;
    pvVar5 = extraout_r1;
    if (pTVar4 == (Timer *)0x0) {
      in_q0.x = (float)func_0x00bbf674();
      in_q0.y = (float)(int)extraout_var_00;
      in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      pvVar5 = extraout_r1_00;
    }
    Timer::Do(pTVar4,pvVar5);
    method = extraout_r1_01;
  }
  if ((__this->isLocal != false) && (__this->isTracking == false)) {
    pTVar2 = SearchForEnemy(__this,method);
    __this->trackedEnemy = pTVar2;
    if ((pTVar2 != (TrackingGrenadeScript_TrackedTarget *)0x0) &&
       (bVar1 = TrackingGrenadeScript.TrackedTarget::get_IsExist(pTVar2,method_01), bVar1)) {
      __this->isTracking = true;
      pTVar2 = __this->trackedEnemy;
      if (pTVar2 == (TrackingGrenadeScript_TrackedTarget *)0x0) {
        func_0x00bbf674();
      }
      in_q0 = TrackingGrenadeScript.TrackedTarget::get_Position
                        ((TrackingGrenadeScript_TrackedTarget *)&pvStack_30,pTVar2);
      (__this->targetPos).x = (float)pvStack_30;
      (__this->targetPos).y = (float)pvStack_2c;
      (__this->targetPos).z = (float)pEStack_28;
      pTVar4 = __this->explodeTimer;
      if (pTVar4 == (Timer *)0x0) {
        in_q0.x = (float)func_0x00bbf674();
        in_q0.y = (float)(int)extraout_var_01;
        in_q0.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        pvStack_2c = extraout_r1_02;
      }
      Timer::Do(pTVar4,pvStack_2c);
      __this_03 = __this->proTransform;
      pvVar5 = (void *)(__this->targetPos).x;
      if (__this_03 == (UnityEngine_Transform *)0x0) {
        in_q0.x = (float)func_0x00bbf674();
        in_q0.y = (float)(int)extraout_var_02;
        in_q0.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      }
      UnityEngine.Transform::LookAt(__this_03,in_q0,pvVar5);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        in_q0.x = (float)func_0x00ba83b8();
        in_q0.y = (float)(int)extraout_var_03;
        in_q0.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        in_q0.x = (float)func_0x00bbf674();
        in_q0.y = (float)(int)extraout_var_04;
        in_q0.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      }
      __this_00 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (__this_00 == (GameMode *)0x0) {
        in_q0.x = (float)func_0x00bbf674();
        in_q0.y = (float)(int)extraout_var_05;
        in_q0.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
      }
      bVar1 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
      if (bVar1) {
        pvVar5 = (void *)(__this->targetPos).x;
        grenadeID = __this->trackID;
        userID = __this->userID;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Vector3::get_zero(&pvStack_30,(void *)0x0);
        __this_01 = (PlayerTrackingGrendeRequest *)func_0x00bcd2dc(_DAT_00e65bb8);
        in_q0.y = (float)(int)extraout_var_06;
        in_q0.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
        in_q0.x = extraout_s0;
        dir.y = (float)extraout_s4;
        dir.x = (float)extraout_s3;
        dir.z = extraout_s5;
        PlayerTrackingGrendeRequest::_ctor(__this_01,userID,grenadeID,in_q0,dir,pvVar5);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          in_q0.x = (float)func_0x00ba83b8();
          in_q0.y = (float)(int)extraout_var_07;
          in_q0.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          in_q0.x = (float)func_0x00bbf674();
          in_q0.y = (float)(int)extraout_var_08;
          in_q0.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
        }
        __this_02 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
        if (__this_02 == (NetworkManager *)0x0) {
          in_q0.x = (float)func_0x00bbf674();
          in_q0.y = (float)(int)extraout_var_09;
          in_q0.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
        }
        NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
      }
    }
  }
  if ((__this->isTracking != false) &&
     (bVar1 = Track(__this,in_q0,(void *)(__this->targetPos).x), bVar1)) {
    Explode(__this,method_02);
  }
  return;
}
