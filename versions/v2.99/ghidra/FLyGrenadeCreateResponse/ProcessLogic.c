// FLyGrenadeCreateResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FLyGrenadeCreateResponse__ProcessLogic (FLyGrenadeCreateResponse_o* __this, const MethodInfo* method);
// RVA 0x23b428

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FLyGrenadeCreateResponse::ProcessLogic(FLyGrenadeCreateResponse *__this,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *__this_02;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *pWVar4;
  byte bVar5;
  int value;
  WWWManager *pWVar6;
  void *pvVar7;
  void *pvVar8;
  float value_00;
  UnityEngine_Quaternion UVar9;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar10;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar11;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar12;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_34 [16];
  
  if (cRam00e72651 == '\0') {
    func_0x00b9583c(0x1217);
    cRam00e72651 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 != (GameWorld *)0x0) {
    __this_02 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->ownerId,(void *)0x0);
    if (__this_02 != (RemotePlayer *)0x0) {
      pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71280,(void *)0x0);
      pUVar3 = (UnityEngine_GameObject *)0x0;
      if (pUVar2 != (UnityEngine_Object *)0x0) {
        if (pUVar2->klass != _DAT_00e64608) {
          pUVar2 = (UnityEngine_Object *)0x0;
        }
        pUVar3 = (UnityEngine_GameObject *)pUVar2;
      }
      pvVar7 = (void *)(__this->pos).x;
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar9 = UnityEngine.Quaternion::get_identity(auStack_34,(void *)0x0);
      uVar10 = extraout_s4;
      uVar11 = extraout_s5;
      uVar12 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar9.x = (float)func_0x00ba83b8();
        UVar9.y = (float)extraout_var._0_4_;
        UVar9.z = (float)extraout_var._4_4_;
        UVar9.w = (float)extraout_var._8_4_;
        uVar10 = extraout_s4_00;
        uVar11 = extraout_s5_00;
        uVar12 = extraout_s6_00;
      }
      rotation.x = UVar9.w;
      rotation.y = (float)uVar10;
      rotation.w = (float)uVar12;
      rotation.z = (float)uVar11;
      pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                         ((void *)0x0,pUVar3,UVar9._0_12_,rotation,pvVar7);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        UVar9.x = (float)func_0x00ba83b8();
        UVar9.y = (float)extraout_var_00._0_4_;
        UVar9.z = (float)extraout_var_00._4_4_;
        UVar9.w = (float)extraout_var_00._8_4_;
      }
      value = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x18);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
        UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)0x0,value,(void *)0x0);
        UVar9.x = (float)func_0x00bbf674();
        UVar9.y = (float)extraout_var_01._0_4_;
        UVar9.z = (float)extraout_var_01._4_4_;
        UVar9.w = (float)extraout_var_01._8_4_;
      }
      else {
        UnityEngine.GameObject::set_layer(pUVar3,value,(void *)0x0);
      }
      pWVar4 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68be8);
      if (pWVar4 == (WWWBehaviorScript *)0x0) {
        value_00 = (float)func_0x00bbf674();
        UnityEngine.SphereCollider::set_radius
                  ((UnityEngine_SphereCollider *)0x0,value_00,(void *)0x3e4ccccd);
        func_0x00bbf674();
      }
      else {
        UnityEngine.SphereCollider::set_radius
                  ((UnityEngine_SphereCollider *)pWVar4,UVar9.x,(void *)0x3e4ccccd);
      }
      UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pWVar4,true,(void *)0x0);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar4 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68bec);
      if (pWVar4 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Rigidbody::set_useGravity((UnityEngine_Rigidbody *)pWVar4,false,(void *)0x0);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar4 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68bf0);
      pWVar6 = (WWWManager *)__this->ownerId;
      if (pWVar4 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
        bVar5 = __this->id;
        pWRam0000000c = pWVar6;
        func_0x00bbf674();
      }
      else {
        pWVar4->mWWWManager = pWVar6;
        bVar5 = __this->id;
      }
      *(byte *)&pWVar4[1].klass = bVar5;
      pvVar7 = (void *)(__this->dir).x;
      pvVar8 = (void *)(__this->dir).y;
      pWVar6 = (WWWManager *)(__this->dir).z;
      if (pWVar4 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
        pvRam00000014 = pvVar7;
        pvRam00000018 = pvVar8;
        pWRam0000001c = pWVar6;
        func_0x00bbf674();
        uRam00000034 = 0x40a00000;
        func_0x00bbf674();
        uRam00000024 = 0x41200000;
        func_0x00bbf674();
      }
      else {
        pWVar4[1].monitor = pvVar7;
        pWVar4[1].m_CachedPtr = pvVar8;
        pWVar4[1].mWWWManager = pWVar6;
        pWVar4[3].monitor = (void *)0x40a00000;
        pWVar4[2].monitor = (void *)0x41200000;
      }
      *(undefined1 *)&pWVar4[3].mWWWManager = 0;
      pvVar7 = Player::get_FlyGrenadeDic((Player *)__this_02,(void *)0x0);
      if (pvVar7 != (void *)0x0) {
        pvVar7 = Player::get_FlyGrenadeDic((Player *)__this_02,(void *)0x0);
        bVar5 = __this->id;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = System.Collections.Generic.Dictionary<byte,_object>::ContainsKey
                          (pvVar7,bVar5,_DAT_00e68bf4);
        if (!bVar1) {
          pvVar7 = Player::get_FlyGrenadeDic((Player *)__this_02,(void *)0x0);
          bVar5 = __this->id;
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.Dictionary<byte,_object>::Add
                    (pvVar7,bVar5,pWVar4,_DAT_00e68bf8);
        }
      }
    }
  }
  return;
}
