// GiftBombScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GiftBombScript__Update (GiftBombScript_o* __this, const MethodInfo* method);
// RVA 0x1672bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombScript::Update(GiftBombScript *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  AudioManager *__this_00;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float *pfVar2;
  undefined4 uVar3;
  Lobby *__this_01;
  GameApp *pGVar4;
  UnityEngine_Transform *method_00;
  ItemSpawnRequest *__this_02;
  void *method_01;
  NetworkManager *__this_03;
  GiftBombPhysicsScript *pGVar5;
  uint uVar6;
  int iVar7;
  GameMode *pGVar8;
  void *pvVar9;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  float fVar10;
  undefined8 unaff_d8;
  void *unaff_s18;
  ulonglong uVar11;
  UnityEngine_Transform aUStack_630 [128];
  
  if (cRam00e63065 == '\0') {
    func_0x00b9583c(0x1364);
    method = (void *)0x1;
    cRam00e63065 = '\x01';
  }
  if (__this->lastOnGround == false) {
    pGVar5 = __this->giftBombPhysicsScript;
    if (pGVar5 == (GiftBombPhysicsScript *)0x0) {
      func_0x00bbf674(0,method);
    }
    if (pGVar5->isPlaying == false) {
      return;
    }
    __this->lastOnGround = true;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->startTime = extraout_r0_00;
    __this->startJumpSoundTime = 0.0;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (__this->duration < extraout_r0 - __this->startTime) {
      Explode(__this,method_01);
      uVar6 = 0;
      UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
      if (__this->dropRate <= extraout_r0_03) {
        return;
      }
      UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
      fVar10 = 0.0;
      iVar7 = 0x10;
      do {
        pvVar9 = __this->itemTables;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar9 + 0xc) <= (int)uVar6) {
          return;
        }
        pvVar9 = __this->rateTables;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar9 + 0xc) <= uVar6) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        if (0.0 < *(float *)((int)pvVar9 + iVar7)) {
          pvVar9 = __this->rateTables;
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar6) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          if (extraout_r0_04 <= fVar10 + *(float *)((int)pvVar9 + iVar7)) {
            pvVar9 = __this->itemTables;
            if (pvVar9 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar9 + 0xc) <= uVar6) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
            }
            uVar3 = *(undefined4 *)((int)pvVar9 + iVar7);
            if (cRam00e63068 == '\0') {
              func_0x00b9583c(0x1363);
              cRam00e63068 = '\x01';
            }
            if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (__this_01 == (Lobby *)0x0) {
              func_0x00bbf674();
            }
            bVar1 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
            if (!bVar1) {
              uVar11 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (uVar11 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
                 *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                uVar11 = func_0x00ba83b8();
              }
              pGVar4 = GameApp::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
              if (pGVar4 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pGVar8 = pGVar4->gameMode;
              if (pGVar8 == (GameMode *)0x0) {
                func_0x00bbf674();
              }
              if (pGVar8-><TypeOfNetwork>k__BackingField != 0) {
                return;
              }
            }
            method_00 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)__this,(void *)0x0);
            if (method_00 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(aUStack_630 + 0x81,method_00);
            __this_02 = (ItemSpawnRequest *)func_0x00bcd2dc(_DAT_00e654d8);
            pos.y = (float)(int)extraout_var;
            pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
            pos.x = extraout_s0;
            ItemSpawnRequest::_ctor
                      (__this_02,(byte)uVar3,pos,(int)((ulonglong)unaff_d8 >> 0x20),unaff_s18);
            uVar11 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (uVar11 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
               *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              uVar11 = func_0x00ba83b8();
            }
            pGVar4 = GameApp::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
            if (pGVar4 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            __this_03 = pGVar4->networkMgr;
            if (__this_03 == (NetworkManager *)0x0) {
              func_0x00bbf674();
            }
            NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
            return;
          }
        }
        pvVar9 = __this->rateTables;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar9 + 0xc) <= uVar6) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        pfVar2 = (float *)((int)pvVar9 + iVar7);
        iVar7 = iVar7 + 4;
        uVar6 = uVar6 + 1;
        fVar10 = fVar10 + *pfVar2;
      } while( true );
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (0.5 < extraout_r0_01 - __this->startJumpSoundTime) {
      __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(__this_00,_DAT_00e714a8,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->startJumpSoundTime = extraout_r0_02;
      return;
    }
  }
  return;
}
