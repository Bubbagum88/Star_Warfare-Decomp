// PlayerTrackingGrendeRespone - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerTrackingGrendeRespone___ctor (PlayerTrackingGrendeRespone_o* __this, const MethodInfo* method);
// RVA 0x1b93a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTrackingGrendeRespone::_ctor(PlayerTrackingGrendeRespone *__this,void *method)

{
  return;
}



// void PlayerTrackingGrendeRespone__ReadData (PlayerTrackingGrendeRespone_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b93b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTrackingGrendeRespone::ReadData
               (PlayerTrackingGrendeRespone *__this,void *data,void *method)

{
  undefined1 uVar1;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 UVar2;
  undefined8 uVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  undefined4 uVar11;
  BytesBuffer *__this_01;
  int iVar12;
  GameApp *__this_02;
  GameWorld *__this_03;
  RemotePlayer *__this_04;
  void *pvVar13;
  int iVar14;
  Timer *pTVar15;
  UnityEngine_Object *pUVar16;
  UnityEngine_Object *pUVar17;
  UnityEngine_Transform *pUVar18;
  UnityEngine_Transform *method_00;
  UILabel *pUVar19;
  float interval;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar20;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 uVar21;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *apvStack_b4 [3];
  UnityEngine_Transform UStack_a8;
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [12];
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  
  if (cRam0141e178 == '\x01') {
    uVar11 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar11 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar11;
    cRam0141e178 = '\x01';
  }
  __this_01 = (BytesBuffer *)func_0x00e919f4(uVar11);
  BytesBuffer::_ctor(__this_01,data,(void *)0x0);
  if (__this_01 != (BytesBuffer *)0x0) {
    sVar5 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    sVar6 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    sVar7 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    sVar8 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    sVar9 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    sVar10 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    iVar12 = BytesBuffer::ReadInt(__this_01,(void *)0x0);
    __this->userID = iVar12;
    bVar4 = BytesBuffer::ReadByte(__this_01,(void *)0x0);
    __this->grenadeID = bVar4;
    uStack_30 = 0;
    uVar21 = FixedToFP(CONCAT44((int)sVar5,(int)sVar5),0,0,0,0x20);
    uStack_34 = 0;
    uVar3 = FixedToFP(CONCAT44((int)sVar6,(int)sVar6),0,0,0,0x20);
    fStack_2c = 0.0;
    uVar20 = FixedToFP(CONCAT44((int)sVar7,(int)sVar7),0,0,0,0x20);
    UVar2.y = (float)(int)((ulonglong)uVar21 >> 0x20);
    UVar2.x = (float)uVar21 / 10.0;
    UVar2.z = (float)uVar3;
    UnityEngine.Vector3::_ctor
              (UVar2,(float)((ulonglong)uVar3 >> 0x20),(float)uVar20 / 10.0,
               (float)((ulonglong)uVar20 >> 0x20),&uStack_34);
    uVar21 = FixedToFP(CONCAT44((int)sVar8,(int)sVar8),0,0,0,0x20);
    uVar3 = FixedToFP(CONCAT44((int)sVar9,(int)sVar9),0,0,0,0x20);
    uVar20 = FixedToFP(CONCAT44((int)sVar10,(int)sVar10),0,0,0,0x20);
    (__this->pos).z = fStack_2c;
    (__this->pos).x = (float)uStack_34;
    (__this->pos).y = (float)uStack_30;
    uStack_3c = 0;
    uStack_40 = 0;
    fStack_38 = 0.0;
    __this_00.y = (float)(int)((ulonglong)uVar21 >> 0x20);
    __this_00.x = (float)uVar21 / 10.0;
    __this_00.z = (float)uVar3;
    UnityEngine.Vector3::_ctor
              (__this_00,(float)((ulonglong)uVar3 >> 0x20),(float)uVar20 / 10.0,
               (float)((ulonglong)uVar20 >> 0x20),&uStack_40);
    (__this->dir).z = fStack_38;
    (__this->dir).x = (float)uStack_40;
    (__this->dir).y = (float)uStack_3c;
    return;
  }
  iVar12 = func_0x00e899f0();
  if (cRam0141e17c == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar11;
    uVar11 = func_0x00e8e864(0x800001d5);
    *(undefined4 *)PTR_DAT_0127d550 = uVar11;
    uVar11 = func_0x00e8f1d0(0x477);
    *(undefined4 *)PTR_DAT_0127d5ac = uVar11;
    cRam0141e17c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 != (GameApp *)0x0) {
    __this_03 = GameApp::GetGameWorld(__this_02,(void *)0x0);
    if ((__this_03 == (GameWorld *)0x0) ||
       (__this_04 = GameWorld::GetRemotePlayerByUserID
                              (__this_03,*(int *)(iVar12 + 0x24),(void *)0x0),
       __this_04 == (RemotePlayer *)0x0)) {
      return;
    }
    pvVar13 = Player::get_TrackingGrenadeDic((Player *)__this_04,(void *)0x0);
    if (pvVar13 != (void *)0x0) {
      uVar1 = *(undefined1 *)(iVar12 + 0x28);
      func_0x00e97d5c(&uStack_78,0x13);
      iVar14 = (*(code *)*puStack_74)(uStack_78,uVar1);
      if (iVar14 == 1) {
        pvVar13 = Player::get_TrackingGrenadeDic((Player *)__this_04,(void *)0x0);
        if (pvVar13 != (void *)0x0) {
          uVar1 = *(undefined1 *)(iVar12 + 0x28);
          func_0x00e97d5c(&uStack_78,0x14);
          iVar14 = (*(code *)*puStack_74)(uStack_78,uVar1);
          pTVar15 = (Timer *)0x0;
          if (iVar14 != 0) {
            *(undefined1 *)(iVar14 + 0x6c) = 1;
            uVar21 = *(undefined8 *)(iVar12 + 0xc);
            *(undefined4 *)(iVar14 + 0x68) = *(undefined4 *)(iVar12 + 0x14);
            *(undefined8 *)(iVar14 + 0x60) = uVar21;
            pTVar15 = *(Timer **)(iVar14 + 0x5c);
          }
          if (iVar14 != 0 && pTVar15 != (Timer *)0x0) {
            Timer::Do(pTVar15,(void *)0x0);
            return;
          }
        }
      }
      else {
        pUVar16 = UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d5ac,(void *)0x0);
        pUVar17 = (UnityEngine_Object *)0x0;
        if ((pUVar16 != (UnityEngine_Object *)0x0) && (pUVar16->klass == *(void **)PTR_DAT_0127c750)
           ) {
          pUVar17 = pUVar16;
        }
        pUVar17 = UnityEngine.Object::Instantiate((void *)0x0,pUVar17,(void *)0x0);
        if (((pUVar17 != (UnityEngine_Object *)0x0) &&
            (pUVar17->klass == *(void **)PTR_DAT_0127c750)) &&
           (pUVar17 != (UnityEngine_Object *)0x0)) {
          pUVar18 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar17,(void *)0x0);
          UVar2 = UnityEngine.Vector3::get_up(auStack_84,(void *)0x0);
          UVar2 = UnityEngine.Vector3::op_Multiply(auStack_90,UVar2,d,(void *)0x0);
          b.y = (undefined4)extraout_d2;
          b.x = (float)extraout_s3;
          b.z = (float)((ulonglong)extraout_d2 >> 0x20);
          UVar2 = UnityEngine.Vector3::op_Addition
                            (&UStack_a8.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b,(void *)0x0);
          if (pUVar18 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position
                      (pUVar18,UVar2,UStack_a8.m_UnityRuntimeReferenceData.cachedPtr);
            pUVar18 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)pUVar17,(void *)0x0);
            method_00 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)pUVar17,(void *)0x0);
            if (method_00 != (UnityEngine_Transform *)0x0) {
              UVar2 = UnityEngine.Transform::get_position(&UStack_a8,method_00);
              b_00.y = (undefined4)extraout_d2_00;
              b_00.x = (float)extraout_s3_00;
              b_00.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
              UVar2 = UnityEngine.Vector3::op_Addition(apvStack_b4,UVar2,b_00,(void *)0x0);
              if (pUVar18 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::LookAt(pUVar18,UVar2,apvStack_b4[0]);
                pTVar15 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
                Timer::_ctor(pTVar15,(void *)0x0);
                if (pTVar15 != (Timer *)0x0) {
                  Timer::SetTimer(pTVar15,interval,false,(void *)0x0);
                  pUVar19 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                      ((UnityEngine_GameObject *)pUVar17,*(void **)PTR_DAT_0127d550)
                  ;
                  if (pUVar19 != (UILabel *)0x0) {
                    (pUVar19->mDiffRot).y = 2.8026e-44;
                    (pUVar19->mDiffScale).x = (float)pTVar15;
                    (pUVar19->mDiffPos).y = 5.0;
                    (pUVar19->mDiffPos).z = 8.0;
                    (pUVar19->mDiffRot).x = 10.0;
                    *(undefined1 *)((int)&(pUVar19->mDiffRot).z + 1) =
                         *(undefined1 *)(iVar12 + 0x28);
                    (pUVar19->mDiffRot).w = *(float *)(iVar12 + 0x24);
                    *(undefined1 *)&(pUVar19->mDiffRot).z = 0;
                    pvVar13 = Player::get_TrackingGrenadeDic((Player *)__this_04,(void *)0x0);
                    if (pvVar13 != (void *)0x0) {
                      uVar1 = *(undefined1 *)(iVar12 + 0x28);
                      func_0x00e97d5c(&uStack_78,0x12);
                      (*(code *)*puStack_74)(uStack_78,uVar1,pUVar19);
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



