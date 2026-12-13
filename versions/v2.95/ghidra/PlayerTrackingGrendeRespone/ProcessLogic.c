// PlayerTrackingGrendeRespone - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerTrackingGrendeRespone__ProcessLogic (PlayerTrackingGrendeRespone_o* __this, const MethodInfo* method);
// RVA 0x1b9524

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTrackingGrendeRespone::ProcessLogic(PlayerTrackingGrendeRespone *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *__this_02;
  void *pvVar3;
  int iVar4;
  Timer *pTVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Transform *method_00;
  UILabel *pUVar9;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar10;
  undefined8 extraout_var;
  undefined1 auVar11 [12];
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 uVar12;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *apvStack_64 [3];
  UnityEngine_Transform UStack_58;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e17c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e864(0x800001d5);
    *(undefined4 *)PTR_DAT_0127d550 = uVar2;
    uVar2 = func_0x00e8f1d0(0x477);
    *(undefined4 *)PTR_DAT_0127d5ac = uVar2;
    cRam0141e17c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if ((__this_01 == (GameWorld *)0x0) ||
       (__this_02 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->userID,(void *)0x0),
       __this_02 == (RemotePlayer *)0x0)) {
      return;
    }
    pvVar3 = Player::get_TrackingGrenadeDic((Player *)__this_02,(void *)0x0);
    if (pvVar3 != (void *)0x0) {
      bVar1 = __this->grenadeID;
      func_0x00e97d5c(&uStack_28,0x13);
      iVar4 = (*(code *)*puStack_24)(uStack_28,bVar1);
      if (iVar4 == 1) {
        pvVar3 = Player::get_TrackingGrenadeDic((Player *)__this_02,(void *)0x0);
        if (pvVar3 != (void *)0x0) {
          bVar1 = __this->grenadeID;
          func_0x00e97d5c(&uStack_28,0x14);
          iVar4 = (*(code *)*puStack_24)(uStack_28,bVar1);
          pTVar5 = (Timer *)0x0;
          if (iVar4 != 0) {
            *(undefined1 *)(iVar4 + 0x6c) = 1;
            uVar12 = *(undefined8 *)&__this->pos;
            *(float *)(iVar4 + 0x68) = (__this->pos).z;
            *(undefined8 *)(iVar4 + 0x60) = uVar12;
            pTVar5 = *(Timer **)(iVar4 + 0x5c);
          }
          if (iVar4 != 0 && pTVar5 != (Timer *)0x0) {
            Timer::Do(pTVar5,(void *)0x0);
            return;
          }
        }
      }
      else {
        pUVar6 = UnityEngine.Resources::Load
                           ((void *)0x0,*(System_String **)PTR_DAT_0127d5ac,(void *)0x0);
        pUVar7 = (UnityEngine_Object *)0x0;
        if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750))
        {
          pUVar7 = pUVar6;
        }
        pUVar7 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,(void *)0x0);
        if (((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750))
           && (pUVar7 != (UnityEngine_Object *)0x0)) {
          pUVar8 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pUVar7,(void *)0x0);
          UVar10 = UnityEngine.Vector3::get_up(auStack_34,(void *)0x0);
          UVar10 = UnityEngine.Vector3::op_Multiply(auStack_40,UVar10,d,(void *)0x0);
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UVar10 = UnityEngine.Vector3::op_Addition
                             (&UStack_58.m_UnityRuntimeReferenceData.cachedPtr,UVar10,b,(void *)0x0)
          ;
          if (pUVar8 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position
                      (pUVar8,UVar10,UStack_58.m_UnityRuntimeReferenceData.cachedPtr);
            pUVar8 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)pUVar7,(void *)0x0);
            method_00 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)pUVar7,(void *)0x0);
            if (method_00 != (UnityEngine_Transform *)0x0) {
              UVar10 = UnityEngine.Transform::get_position(&UStack_58,method_00);
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_00;
              UVar10 = UnityEngine.Vector3::op_Addition(apvStack_64,UVar10,b_00,(void *)0x0);
              if (pUVar8 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::LookAt(pUVar8,UVar10,apvStack_64[0]);
                pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
                auVar11._4_8_ = extraout_var;
                auVar11._0_4_ = extraout_s0;
                Timer::_ctor(pTVar5,(void *)0x0);
                if (pTVar5 != (Timer *)0x0) {
                  Timer::SetTimer(pTVar5,auVar11._0_4_,false,(void *)0x0);
                  pUVar9 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                     ((UnityEngine_GameObject *)pUVar7,*(void **)PTR_DAT_0127d550);
                  if (pUVar9 != (UILabel *)0x0) {
                    (pUVar9->mDiffRot).y = 2.8026e-44;
                    (pUVar9->mDiffScale).x = (float)pTVar5;
                    (pUVar9->mDiffPos).y = 5.0;
                    (pUVar9->mDiffPos).z = 8.0;
                    (pUVar9->mDiffRot).x = 10.0;
                    *(byte *)((int)&(pUVar9->mDiffRot).z + 1) = __this->grenadeID;
                    (pUVar9->mDiffRot).w = (float)__this->userID;
                    *(undefined1 *)&(pUVar9->mDiffRot).z = 0;
                    pvVar3 = Player::get_TrackingGrenadeDic((Player *)__this_02,(void *)0x0);
                    if (pvVar3 != (void *)0x0) {
                      bVar1 = __this->grenadeID;
                      func_0x00e97d5c(&uStack_28,0x12);
                      (*(code *)*puStack_24)(uStack_28,bVar1,pUVar9);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
