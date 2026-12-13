// FLyGrenadeCreateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
