// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool SatanMachine__CheckHit (SatanMachine_o* __this, UnityEngine_Collider_o* collider, int32_t damage, float knockSpeed, const MethodInfo* method);
// RVA 0x12fa34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::CheckHit
               (SatanMachine *__this,UnityEngine_Collider *collider,int damage,float knockSpeed,
               void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  UnityEngine_Collider *pUVar4;
  undefined4 uVar5;
  GameApp *__this_02;
  GameWorld *__this_03;
  void *method_00;
  Player *__this_04;
  UnityEngine_Collider *pUVar6;
  int iVar7;
  EnemyBoss *__this_05;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  EnemyState **ppEVar8;
  UnityEngine_Collider *extraout_r1;
  UnityEngine_Collider *extraout_r1_00;
  Player *extraout_r1_01;
  UnityEngine_Collider *extraout_r1_02;
  void *method_01;
  int extraout_r2;
  int iVar9;
  float speed;
  undefined4 extraout_s1;
  undefined8 uVar10;
  undefined1 auStackY_1c0 [16];
  undefined1 in_stack_fffffe60 [12];
  undefined4 *puVar11;
  UnityEngine_Bounds UStack_174;
  UnityEngine_Bounds UStack_15c;
  longlong lStack_144;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 auStack_114 [4];
  undefined4 uStack_110;
  undefined *puStack_fc;
  undefined *puStack_f8;
  int **ppiStack_f4;
  undefined *puStack_f0;
  undefined1 *puStack_ec;
  int *piStack_80;
  undefined4 uStack_7c;
  float in_stack_ffffff98;
  undefined8 in_stack_ffffff9c;
  float in_stack_ffffffa4;
  void *in_stack_ffffffa8;
  float fStack_54;
  UnityEngine_Bounds UStack_50;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 uStack_28;
  
  fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_38 = 0.0;
  uStack_28._0_4_ = 0.0;
  uStack_28._4_4_ = 0.0;
  if (collider != (UnityEngine_Collider *)0x0) {
    UnityEngine.Collider::get_bounds(&UStack_50,collider,(void *)0x0);
    fStack_38 = UStack_50.m_Center.x;
    fStack_34 = UStack_50.m_Center.y;
    fStack_30 = UStack_50.m_Center.z;
    fStack_2c = UStack_50.m_Extents.x;
    uStack_28._0_4_ = UStack_50.m_Extents.y;
    uStack_28._4_4_ = UStack_50.m_Extents.z;
    if ((__this->player != (Player *)0x0) &&
       (pUVar4 = Player::GetCollider(__this->player,(void *)0x0),
       pUVar4 != (UnityEngine_Collider *)0x0)) {
      UnityEngine.Collider::get_bounds
                ((UnityEngine_Bounds *)((int)register0x00000054 + -0x68),pUVar4,(void *)0x0);
      __this_00.m_Extents.z = (float)in_stack_ffffffa8;
      __this_00.m_Extents.y = in_stack_ffffffa4;
      __this_00.m_Center.y = in_stack_ffffff98;
      __this_00.m_Center.x = (float)&fStack_38;
      __this_00.m_Center.z = (float)in_stack_ffffff9c;
      __this_00.m_Extents.x = SUB84(in_stack_ffffff9c,4);
      bounds_00.m_Center.y = 0.0;
      bounds_00.m_Center.x = fStack_54;
      bounds_00.m_Center.z = in_stack_ffffff98;
      bounds_00.m_Extents.x = (float)in_stack_ffffff9c;
      bounds_00.m_Extents.y = SUB84(in_stack_ffffff9c,4);
      bounds_00.m_Extents.z = in_stack_ffffffa4;
      bVar3 = UnityEngine.Bounds::Intersects(__this_00,bounds_00,in_stack_ffffffa8);
      if (!bVar3) {
        return false;
      }
      if (__this->player != (Player *)0x0) {
        Player::OnHit(__this->player,damage,(void *)0x0);
        CheckKnocked(__this,speed,method);
        return true;
      }
    }
  }
  func_0x00e899f0();
  cVar2 = cRam0141d37c;
  uStack_7c = 0x133acf;
  ppiStack_f4 = &piStack_80;
  puStack_ec = auStackY_1c0 + 0x10;
  puStack_fc = PTR____gxx_personality_sj0_0127c070;
  puStack_f8 = &UNK_01259edc;
  puStack_f0 = &UNK_00133d23;
  piStack_80 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_114);
  if (cVar2 == '\0') {
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    cRam0141d37c = '\x01';
  }
  uStack_128 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_124 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_120 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_12c = 0;
  lStack_144 = (ulonglong)uStack_128 << 0x20;
  fStack_138 = fStack_120;
  fStack_13c = fStack_124;
  fStack_130 = 0.0;
  fStack_134 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_110 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_110 = 0xffffffff;
  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 != (GameApp *)0x0) {
    uStack_110 = 0xffffffff;
    __this_03 = GameApp::GetGameWorld(__this_02,(void *)0x0);
    if (__this_03 == (GameWorld *)0x0) goto LAB_00133dec;
    uStack_110 = 0xffffffff;
    method_00 = GameWorld::GetRemotePlayers(__this_03,(void *)0x0);
    if (method_00 != (void *)0x0) {
      uStack_110 = 0xffffffff;
      pUVar4 = extraout_r1;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_12c,method_00);
      puVar1 = PTR_DAT_0127cae0;
      puVar11 = (undefined4 *)PTR_DAT_0127cacc;
      do {
        uStack_110 = 8;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_12c,(void *)*puVar11);
        if (!bVar3) {
          iVar9 = 0x67;
          bVar3 = false;
          goto LAB_00133d5a;
        }
        uStack_110 = 9;
        __this_04 = (Player *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_12c,*(void **)puVar1);
        pUVar6 = pUVar4;
        if (pUVar4 == (UnityEngine_Collider *)0x0) {
          uStack_110 = 1;
          func_0x00e899f0();
          pUVar4 = extraout_r1_00;
        }
        uStack_110 = 2;
        UnityEngine.Collider::get_bounds(&UStack_15c,pUVar4,(void *)0x0);
        lStack_144._0_4_ = UStack_15c.m_Center.x;
        lStack_144._4_4_ = UStack_15c.m_Center.y;
        fStack_13c = UStack_15c.m_Center.z;
        fStack_138 = UStack_15c.m_Extents.x;
        fStack_134 = UStack_15c.m_Extents.y;
        fStack_130 = UStack_15c.m_Extents.z;
        pUVar4 = pUVar6;
        if (__this_04 == (Player *)0x0) {
          uStack_110 = 3;
          func_0x00e899f0();
          __this_04 = extraout_r1_01;
          pUVar4 = pUVar6;
        }
        uStack_110 = 4;
        pUVar6 = Player::GetCollider(__this_04,(void *)0x0);
        if (pUVar6 == (UnityEngine_Collider *)0x0) {
          uStack_110 = 5;
          func_0x00e899f0();
          pUVar6 = extraout_r1_02;
        }
        uStack_110 = 6;
        UnityEngine.Collider::get_bounds(&UStack_174,pUVar6,(void *)0x0);
        uStack_110 = 7;
        __this_01.m_Extents.z = UStack_174.m_Extents.y;
        __this_01.m_Extents.y = UStack_174.m_Extents.x;
        __this_01.m_Center.y = UStack_174.m_Center.x;
        __this_01.m_Center.x = (float)&lStack_144;
        __this_01.m_Center.z = UStack_174.m_Center.y;
        __this_01.m_Extents.x = UStack_174.m_Center.z;
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = UStack_174.m_Extents.z;
        bounds.m_Center.z = (float)in_stack_fffffe60._0_4_;
        bounds.m_Extents.x = (float)in_stack_fffffe60._4_4_;
        bounds.m_Extents.y = (float)in_stack_fffffe60._8_4_;
        bounds.m_Extents.z = (float)puVar11;
        bVar3 = UnityEngine.Bounds::Intersects(__this_01,bounds,pUVar4);
      } while (!bVar3);
      bVar3 = true;
      iVar9 = 0x69;
LAB_00133d5a:
      method = (void *)0x0;
      uStack_110 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 != 0) {
        uStack_110 = 0xffffffff;
        func_0x00e97d9c(&uStack_11c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_110 = 0xffffffff;
        (*(code *)*puStack_118)(uStack_11c);
        if ((iVar9 == 0x67) || (iVar9 != 0x69)) {
          bVar3 = false;
        }
        __Unwind_SjLj_Unregister(auStack_114);
        return bVar3;
      }
    }
  }
  uStack_110 = 0xffffffff;
  func_0x00e899f0();
LAB_00133dec:
  uStack_110 = 0xffffffff;
  func_0x00e899f0();
  uStack_110 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_110 = 0xffffffff;
  uVar10 = func_0x001220cc(method);
  __this_05 = (EnemyBoss *)uVar10;
  *(undefined4 *)(extraout_r2 + 0x3c) = 0xffffffff;
  if (cRam0141d384 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3,(int)((ulonglong)uVar10 >> 0x20),(int)__this_05 << 8);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141d384 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar10 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s1,__this_05->lastCatchingTime),2,0x20);
  EnemyBoss::get_MaxCatchingTime(__this_05,method_01);
  if ((float)uVar10 <= extraout_r0_00) {
    ppEVar8 = &__this_05->state;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_05->lastCatchingTime = extraout_r0_01;
    puVar1 = PTR_DAT_0127cac4;
    iVar9 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar1;
    }
    ppEVar8 = (EnemyState **)(*(int *)(iVar9 + 0x50) + 4);
  }
  return SUB41(*ppEVar8,0);
}
