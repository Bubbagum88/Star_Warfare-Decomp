// GiftExplosionScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GiftExplosionScript__Explode (GiftExplosionScript_o* __this, const MethodInfo* method);
// RVA 0x167e54

/* WARNING: Removing unreachable block (ram,0x0017861c) */
/* WARNING: Removing unreachable block (ram,0x00178624) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftExplosionScript::Explode(GiftExplosionScript *__this,void *method)

{
  UnityEngine_Ray ray;
  GameApp *pGVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  Player *__this_00;
  UnityEngine_Transform *pUVar5;
  float fVar6;
  UnityEngine_Component *pUVar7;
  UnityEngine_GameObject *pUVar8;
  PlayerHitPlayerRequest *__this_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  GameMode *pGVar9;
  GameWorld *__this_02;
  NetworkManager *__this_03;
  int iVar10;
  bool bVar11;
  float maxDistance;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 uVar13;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float layerMask;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  ulonglong uVar14;
  void *pvVar15;
  void *pvVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  UnityEngine_Transform UStack_108;
  UnityEngine_Transform UStack_fc;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  UnityEngine_Transform UStack_e0;
  undefined1 auStack_d4 [8];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  UnityEngine_Transform UStack_bc;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  UnityEngine_RaycastHit UStack_a0;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e6306b == '\0') {
    func_0x00b9583c(0x1365);
    cRam00e6306b = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  func_0x00112de0(&uStack_70,0x18);
  func_0x00112de0(&UStack_a0,0x2c);
  uVar14 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar14 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar14 = func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  if (pGVar1->gameWorld != (GameWorld *)0x0) {
    uVar14 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (uVar14 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      uVar14 = func_0x00ba83b8();
    }
    pGVar1 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
    if (pGVar1 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar9 = pGVar1->gameMode;
    if (pGVar9 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    if ((pGVar9-><TypeOfNetwork>k__BackingField != 0) &&
       (uVar2 = pGVar9-><ModePlay>k__BackingField - 3, uVar2 < 7)) {
      uVar2 = uVar2 & 0x7f;
      bVar11 = (0x6fU >> uVar2 & 1) != 0;
      if (bVar11) {
        uVar2 = (uint)__this->isLocal;
      }
      if (bVar11 && uVar2 != 0) {
        uVar14 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
           (uVar14 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
           *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          uVar14 = func_0x00ba83b8();
        }
        pGVar1 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
        pvVar3 = extraout_r1;
        if (pGVar1 == (GameApp *)0x0) {
          func_0x00bbf674();
          pvVar3 = extraout_r1_00;
        }
        __this_02 = pGVar1->gameWorld;
        if (__this_02 == (GameWorld *)0x0) {
          func_0x00bbf674();
          pvVar3 = extraout_r1_01;
        }
        pvVar3 = GameWorld::GetPlayers(__this_02,pvVar3);
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_b0,pvVar3);
        uStack_48 = uStack_b0;
        uStack_44 = uStack_ac;
        uStack_40 = uStack_a8;
        uStack_3c = uStack_a4;
LAB_001780cc:
        iVar4 = func_0x0097fc68(&uStack_48,_DAT_00e68e1c);
        if (iVar4 != 0) {
          __this_00 = (Player *)func_0x0097fd2c(&uStack_48,_DAT_00e68e18);
          if (__this_00 != (Player *)0x0) {
            pUVar5 = Player::GetTransform(__this_00,(void *)0x0);
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar11 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                                (void *)0x0);
            if (bVar11) {
              pUVar5 = Player::GetTransform(__this_00,(void *)0x0);
              if (pUVar5 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Transform::get_position(&UStack_bc,pUVar5);
              uStack_c0 = 0;
              uStack_c4 = 0;
              uStack_c8 = 0;
              UVar12.x = (float)func_0x00ae7d38(&uStack_c8,0,0x3f800000,0,0);
              UVar12.y = (float)(int)extraout_var;
              UVar12.z = (float)(int)((ulonglong)extraout_var >> 0x20);
              uVar13 = extraout_s3;
              uVar17 = extraout_s4;
              fVar6 = extraout_s5;
              if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                UVar12.x = (float)func_0x00ba83b8();
                UVar12.y = (float)(int)extraout_var_00;
                UVar12.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
                uVar13 = extraout_s3_00;
                uVar17 = extraout_s4_00;
                fVar6 = extraout_s5_00;
              }
              b.y = (float)uVar17;
              b.x = (float)uVar13;
              b.z = fVar6;
              UnityEngine.Vector3::op_Addition(auStack_d4,UVar12,b,(void *)0x0);
              uVar13 = uStack_cc;
              pUVar5 = __this->proTransform;
              if (pUVar5 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UVar12 = UnityEngine.Transform::get_position(&UStack_e0,pUVar5);
              uVar17 = 0;
              b_00.y = (float)extraout_s4_01;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_01;
              pvVar3 = UStack_e0.klass;
              pvVar15 = UStack_e0.monitor;
              pvVar16 = UStack_e0.m_CachedPtr;
              UnityEngine.Vector3::op_Subtraction(&uStack_f0,UVar12,b_00,(void *)0x0);
              uStack_58 = uStack_f0;
              uStack_54 = uStack_ec;
              uStack_50 = uStack_e8;
              fVar6 = (float)func_0x00af9000(&uStack_58,0,uStack_f0,uStack_ec,uVar13,pvVar3,pvVar15,
                                             pvVar16,uVar17);
              if (fVar6 < __this->explodeRadius * __this->explodeRadius) {
                pUVar5 = __this->proTransform;
                if (pUVar5 == (UnityEngine_Transform *)0x0) {
                  func_0x00bbf674();
                }
                UnityEngine.Transform::get_position(&UStack_fc,pUVar5);
                pUVar5 = __this->proTransform;
                if (pUVar5 == (UnityEngine_Transform *)0x0) {
                  func_0x00bbf674();
                }
                a = UnityEngine.Transform::get_position(&UStack_108,pUVar5);
                uVar13 = extraout_s3_02;
                uVar17 = extraout_s4_02;
                fVar6 = extraout_s5_02;
                if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                  a.x = (float)func_0x00ba83b8();
                  a.y = (float)(int)extraout_var_01;
                  a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
                  uVar13 = extraout_s3_03;
                  uVar17 = extraout_s4_03;
                  fVar6 = extraout_s5_03;
                }
                uVar18 = 0;
                b_01.y = (float)uVar17;
                b_01.x = (float)uVar13;
                b_01.z = fVar6;
                UnityEngine.Vector3::op_Subtraction(&uStack_114,a,b_01,(void *)0x0);
                maxDistance = (float)func_0x00ae8cd0(&uStack_70,UStack_fc.klass,UStack_fc.monitor,
                                                     UStack_fc.m_CachedPtr,uStack_114,uStack_110,
                                                     uStack_10c,0,uVar18);
                fVar6 = fStack_5c;
                uVar17 = uStack_60;
                uVar13 = uStack_64;
                ray.m_Origin.y = (float)uStack_6c;
                ray.m_Origin.x = (float)uStack_70;
                ray.m_Origin.z = fStack_68;
                layerMask = __this->explodeRadius;
                if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
                  maxDistance = (float)func_0x00ba83b8();
                }
                iVar4 = *(int *)(_DAT_00e64ff4 + 0x50);
                ray.m_Direction.y = (float)uVar17;
                ray.m_Direction.x = (float)uVar13;
                ray.m_Direction.z = fVar6;
                bVar11 = UnityEngine.Physics::Raycast
                                   ((void *)0x0,ray,&UStack_a0,maxDistance,(int)layerMask,
                                    (void *)(1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                                             1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                                             1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                                             1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                                            1 << (*(uint *)(iVar4 + 0x14) & 0x1f)));
                if (bVar11) {
                  pUVar7 = (UnityEngine_Component *)func_0x00b85d88(&UStack_a0,0);
                  if (pUVar7 == (UnityEngine_Component *)0x0) {
                    func_0x00bbf674();
                  }
                  pUVar8 = UnityEngine.Component::get_gameObject(pUVar7,(void *)0x0);
                  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
                    func_0x00bbf674();
                  }
                  iVar4 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
                  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  if (iVar4 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
                    pUVar7 = (UnityEngine_Component *)func_0x00b85d88(&UStack_a0,0);
                    if (pUVar7 == (UnityEngine_Component *)0x0) {
                      func_0x00bbf674();
                    }
                    pUVar8 = UnityEngine.Component::get_gameObject(pUVar7,(void *)0x0);
                    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
                      func_0x00bbf674();
                    }
                    iVar4 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
                    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
                      func_0x00ba83b8();
                    }
                    if (iVar4 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) goto LAB_001780cc;
                  }
                  iVar10 = __this->damage;
                  iVar4 = Player::GetUserID(__this_00,(void *)0x0);
                  __this_01 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
                  PlayerHitPlayerRequest::_ctor(__this_01,(short)iVar10,iVar4,0x1b,(void *)0x0);
                  uVar14 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
                  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                     (uVar14 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
                     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                    uVar14 = func_0x00ba83b8();
                  }
                  pGVar1 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
                  if (pGVar1 == (GameApp *)0x0) {
                    func_0x00bbf674();
                  }
                  __this_03 = pGVar1->networkMgr;
                  if (__this_03 == (NetworkManager *)0x0) {
                    func_0x00bbf674();
                  }
                  NetworkManager::SendRequest(__this_03,__this_01,(void *)0x0);
                }
              }
            }
          }
          goto LAB_001780cc;
        }
        func_0x0097fc48(&uStack_48,_DAT_00e68e20);
      }
    }
  }
  return;
}
