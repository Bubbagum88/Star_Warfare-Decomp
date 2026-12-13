// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__StartSuperRush (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36b158

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::StartSuperRush(Earthworm *__this,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  int iVar2;
  UnityEngine_AnimationState *__this_00;
  Lobby *__this_01;
  GameApp *__this_02;
  GameMode *__this_03;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_Component *__this_04;
  UnityEngine_GameObject *__this_05;
  void *pvVar3;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_Animation *__this_06;
  UnityEngine_Transform *pUVar4;
  System_String *pSVar5;
  float fVar6;
  float max;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_15;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_16;
  UnityEngine_Vector3 UVar7;
  undefined8 extraout_var_17;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_18;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar8;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar9;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  void *pvStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  UnityEngine_Transform UStack_80;
  UnityEngine_Transform UStack_74;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e72b60 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0xf18);
    in_q0._4_8_ = extraout_var;
    cRam00e72b60 = '\x01';
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  pvStack_68 = (void *)0x0;
  iVar2 = EnemyBoss::GetAttackCount((EnemyBoss *)__this,(void *)0x0);
  __this_06 = __this->animation;
  if (iVar2 < 1) {
    if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
    {
      in_q0._0_4_ = func_0x00ba83b8();
      in_q0._4_8_ = extraout_var_03;
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x128);
    if (__this_06 == (UnityEngine_Animation *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_8_ = extraout_var_04;
    }
    __this_00 = UnityEngine.Animation::get_Item(__this_06,pSVar5,(void *)0x0);
    if (__this_00 == (UnityEngine_AnimationState *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_8_ = extraout_var_05;
    }
    pvVar3 = (void *)0x0;
  }
  else {
    if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
    {
      in_q0._0_4_ = func_0x00ba83b8();
      in_q0._4_8_ = extraout_var_00;
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x128);
    if (__this_06 == (UnityEngine_Animation *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_8_ = extraout_var_01;
    }
    __this_00 = UnityEngine.Animation::get_Item(__this_06,pSVar5,(void *)0x0);
    if (__this_00 == (UnityEngine_AnimationState *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_8_ = extraout_var_02;
    }
    pvVar3 = (void *)0x3f800000;
  }
  UnityEngine.AnimationState::set_time(__this_00,in_q0._0_4_,pvVar3);
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e711a0,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_06;
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_8_ = extraout_var_07;
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00ba83b8();
      in_q0._4_8_ = extraout_var_08;
    }
    __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_02 == (GameApp *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_8_ = extraout_var_09;
    }
    __this_03 = GameApp::GetGameMode(__this_02,(void *)0x0);
    if (__this_03 == (GameMode *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_8_ = extraout_var_10;
    }
    bVar1 = GameMode::IsSingle(__this_03,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  iVar2 = EnemyBoss::GetAttackCount((EnemyBoss *)__this,(void *)0x0);
  if (0 < iVar2) {
    fVar6 = UnityEngine.Random::Range
                      ((void *)0x0,in_q0._0_4_,in_q0._4_4_,(void *)__this->centerAreaMinX);
    UnityEngine.Random::Range((void *)0x0,fVar6,max,(void *)__this->centerAreaMinZ);
    func_0x00ae7d38(&uStack_48,extraout_r0,0x3f800000,extraout_r0_00,0);
    pUVar4 = __this->target;
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_74,pUVar4);
    pvVar3 = UStack_74.klass;
    pUVar4 = __this->target;
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_80,pUVar4);
    UVar7.x = (float)func_0x00ae7d38(&uStack_58,pvVar3,0x3f800000,UStack_80.m_CachedPtr,0);
    uVar10 = uStack_40;
    uVar13 = uStack_50;
    uVar11 = uStack_54;
    uVar16 = uStack_58;
    UVar7.y = (float)(int)extraout_var_11;
    UVar7.z = (float)(int)((ulonglong)extraout_var_11 >> 0x20);
    uVar8 = extraout_s3;
    uVar9 = extraout_s4;
    fVar6 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      UVar7.x = (float)func_0x00ba83b8();
      UVar7.y = (float)(int)extraout_var_12;
      UVar7.z = (float)(int)((ulonglong)extraout_var_12 >> 0x20);
      uVar8 = extraout_s3_00;
      uVar9 = extraout_s4_00;
      fVar6 = extraout_s5_00;
    }
    uVar15 = 0;
    b.y = (float)uVar9;
    b.x = (float)uVar8;
    b.z = fVar6;
    UnityEngine.Vector3::op_Subtraction(&pvStack_90,UVar7,b,(void *)0x0);
    pvStack_68 = pvStack_90;
    uStack_64 = uStack_8c;
    uStack_60 = uStack_88;
    func_0x00af89c0(&pvStack_68,0,pvStack_90,uStack_8c,uVar10,uVar16,uVar11,uVar13,uVar15);
    uVar8 = uStack_40;
    uVar10 = uStack_44;
    uVar13 = uStack_48;
    uVar11 = uStack_60;
    uVar16 = uStack_64;
    pvVar3 = pvStack_68;
    func_0x00112de0(&fStack_a8,0x18);
    a_00.x = (float)func_0x00ae8cd0(&fStack_a8,uVar13,uVar10,uVar8,pvVar3,uVar16,uVar11,0);
    a_00.y = (float)(int)extraout_var_13;
    a_00.z = (float)(int)((ulonglong)extraout_var_13 >> 0x20);
    hitInfo = &__this->rayhit;
    ray.m_Origin.y = fStack_a4;
    ray.m_Origin.x = fStack_a8;
    ray.m_Origin.z = fStack_a0;
    (__this->ray).m_Origin.x = fStack_a8;
    (__this->ray).m_Origin.y = fStack_a4;
    (__this->ray).m_Origin.z = fStack_a0;
    (__this->ray).m_Direction.x = fStack_9c;
    (__this->ray).m_Direction.y = fStack_98;
    (__this->ray).m_Direction.z = fStack_94;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      a_00.x = (float)func_0x00ba83b8();
      a_00.y = (float)(int)extraout_var_14;
      a_00.z = (float)(int)((ulonglong)extraout_var_14 >> 0x20);
    }
    ray.m_Direction.y = fStack_98;
    ray.m_Direction.x = fStack_9c;
    ray.m_Direction.z = fStack_94;
    bVar1 = UnityEngine.Physics::Raycast
                      ((void *)0x0,ray,hitInfo,a_00.x,0x42c80000,
                       (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10) & 0x1f) |
                               1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4) & 0x1f)));
    fVar6 = extraout_s3_01;
    if (bVar1) {
      func_0x00b85d28(&fStack_a8,hitInfo,0);
      (__this->wallHitPosition).x = fStack_a8;
      (__this->wallHitPosition).y = fStack_a4;
      (__this->wallHitPosition).z = fStack_a0;
      __this_04 = (UnityEngine_Component *)func_0x00b85d88(hitInfo,0);
      if (__this_04 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      __this_05 = UnityEngine.Component::get_gameObject(__this_04,(void *)0x0);
      if (__this_05 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      a = UnityEngine.Transform::get_right(&UStack_74,pUVar4);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_15;
        a.z = (float)(int)((ulonglong)extraout_var_15 >> 0x20);
      }
      a_00 = UnityEngine.Vector3::op_UnaryNegation(&UStack_80,a,(void *)0x0);
      (__this->wallDirection).x = (float)UStack_80.klass;
      (__this->wallDirection).y = (float)UStack_80.monitor;
      (__this->wallDirection).z = (float)UStack_80.m_CachedPtr;
      fVar6 = extraout_s3_02;
    }
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a_00.x = (float)func_0x00ba83b8();
      a_00.y = (float)(int)extraout_var_16;
      a_00.z = (float)(int)((ulonglong)extraout_var_16 >> 0x20);
      fVar6 = extraout_s3_03;
    }
    UVar7 = UnityEngine.Vector3::op_Multiply(&fStack_a8,a_00,fVar6,(void *)0x0);
    uVar16 = 0;
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_04;
    b_00.z = extraout_s5_01;
    UnityEngine.Vector3::op_Addition(&UStack_74,UVar7,b_00,(void *)0x0);
    pUVar4 = __this->enemyTransform;
    fVar6 = fStack_a8;
    fVar12 = fStack_a4;
    fVar14 = fStack_a0;
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      fVar6 = fStack_a8;
      fVar12 = fStack_a4;
      fVar14 = fStack_a0;
    }
    UnityEngine.Transform::get_position(&UStack_80,pUVar4);
    uStack_88 = 0;
    uStack_8c = 0;
    pvStack_90 = (void *)0x0;
    value.x = (float)func_0x00ae7d38(&pvStack_90,UStack_74.klass,UStack_80.monitor,
                                     UStack_74.m_CachedPtr,0,fVar6,fVar12,fVar14,uVar16);
    value.y = (float)(int)extraout_var_17;
    value.z = (float)(int)((ulonglong)extraout_var_17 >> 0x20);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_18;
      value.z = (float)(int)((ulonglong)extraout_var_18 >> 0x20);
    }
    UnityEngine.Transform::set_position(pUVar4,value,pvStack_90);
  }
  return;
}
