// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__OnDead (Player_o* __this, const MethodInfo* method);
// RVA 0x30c4ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnDead(Player *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  NetworkTransformInterpolation *__this_00;
  AudioManager *__this_01;
  int iVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  GameMode *pGVar6;
  DropTheFlagRequest *__this_02;
  NetworkManager *__this_03;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *pvVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  Weapon *pWVar8;
  UnityEngine_Transform *method_01;
  float extraout_s0;
  UnityEngine_Vector3 UVar9;
  undefined8 extraout_var;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined8 uVar10;
  bool abStack_50 [4];
  void *pvStack_4c;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  UnityEngine_Transform UStack_2c;
  
  uVar2 = (uint)bRam00e729fa;
  if (uVar2 == 0) {
    func_0x00b9583c(0x1f15);
    uVar2 = 0xb564ca;
    method = (void *)0x1;
    bRam00e729fa = 1;
  }
  pWVar8 = __this->weapon;
  if (pWVar8 == (Weapon *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  (**(code **)((int)pWVar8->klass + 0xdc))(pWVar8,*(undefined4 *)((int)pWVar8->klass + 0xe0));
  uVar10 = (**(code **)((int)__this->klass + 0xd4))
                     (__this,*(undefined4 *)((int)__this->klass + 0xd8));
  if ((int)uVar10 == 1) {
    UploadStatistaic(__this,(void *)((ulonglong)uVar10 >> 0x20));
  }
  else if (((uint)*(byte *)(_DAT_00e654cc + 0xac) <= (uint)*(byte *)((int)__this->klass + 0xac)) &&
          (*(int *)(*(int *)((int)__this->klass + 0x58) + (uint)*(byte *)(_DAT_00e654cc + 0xac) * 4
                   + -4) == _DAT_00e654cc)) {
    __this_00 = RemotePlayer::GetInterpolation((RemotePlayer *)__this,(void *)0x0);
    pvVar7 = extraout_r1;
    if (__this_00 == (NetworkTransformInterpolation *)0x0) {
      func_0x00bbf674();
      pvVar7 = extraout_r1_00;
    }
    NetworkTransformInterpolation::Clear(__this_00,pvVar7);
  }
  __this->isAiming = false;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)__this->klass + 0x104))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x14),8,
             *(undefined4 *)((int)__this->klass + 0x108));
  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  AudioManager::PlaySound(__this_01,_DAT_00e718b8,(void *)0x0);
  iVar3 = (**(code **)((int)__this->klass + 0xd4))
                    (__this,*(undefined4 *)((int)__this->klass + 0xd8));
  if (iVar3 == 0) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    if (pGVar5 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    GameWorld::CreateTeamSkills(pGVar5,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar6 = GameApp::GetGameMode(pGVar4,(void *)0x0);
  if (pGVar6 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(pGVar6,(void *)0x0);
  if (bVar1) {
    CreateDeadBlood(__this,method_00);
  }
  uVar10 = (**(code **)((int)__this->klass + 0xd4))
                     (__this,*(undefined4 *)((int)__this->klass + 0xd8));
  pvVar7 = (void *)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 == 1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar6 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar6 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsCatchTheFlagMode(pGVar6,(void *)0x0);
    pvVar7 = extraout_r1_01;
    if (bVar1) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
      if (pGVar5 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = GameWorld::get_FlagInPlayerID(pGVar5,(void *)0x0);
      pvVar7 = extraout_r1_02;
      if (iVar3 == __this->userID) {
        method_01 = __this->playerTransform;
        if (method_01 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_2c,method_01);
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UVar9 = UnityEngine.Vector3::get_up(auStack_38,(void *)0x0);
        UVar9 = UnityEngine.Vector3::op_Multiply(auStack_44,UVar9,d,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::op_Addition(abStack_50,UVar9,b,(void *)0x0);
        __this_02 = (DropTheFlagRequest *)func_0x00bcd2dc(_DAT_00e65484);
        UVar9.y = (float)(int)extraout_var;
        UVar9.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        UVar9.x = extraout_s0;
        DropTheFlagRequest::_ctor(__this_02,iVar3,UVar9,abStack_50[0],pvStack_4c);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_03 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
        pvVar7 = extraout_r2;
        if (__this_03 == (NetworkManager *)0x0) {
          func_0x00bbf674();
          pvVar7 = extraout_r2_00;
        }
        NetworkManager::SendRequest(__this_03,__this_02,pvVar7);
        pvVar7 = extraout_r1_03;
      }
    }
  }
  StopGravityForceEffect(__this,pvVar7);
  return;
}
