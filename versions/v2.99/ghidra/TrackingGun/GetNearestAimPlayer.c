// TrackingGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Player_o* TrackingGun__GetNearestAimPlayer (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x193e88

/* WARNING: Removing unreachable block (ram,0x001a4678) */
/* WARNING: Removing unreachable block (ram,0x001a4680) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * TrackingGun::GetNearestAimPlayer(TrackingGun *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 b;
  UnityEngine_Vector3 UVar1;
  byte bVar2;
  undefined4 uVar3;
  bool bVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  Player *__this_00;
  GameApp *__this_01;
  GameMode *__this_02;
  UnityEngine_Camera *pUVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Transform *method_00;
  UnityEngine_Component *__this_03;
  UnityEngine_GameObject *__this_04;
  float extraout_r0;
  GameWorld *__this_05;
  uint in_fpscr;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float extraout_s0;
  float fVar13;
  float fVar14;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float fVar15;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar16;
  float extraout_s3_05;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *pvVar17;
  undefined4 uVar18;
  void *pvVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  Player *pPStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_154 [12];
  UnityEngine_Transform UStack_148;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  UnityEngine_Transform UStack_124;
  undefined1 auStack_118 [8];
  undefined4 uStack_110;
  undefined1 auStack_10c [12];
  undefined1 auStack_100 [12];
  UnityEngine_Transform UStack_f4;
  UnityEngine_Camera UStack_e8;
  UnityEngine_Transform UStack_dc;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  UnityEngine_RaycastHit UStack_c0;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  void *pvStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (cRam00e72323 == '\0') {
    func_0x00b9583c(0x2a28);
    cRam00e72323 = '\x01';
  }
  uStack_4c = 0;
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_5c = 0;
  fStack_64 = 0.0;
  uStack_50 = 0;
  uStack_60 = 0;
  pvStack_68 = (void *)0x0;
  func_0x00112de0(&uStack_80,0x18);
  uStack_88 = 0;
  uStack_8c = 0;
  uStack_90 = 0;
  func_0x00112de0(&UStack_c0,0x2c);
  __this_05 = __this->gameWorld;
  if (__this_05 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = GameWorld::GetRemotePlayers(__this_05,(void *)0x0);
  iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar12 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar15 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae916c(&uStack_50,fVar12 * 0.5,fVar15 * 0.5,0);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_d0,pvVar5);
  fVar12 = 1e+10;
  uStack_60 = uStack_d0;
  uStack_5c = uStack_cc;
  uStack_58 = uStack_c8;
  uStack_54 = uStack_c4;
  pPStack_164 = (Player *)0x0;
LAB_001a4628:
  do {
    do {
      do {
        do {
          do {
            iVar6 = func_0x0097fc68(&uStack_60,_DAT_00e68928);
            if (iVar6 == 0) {
              func_0x0097fc48(&uStack_60,_DAT_00e6892c);
              return pPStack_164;
            }
            __this_00 = (Player *)func_0x0097fd2c(&uStack_60,_DAT_00e68924);
          } while (__this_00 == (Player *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (__this_01 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          __this_02 = GameApp::GetGameMode(__this_01,(void *)0x0);
          if (__this_02 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          bVar4 = GameMode::IsTeamMode(__this_02,(void *)0x0);
        } while ((bVar4) &&
                (bVar4 = Player::IsSameTeam(__this_00,__this->player,(void *)0x0), bVar4));
        pUVar8 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
        pUVar9 = Player::GetTransform(__this_00,(void *)0x0);
        if (pUVar9 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar1 = UnityEngine.Transform::get_position(&UStack_dc,pUVar9);
        fVar15 = UVar1.x;
        fVar13 = UVar1.y;
        fVar14 = UVar1.z;
        if (pUVar8 == (UnityEngine_Camera *)0x0) {
          func_0x00bbf674();
          fVar15 = extraout_s0;
          fVar13 = extraout_s1;
          fVar14 = extraout_s2;
        }
        uVar18 = 0;
        UVar1.y = fVar13;
        UVar1.x = fVar15;
        UVar1.z = fVar14;
        pvVar17 = UStack_dc.m_CachedPtr;
        UVar1 = UnityEngine.Camera::WorldToScreenPoint(&UStack_e8,UVar1,pUVar8);
        pvVar5 = UStack_e8.m_CachedPtr;
        func_0x00ae916c(UVar1.x,UVar1.y,UVar1.z,&pvStack_68,UStack_e8.klass,UStack_e8.monitor,0,
                        pvVar17,uVar18);
        pvVar17 = pvStack_68;
        uVar11 = in_fpscr & 0xfffffff | (uint)((float)pvStack_68 < 0.0) << 0x1f |
                 (uint)((float)pvStack_68 == 0.0) << 0x1e;
        uVar10 = uVar11 | (uint)NAN((float)pvStack_68) << 0x1c;
        bVar2 = (byte)(uVar11 >> 0x18);
        in_fpscr = uVar10;
      } while ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar10 >> 0x1c) & 1));
      iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar15 = fStack_64;
      fVar13 = (float)VectorSignedToFloat(iVar6,(byte)(uVar10 >> 0x16) & 3);
      in_fpscr = uVar10 & 0xfffffff;
    } while ((fVar13 <= (float)pvVar17) ||
            (uVar11 = uVar10 & 0xfffffff | (uint)(fStack_64 < 0.0) << 0x1f |
                      (uint)(fStack_64 == 0.0) << 0x1e,
            in_fpscr = uVar11 | (uint)NAN(fStack_64) << 0x1c, bVar2 = (byte)(uVar11 >> 0x18),
            (bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)));
    iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar11 = in_fpscr & 0xfffffff;
    uVar10 = uVar11 | (uint)((float)pvVar5 < 0.0) << 0x1f | (uint)((float)pvVar5 == 0.0) << 0x1e;
    in_fpscr = uVar10 | (uint)NAN((float)pvVar5) << 0x1c;
    fVar13 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    bVar2 = (byte)(uVar10 >> 0x18);
  } while (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) ||
          (in_fpscr = uVar11, fVar13 <= fVar15));
  pUVar8 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  in_fpscr = uVar11;
  if (pUVar8 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
    in_fpscr = uVar11;
  }
  pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar8,(void *)0x0);
  pUVar8 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (pUVar8 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)pUVar8,_DAT_00e688fc);
  func_0x00112de0(&uStack_80,0x18);
  method_00 = Player::GetTransform(__this_00,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar1 = UnityEngine.Transform::get_position(&UStack_f4,method_00);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8(UVar1.x,UVar1.y,UVar1.z);
  }
  UVar1 = UnityEngine.Vector3::get_up(auStack_100,(void *)0x0);
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_10c,UVar1,d,(void *)0x0);
  b_00.y = (float)extraout_s4;
  b_00.x = (float)extraout_s3;
  b_00.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::op_Addition(auStack_118,UVar1,b_00,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(UVar1.x,UVar1.y,UVar1.z);
  }
  UVar1 = UnityEngine.Transform::get_position(&UStack_124,pUVar9);
  uVar20 = 0;
  b_01.y = (float)extraout_s4_00;
  b_01.x = (float)extraout_s3_00;
  b_01.z = extraout_s5_00;
  uVar18 = uStack_110;
  pvVar5 = UStack_124.klass;
  pvVar17 = UStack_124.monitor;
  pvVar19 = UStack_124.m_CachedPtr;
  UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_130,UVar1,b_01,(void *)0x0);
  uStack_90 = uStack_130;
  uStack_8c = uStack_12c;
  uStack_88 = uStack_128;
  func_0x00ae8d14(UVar1.x,UVar1.y,UVar1.z,&uStack_13c,&uStack_90,0,uStack_12c,uVar18,pvVar5,pvVar17,
                  pvVar19,uVar20);
  uVar3 = uStack_134;
  uVar20 = uStack_138;
  uVar18 = uStack_13c;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar1 = UnityEngine.Transform::get_position(&UStack_148,pUVar9);
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_154,UVar1,d_00,(void *)0x0);
  uVar21 = 0;
  b_02.y = (float)extraout_s4_01;
  b_02.x = (float)extraout_s3_01;
  b_02.z = extraout_s5_01;
  UVar1 = UnityEngine.Vector3::op_Addition(&uStack_160,UVar1,b_02,(void *)0x0);
  func_0x00ae8cd0(UVar1.x,UVar1.y,UVar1.z,&uStack_80,uStack_160,uStack_15c,uStack_158,uVar18,uVar20,
                  uVar3,0,uVar21);
  fVar14 = (float)func_0x00112de0(&UStack_c0,0x2c);
  fVar13 = fStack_6c;
  uVar20 = uStack_70;
  uVar18 = uStack_74;
  fVar15 = fStack_78;
  ray.m_Origin.y = (float)uStack_7c;
  ray.m_Origin.x = (float)uStack_80;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar14 = (float)func_0x00ba83b8();
  }
  iVar6 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = (float)uVar20;
  ray.m_Direction.x = (float)uVar18;
  ray.m_Direction.z = fVar13;
  ray.m_Origin.z = fVar15;
  bVar4 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_c0,fVar14,0x447a0000,
                     (void *)(1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                             1 << (*(uint *)(iVar6 + 0x24) & 0x1f)));
  fVar15 = extraout_s0_00;
  fVar13 = extraout_s1_00;
  fVar14 = extraout_s2_00;
  fVar16 = extraout_s3_02;
  if (bVar4) goto code_r0x001a4544;
  goto LAB_001a45c8;
code_r0x001a4544:
  __this_03 = (UnityEngine_Component *)func_0x00b85d88(&UStack_c0,0);
  if (__this_03 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  __this_04 = UnityEngine.Component::get_gameObject(__this_03,(void *)0x0);
  if (__this_04 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UnityEngine.GameObject::get_layer(__this_04,(void *)0x0);
  fVar15 = extraout_s0_01;
  fVar13 = extraout_s1_01;
  fVar14 = extraout_s2_01;
  fVar16 = extraout_s3_03;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar15 = extraout_s0_02;
    fVar13 = extraout_s1_02;
    fVar14 = extraout_s2_02;
    fVar16 = extraout_s3_04;
  }
  if (iVar6 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
LAB_001a45c8:
    pvVar5 = pvStack_68;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar15 = extraout_s0_03;
      fVar13 = extraout_s1_03;
      fVar14 = extraout_s2_03;
      fVar16 = extraout_s3_05;
    }
    a.y = fVar13;
    a.x = fVar15;
    b.y = fVar16;
    b.x = fVar14;
    UnityEngine.Vector2::Distance((void *)0x0,a,b,pvVar5);
    in_fpscr = in_fpscr & 0xfffffff;
    if (extraout_r0 < fVar12) {
      fVar12 = extraout_r0;
      pPStack_164 = __this_00;
    }
  }
  goto LAB_001a4628;
}
