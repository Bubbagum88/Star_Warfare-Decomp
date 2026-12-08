// GameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GameUIScript___ctor (GameUIScript_o* __this, const MethodInfo* method);
// RVA 0x2164a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIScript::_ctor(GameUIScript *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141e69c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e69c = '\x01';
  }
  __this->updateInterval = 2.0;
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->timer = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// System_Collections_IEnumerator_o* GameUIScript__Start (GameUIScript_o* __this, const MethodInfo* method);
// RVA 0x216508

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameUIScript::Start(GameUIScript *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect position;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect position_00;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect position_01;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect position_02;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  void *pvVar7;
  int iVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  System_String *pSVar9;
  UnityEngine_GameObject *x;
  UnityEngine_SpriteRenderer *pUVar10;
  GameApp *__this_04;
  GameWorld *__this_05;
  LocalPlayer *__this_06;
  void *pvVar11;
  void *arg2;
  Weapon *pWVar12;
  System_String *arg0;
  void *extraout_r0_02;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 uVar13;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 uVar14;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float fVar15;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float left_00;
  float extraout_s4_01;
  float fVar16;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float top_00;
  float extraout_s5_01;
  float fVar17;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float width_00;
  float extraout_s6_01;
  float fVar18;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  float extraout_s7_01;
  float fVar19;
  undefined4 uVar23;
  undefined1 in_q4 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 uVar24;
  int iStack_d0;
  System_String *pSStack_cc;
  void *pvStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [4];
  System_String *pSStack_b8;
  void *pvStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  System_String *pSStack_a0;
  void *pvStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  System_String *pSStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  float fStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  GameUIScript *pGStack_24;
  void *pvStack_20;
  
  if (cRam0141e6a0 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127ef5c;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x3cc);
    *(undefined4 *)PTR_DAT_0127ef5c = uVar6;
    method = (void *)0x1;
    cRam0141e6a0 = '\x01';
  }
  pvVar7 = (void *)func_0x00e919f4(uVar6,method);
  System.Object::_ctor(pvVar7,(void *)0x0);
  if (pvVar7 != (void *)0x0) {
    *(GameUIScript **)((int)pvVar7 + 0x10) = __this;
    return pvVar7;
  }
  iVar8 = func_0x00e899f0();
  uStack_40 = in_q4._0_8_;
  uStack_38 = in_q4._8_8_;
  pGStack_24 = __this;
  pvStack_20 = pvVar7;
  if (cRam0141e6a4 == '\0') {
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e864(0x800001ed);
    *(undefined4 *)PTR_DAT_0127ed98 = uVar6;
    uVar6 = func_0x00e8f1d0(0x500);
    *(undefined4 *)PTR_DAT_0127f1d8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x504);
    cRam0141e6a4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1e8 = uVar6;
  }
  fStack_44 = 0.0;
  auVar20._4_12_ = in_q4._4_12_;
  auVar20._0_4_ = *(undefined4 *)(iVar8 + 0x20);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(auVar20._0_8_,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  *(int *)(iVar8 + 0x20) = (int)uVar1;
  auVar21._4_12_ = auVar20._4_12_;
  auVar21._0_4_ = *(undefined4 *)(iVar8 + 0x28);
  UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0);
  auVar22._0_8_ = auVar21._0_8_;
  auVar22._12_4_ = extraout_r0_00;
  auVar22._8_4_ = extraout_r0_00;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorAdd(auVar22._0_8_,CONCAT44(extraout_r0_01,auVar22._8_4_ / extraout_r0_01),2);
  *(float *)(iVar8 + 0x28) = (float)uVar1;
  uVar2 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar8 + 0x18)),0x3f8000003f800000,2);
  *(float *)(iVar8 + 0x18) = (float)uVar2;
  if (*(float *)(iVar8 + 0x20) <= 0.0) {
    fStack_44 = (float)uVar1 / (float)uVar2;
    pSVar9 = System.Single::ToString(fStack_44,&fStack_44);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f1d8,pSVar9,(void *)0x0);
    *(System_String **)(iVar8 + 0x24) = pSVar9;
    *(undefined4 *)(iVar8 + 0x18) = 0;
    *(undefined4 *)(iVar8 + 0x28) = 0;
    *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar8 + 0x1c);
  }
  bVar5 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar8 + 0x2c),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  pUVar10 = (UnityEngine_SpriteRenderer *)(uint)bVar5;
  if (pUVar10 == (UnityEngine_SpriteRenderer *)0x1) {
    x = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127f1e8,(void *)0x0);
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    pUVar10 = (UnityEngine_SpriteRenderer *)(uint)bVar5;
    if (pUVar10 == (UnityEngine_SpriteRenderer *)0x1) {
      if (x == (UnityEngine_GameObject *)0x0) {
        func_0x00e899f0();
        uStack_80 = auVar22._0_8_;
        uStack_78 = auVar22._8_8_;
        uVar6 = extraout_s0;
        uVar13 = extraout_s1;
        uVar14 = extraout_s2;
        fVar15 = extraout_s3_00;
        fVar16 = extraout_s4;
        fVar17 = extraout_s5;
        fVar18 = extraout_s6;
        fVar19 = extraout_s7;
        if (cRam0141e6a8 == '\0') {
          uVar6 = func_0x00e8e7f8(0x33);
          *(undefined4 *)PTR_DAT_0127c248 = uVar6;
          uVar6 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
          uVar6 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar6;
          uVar6 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar6;
          uVar6 = func_0x00e8e7f8(9);
          *(undefined4 *)PTR_DAT_0127c378 = uVar6;
          uVar6 = func_0x00e8f1d0(0x8f);
          *(undefined4 *)PTR_DAT_0127c93c = uVar6;
          uVar6 = func_0x00e8f1d0(0x1d);
          *(undefined4 *)PTR_DAT_0127c47c = uVar6;
          uVar6 = func_0x00e8f1d0(0x505);
          cRam0141e6a8 = '\x01';
          *(undefined4 *)PTR_DAT_0127f1ec = uVar6;
          uVar6 = extraout_s0_00;
          uVar13 = extraout_s1_00;
          uVar14 = extraout_s2_00;
          fVar15 = extraout_s3_01;
          fVar16 = extraout_s4_00;
          fVar17 = extraout_s5_00;
          fVar18 = extraout_s6_00;
          fVar19 = extraout_s7_00;
        }
        pSVar9 = (System_String *)0x0;
        pvVar7 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pSStack_90 = (System_String *)0x0;
        __this_00.m_YMin = (float)uVar13;
        __this_00.m_XMin = (float)uVar6;
        __this_00.m_Width = (float)uVar14;
        __this_00.m_Height = fVar15;
        pvStack_8c = pvVar7;
        uStack_88 = uVar23;
        uStack_84 = uVar24;
        UnityEngine.Rect::_ctor(__this_00,fVar16,fVar17,fVar18,fVar19,&pSStack_90);
        puVar3 = PTR_DAT_0127c248;
        uVar6 = extraout_s0_01;
        uVar13 = extraout_s1_01;
        uVar14 = extraout_s2_01;
        fVar15 = extraout_s3_02;
        if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar6 = extraout_s0_02;
          uVar13 = extraout_s1_02;
          uVar14 = extraout_s2_02;
          fVar15 = extraout_s3_03;
        }
        position.m_YMin = (float)uVar13;
        position.m_XMin = (float)uVar6;
        position.m_Width = (float)uVar14;
        position.m_Height = fVar15;
        UnityEngine.GUI::Label((void *)0x0,position,pSStack_90,pvStack_8c);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_04 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (__this_04 == (GameApp *)0x0) goto LAB_0021aaee;
        __this_05 = GameApp::GetGameWorld(__this_04,(void *)0x0);
        pvVar11 = (void *)0x0;
        if (__this_05 != (GameWorld *)0x0) {
          __this_06 = GameWorld::GetPlayer(__this_05,(void *)0x0);
          if (__this_06 == (LocalPlayer *)0x0) {
            uVar6 = extraout_s0_03;
            uVar13 = extraout_s1_03;
            uVar14 = extraout_s2_03;
            fVar15 = extraout_s3_04;
            fVar16 = left;
            fVar17 = top;
            fVar18 = width;
            fVar19 = height;
            pSStack_cc = pSVar9;
            pvStack_c8 = pvVar7;
            uStack_c4 = uVar23;
            uStack_c0 = uVar24;
          }
          else {
            __this_01.m_YMin = (float)extraout_s1_03;
            __this_01.m_XMin = (float)extraout_s0_03;
            __this_01.m_Width = (float)extraout_s2_03;
            __this_01.m_Height = extraout_s3_04;
            pSStack_a0 = pSVar9;
            pvStack_9c = pvVar7;
            uStack_98 = uVar23;
            uStack_94 = uVar24;
            UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pSStack_a0);
            iStack_a4 = Player::get_Hp((Player *)__this_06,(void *)0x0);
            puVar4 = PTR_DAT_0127c318;
            pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_a4);
            iStack_a8 = Player::get_MaxHp((Player *)__this_06,(void *)0x0);
            arg2 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_a8);
            puVar4 = PTR_DAT_0127c380;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.String::Concat((void *)0x0,pvVar11,*(void **)PTR_DAT_0127c93c,arg2,(void *)0x0);
            uVar6 = extraout_s0_04;
            uVar13 = extraout_s1_04;
            uVar14 = extraout_s2_04;
            fVar15 = extraout_s3_05;
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              uVar6 = extraout_s0_05;
              uVar13 = extraout_s1_05;
              uVar14 = extraout_s2_05;
              fVar15 = extraout_s3_06;
            }
            position_00.m_YMin = (float)uVar13;
            position_00.m_XMin = (float)uVar6;
            position_00.m_Width = (float)uVar14;
            position_00.m_Height = fVar15;
            UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_a0,pvStack_9c);
            pWVar12 = Player::GetWeapon((Player *)__this_06,(void *)0x0);
            uVar6 = extraout_s0_06;
            uVar13 = extraout_s1_06;
            uVar14 = extraout_s2_06;
            fVar15 = extraout_s3_07;
            fVar16 = left_00;
            fVar17 = top_00;
            fVar18 = width_00;
            fVar19 = height_00;
            if (pWVar12 != (Weapon *)0x0) {
              __this_02.m_YMin = (float)extraout_s1_06;
              __this_02.m_XMin = (float)extraout_s0_06;
              __this_02.m_Width = (float)extraout_s2_06;
              __this_02.m_Height = extraout_s3_07;
              pSStack_b8 = pSVar9;
              pvStack_b4 = pvVar7;
              uStack_b0 = uVar23;
              uStack_ac = uVar24;
              UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pSStack_b8);
              pWVar12 = Player::GetWeapon((Player *)__this_06,(void *)0x0);
              if (pWVar12 == (Weapon *)0x0) {
LAB_0021aaee:
                pvVar7 = (void *)func_0x00e899f0();
                return pvVar7;
              }
              arg0 = Weapon::get_Name(pWVar12,(void *)0x0);
              pWVar12 = Player::GetWeapon((Player *)__this_06,(void *)0x0);
              if (pWVar12 == (Weapon *)0x0) goto LAB_0021aaee;
              Weapon::get_Damage(pWVar12,(void *)0x0);
              pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_bc);
              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              System.String::Concat((void *)0x0,arg0,*(void **)PTR_DAT_0127c47c,pvVar11,(void *)0x0)
              ;
              uVar6 = extraout_s0_07;
              uVar13 = extraout_s1_07;
              uVar14 = extraout_s2_07;
              fVar15 = extraout_s3_08;
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                uVar6 = extraout_s0_08;
                uVar13 = extraout_s1_08;
                uVar14 = extraout_s2_08;
                fVar15 = extraout_s3_09;
              }
              position_01.m_YMin = (float)uVar13;
              position_01.m_XMin = (float)uVar6;
              position_01.m_Width = (float)uVar14;
              position_01.m_Height = fVar15;
              UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_b8,pvStack_b4);
              uVar6 = extraout_s0_09;
              uVar13 = extraout_s1_09;
              uVar14 = extraout_s2_09;
              fVar15 = extraout_s3_10;
              fVar16 = extraout_s4_01;
              fVar17 = extraout_s5_01;
              fVar18 = extraout_s6_01;
              fVar19 = extraout_s7_01;
            }
            pSStack_cc = pSVar9;
            pvStack_c8 = pvVar7;
            uStack_c4 = uVar23;
            uStack_c0 = uVar24;
          }
          __this_03.m_YMin = (float)uVar13;
          __this_03.m_XMin = (float)uVar6;
          __this_03.m_Width = (float)uVar14;
          __this_03.m_Height = fVar15;
          UnityEngine.Rect::_ctor(__this_03,fVar16,fVar17,fVar18,fVar19,&pSStack_cc);
          iStack_d0 = GameWorld::get_DifficultyLevel(__this_05,(void *)0x0);
          pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_d0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1ec,pvVar7,(void *)0x0);
          uVar6 = extraout_s0_10;
          uVar13 = extraout_s1_10;
          uVar14 = extraout_s2_10;
          fVar15 = extraout_s3_11;
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar6 = extraout_s0_11;
            uVar13 = extraout_s1_11;
            uVar14 = extraout_s2_11;
            fVar15 = extraout_s3_12;
          }
          position_02.m_YMin = (float)uVar13;
          position_02.m_XMin = (float)uVar6;
          position_02.m_Width = (float)uVar14;
          position_02.m_Height = fVar15;
          UnityEngine.GUI::Label((void *)0x0,position_02,pSStack_cc,pvStack_c8);
          pvVar11 = extraout_r0_02;
        }
        return pvVar11;
      }
      pUVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127ed98);
      *(UnityEngine_SpriteRenderer **)(iVar8 + 0x2c) = pUVar10;
    }
  }
  return pUVar10;
}



// void GameUIScript__Update (GameUIScript_o* __this, const MethodInfo* method);
// RVA 0x216564

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIScript::Update(GameUIScript *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect position;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect position_00;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect position_01;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect position_02;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  System_String *pSVar7;
  UnityEngine_GameObject *x;
  EnemySpawnScript *pEVar8;
  GameApp *__this_04;
  GameWorld *__this_05;
  LocalPlayer *__this_06;
  void *pvVar9;
  void *arg2;
  Weapon *pWVar10;
  System_String *arg0;
  void *pvVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 uVar12;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 uVar13;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float fVar14;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float left_00;
  float extraout_s4_01;
  float fVar15;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float top_00;
  float extraout_s5_01;
  float fVar16;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float width_00;
  float extraout_s6_01;
  float fVar17;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  float extraout_s7_01;
  float fVar18;
  undefined4 uVar22;
  undefined1 in_q4 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 uVar23;
  int iStack_c0;
  System_String *pSStack_bc;
  void *pvStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [4];
  System_String *pSStack_a8;
  void *pvStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  int iStack_94;
  System_String *pSStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  System_String *pSStack_80;
  void *pvStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  float fStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_30 = in_q4._0_8_;
  uStack_28 = in_q4._8_8_;
  if (cRam0141e6a4 == '\0') {
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e864(0x800001ed);
    *(undefined4 *)PTR_DAT_0127ed98 = uVar6;
    uVar6 = func_0x00e8f1d0(0x500);
    *(undefined4 *)PTR_DAT_0127f1d8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x504);
    cRam0141e6a4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1e8 = uVar6;
  }
  fStack_34 = 0.0;
  auVar19._4_12_ = in_q4._4_12_;
  auVar19._0_4_ = __this->timeLeft;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(auVar19._0_8_,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  __this->timeLeft = (float)uVar1;
  auVar20._4_12_ = auVar19._4_12_;
  auVar20._0_4_ = __this->accum;
  UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0);
  auVar21._0_8_ = auVar20._0_8_;
  auVar21._12_4_ = extraout_r0_00;
  auVar21._8_4_ = extraout_r0_00;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorAdd(auVar21._0_8_,CONCAT44(extraout_r0_01,auVar21._8_4_ / extraout_r0_01),2);
  __this->accum = (float)uVar1;
  uVar2 = FloatVectorAdd(CONCAT44(extraout_s3,__this->frames),0x3f8000003f800000,2);
  __this->frames = (float)uVar2;
  if (__this->timeLeft <= 0.0) {
    fStack_34 = (float)uVar1 / (float)uVar2;
    pSVar7 = System.Single::ToString(fStack_34,&fStack_34);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f1d8,pSVar7,(void *)0x0);
    __this->fpsStr = pSVar7;
    __this->frames = 0.0;
    __this->accum = 0.0;
    __this->timeLeft = __this->updateInterval;
  }
  bVar5 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->ess,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar5) {
    x = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127f1e8,(void *)0x0);
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      if (x == (UnityEngine_GameObject *)0x0) {
        func_0x00e899f0();
        uStack_70 = auVar21._0_8_;
        uStack_68 = auVar21._8_8_;
        uVar6 = extraout_s0;
        uVar12 = extraout_s1;
        uVar13 = extraout_s2;
        fVar14 = extraout_s3_00;
        fVar15 = extraout_s4;
        fVar16 = extraout_s5;
        fVar17 = extraout_s6;
        fVar18 = extraout_s7;
        if (cRam0141e6a8 == '\0') {
          uVar6 = func_0x00e8e7f8(0x33);
          *(undefined4 *)PTR_DAT_0127c248 = uVar6;
          uVar6 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
          uVar6 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar6;
          uVar6 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar6;
          uVar6 = func_0x00e8e7f8(9);
          *(undefined4 *)PTR_DAT_0127c378 = uVar6;
          uVar6 = func_0x00e8f1d0(0x8f);
          *(undefined4 *)PTR_DAT_0127c93c = uVar6;
          uVar6 = func_0x00e8f1d0(0x1d);
          *(undefined4 *)PTR_DAT_0127c47c = uVar6;
          uVar6 = func_0x00e8f1d0(0x505);
          cRam0141e6a8 = '\x01';
          *(undefined4 *)PTR_DAT_0127f1ec = uVar6;
          uVar6 = extraout_s0_00;
          uVar12 = extraout_s1_00;
          uVar13 = extraout_s2_00;
          fVar14 = extraout_s3_01;
          fVar15 = extraout_s4_00;
          fVar16 = extraout_s5_00;
          fVar17 = extraout_s6_00;
          fVar18 = extraout_s7_00;
        }
        pSVar7 = (System_String *)0x0;
        pvVar11 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pSStack_80 = (System_String *)0x0;
        __this_00.m_YMin = (float)uVar12;
        __this_00.m_XMin = (float)uVar6;
        __this_00.m_Width = (float)uVar13;
        __this_00.m_Height = fVar14;
        pvStack_7c = pvVar11;
        uStack_78 = uVar22;
        uStack_74 = uVar23;
        UnityEngine.Rect::_ctor(__this_00,fVar15,fVar16,fVar17,fVar18,&pSStack_80);
        puVar3 = PTR_DAT_0127c248;
        uVar6 = extraout_s0_01;
        uVar12 = extraout_s1_01;
        uVar13 = extraout_s2_01;
        fVar14 = extraout_s3_02;
        if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar6 = extraout_s0_02;
          uVar12 = extraout_s1_02;
          uVar13 = extraout_s2_02;
          fVar14 = extraout_s3_03;
        }
        position.m_YMin = (float)uVar12;
        position.m_XMin = (float)uVar6;
        position.m_Width = (float)uVar13;
        position.m_Height = fVar14;
        UnityEngine.GUI::Label((void *)0x0,position,pSStack_80,pvStack_7c);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_04 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (__this_04 == (GameApp *)0x0) goto LAB_0021aaee;
        __this_05 = GameApp::GetGameWorld(__this_04,(void *)0x0);
        if (__this_05 != (GameWorld *)0x0) {
          __this_06 = GameWorld::GetPlayer(__this_05,(void *)0x0);
          if (__this_06 == (LocalPlayer *)0x0) {
            uVar6 = extraout_s0_03;
            uVar12 = extraout_s1_03;
            uVar13 = extraout_s2_03;
            fVar14 = extraout_s3_04;
            fVar15 = left;
            fVar16 = top;
            fVar17 = width;
            fVar18 = height;
            pSStack_bc = pSVar7;
            pvStack_b8 = pvVar11;
            uStack_b4 = uVar22;
            uStack_b0 = uVar23;
          }
          else {
            __this_01.m_YMin = (float)extraout_s1_03;
            __this_01.m_XMin = (float)extraout_s0_03;
            __this_01.m_Width = (float)extraout_s2_03;
            __this_01.m_Height = extraout_s3_04;
            pSStack_90 = pSVar7;
            pvStack_8c = pvVar11;
            uStack_88 = uVar22;
            uStack_84 = uVar23;
            UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pSStack_90);
            iStack_94 = Player::get_Hp((Player *)__this_06,(void *)0x0);
            puVar4 = PTR_DAT_0127c318;
            pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_94);
            iStack_98 = Player::get_MaxHp((Player *)__this_06,(void *)0x0);
            arg2 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_98);
            puVar4 = PTR_DAT_0127c380;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.String::Concat((void *)0x0,pvVar9,*(void **)PTR_DAT_0127c93c,arg2,(void *)0x0);
            uVar6 = extraout_s0_04;
            uVar12 = extraout_s1_04;
            uVar13 = extraout_s2_04;
            fVar14 = extraout_s3_05;
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              uVar6 = extraout_s0_05;
              uVar12 = extraout_s1_05;
              uVar13 = extraout_s2_05;
              fVar14 = extraout_s3_06;
            }
            position_00.m_YMin = (float)uVar12;
            position_00.m_XMin = (float)uVar6;
            position_00.m_Width = (float)uVar13;
            position_00.m_Height = fVar14;
            UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_90,pvStack_8c);
            pWVar10 = Player::GetWeapon((Player *)__this_06,(void *)0x0);
            uVar6 = extraout_s0_06;
            uVar12 = extraout_s1_06;
            uVar13 = extraout_s2_06;
            fVar14 = extraout_s3_07;
            fVar15 = left_00;
            fVar16 = top_00;
            fVar17 = width_00;
            fVar18 = height_00;
            if (pWVar10 != (Weapon *)0x0) {
              __this_02.m_YMin = (float)extraout_s1_06;
              __this_02.m_XMin = (float)extraout_s0_06;
              __this_02.m_Width = (float)extraout_s2_06;
              __this_02.m_Height = extraout_s3_07;
              pSStack_a8 = pSVar7;
              pvStack_a4 = pvVar11;
              uStack_a0 = uVar22;
              uStack_9c = uVar23;
              UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pSStack_a8);
              pWVar10 = Player::GetWeapon((Player *)__this_06,(void *)0x0);
              if (pWVar10 == (Weapon *)0x0) {
LAB_0021aaee:
                func_0x00e899f0();
                return;
              }
              arg0 = Weapon::get_Name(pWVar10,(void *)0x0);
              pWVar10 = Player::GetWeapon((Player *)__this_06,(void *)0x0);
              if (pWVar10 == (Weapon *)0x0) goto LAB_0021aaee;
              Weapon::get_Damage(pWVar10,(void *)0x0);
              pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_ac);
              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              System.String::Concat((void *)0x0,arg0,*(void **)PTR_DAT_0127c47c,pvVar9,(void *)0x0);
              uVar6 = extraout_s0_07;
              uVar12 = extraout_s1_07;
              uVar13 = extraout_s2_07;
              fVar14 = extraout_s3_08;
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                uVar6 = extraout_s0_08;
                uVar12 = extraout_s1_08;
                uVar13 = extraout_s2_08;
                fVar14 = extraout_s3_09;
              }
              position_01.m_YMin = (float)uVar12;
              position_01.m_XMin = (float)uVar6;
              position_01.m_Width = (float)uVar13;
              position_01.m_Height = fVar14;
              UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_a8,pvStack_a4);
              uVar6 = extraout_s0_09;
              uVar12 = extraout_s1_09;
              uVar13 = extraout_s2_09;
              fVar14 = extraout_s3_10;
              fVar15 = extraout_s4_01;
              fVar16 = extraout_s5_01;
              fVar17 = extraout_s6_01;
              fVar18 = extraout_s7_01;
            }
            pSStack_bc = pSVar7;
            pvStack_b8 = pvVar11;
            uStack_b4 = uVar22;
            uStack_b0 = uVar23;
          }
          __this_03.m_YMin = (float)uVar12;
          __this_03.m_XMin = (float)uVar6;
          __this_03.m_Width = (float)uVar13;
          __this_03.m_Height = fVar14;
          UnityEngine.Rect::_ctor(__this_03,fVar15,fVar16,fVar17,fVar18,&pSStack_bc);
          iStack_c0 = GameWorld::get_DifficultyLevel(__this_05,(void *)0x0);
          pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_c0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1ec,pvVar11,(void *)0x0);
          uVar6 = extraout_s0_10;
          uVar12 = extraout_s1_10;
          uVar13 = extraout_s2_10;
          fVar14 = extraout_s3_11;
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar6 = extraout_s0_11;
            uVar12 = extraout_s1_11;
            uVar13 = extraout_s2_11;
            fVar14 = extraout_s3_12;
          }
          position_02.m_YMin = (float)uVar12;
          position_02.m_XMin = (float)uVar6;
          position_02.m_Width = (float)uVar13;
          position_02.m_Height = fVar14;
          UnityEngine.GUI::Label((void *)0x0,position_02,pSStack_bc,pvStack_b8);
        }
        return;
      }
      pEVar8 = (EnemySpawnScript *)
               UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127ed98);
      __this->ess = pEVar8;
    }
  }
  return;
}



// void GameUIScript__OnGUI (GameUIScript_o* __this, const MethodInfo* method);
// RVA 0x21670c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIScript::OnGUI(GameUIScript *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect position;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect position_00;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect position_01;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect position_02;
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  GameApp *__this_04;
  GameWorld *__this_05;
  LocalPlayer *__this_06;
  void *pvVar5;
  void *arg2;
  Weapon *pWVar6;
  System_String *arg0;
  void *pvVar7;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float fVar8;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s1;
  undefined1 in_register_00000304 [12];
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined8 extraout_d1_06;
  undefined8 extraout_d1_07;
  undefined8 extraout_d1_08;
  undefined8 extraout_d1_09;
  undefined1 auVar9 [12];
  undefined8 extraout_d1_10;
  float in_s4;
  float extraout_s4;
  float left;
  float left_00;
  float extraout_s4_00;
  float left_01;
  float in_s5;
  float extraout_s5;
  float top;
  float top_00;
  float extraout_s5_00;
  float top_01;
  float in_s6;
  float extraout_s6;
  float width;
  float width_00;
  float extraout_s6_00;
  float width_01;
  float in_s7;
  float extraout_s7;
  float height;
  float height_00;
  float extraout_s7_00;
  float height_01;
  System_String *pSVar10;
  undefined4 uVar11;
  int iStack_80;
  System_String *pSStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [4];
  System_String *pSStack_68;
  void *pvStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  System_String *pSStack_50;
  void *pvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  System_String *pSStack_40;
  void *pvStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141e6a8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
    uVar4 = func_0x00e8f1d0(0x1d);
    *(undefined4 *)PTR_DAT_0127c47c = uVar4;
    uVar4 = func_0x00e8f1d0(0x505);
    in_register_00000304._4_8_ = extraout_d1;
    in_register_00000304._0_4_ = extraout_s1;
    cRam0141e6a8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1ec = uVar4;
    in_s0 = extraout_s0;
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  pSVar10 = (System_String *)0x0;
  pvVar7 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pSStack_40 = (System_String *)0x0;
  __this_00.m_YMin = (float)in_register_00000304._0_4_;
  __this_00.m_Width = (float)in_register_00000304._4_4_;
  __this_00.m_Height = (float)in_register_00000304._8_4_;
  __this_00.m_XMin = in_s0;
  pvStack_3c = pvVar7;
  uStack_38 = uVar4;
  uStack_34 = uVar11;
  UnityEngine.Rect::_ctor(__this_00,in_s4,in_s5,in_s6,in_s7,&pSStack_40);
  puVar2 = PTR_DAT_0127c248;
  fVar8 = extraout_s0_00;
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    uVar1 = func_0x00e97f1c();
    fVar8 = (float)uVar1;
    in_register_00000304._4_8_ = extraout_d1_00;
    in_register_00000304._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  }
  position.m_YMin = (float)in_register_00000304._0_4_;
  position.m_Width = (float)in_register_00000304._4_4_;
  position.m_Height = (float)in_register_00000304._8_4_;
  position.m_XMin = fVar8;
  UnityEngine.GUI::Label((void *)0x0,position,pSStack_40,pvStack_3c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
    in_register_00000304._4_8_ = extraout_d1_01;
    in_register_00000304._0_4_ = extraout_s1_00;
  }
  __this_04 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_04 == (GameApp *)0x0) goto LAB_0021aaee;
  __this_05 = GameApp::GetGameWorld(__this_04,(void *)0x0);
  if (__this_05 != (GameWorld *)0x0) {
    __this_06 = GameWorld::GetPlayer(__this_05,(void *)0x0);
    if (__this_06 == (LocalPlayer *)0x0) {
      fVar8 = extraout_s0_01;
      left_01 = left;
      top_01 = top;
      width_01 = width;
      height_01 = height;
      pSStack_7c = pSVar10;
      pvStack_78 = pvVar7;
      uStack_74 = uVar4;
      uStack_70 = uVar11;
    }
    else {
      __this_01.m_YMin = (float)in_register_00000304._0_4_;
      __this_01.m_Width = (float)in_register_00000304._4_4_;
      __this_01.m_Height = (float)in_register_00000304._8_4_;
      __this_01.m_XMin = extraout_s0_01;
      pSStack_50 = pSVar10;
      pvStack_4c = pvVar7;
      uStack_48 = uVar4;
      uStack_44 = uVar11;
      UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pSStack_50);
      iStack_54 = Player::get_Hp((Player *)__this_06,(void *)0x0);
      puVar3 = PTR_DAT_0127c318;
      pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_54);
      iStack_58 = Player::get_MaxHp((Player *)__this_06,(void *)0x0);
      arg2 = (void *)func_0x00e91990(*(undefined4 *)puVar3,&iStack_58);
      puVar3 = PTR_DAT_0127c380;
      in_register_00000304._4_8_ = extraout_d1_02;
      in_register_00000304._0_4_ = extraout_s1_01;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
        in_register_00000304._4_8_ = extraout_d1_03;
        in_register_00000304._0_4_ = extraout_s1_02;
      }
      System.String::Concat((void *)0x0,pvVar5,*(void **)PTR_DAT_0127c93c,arg2,(void *)0x0);
      fVar8 = extraout_s0_02;
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        uVar1 = func_0x00e97f1c();
        fVar8 = (float)uVar1;
        in_register_00000304._4_8_ = extraout_d1_04;
        in_register_00000304._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
      }
      position_00.m_YMin = (float)in_register_00000304._0_4_;
      position_00.m_Width = (float)in_register_00000304._4_4_;
      position_00.m_Height = (float)in_register_00000304._8_4_;
      position_00.m_XMin = fVar8;
      UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_50,pvStack_4c);
      pWVar6 = Player::GetWeapon((Player *)__this_06,(void *)0x0);
      fVar8 = extraout_s0_03;
      left_01 = left_00;
      top_01 = top_00;
      width_01 = width_00;
      height_01 = height_00;
      if (pWVar6 != (Weapon *)0x0) {
        __this_02.m_YMin = (float)in_register_00000304._0_4_;
        __this_02.m_Width = (float)in_register_00000304._4_4_;
        __this_02.m_Height = (float)in_register_00000304._8_4_;
        __this_02.m_XMin = extraout_s0_03;
        pSStack_68 = pSVar10;
        pvStack_64 = pvVar7;
        uStack_60 = uVar4;
        uStack_5c = uVar11;
        UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pSStack_68);
        pWVar6 = Player::GetWeapon((Player *)__this_06,(void *)0x0);
        if (pWVar6 == (Weapon *)0x0) {
LAB_0021aaee:
          func_0x00e899f0();
          return;
        }
        arg0 = Weapon::get_Name(pWVar6,(void *)0x0);
        pWVar6 = Player::GetWeapon((Player *)__this_06,(void *)0x0);
        if (pWVar6 == (Weapon *)0x0) goto LAB_0021aaee;
        Weapon::get_Damage(pWVar6,(void *)0x0);
        pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_6c);
        in_register_00000304._4_8_ = extraout_d1_05;
        in_register_00000304._0_4_ = extraout_s1_03;
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
          in_register_00000304._4_8_ = extraout_d1_06;
          in_register_00000304._0_4_ = extraout_s1_04;
        }
        System.String::Concat((void *)0x0,arg0,*(void **)PTR_DAT_0127c47c,pvVar5,(void *)0x0);
        fVar8 = extraout_s0_04;
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          uVar1 = func_0x00e97f1c();
          fVar8 = (float)uVar1;
          in_register_00000304._4_8_ = extraout_d1_07;
          in_register_00000304._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
        }
        position_01.m_YMin = (float)in_register_00000304._0_4_;
        position_01.m_Width = (float)in_register_00000304._4_4_;
        position_01.m_Height = (float)in_register_00000304._8_4_;
        position_01.m_XMin = fVar8;
        UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_68,pvStack_64);
        fVar8 = extraout_s0_05;
        left_01 = extraout_s4_00;
        top_01 = extraout_s5_00;
        width_01 = extraout_s6_00;
        height_01 = extraout_s7_00;
      }
      pSStack_7c = pSVar10;
      pvStack_78 = pvVar7;
      uStack_74 = uVar4;
      uStack_70 = uVar11;
    }
    __this_03.m_YMin = (float)in_register_00000304._0_4_;
    __this_03.m_Width = (float)in_register_00000304._4_4_;
    __this_03.m_Height = (float)in_register_00000304._8_4_;
    __this_03.m_XMin = fVar8;
    UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_01,height_01,&pSStack_7c);
    iStack_80 = GameWorld::get_DifficultyLevel(__this_05,(void *)0x0);
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_80);
    auVar9._4_8_ = extraout_d1_08;
    auVar9._0_4_ = extraout_s1_05;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar9._4_8_ = extraout_d1_09;
      auVar9._0_4_ = extraout_s1_06;
    }
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1ec,pvVar7,(void *)0x0);
    fVar8 = extraout_s0_06;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      uVar1 = func_0x00e97f1c();
      fVar8 = (float)uVar1;
      auVar9._4_8_ = extraout_d1_10;
      auVar9._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
    }
    position_02.m_YMin = (float)auVar9._0_4_;
    position_02.m_Width = (float)auVar9._4_4_;
    position_02.m_Height = (float)auVar9._8_4_;
    position_02.m_XMin = fVar8;
    UnityEngine.GUI::Label((void *)0x0,position_02,pSStack_7c,pvStack_78);
  }
  return;
}



// void GameUIScript__LostFunction (GameUIScript_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x216af4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIScript::LostFunction(GameUIScript *__this,int id,void *method)

{
  return;
}



