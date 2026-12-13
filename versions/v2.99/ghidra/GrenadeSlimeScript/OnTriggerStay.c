// GrenadeSlimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GrenadeSlimeScript__OnTriggerStay (GrenadeSlimeScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x16bbe8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeSlimeScript::OnTriggerStay
               (GrenadeSlimeScript *__this,UnityEngine_Collider *other,void *method)

{
  System_DateTime d1;
  byte bVar1;
  System_DateTime d2;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  DamageProperty *__this_00;
  uint uVar5;
  RemotePlayer *__this_01;
  PlayerSkill *__this_02;
  float extraout_r0;
  PlayerHitPlayerRequest *__this_03;
  GameApp *pGVar6;
  System_String *pSVar7;
  Enemy *__this_04;
  float extraout_r0_00;
  void *pvVar8;
  undefined4 uVar9;
  int iVar10;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int *piVar11;
  TimerInfo *pTVar12;
  NetworkManager *pNVar13;
  Timer *pTVar14;
  GameMode *pGVar15;
  SendPacketCache *__this_05;
  GameWorld *pGVar16;
  LocalPlayer *player;
  uint in_fpscr;
  uint uVar17;
  float fVar18;
  double dVar19;
  ulonglong uVar20;
  System_TimeSpan SStack_58;
  System_DateTime SStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e6307b == '\0') {
    func_0x00b9583c(0x13b5);
    cRam00e6307b = '\x01';
  }
  pTVar14 = __this->slimeTimer;
  if (pTVar14 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = Timer::Ready(pTVar14,(void *)0x0);
  if (bVar2) {
    if (other == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar4 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc)) {
      __this_00 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
      DamageProperty::_ctor(__this_00,(void *)0x0);
      iVar4 = __this->slimeDamage;
      if (__this_00 == (DamageProperty *)0x0) {
        func_0x00bbf674();
        bVar2 = __this->isLocal;
        iRam00000014 = iVar4;
        func_0x00bbf674();
      }
      else {
        __this_00->damage = iVar4;
        bVar2 = __this->isLocal;
      }
      __this_00->isLocal = bVar2;
      uVar20 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
         (uVar20 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
         *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        uVar20 = func_0x00ba83b8();
      }
      pGVar6 = GameApp::GetInstance((void *)uVar20,(void *)(uVar20 >> 0x20));
      if (pGVar6 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar16 = pGVar6->gameWorld;
      if (other == (UnityEngine_Collider *)0x0) {
        func_0x00bbf674();
      }
      pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)other,(void *)0x0);
      pvVar8 = extraout_r2_01;
      if (pGVar16 == (GameWorld *)0x0) {
        func_0x00bbf674();
        pvVar8 = extraout_r2_02;
      }
      __this_04 = GameWorld::GetEnemyByID(pGVar16,pSVar7,pvVar8);
      if (__this_04 != (Enemy *)0x0) {
        Enemy::HitEnemy(__this_04,__this_00,(void *)0x0);
      }
      pTVar14 = __this->slimeTimer;
      if (pTVar14 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      pTVar12 = pTVar14->info;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (pTVar12 == (TimerInfo *)0x0) {
        func_0x00bbf674();
      }
      pTVar12->lastDoTime = extraout_r0_00;
      return;
    }
    if (other == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar4 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
      uVar20 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
         (uVar20 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
         *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        uVar20 = func_0x00ba83b8();
      }
      pGVar6 = GameApp::GetInstance((void *)uVar20,(void *)(uVar20 >> 0x20));
      if (pGVar6 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar15 = pGVar6->gameMode;
      if (pGVar15 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      if ((pGVar15-><TypeOfNetwork>k__BackingField != 0) &&
         (uVar5 = pGVar15-><ModePlay>k__BackingField - 3, uVar5 < 7)) {
        uVar5 = uVar5 & 0x7f;
        bVar2 = (0x6fU >> uVar5 & 1) != 0;
        if (bVar2) {
          uVar5 = (uint)__this->isLocal;
        }
        if (bVar2 && uVar5 != 0) {
          uVar20 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
             (uVar20 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
             *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
            uVar20 = func_0x00ba83b8();
          }
          pGVar6 = GameApp::GetInstance((void *)uVar20,(void *)(uVar20 >> 0x20));
          if (pGVar6 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar16 = pGVar6->gameWorld;
          if (pGVar16 == (GameWorld *)0x0) {
            func_0x00bbf674();
          }
          player = pGVar16->player;
          if (other == (UnityEngine_Collider *)0x0) {
            func_0x00bbf674();
          }
          pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0)
          ;
          if (pUVar3 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar3,(void *)0x0);
          iVar4 = System.Int32::Parse((void *)0x0,pSVar7,(void *)0x0);
          pvVar8 = extraout_r2;
          if (pGVar16 == (GameWorld *)0x0) {
            func_0x00bbf674();
            pvVar8 = extraout_r2_00;
          }
          __this_01 = GameWorld::GetRemotePlayerByUserID(pGVar16,iVar4,pvVar8);
          if (__this_01 != (RemotePlayer *)0x0) {
            uVar20 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (uVar20 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
               *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              uVar20 = func_0x00ba83b8();
            }
            pGVar6 = GameApp::GetInstance((void *)uVar20,(void *)(uVar20 >> 0x20));
            if (pGVar6 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar15 = pGVar6->gameMode;
            if (pGVar15 == (GameMode *)0x0) {
              func_0x00bbf674();
            }
            if ((((pGVar15-><TypeOfNetwork>k__BackingField == 0) ||
                 (uVar5 = pGVar15-><ModePlay>k__BackingField - 4, 5 < uVar5)) ||
                ((0x33U >> (uVar5 & 0x3f) & 1) == 0)) ||
               (bVar2 = Player::IsSameTeam((Player *)__this_01,(Player *)player,(void *)0x0), !bVar2
               )) {
              __this_02 = Player::GetSkills((Player *)__this_01,(void *)0x0);
              if (__this_02 == (PlayerSkill *)0x0) {
                func_0x00bbf674();
              }
              PlayerSkill::GetSkill(__this_02,0x1b,(void *)0x0);
              uVar5 = in_fpscr & 0xfffffff | (uint)(extraout_r0 < 0.0) << 0x1f |
                      (uint)(extraout_r0 == 0.0) << 0x1e;
              uVar17 = uVar5 | (uint)NAN(extraout_r0) << 0x1c;
              bVar1 = (byte)(uVar5 >> 0x18);
              if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) {
                iVar10 = __this->slimeDamage;
                __this_03 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
                PlayerHitPlayerRequest::_ctor(__this_03,(short)iVar10,iVar4,false,0x18,(void *)0x0);
                uVar20 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
                if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                   (uVar20 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
                   *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                  uVar20 = func_0x00ba83b8();
                }
                pGVar6 = GameApp::GetInstance((void *)uVar20,(void *)(uVar20 >> 0x20));
                if (pGVar6 == (GameApp *)0x0) {
                  func_0x00bbf674();
                }
                pNVar13 = pGVar6->networkMgr;
                if (pNVar13 == (NetworkManager *)0x0) {
                  func_0x00bbf674();
                }
                __this_05 = pNVar13->sendPacketCache;
                if (__this_05 == (SendPacketCache *)0x0) {
                  func_0x00bbf674(pNVar13,__this_03,0);
                }
                SendPacketCache::AddPacket(__this_05,__this_03,(void *)0x0);
                if (cRam00e7293e == '\0') {
                  func_0x00b9583c(0x1cfb);
                  cRam00e7293e = '\x01';
                }
                uStack_3c = 0;
                uStack_40 = 0;
                pNVar13->packetNum = pNVar13->packetNum + 1;
                iVar4 = pNVar13->byteNum;
                if (__this_03 == (PlayerHitPlayerRequest *)0x0) {
                  func_0x00bbf674();
                  __this_03 = (PlayerHitPlayerRequest *)0x0;
                }
                else {
                  pvVar8 = __this_03->klass;
                  if (((uint)*(byte *)((int)pvVar8 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac))
                     || (*(int *)(*(int *)((int)pvVar8 + 0x58) +
                                  (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) != _DAT_00e657dc))
                  {
                    func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar8 + 0x18));
                    uVar9 = func_0x00bc0478(uStack_38);
                    func_0x00bbf534(uVar9,0);
                    func_0x00bf260c(&uStack_38);
                    func_0x00bbf674();
                  }
                  pvVar8 = __this_03->klass;
                  if (((uint)*(byte *)((int)pvVar8 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac))
                     || (*(int *)(*(int *)((int)pvVar8 + 0x58) +
                                  (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) != _DAT_00e657dc))
                  {
                    func_0x00bec858(&uStack_34,*(undefined4 *)((int)pvVar8 + 0x18));
                    uVar9 = func_0x00bc0478(uStack_34);
                    __this_03 = (PlayerHitPlayerRequest *)0x0;
                    func_0x00bbf534(uVar9,0);
                    func_0x00bf260c(&uStack_34);
                  }
                }
                iVar10 = (**(code **)((int)__this_03->klass + 0xd4))
                                   (__this_03,*(undefined4 *)((int)__this_03->klass + 0xd8));
                if (iVar10 == 0) {
                  func_0x00bbf674();
                }
                if (*(uint *)(iVar10 + 0xc) < 2) {
                  uVar9 = func_0x00bc04b4();
                  func_0x00bbf534(uVar9,0);
                }
                pNVar13->byteNum = iVar4 + (uint)*(byte *)(iVar10 + 0x11) + 2;
                if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
                piVar11 = &(pNVar13->lastTime).kind;
                d1.ticks._ticks._4_4_ = SStack_50.ticks._ticks._4_4_;
                d1.ticks._ticks._0_4_ = (float)SStack_50.ticks._ticks;
                d1.kind = SStack_50.kind;
                d2.ticks._ticks._4_4_ = (int)(pNVar13->lastTime).ticks._ticks;
                d2.ticks._ticks._0_4_ = uStack_44;
                d2.kind = *(int *)((int)&(pNVar13->lastTime).ticks._ticks + 4);
                System.DateTime::op_Subtraction(&SStack_58,(void *)0x0,d1,d2,(void *)*piVar11);
                uStack_3c = SStack_58._ticks._4_4_;
                uStack_40 = (undefined4)SStack_58._ticks;
                dVar19 = (double)func_0x00946ae8(&uStack_40,0);
                fVar18 = (float)dVar19;
                uVar5 = uVar17 & 0xfffffff | (uint)(fVar18 < 1.0) << 0x1f |
                        (uint)(fVar18 == 1.0) << 0x1e;
                uVar17 = uVar5 | (uint)NAN(fVar18) << 0x1c;
                bVar1 = (byte)(uVar5 >> 0x18);
                if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar17 >> 0x1c) & 1)) {
                  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  iVar4 = pNVar13->packetNum;
                  dVar19 = (double)func_0x00946ae8(&uStack_40,0);
                  if (pGVar6 == (GameApp *)0x0) {
                    func_0x00bbf674();
                  }
                  fVar18 = (float)VectorSignedToFloat(iVar4,(byte)(uVar17 >> 0x16) & 3);
                  pGVar6->AverageSendPacket = fVar18 / (float)dVar19;
                  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  iVar4 = pNVar13->byteNum;
                  dVar19 = (double)func_0x00946ae8(&uStack_40,0);
                  if (pGVar6 == (GameApp *)0x0) {
                    func_0x00bbf674();
                  }
                  fVar18 = (float)VectorSignedToFloat(iVar4,(byte)(uVar17 >> 0x16) & 3);
                  pGVar6->AverageSendByte = fVar18 / (float)dVar19;
                  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar6 == (GameApp *)0x0) {
                    func_0x00bbf674();
                  }
                  if (50.0 < pGVar6->AverageSendPacket) {
                    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                      func_0x00ba83b8();
                    }
                    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar6 == (GameApp *)0x0) {
                      func_0x00bbf674();
                    }
                    SStack_50.ticks._ticks._0_4_ = pGVar6->AverageSendPacket;
                    pvVar8 = (void *)func_0x00bcd24c(_DAT_00e637f0,&SStack_50);
                    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                      func_0x00ba83b8();
                    }
                    pSVar7 = System.String::Concat((void *)0x0,_DAT_00e717d8,pvVar8,(void *)0x0);
                    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
                      func_0x00ba83b8();
                    }
                    UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
                  }
                  pNVar13->packetNum = 0;
                  pNVar13->byteNum = 0;
                  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
                  *(float *)&(pNVar13->lastTime).ticks._ticks = (float)SStack_50.ticks._ticks;
                  *(undefined4 *)((int)&(pNVar13->lastTime).ticks._ticks + 4) =
                       SStack_50.ticks._ticks._4_4_;
                  *piVar11 = SStack_50.kind;
                  *(undefined4 *)&pNVar13->field_0x34 = uStack_44;
                }
                return;
              }
            }
          }
        }
      }
    }
  }
  return;
}
