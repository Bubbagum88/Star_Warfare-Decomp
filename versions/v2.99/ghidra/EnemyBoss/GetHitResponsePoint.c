// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool EnemyBoss__GetHitResponsePoint (EnemyBoss_o* __this, UnityEngine_Vector3_o* hitPoint, const MethodInfo* method);
// RVA 0x22762c

/* WARNING: Removing unreachable block (ram,0x002379c4) */
/* WARNING: Removing unreachable block (ram,0x002379cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::GetHitResponsePoint(EnemyBoss *__this,UnityEngine_Vector3 *hitPoint,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  PlayerState *pPVar4;
  LaserCannon *__this_00;
  void *method_00;
  UnityEngine_Transform *pUVar5;
  GameWorld *pGVar6;
  PlayerState *pPVar7;
  UnityEngine_GameObject *__this_01;
  Player *pPVar8;
  float maxDistance;
  UnityEngine_Vector3 UVar9;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_00;
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  float d_01;
  undefined4 extraout_s3_01;
  float d_02;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float d_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  undefined4 uVar10;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined1 auStack_15c [12];
  undefined1 auStack_150 [12];
  undefined1 auStack_144 [12];
  UnityEngine_Transform UStack_138;
  undefined1 auStack_12c [12];
  undefined1 auStack_120 [12];
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [12];
  undefined1 auStack_fc [12];
  undefined1 auStack_f0 [12];
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [12];
  UnityEngine_Transform UStack_c0;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  UnityEngine_Transform UStack_90;
  undefined4 uStack_84;
  UnityEngine_RaycastHit UStack_80;
  UnityEngine_Vector3 UStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e725f8 == '\0') {
    func_0x00b9583c(0xfa8);
    cRam00e725f8 = '\x01';
  }
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  pvStack_34 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  func_0x00112de0(&UStack_50,0x18);
  func_0x00112de0(&UStack_80,0x2c);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&UStack_90,(void *)0x0);
  hitPoint->x = (float)UStack_90.klass;
  hitPoint->y = (float)UStack_90.monitor;
  hitPoint->z = (float)UStack_90.m_CachedPtr;
  pPVar8 = __this->player;
  if (pPVar8 == (Player *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Player::InPlayingState(pPVar8,(void *)0x0);
  if (!bVar1) {
    return false;
  }
  pGVar6 = __this->gameWorld;
  if (pGVar6 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = GameWorld::GetPlayingPlayerCount(pGVar6,(void *)0x0);
  if (iVar3 < 2) {
LAB_00237830:
    uVar2 = (**(code **)((int)__this->klass + 0x1fc))
                      (__this,hitPoint,*(undefined4 *)((int)__this->klass + 0x200));
  }
  else {
    pPVar8 = __this->player;
    if (pPVar8 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar4 = Player::get_State(pPVar8,(void *)0x0);
    if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pPVar8 = __this->player;
    pPVar7 = *(PlayerState **)(*(int *)(_DAT_00e65018 + 0x50) + 0xc);
    if (pPVar8 == (Player *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (LaserCannon *)Player::GetWeapon(pPVar8,(void *)0x0);
    if ((__this_00 == (LaserCannon *)0x0) ||
       (iVar3 = (**(code **)((int)__this_00->klass + 0xe4))
                          (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)), iVar3 != 8)) {
LAB_00237808:
      if (pPVar4 == pPVar7) goto LAB_00237830;
    }
    else {
      if (((uint)*(byte *)((int)__this_00->klass + 0xac) < (uint)*(byte *)(_DAT_00e65330 + 0xac)) ||
         (*(int *)(*(int *)((int)__this_00->klass + 0x58) +
                   (uint)*(byte *)(_DAT_00e65330 + 0xac) * 4 + -4) != _DAT_00e65330))
      goto LAB_00237808;
      bVar1 = LaserCannon::get_IsOverHeat(__this_00,(void *)0x0);
      if ((pPVar4 == pPVar7) && (!bVar1)) goto LAB_00237830;
    }
    pGVar6 = __this->gameWorld;
    if (pGVar6 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    method_00 = GameWorld::GetRemotePlayers(pGVar6,(void *)0x0);
    if (method_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&UStack_90,method_00);
    pvStack_38 = UStack_90.klass;
    pvStack_34 = UStack_90.monitor;
    pvStack_30 = UStack_90.m_CachedPtr;
    uStack_2c = uStack_84;
    do {
      do {
        iVar3 = func_0x0097fc68(&pvStack_38,_DAT_00e68928);
        if (iVar3 == 0) {
          pPVar8 = (Player *)0x0;
          goto LAB_002379a4;
        }
        pPVar8 = (Player *)func_0x0097fd2c(&pvStack_38,_DAT_00e68924);
        if (pPVar8 == (Player *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Player::InPlayingState(pPVar8,(void *)0x0);
      } while (!bVar1);
      if (pPVar8 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar4 = Player::get_State(pPVar8,(void *)0x0);
      if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
    } while (pPVar4 != *(PlayerState **)(*(int *)(_DAT_00e65018 + 0x50) + 0xc));
LAB_002379a4:
    func_0x0097fc48(&pvStack_38,_DAT_00e6892c);
    uVar2 = 0;
    if (pPVar8 != (Player *)0x0) {
      pUVar5 = Player::GetTransform(pPVar8,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_90,pUVar5);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar9 = UnityEngine.Vector3::get_up(auStack_9c,(void *)0x0);
      UVar9 = UnityEngine.Vector3::op_Multiply(auStack_a8,UVar9,d,(void *)0x0);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UnityEngine.Vector3::op_Addition(&uStack_b4,UVar9,b,(void *)0x0);
      __this_01 = __this->bipObject;
      if (__this_01 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_c0,pUVar5);
      UVar9 = UnityEngine.Vector3::get_up(auStack_cc,(void *)0x0);
      UVar9.x = UnityEngine.Random::Range((void *)0x0,UVar9.x,UVar9.y,(void *)0xbf800000);
      UVar9.y = (float)(int)extraout_var;
      UVar9.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      UVar9 = UnityEngine.Vector3::op_Multiply(auStack_d8,UVar9,d_00,(void *)0x0);
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_00;
      UnityEngine.Vector3::op_Addition(auStack_e4,UVar9,b_00,(void *)0x0);
      UVar9 = UnityEngine.Vector3::get_right(auStack_f0,(void *)0x0);
      a.x = UnityEngine.Random::Range((void *)0x0,UVar9.x,UVar9.y,(void *)0xbf800000);
      a.y = (float)(int)extraout_var_00;
      a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      UVar9 = UnityEngine.Vector3::op_Multiply(auStack_fc,a,d_01,(void *)0x0);
      b_01.y = (float)extraout_s4_01;
      b_01.x = (float)extraout_s3_01;
      b_01.z = extraout_s5_01;
      UnityEngine.Vector3::op_Addition(auStack_108,UVar9,b_01,(void *)0x0);
      UVar9 = UnityEngine.Vector3::get_forward(auStack_114,(void *)0x0);
      a_00.x = UnityEngine.Random::Range((void *)0x0,UVar9.x,UVar9.y,(void *)0xbf800000);
      a_00.y = (float)(int)extraout_var_01;
      a_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      UVar9 = UnityEngine.Vector3::op_Multiply(auStack_120,a_00,d_02,(void *)0x0);
      b_02.y = (float)extraout_s4_02;
      b_02.x = (float)extraout_s3_02;
      b_02.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(auStack_12c,UVar9,b_02,(void *)0x0);
      pUVar5 = Player::GetTransform(pPVar8,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      uVar2 = 0;
      UVar9 = UnityEngine.Transform::get_position(&UStack_138,pUVar5);
      b_03.y = (float)extraout_s4_03;
      b_03.x = (float)extraout_s3_03;
      b_03.z = extraout_s5_03;
      UnityEngine.Vector3::op_Subtraction(auStack_144,UVar9,b_03,(void *)0x0);
      UVar9 = UnityEngine.Vector3::get_up(auStack_150,(void *)0x0);
      UVar9 = UnityEngine.Vector3::op_Multiply(auStack_15c,UVar9,d_03,(void *)0x0);
      uVar10 = 0;
      b_04.y = (float)extraout_s4_04;
      b_04.x = (float)extraout_s3_04;
      b_04.z = extraout_s5_04;
      UnityEngine.Vector3::op_Subtraction(&uStack_168,UVar9,b_04,(void *)0x0);
      func_0x00ae8cd0(&UStack_50,uStack_b4,uStack_b0,uStack_ac,uStack_168,uStack_164,uStack_160,0,
                      uVar10);
      maxDistance = (float)func_0x00112de0(&UStack_80,0x2c);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        maxDistance = (float)func_0x00ba83b8();
      }
      ray.m_Direction.y = (float)uStack_40;
      ray.m_Direction.x = (float)uStack_44;
      ray.m_Direction.z = fStack_3c;
      ray.m_Origin = UStack_50;
      bVar1 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_80,maxDistance,0x42c80000,
                         (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc) & 0x1f)));
      if (bVar1) {
        func_0x00b85d28(&UStack_90,&UStack_80,0);
        uVar2 = 1;
        hitPoint->x = (float)UStack_90.klass;
        hitPoint->y = (float)UStack_90.monitor;
        hitPoint->z = (float)UStack_90.m_CachedPtr;
      }
    }
  }
  return (bool)uVar2;
}
