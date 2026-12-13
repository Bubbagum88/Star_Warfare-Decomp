// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeShotScript__Explode (FlyGrenadeShotScript_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x2411dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::Explode
               (FlyGrenadeShotScript *__this,UnityEngine_Vector3 pos,void *method)

{
  byte bVar1;
  bool bVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_GameObject *pUVar5;
  AudioManager *__this_00;
  WWWBehaviorScript *pWVar6;
  GameWorld *__this_01;
  RemotePlayer *__this_02;
  GameApp *pGVar7;
  GameMode *__this_03;
  Lobby *__this_04;
  void *pvVar8;
  Request *__this_05;
  NetworkManager *__this_06;
  int iVar9;
  float fVar10;
  uint in_fpscr;
  WWWManager *pWVar11;
  UnityEngine_Vector3 UVar12;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar13;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar14 [16];
  float d_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar15;
  undefined4 extraout_s4_02;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 uVar16;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar17;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_74;
  void *pvStack_64;
  float fStack_60;
  float fStack_5c;
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  
  if (cRam00e72668 == '\0') {
    func_0x00b9583c(0x122c);
    cRam00e72668 = '\x01';
  }
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71290,(void *)0x0);
  pUVar5 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar5 = (UnityEngine_GameObject *)pUVar3;
  }
  if (__this->isLocal != false) {
    pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_74,pUVar4);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar12 = UnityEngine.Vector3::get_down(auStack_4c,(void *)0x0);
    UVar12 = UnityEngine.Vector3::op_Multiply(auStack_58,UVar12,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&pvStack_64,UVar12,b,(void *)0x0);
    method = pvStack_64;
  }
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar13 = UnityEngine.Quaternion::get_identity(&UStack_74,(void *)0x0);
  uVar15 = extraout_s4_00;
  uVar16 = extraout_s5_00;
  uVar17 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar13.x = (float)func_0x00ba83b8();
    UVar13.y = (float)extraout_var._0_4_;
    UVar13.z = (float)extraout_var._4_4_;
    UVar13.w = (float)extraout_var._8_4_;
    uVar15 = extraout_s4_01;
    uVar16 = extraout_s5_01;
    uVar17 = extraout_s6_00;
  }
  rotation.x = UVar13.w;
  rotation.y = (float)uVar15;
  rotation.w = (float)uVar17;
  rotation.z = (float)uVar16;
  pUVar5 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar5,UVar13._0_12_,rotation,method);
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  UVar12 = UVar13._0_12_;
  if (__this_00 == (AudioManager *)0x0) {
    auVar14._0_4_ = func_0x00bbf674();
    auVar14._4_12_ = extraout_var_00;
    UVar12 = auVar14._0_12_;
  }
  AudioManager::PlaySoundAt(__this_00,_DAT_00e70a3c,UVar12,method);
  bVar2 = __this->isLocal;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (bVar2 == false) {
    pWVar6 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68c00);
    if (pWVar6 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar6->mWWWManager = (WWWManager *)0x40000000;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (((__this_01 != (GameWorld *)0x0) &&
        (__this_02 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->ownerId,(void *)0x0),
        __this_02 != (RemotePlayer *)0x0)) &&
       (pvVar8 = Player::get_FlyGrenadeDic((Player *)__this_02,(void *)0x0), pvVar8 != (void *)0x0))
    {
      pvVar8 = Player::get_FlyGrenadeDic((Player *)__this_02,(void *)0x0);
      bVar1 = __this->grenadeId;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.Collections.Generic.Dictionary<byte,_object>::ContainsKey
                        (pvVar8,bVar1,_DAT_00e68bf4);
      if (bVar2) {
        pvVar8 = Player::get_FlyGrenadeDic((Player *)__this_02,(void *)0x0);
        bVar1 = __this->grenadeId;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.Dictionary<byte,_object>::Remove(pvVar8,bVar1,_DAT_00e68c24);
      }
    }
  }
  else {
    pWVar6 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68c20);
    iVar9 = __this->damage;
    if (pWVar6 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
      uRam0000000c = VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
      fVar10 = __this->explodeRadius;
      func_0x00bbf674();
      fRam00000010 = fVar10;
      func_0x00bbf674();
      uRam00000014 = 4;
      func_0x00bbf674();
      uRam00000018 = 0x3e99999a;
      bVar2 = __this->isLocal;
      func_0x00bbf674();
      uRam0000001c = bVar2;
      func_0x00bbf674();
    }
    else {
      pWVar11 = (WWWManager *)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
      pWVar6->mWWWManager = pWVar11;
      pWVar6[1].klass = (void *)__this->explodeRadius;
      pWVar6[1].monitor = (void *)0x4;
      pWVar6[1].m_CachedPtr = (void *)0x3e99999a;
      *(bool *)&pWVar6[1].mWWWManager = __this->isLocal;
    }
    pWVar6[2].klass = (void *)0x40000000;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameApp::GetGameMode(pGVar7,(void *)0x0);
    if (__this_03 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_04 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_04 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      pvVar8 = (void *)Lobby::GetChannelID(__this_04,(void *)0x0);
      bVar1 = __this->grenadeId;
      pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_74,pUVar4);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar12 = UnityEngine.Vector3::get_down(auStack_4c,(void *)0x0);
      UVar12 = UnityEngine.Vector3::op_Multiply(auStack_58,UVar12,d_00,(void *)0x0);
      b_00.y = (float)extraout_s4_02;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(&pvStack_64,UVar12,b_00,(void *)0x0);
      __this_05 = (Request *)func_0x00bcd2dc(_DAT_00e653ac);
      Request::_ctor(__this_05,(void *)0x0);
      __this_05[1].klass = pvVar8;
      *(byte *)&__this_05[1].monitor = bVar1;
      *(short *)((int)&__this_05[1].monitor + 2) = (short)(int)((float)pvStack_64 * 10.0);
      *(short *)&__this_05[2].klass = (short)(int)(fStack_60 * 10.0);
      *(short *)((int)&__this_05[2].klass + 2) = (short)(int)(fStack_5c * 10.0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_06 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
      if (__this_06 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
    }
  }
  return;
}
