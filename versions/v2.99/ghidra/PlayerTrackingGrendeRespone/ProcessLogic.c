// PlayerTrackingGrendeRespone - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerTrackingGrendeRespone__ProcessLogic (PlayerTrackingGrendeRespone_o* __this, const MethodInfo* method);
// RVA 0x318ce8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTrackingGrendeRespone::ProcessLogic(PlayerTrackingGrendeRespone *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  undefined4 extraout_r0;
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *__this_02;
  void *pvVar3;
  DeviceLogUI *pDVar4;
  DeviceLogUI *pDVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Transform *method_00;
  Timer *__this_03;
  UILabel *value;
  float fVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar11;
  undefined8 extraout_var;
  UnityEngine_Vector3 worldPosition;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar12 [12];
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *apvStack_60 [3];
  UnityEngine_Transform UStack_54;
  void *apvStack_48 [3];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  
  if (cRam00e72a44 == '\0') {
    func_0x00b9583c(0x1f7f);
    cRam00e72a44 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if ((__this_01 != (GameWorld *)0x0) &&
     (__this_02 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->userID,(void *)0x0),
     __this_02 != (RemotePlayer *)0x0)) {
    pvVar3 = Player::get_TrackingGrenadeDic((Player *)__this_02,(void *)0x0);
    bVar1 = __this->grenadeID;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.Collections.Generic.Dictionary<byte,_object>::ContainsKey
                      (pvVar3,bVar1,_DAT_00e691f4);
    if (bVar2) {
      pvVar3 = Player::get_TrackingGrenadeDic((Player *)__this_02,(void *)0x0);
      bVar1 = __this->grenadeID;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar3 = System.Collections.Generic.Dictionary<byte,_object>::get_Item
                         (pvVar3,bVar1,_DAT_00e691f8);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      *(undefined1 *)((int)pvVar3 + 0x68) = 1;
      fVar10 = (__this->pos).x;
      fVar9 = (__this->pos).y;
      fVar7 = (__this->pos).z;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
        fRam0000005c = fVar10;
        fRam00000060 = fVar9;
        fRam00000064 = fVar7;
        func_0x00bbf674();
      }
      else {
        *(float *)((int)pvVar3 + 0x5c) = fVar10;
        *(float *)((int)pvVar3 + 0x60) = fVar9;
        *(float *)((int)pvVar3 + 100) = fVar7;
      }
      iVar8 = *(int *)((int)pvVar3 + 0x58);
      if (iVar8 == 0) {
        func_0x00bbf674();
      }
      iVar8 = *(int *)(iVar8 + 8);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (iVar8 == 0) {
        func_0x00bbf674();
      }
      *(undefined4 *)(iVar8 + 8) = extraout_r0;
      return;
    }
    pDVar4 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e7190c,(void *)0x0);
    pDVar5 = (DeviceLogUI *)0x0;
    if (pDVar4 != (DeviceLogUI *)0x0) {
      if (pDVar4->klass != _DAT_00e64608) {
        pDVar4 = (DeviceLogUI *)0x0;
      }
      pDVar5 = pDVar4;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pDVar5 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar5,_DAT_00e683b0);
    if (pDVar5 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar11 = UnityEngine.Vector3::get_up(auStack_30,(void *)0x0);
    UVar11 = UnityEngine.Vector3::op_Multiply(auStack_3c,UVar11,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar11 = UnityEngine.Vector3::op_Addition(apvStack_48,UVar11,b,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      UVar11.x = (float)func_0x00bbf674();
      UVar11.y = (float)(int)extraout_var;
      UVar11.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    UnityEngine.Transform::set_position(pUVar6,UVar11,apvStack_48[0]);
    if (pDVar5 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
      pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar5,(void *)0x0);
    }
    method_00 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar5,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar11 = UnityEngine.Transform::get_position(&UStack_54,method_00);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    worldPosition = UnityEngine.Vector3::op_Addition(apvStack_60,UVar11,b_00,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      worldPosition.x = (float)func_0x00bbf674();
      worldPosition.y = (float)(int)extraout_var_00;
      worldPosition.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    UnityEngine.Transform::LookAt(pUVar6,worldPosition,apvStack_60[0]);
    __this_03 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    auVar12._4_8_ = extraout_var_01;
    auVar12._0_4_ = extraout_s0;
    Timer::_ctor(__this_03,(void *)0x0);
    fVar7 = auVar12._0_4_;
    if (__this_03 == (Timer *)0x0) {
      fVar7 = (float)func_0x00bbf674();
    }
    Timer::SetTimer(__this_03,fVar7,false,(void *)0x0);
    if (pDVar5 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    value = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                      ((UnityEngine_GameObject *)pDVar5,_DAT_00e691fc);
    if (value == (UILabel *)0x0) {
      func_0x00bbf674();
      uRam0000004c = 0x14;
      func_0x00bbf674();
      pTRam00000058 = __this_03;
      func_0x00bbf674();
      uRam00000040 = 0x40a00000;
      func_0x00bbf674();
      uRam00000044 = 0x41000000;
      func_0x00bbf674();
      uRam00000048 = 0x41200000;
      bVar1 = __this->grenadeID;
      func_0x00bbf674();
      iVar8 = __this->userID;
      bRam00000051 = bVar1;
      func_0x00bbf674();
      iRam00000054 = iVar8;
      func_0x00bbf674();
    }
    else {
      (value->mDiffRot).y = 2.8026e-44;
      (value->mDiffScale).x = (float)__this_03;
      (value->mDiffPos).y = 5.0;
      (value->mDiffPos).z = 8.0;
      (value->mDiffRot).x = 10.0;
      *(byte *)((int)&(value->mDiffRot).z + 1) = __this->grenadeID;
      (value->mDiffRot).w = (float)__this->userID;
    }
    *(undefined1 *)&(value->mDiffRot).z = 0;
    pvVar3 = Player::get_TrackingGrenadeDic((Player *)__this_02,(void *)0x0);
    bVar1 = __this->grenadeID;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Dictionary<byte,_object>::Add(pvVar3,bVar1,value,_DAT_00e69200);
  }
  return;
}
