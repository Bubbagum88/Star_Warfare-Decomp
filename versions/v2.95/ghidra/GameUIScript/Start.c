// GameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
