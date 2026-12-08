// FLyGrenadeCreateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FLyGrenadeCreateResponse___ctor (FLyGrenadeCreateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b31d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FLyGrenadeCreateResponse::_ctor(FLyGrenadeCreateResponse *__this,void *method)

{
  return;
}



// void FLyGrenadeCreateResponse__ReadData (FLyGrenadeCreateResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b31d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FLyGrenadeCreateResponse::ReadData(FLyGrenadeCreateResponse *__this,void *data,void *method)

{
  undefined1 uVar1;
  undefined *puVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined4 uVar10;
  BytesBuffer *__this_00;
  int iVar11;
  GameApp *__this_01;
  GameWorld *__this_02;
  RemotePlayer *__this_03;
  UnityEngine_Object *pUVar12;
  UnityEngine_Object *pUVar13;
  Prime31_ThreadingCallbackHelper *pPVar14;
  int iVar15;
  void *pvVar16;
  UnityEngine_GameObject *__this_04;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  UnityEngine_Quaternion UVar21;
  undefined1 extraout_var [12];
  undefined8 uVar22;
  undefined8 extraout_d2;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_84 [16];
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  
  if (cRam0141e0ac == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar10 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar10;
    cRam0141e0ac = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar10);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    iVar11 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->ownerId = iVar11;
    bVar3 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->id = bVar3;
    sVar4 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar5 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar6 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar7 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar8 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar9 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    uStack_30 = 0;
    auVar17._0_8_ = FixedToFP(CONCAT44((int)sVar4,(int)sVar4),0,0,0,0x20);
    uStack_34 = 0;
    auVar17._8_8_ = FixedToFP(CONCAT44((int)sVar5,(int)sVar5),0,0,0,0x20);
    fStack_2c = 0.0;
    uVar22 = FixedToFP(CONCAT44((int)sVar6,(int)sVar6),0,0,0,0x20);
    auVar18._4_12_ = auVar17._4_12_;
    auVar18._0_4_ = (float)auVar17._0_8_ / 10.0;
    UnityEngine.Vector3::_ctor
              (auVar18._0_12_,(float)((ulonglong)auVar17._8_8_ >> 0x20),(float)uVar22 / 10.0,
               (float)((ulonglong)uVar22 >> 0x20),&uStack_34);
    uVar22 = FixedToFP(CONCAT44((int)sVar9,(int)sVar9),0,0,0,0x20);
    auVar19._0_8_ = FixedToFP(CONCAT44((int)sVar7,(int)sVar7),0,0,0,0x20);
    auVar19._8_8_ = FixedToFP(CONCAT44((int)sVar8,(int)sVar8),0,0,0,0x20);
    (__this->pos).z = fStack_2c;
    auVar20._4_12_ = auVar19._4_12_;
    auVar20._0_4_ = (float)auVar19._0_8_ / 10.0;
    (__this->pos).x = (float)uStack_34;
    (__this->pos).y = (float)uStack_30;
    uStack_3c = 0;
    uStack_40 = 0;
    fStack_38 = 0.0;
    UnityEngine.Vector3::_ctor
              (auVar20._0_12_,(float)((ulonglong)auVar19._8_8_ >> 0x20),(float)uVar22 / 10.0,
               (float)((ulonglong)uVar22 >> 0x20),&uStack_40);
    (__this->dir).z = fStack_38;
    (__this->dir).x = (float)uStack_40;
    (__this->dir).y = (float)uStack_3c;
    return;
  }
  iVar11 = func_0x00e899f0();
  if (cRam0141e0b0 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar10;
    uVar10 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar10;
    uVar10 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar10;
    uVar10 = func_0x00e8f1d0(0x458);
    *(undefined4 *)PTR_DAT_0127d3d0 = uVar10;
    cRam0141e0b0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
    if (__this_02 == (GameWorld *)0x0) {
      return;
    }
    __this_03 = GameWorld::GetRemotePlayerByUserID(__this_02,*(int *)(iVar11 + 0xc),(void *)0x0);
    if (__this_03 == (RemotePlayer *)0x0) {
      return;
    }
    pUVar12 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d3d0,(void *)0x0);
    pUVar13 = (UnityEngine_Object *)0x0;
    if (pUVar12 != (UnityEngine_Object *)0x0) {
      if (pUVar12->klass != *(void **)PTR_DAT_0127c750) {
        pUVar12 = (UnityEngine_Object *)0x0;
      }
      pUVar13 = pUVar12;
    }
    pvVar16 = *(void **)(iVar11 + 0x14);
    UVar21 = UnityEngine.Quaternion::get_identity(auStack_84,(void *)0x0);
    rotation.x = UVar21.w;
    rotation.y = (undefined4)extraout_d2;
    rotation.z = (undefined4)((ulonglong)extraout_d2 >> 0x20);
    rotation.w = (float)extraout_s6;
    pUVar13 = UnityEngine.Object::Instantiate((void *)0x0,pUVar13,UVar21._0_12_,rotation,pvVar16);
    puVar2 = PTR_DAT_0127cc1c;
    __this_04 = (UnityEngine_GameObject *)0x0;
    if (pUVar13 != (UnityEngine_Object *)0x0) {
      if (pUVar13->klass != *(void **)PTR_DAT_0127c750) {
        pUVar13 = (UnityEngine_Object *)0x0;
      }
      __this_04 = (UnityEngine_GameObject *)pUVar13;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      UVar21.x = (float)func_0x00e97f1c();
      UVar21.y = (float)extraout_var._0_4_;
      UVar21.z = (float)extraout_var._4_4_;
      UVar21.w = (float)extraout_var._8_4_;
    }
    if (__this_04 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::set_layer
                (__this_04,*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),(void *)0x0);
      pPVar14 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                          (__this_04,*(void **)PTR_DAT_0127d238);
      if (pPVar14 != (Prime31_ThreadingCallbackHelper *)0x0) {
        UnityEngine.SphereCollider::set_radius
                  ((UnityEngine_SphereCollider *)pPVar14,UVar21.x,(void *)0x3e4ccccd);
        UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pPVar14,true,(void *)0x0);
        pPVar14 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            (__this_04,*(void **)PTR_DAT_0127d234);
        if (pPVar14 != (Prime31_ThreadingCallbackHelper *)0x0) {
          UnityEngine.Rigidbody::set_useGravity((UnityEngine_Rigidbody *)pPVar14,false,(void *)0x0);
          pPVar14 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              (__this_04,*(void **)PTR_DAT_0127d230);
          if (pPVar14 != (Prime31_ThreadingCallbackHelper *)0x0) {
            pPVar14->_actions = *(void **)(iVar11 + 0xc);
            *(undefined1 *)&pPVar14->_currentActions = *(undefined1 *)(iVar11 + 0x10);
            uVar22 = *(undefined8 *)(iVar11 + 0x20);
            pPVar14[1].m_UnityRuntimeReferenceData.instanceID = *(int *)(iVar11 + 0x28);
            pPVar14[1].klass = (void *)(int)uVar22;
            pPVar14[1].monitor = (void *)(int)((ulonglong)uVar22 >> 0x20);
            pPVar14[2].m_UnityRuntimeReferenceData.instanceID = 0x40a00000;
            pPVar14[1]._actions = (void *)0x41200000;
            *(undefined1 *)&pPVar14[2]._actions = 0;
            pvVar16 = Player::get_FlyGrenadeDic((Player *)__this_03,(void *)0x0);
            if (pvVar16 != (void *)0x0) {
              pvVar16 = Player::get_FlyGrenadeDic((Player *)__this_03,(void *)0x0);
              if (pvVar16 == (void *)0x0) goto LAB_001b760e;
              uVar1 = *(undefined1 *)(iVar11 + 0x10);
              func_0x00e97d5c(&uStack_74,0x13);
              iVar15 = (*(code *)*puStack_70)(uStack_74,uVar1);
              if (iVar15 == 0) {
                pvVar16 = Player::get_FlyGrenadeDic((Player *)__this_03,(void *)0x0);
                if (pvVar16 == (void *)0x0) goto LAB_001b760e;
                uVar1 = *(undefined1 *)(iVar11 + 0x10);
                func_0x00e97d5c(&uStack_74,0x12);
                (*(code *)*puStack_70)(uStack_74,uVar1,pPVar14);
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_001b760e:
  func_0x00e899f0();
  return;
}



// void FLyGrenadeCreateResponse__ProcessLogic (FLyGrenadeCreateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b3350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FLyGrenadeCreateResponse::ProcessLogic(FLyGrenadeCreateResponse *__this,void *method)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  undefined4 uVar5;
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *__this_02;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  Prime31_ThreadingCallbackHelper *pPVar8;
  int iVar9;
  void *pvVar10;
  UnityEngine_GameObject *__this_03;
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e0b0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar5;
    uVar5 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar5;
    uVar5 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar5;
    uVar5 = func_0x00e8f1d0(0x458);
    *(undefined4 *)PTR_DAT_0127d3d0 = uVar5;
    cRam0141e0b0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      return;
    }
    __this_02 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->ownerId,(void *)0x0);
    if (__this_02 == (RemotePlayer *)0x0) {
      return;
    }
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d3d0,(void *)0x0);
    pUVar7 = (UnityEngine_Object *)0x0;
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      if (pUVar6->klass != *(void **)PTR_DAT_0127c750) {
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      pUVar7 = pUVar6;
    }
    pvVar10 = (void *)(__this->pos).x;
    UVar11 = UnityEngine.Quaternion::get_identity(auStack_38,(void *)0x0);
    rotation.x = UVar11.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar7 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,UVar11._0_12_,rotation,pvVar10);
    puVar4 = PTR_DAT_0127cc1c;
    __this_03 = (UnityEngine_GameObject *)0x0;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
        pUVar7 = (UnityEngine_Object *)0x0;
      }
      __this_03 = (UnityEngine_GameObject *)pUVar7;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      UVar11.x = (float)func_0x00e97f1c();
      UVar11.y = (float)extraout_var._0_4_;
      UVar11.z = (float)extraout_var._4_4_;
      UVar11.w = (float)extraout_var._8_4_;
    }
    if (__this_03 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::set_layer
                (__this_03,*(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x18),(void *)0x0);
      pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (__this_03,*(void **)PTR_DAT_0127d238);
      if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
        UnityEngine.SphereCollider::set_radius
                  ((UnityEngine_SphereCollider *)pPVar8,UVar11.x,(void *)0x3e4ccccd);
        UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pPVar8,true,(void *)0x0);
        pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                           (__this_03,*(void **)PTR_DAT_0127d234);
        if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
          UnityEngine.Rigidbody::set_useGravity((UnityEngine_Rigidbody *)pPVar8,false,(void *)0x0);
          pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             (__this_03,*(void **)PTR_DAT_0127d230);
          if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
            pPVar8->_actions = (void *)__this->ownerId;
            *(byte *)&pPVar8->_currentActions = __this->id;
            fVar2 = (__this->dir).x;
            fVar3 = (__this->dir).y;
            pPVar8[1].m_UnityRuntimeReferenceData.instanceID = (int)(__this->dir).z;
            pPVar8[1].klass = (void *)fVar2;
            pPVar8[1].monitor = (void *)fVar3;
            pPVar8[2].m_UnityRuntimeReferenceData.instanceID = 0x40a00000;
            pPVar8[1]._actions = (void *)0x41200000;
            *(undefined1 *)&pPVar8[2]._actions = 0;
            pvVar10 = Player::get_FlyGrenadeDic((Player *)__this_02,(void *)0x0);
            if (pvVar10 != (void *)0x0) {
              pvVar10 = Player::get_FlyGrenadeDic((Player *)__this_02,(void *)0x0);
              if (pvVar10 == (void *)0x0) goto LAB_001b760e;
              bVar1 = __this->id;
              func_0x00e97d5c(&uStack_28,0x13);
              iVar9 = (*(code *)*puStack_24)(uStack_28,bVar1);
              if (iVar9 == 0) {
                pvVar10 = Player::get_FlyGrenadeDic((Player *)__this_02,(void *)0x0);
                if (pvVar10 == (void *)0x0) goto LAB_001b760e;
                bVar1 = __this->id;
                func_0x00e97d5c(&uStack_28,0x12);
                (*(code *)*puStack_24)(uStack_28,bVar1,pPVar8);
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_001b760e:
  func_0x00e899f0();
  return;
}



