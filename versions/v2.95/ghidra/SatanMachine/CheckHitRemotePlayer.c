// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool SatanMachine__CheckHitRemotePlayer (SatanMachine_o* __this, UnityEngine_Collider_o* collider, const MethodInfo* method);
// RVA 0x12fad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::CheckHitRemotePlayer
               (SatanMachine *__this,UnityEngine_Collider *collider,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds bounds;
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  GameApp *__this_01;
  GameWorld *__this_02;
  void *method_00;
  Player *__this_03;
  UnityEngine_Collider *pUVar5;
  int iVar6;
  EnemyBoss *__this_04;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  EnemyState **ppEVar7;
  UnityEngine_Collider *extraout_r1;
  Player *extraout_r1_00;
  UnityEngine_Collider *extraout_r1_01;
  void *method_01;
  int extraout_r2;
  int iVar8;
  undefined4 unaff_r8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined1 auStackY_140 [16];
  undefined1 in_stack_fffffee0 [12];
  undefined4 *puVar10;
  UnityEngine_Bounds UStack_f4;
  UnityEngine_Bounds UStack_dc;
  longlong lStack_c4;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d37c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_140 + 0x10;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259edc;
  puStack_70 = &UNK_00133d23;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141d37c = '\x01';
  }
  uStack_a8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_a4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_a0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  lStack_c4 = (ulonglong)uStack_a8 << 0x20;
  fStack_b8 = fStack_a0;
  fStack_bc = fStack_a4;
  fStack_b0 = 0.0;
  fStack_b4 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_90 = 0xffffffff;
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    uStack_90 = 0xffffffff;
    __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
    if (__this_02 == (GameWorld *)0x0) goto LAB_00133dec;
    uStack_90 = 0xffffffff;
    method_00 = GameWorld::GetRemotePlayers(__this_02,(void *)0x0);
    if (method_00 != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,method_00);
      puVar1 = PTR_DAT_0127cae0;
      puVar10 = (undefined4 *)PTR_DAT_0127cacc;
      do {
        uStack_90 = 8;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_ac,(void *)*puVar10);
        if (!bVar3) {
          iVar8 = 0x67;
          bVar3 = false;
          goto LAB_00133d5a;
        }
        uStack_90 = 9;
        __this_03 = (Player *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_ac,*(void **)puVar1);
        pUVar5 = collider;
        if (collider == (UnityEngine_Collider *)0x0) {
          uStack_90 = 1;
          func_0x00e899f0();
          collider = extraout_r1;
        }
        uStack_90 = 2;
        UnityEngine.Collider::get_bounds(&UStack_dc,collider,(void *)0x0);
        lStack_c4._0_4_ = UStack_dc.m_Center.x;
        lStack_c4._4_4_ = UStack_dc.m_Center.y;
        fStack_bc = UStack_dc.m_Center.z;
        fStack_b8 = UStack_dc.m_Extents.x;
        fStack_b4 = UStack_dc.m_Extents.y;
        fStack_b0 = UStack_dc.m_Extents.z;
        collider = pUVar5;
        if (__this_03 == (Player *)0x0) {
          uStack_90 = 3;
          func_0x00e899f0();
          __this_03 = extraout_r1_00;
          collider = pUVar5;
        }
        uStack_90 = 4;
        pUVar5 = Player::GetCollider(__this_03,(void *)0x0);
        if (pUVar5 == (UnityEngine_Collider *)0x0) {
          uStack_90 = 5;
          func_0x00e899f0();
          pUVar5 = extraout_r1_01;
        }
        uStack_90 = 6;
        UnityEngine.Collider::get_bounds(&UStack_f4,pUVar5,(void *)0x0);
        uStack_90 = 7;
        __this_00.m_Extents.z = UStack_f4.m_Extents.y;
        __this_00.m_Extents.y = UStack_f4.m_Extents.x;
        __this_00.m_Center.y = UStack_f4.m_Center.x;
        __this_00.m_Center.x = (float)&lStack_c4;
        __this_00.m_Center.z = UStack_f4.m_Center.y;
        __this_00.m_Extents.x = UStack_f4.m_Center.z;
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = UStack_f4.m_Extents.z;
        bounds.m_Center.z = (float)in_stack_fffffee0._0_4_;
        bounds.m_Extents.x = (float)in_stack_fffffee0._4_4_;
        bounds.m_Extents.y = (float)in_stack_fffffee0._8_4_;
        bounds.m_Extents.z = (float)puVar10;
        bVar3 = UnityEngine.Bounds::Intersects(__this_00,bounds,collider);
      } while (!bVar3);
      bVar3 = true;
      iVar8 = 0x69;
LAB_00133d5a:
      unaff_r8 = 0;
      uStack_90 = 0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        if ((iVar8 == 0x67) || (iVar8 != 0x69)) {
          bVar3 = false;
        }
        __Unwind_SjLj_Unregister(auStack_94);
        return bVar3;
      }
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_00133dec:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  uVar9 = func_0x001220cc(unaff_r8);
  __this_04 = (EnemyBoss *)uVar9;
  *(undefined4 *)(extraout_r2 + 0x3c) = 0xffffffff;
  if (cRam0141d384 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3,(int)((ulonglong)uVar9 >> 0x20),(int)__this_04 << 8);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d384 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar9 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this_04->lastCatchingTime),2,0x20);
  EnemyBoss::get_MaxCatchingTime(__this_04,method_01);
  if ((float)uVar9 <= extraout_r0_00) {
    ppEVar7 = &__this_04->state;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_04->lastCatchingTime = extraout_r0_01;
    puVar1 = PTR_DAT_0127cac4;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
    ppEVar7 = (EnemyState **)(*(int *)(iVar8 + 0x50) + 4);
  }
  return SUB41(*ppEVar7,0);
}
