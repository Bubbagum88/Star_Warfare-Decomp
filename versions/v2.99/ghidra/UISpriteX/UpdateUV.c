// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteX__UpdateUV (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x51d82c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::UpdateUV(UISpriteX *__this,void *method)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  Res2DManager *pRVar13;
  UnityEngine_Material *pUVar14;
  UnityEngine_Texture *pUVar15;
  UnityEngine_Rect *pUVar16;
  UnitMaterial *pUVar17;
  void *pvVar18;
  void *pvVar19;
  void *pvVar20;
  void *pvVar21;
  UnityEngine_Rect *pUVar22;
  uint in_fpscr;
  uint uVar23;
  uint uVar24;
  undefined4 uVar25;
  UnityEngine_Vector2 UVar26;
  undefined8 extraout_var;
  undefined1 auVar27 [12];
  undefined8 extraout_var_00;
  undefined1 auVar28 [12];
  undefined8 extraout_var_01;
  undefined1 auVar29 [12];
  undefined8 extraout_var_02;
  undefined1 auVar30 [12];
  undefined8 extraout_var_03;
  undefined1 auVar31 [12];
  undefined8 extraout_var_04;
  undefined1 auVar32 [12];
  undefined8 extraout_var_05;
  undefined1 auVar33 [12];
  undefined8 extraout_var_06;
  undefined1 auVar34 [12];
  undefined8 extraout_var_07;
  undefined1 auVar35 [12];
  undefined8 extraout_var_08;
  undefined1 auVar36 [12];
  undefined8 extraout_var_09;
  undefined1 auVar37 [12];
  undefined8 extraout_var_10;
  undefined1 auVar38 [12];
  float fVar58;
  undefined8 extraout_var_11;
  undefined1 auVar39 [12];
  undefined8 extraout_var_12;
  undefined1 auVar40 [12];
  undefined8 extraout_var_13;
  undefined1 auVar41 [12];
  undefined8 extraout_var_14;
  undefined1 auVar42 [12];
  undefined8 extraout_var_15;
  undefined1 auVar43 [12];
  undefined8 extraout_var_16;
  undefined1 auVar44 [12];
  undefined8 extraout_var_17;
  undefined1 auVar45 [12];
  undefined8 extraout_var_18;
  undefined1 auVar46 [12];
  undefined8 extraout_var_19;
  undefined1 auVar47 [12];
  undefined8 extraout_var_20;
  undefined1 auVar48 [12];
  undefined8 extraout_var_21;
  undefined1 auVar49 [12];
  undefined8 extraout_var_22;
  undefined1 auVar50 [12];
  undefined8 extraout_var_23;
  undefined1 auVar51 [12];
  undefined8 extraout_var_24;
  undefined1 auVar52 [12];
  undefined8 extraout_var_25;
  undefined1 auVar53 [12];
  undefined8 extraout_var_26;
  undefined1 auVar54 [12];
  undefined8 extraout_var_27;
  undefined1 auVar55 [12];
  undefined8 extraout_var_28;
  undefined1 auVar56 [12];
  undefined8 extraout_var_29;
  undefined1 auVar57 [12];
  float fVar59;
  undefined4 uVar60;
  float fVar61;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 in_stack_ffffff98;
  undefined8 in_stack_ffffffa8;
  undefined4 in_stack_ffffffb0;
  
  if (__this->m_Clip != false) {
    if (cRam00e73185 == '\0') {
      func_0x00b9583c(0x2ed4);
      cRam00e73185 = '\x01';
    }
    uStack_6c = 0;
    uStack_70 = 0;
    uStack_74 = 0;
    uStack_80 = 0;
    uStack_84 = 0;
    uStack_78 = 0;
    uStack_88 = 0;
    fVar58 = (__this->m_Size).x;
    fVar59 = (__this->m_Size).y;
    uVar60 = VectorSignedToFloat((int)((__this->m_Position).x - fVar58 * 0.5),
                                 (byte)(in_fpscr >> 0x16) & 3);
    uVar25 = VectorSignedToFloat((int)((__this->m_Position).y - fVar59 * 0.5),
                                 (byte)(in_fpscr >> 0x16) & 3);
    func_0x00ae90c0(&uStack_78,uVar60,uVar25,fVar58,fVar59,0);
    pUVar16 = &__this->m_UVClipRect;
    fVar58 = (float)func_0x00ae9204(pUVar16,0);
    fVar59 = (float)func_0x00ae924c(&uStack_78,0);
    uVar24 = in_fpscr & 0xfffffff | (uint)(fVar58 < fVar59) << 0x1f |
             (uint)(fVar58 == fVar59) << 0x1e;
    uVar23 = uVar24 | (uint)(NAN(fVar58) || NAN(fVar59)) << 0x1c;
    bVar3 = (byte)(uVar24 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar23 >> 0x1c) & 1)) {
LAB_0052d9b4:
      pvVar19 = __this->m_UV;
      pvVar18 = pvVar19;
      pvVar20 = pvVar19;
      pvVar21 = pvVar19;
      if (pvVar19 == (void *)0x0) {
        func_0x00bbf674();
        pvVar18 = __this->m_UV;
        pvVar20 = pvVar18;
        pvVar21 = pvVar18;
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
          pvVar18 = __this->m_UV;
          pvVar20 = (void *)0x0;
          pvVar21 = pvVar18;
          if (pvVar18 == (void *)0x0) {
            func_0x00bbf674();
            pvVar18 = __this->m_UV;
            pvVar20 = (void *)0x0;
            pvVar21 = (void *)0x0;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
              pvVar18 = (void *)0x0;
              pvVar20 = (void *)0x0;
              pvVar21 = (void *)0x0;
            }
          }
        }
      }
      uStack_8c = 0;
      uStack_90 = 0;
      auVar39._0_4_ = func_0x00ae916c(&uStack_90,0,0,0);
      auVar39._4_8_ = extraout_var_11;
      UVar26 = auVar39._0_8_;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        auVar40._0_4_ = func_0x00ba83b8();
        auVar40._4_8_ = extraout_var_12;
        UVar26 = auVar40._0_8_;
      }
      UnityEngine.Vector2::op_Implicit(&uStack_a0,UVar26,(void *)0x0);
      uStack_b0 = uStack_a0;
      uStack_ac = uStack_9c;
      uStack_a8 = uStack_98;
      uStack_88 = uStack_a0;
      uStack_84 = uStack_9c;
      uStack_80 = uStack_98;
      if (*(uint *)((int)pvVar18 + 0xc) < 4) {
        uVar25 = func_0x00bc04b4();
        func_0x00bbf534(uVar25,0);
      }
      *(undefined4 *)((int)pvVar18 + 0x34) = uStack_b0;
      *(undefined4 *)((int)pvVar18 + 0x38) = uStack_ac;
      *(undefined4 *)((int)pvVar18 + 0x3c) = uStack_a8;
      uStack_c0 = uStack_88;
      uStack_bc = uStack_84;
      uStack_b8 = uStack_80;
      if (*(uint *)((int)pvVar21 + 0xc) < 3) {
        uVar25 = func_0x00bc04b4();
        func_0x00bbf534(uVar25,0);
      }
      *(undefined4 *)((int)pvVar21 + 0x28) = uStack_c0;
      *(undefined4 *)((int)pvVar21 + 0x2c) = uStack_bc;
      *(undefined4 *)((int)pvVar21 + 0x30) = uStack_b8;
      uStack_d0 = uStack_88;
      uStack_cc = uStack_84;
      uStack_c8 = uStack_80;
      if (*(uint *)((int)pvVar20 + 0xc) < 2) {
        uVar25 = func_0x00bc04b4();
        func_0x00bbf534(uVar25,0);
      }
      *(undefined4 *)((int)pvVar20 + 0x1c) = uStack_d0;
      *(undefined4 *)((int)pvVar20 + 0x20) = uStack_cc;
      *(undefined4 *)((int)pvVar20 + 0x24) = uStack_c8;
      uStack_e0 = uStack_88;
      uStack_dc = uStack_84;
      uStack_d8 = uStack_80;
      if (*(int *)((int)pvVar19 + 0xc) == 0) {
        uVar25 = func_0x00bc04b4();
        func_0x00bbf534(uVar25,0);
      }
      *(undefined4 *)((int)pvVar19 + 0x10) = uStack_e0;
      *(undefined4 *)((int)pvVar19 + 0x14) = uStack_dc;
      *(undefined4 *)((int)pvVar19 + 0x18) = uStack_d8;
      __this->m_UpdateVertices = false;
      return;
    }
    fVar58 = (float)func_0x00ae924c(pUVar16,0);
    fVar59 = (float)func_0x00ae9204(&uStack_78,0);
    uVar23 = uVar23 & 0xfffffff;
    if (fVar58 < fVar59) goto LAB_0052d9b4;
    fVar58 = (float)func_0x00ae920c(pUVar16,0);
    fVar59 = (float)func_0x00ae9260(&uStack_78,0);
    uVar24 = uVar23 & 0xfffffff | (uint)(fVar58 < fVar59) << 0x1f | (uint)(fVar58 == fVar59) << 0x1e
    ;
    uVar23 = uVar24 | (uint)(NAN(fVar58) || NAN(fVar59)) << 0x1c;
    bVar3 = (byte)(uVar24 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar23 >> 0x1c) & 1)) goto LAB_0052d9b4;
    fVar58 = (float)func_0x00ae9260(pUVar16,0);
    fVar59 = (float)func_0x00ae920c(&uStack_78,0);
    uVar23 = uVar23 & 0xfffffff;
    if (fVar58 < fVar59) goto LAB_0052d9b4;
    pUVar22 = &__this->m_TextureRect;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector2::get_zero(&uStack_a0,(void *)0x0);
    fVar59 = (float)func_0x00ae9204(pUVar22,0);
    fVar5 = (float)func_0x00ae9260(pUVar22,0);
    UnityEngine.Vector2::get_zero(&uStack_b0,(void *)0x0);
    fVar6 = (float)func_0x00ae924c(pUVar22,0);
    fVar7 = (float)func_0x00ae9260(pUVar22,0);
    UnityEngine.Vector2::get_zero(&uStack_c0,(void *)0x0);
    fVar8 = (float)func_0x00ae924c(pUVar22,0);
    fVar9 = (float)func_0x00ae920c(pUVar22,0);
    UnityEngine.Vector2::get_zero(&uStack_d0,(void *)0x0);
    fVar58 = (float)func_0x00ae9204(pUVar22,0);
    fVar10 = (float)func_0x00ae920c(pUVar22,0);
    fVar11 = (float)func_0x00ae9204(pUVar16,0);
    pvVar18 = __this->m_ClipOffs;
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar18 + 0xc) == 0) {
      uVar25 = func_0x00bc04b4();
      func_0x00bbf534(uVar25,0);
    }
    fVar61 = *(float *)((int)pvVar18 + 0x10);
    fVar12 = (float)func_0x00ae9204(&uStack_78,0);
    fVar12 = (fVar11 + fVar61) - fVar12;
    uVar23 = uVar23 & 0xfffffff | (uint)(fVar12 < 0.0) << 0x1f | (uint)(fVar12 == 0.0) << 0x1e;
    uVar24 = uVar23 | (uint)NAN(fVar12) << 0x1c;
    bVar3 = (byte)(uVar23 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar24 >> 0x1c) & 1)) {
      fVar59 = fVar59 + fVar12;
    }
    fVar11 = (float)func_0x00ae920c(pUVar16,0);
    pvVar18 = __this->m_ClipOffs;
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar18 + 0xc) < 4) {
      uVar25 = func_0x00bc04b4();
      func_0x00bbf534(uVar25,0);
    }
    fVar61 = *(float *)((int)pvVar18 + 0x2c);
    fVar12 = (float)func_0x00ae920c(&uStack_78,0);
    fVar12 = (fVar11 + fVar61) - fVar12;
    uVar23 = uVar24 & 0xfffffff | (uint)(fVar12 < 0.0) << 0x1f | (uint)(fVar12 == 0.0) << 0x1e;
    uVar24 = uVar23 | (uint)NAN(fVar12) << 0x1c;
    bVar3 = (byte)(uVar23 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar24 >> 0x1c) & 1)) {
      fVar5 = fVar5 - fVar12;
    }
    fVar11 = (float)func_0x00ae924c(&uStack_78,0);
    fVar12 = (float)func_0x00ae924c(pUVar16,0);
    pvVar18 = __this->m_ClipOffs;
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar18 + 0xc) < 2) {
      uVar25 = func_0x00bc04b4();
      func_0x00bbf534(uVar25,0);
    }
    fVar11 = fVar11 - (fVar12 + *(float *)((int)pvVar18 + 0x18));
    uVar23 = uVar24 & 0xfffffff | (uint)(fVar11 < 0.0) << 0x1f | (uint)(fVar11 == 0.0) << 0x1e;
    uVar24 = uVar23 | (uint)NAN(fVar11) << 0x1c;
    bVar3 = (byte)(uVar23 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar24 >> 0x1c) & 1)) {
      fVar6 = fVar6 - fVar11;
    }
    fVar11 = (float)func_0x00ae920c(pUVar16,0);
    pvVar18 = __this->m_ClipOffs;
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar18 + 0xc) < 3) {
      uVar25 = func_0x00bc04b4();
      func_0x00bbf534(uVar25,0);
    }
    fVar61 = *(float *)((int)pvVar18 + 0x24);
    fVar12 = (float)func_0x00ae920c(&uStack_78,0);
    fVar12 = (fVar11 + fVar61) - fVar12;
    uVar23 = uVar24 & 0xfffffff | (uint)(fVar12 < 0.0) << 0x1f | (uint)(fVar12 == 0.0) << 0x1e;
    uVar24 = uVar23 | (uint)NAN(fVar12) << 0x1c;
    bVar3 = (byte)(uVar23 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar24 >> 0x1c) & 1)) {
      fVar7 = fVar7 - fVar12;
    }
    fVar11 = (float)func_0x00ae924c(&uStack_78,0);
    fVar12 = (float)func_0x00ae924c(pUVar16,0);
    pvVar18 = __this->m_ClipOffs;
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar18 + 0xc) < 3) {
      uVar25 = func_0x00bc04b4();
      func_0x00bbf534(uVar25,0);
    }
    fVar11 = fVar11 - (fVar12 + *(float *)((int)pvVar18 + 0x20));
    uVar23 = uVar24 & 0xfffffff | (uint)(fVar11 < 0.0) << 0x1f | (uint)(fVar11 == 0.0) << 0x1e;
    uVar24 = uVar23 | (uint)NAN(fVar11) << 0x1c;
    bVar3 = (byte)(uVar23 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar24 >> 0x1c) & 1)) {
      fVar8 = fVar8 - fVar11;
    }
    fVar11 = (float)func_0x00ae9260(&uStack_78,0);
    fVar12 = (float)func_0x00ae9260(pUVar16,0);
    pvVar18 = __this->m_ClipOffs;
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar18 + 0xc) < 2) {
      uVar25 = func_0x00bc04b4();
      func_0x00bbf534(uVar25,0);
    }
    fVar11 = fVar11 - (fVar12 + *(float *)((int)pvVar18 + 0x1c));
    uVar23 = uVar24 & 0xfffffff | (uint)(fVar11 < 0.0) << 0x1f | (uint)(fVar11 == 0.0) << 0x1e;
    uVar24 = uVar23 | (uint)NAN(fVar11) << 0x1c;
    bVar3 = (byte)(uVar23 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar24 >> 0x1c) & 1)) {
      fVar9 = fVar9 + fVar11;
    }
    fVar11 = (float)func_0x00ae9204(pUVar16,0);
    pvVar18 = __this->m_ClipOffs;
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar18 + 0xc) < 4) {
      uVar25 = func_0x00bc04b4();
      func_0x00bbf534(uVar25,0);
    }
    fVar61 = *(float *)((int)pvVar18 + 0x28);
    fVar12 = (float)func_0x00ae9204(&uStack_78,0);
    fVar12 = (fVar11 + fVar61) - fVar12;
    uVar23 = uVar24 & 0xfffffff | (uint)(fVar12 < 0.0) << 0x1f | (uint)(fVar12 == 0.0) << 0x1e;
    uVar24 = uVar23 | (uint)NAN(fVar12) << 0x1c;
    bVar3 = (byte)(uVar23 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar24 >> 0x1c) & 1)) {
      fVar58 = fVar58 + fVar12;
    }
    fVar11 = (float)func_0x00ae9260(&uStack_78,0);
    fVar12 = (float)func_0x00ae9260(pUVar16,0);
    pvVar18 = __this->m_ClipOffs;
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar18 + 0xc) == 0) {
      uVar25 = func_0x00bc04b4();
      func_0x00bbf534(uVar25,0);
    }
    fVar11 = fVar11 - (fVar12 + *(float *)((int)pvVar18 + 0x14));
    uVar23 = uVar24 & 0xfffffff | (uint)(fVar11 < 0.0) << 0x1f | (uint)(fVar11 == 0.0) << 0x1e;
    uVar24 = uVar23 | (uint)NAN(fVar11) << 0x1c;
    bVar3 = (byte)(uVar23 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar24 >> 0x1c) & 1)) {
      fVar10 = fVar10 + fVar11;
    }
    if (__this->m_bLoadMateMode == false) {
      pUVar14 = __this->m_Material;
      if (pUVar14 == (UnityEngine_Material *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = UnityEngine.Material::get_mainTexture(pUVar14,(void *)0x0);
      if (pUVar15 == (UnityEngine_Texture *)0x0) {
        func_0x00bbf674();
      }
      uVar25 = (**(code **)((int)pUVar15->klass + 0xd4))
                         (pUVar15,*(undefined4 *)((int)pUVar15->klass + 0xd8));
      pUVar14 = __this->m_Material;
    }
    else {
      pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar13 == (Res2DManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar18 = pRVar13->vMaterial;
      uVar23 = __this->m_MaterialId;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar18 + 0xc) <= uVar23) {
        uVar25 = func_0x00bc04b4();
        func_0x00bbf534(uVar25,0);
      }
      pUVar17 = *(UnitMaterial **)((int)pvVar18 + uVar23 * 4 + 0x10);
      if (pUVar17 == (UnitMaterial *)0x0) {
        func_0x00bbf674();
      }
      pUVar14 = UnitMaterial::GetMaterial(pUVar17,(void *)0x0);
      if (pUVar14 == (UnityEngine_Material *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = UnityEngine.Material::get_mainTexture(pUVar14,(void *)0x0);
      if (pUVar15 == (UnityEngine_Texture *)0x0) {
        func_0x00bbf674();
      }
      uVar25 = (**(code **)((int)pUVar15->klass + 0xd4))
                         (pUVar15,*(undefined4 *)((int)pUVar15->klass + 0xd8));
      pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar13 == (Res2DManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar18 = pRVar13->vMaterial;
      uVar23 = __this->m_MaterialId;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar18 + 0xc) <= uVar23) {
        uVar60 = func_0x00bc04b4();
        func_0x00bbf534(uVar60,0);
      }
      pUVar17 = *(UnitMaterial **)((int)pvVar18 + uVar23 * 4 + 0x10);
      if (pUVar17 == (UnitMaterial *)0x0) {
        func_0x00bbf674();
      }
      pUVar14 = UnitMaterial::GetMaterial(pUVar17,(void *)0x0);
    }
    if (pUVar14 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = UnityEngine.Material::get_mainTexture(pUVar14,(void *)0x0);
    if (pUVar15 == (UnityEngine_Texture *)0x0) {
      func_0x00bbf674();
    }
    uVar60 = (**(code **)((int)pUVar15->klass + 0xdc))
                       (pUVar15,*(undefined4 *)((int)pUVar15->klass + 0xe0));
    fVar11 = (float)VectorSignedToFloat(uVar60,(byte)(uVar24 >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(uVar25,(byte)(uVar24 >> 0x16) & 3);
    uVar2._0_1_ = __this->m_FlipX;
    uVar2._1_1_ = __this->m_FlipY;
    pvVar18 = __this->m_UV;
    fVar11 = 1.0 / fVar11;
    fVar12 = 1.0 / fVar12;
    fVar58 = fVar58 * fVar12;
    fVar8 = fVar8 * fVar12;
    fVar6 = fVar6 * fVar12;
    fVar59 = fVar59 * fVar12;
    fVar12 = 1.0 - fVar5 * fVar11;
    fVar7 = 1.0 - fVar7 * fVar11;
    fVar9 = 1.0 - fVar9 * fVar11;
    fVar5 = 1.0 - fVar10 * fVar11;
    if ((uVar2 & 0xff) == 0) {
      if (0xff < uVar2) {
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        uStack_dc = 0;
        uStack_e0 = 0;
        auVar53._0_4_ = func_0x00ae916c(&uStack_e0,fVar59,fVar12,0);
        auVar53._4_8_ = extraout_var_25;
        UVar26 = auVar53._0_8_;
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          auVar54._0_4_ = func_0x00ba83b8();
          auVar54._4_8_ = extraout_var_26;
          UVar26 = auVar54._0_8_;
        }
        uVar25 = 0;
        UnityEngine.Vector2::op_Implicit(&uStack_a0,UVar26,(void *)0x0);
        if (*(int *)((int)pvVar18 + 0xc) == 0) {
          uVar60 = func_0x00bc04b4();
          func_0x00bbf534(uVar60,0);
        }
        *(undefined4 *)((int)pvVar18 + 0x10) = uStack_a0;
        *(undefined4 *)((int)pvVar18 + 0x14) = uStack_9c;
        *(undefined4 *)((int)pvVar18 + 0x18) = uStack_98;
        pvVar18 = __this->m_UV;
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        uStack_8c = 0;
        uStack_90 = 0;
        auVar55._0_4_ = func_0x00ae916c(&uStack_90,fVar6,fVar7,0,uVar25);
        auVar55._4_8_ = extraout_var_27;
        uVar25 = 0;
        UnityEngine.Vector2::op_Implicit(&uStack_b0,auVar55._0_8_,(void *)0x0);
        if (*(uint *)((int)pvVar18 + 0xc) < 2) {
          uVar60 = func_0x00bc04b4();
          func_0x00bbf534(uVar60,0);
        }
        *(undefined4 *)((int)pvVar18 + 0x1c) = uStack_b0;
        *(undefined4 *)((int)pvVar18 + 0x20) = uStack_ac;
        *(undefined4 *)((int)pvVar18 + 0x24) = uStack_a8;
        pvVar18 = __this->m_UV;
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        uStack_e4 = 0;
        uStack_e8 = 0;
        auVar56._0_4_ = func_0x00ae916c(&uStack_e8,fVar8,fVar9,0,uVar25);
        auVar56._4_8_ = extraout_var_28;
        UnityEngine.Vector2::op_Implicit(&uStack_c0,auVar56._0_8_,(void *)0x0);
        if (*(uint *)((int)pvVar18 + 0xc) < 3) {
          uVar25 = func_0x00bc04b4();
          func_0x00bbf534(uVar25,0);
        }
        *(undefined4 *)((int)pvVar18 + 0x28) = uStack_c0;
        *(undefined4 *)((int)pvVar18 + 0x2c) = uStack_bc;
        *(undefined4 *)((int)pvVar18 + 0x30) = uStack_b8;
        pvVar18 = __this->m_UV;
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        goto LAB_0052e870;
      }
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_dc = 0;
      uStack_e0 = 0;
      auVar45._0_4_ = func_0x00ae916c(&uStack_e0,fVar59,fVar5,0);
      auVar45._4_8_ = extraout_var_17;
      UVar26 = auVar45._0_8_;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        auVar46._0_4_ = func_0x00ba83b8();
        auVar46._4_8_ = extraout_var_18;
        UVar26 = auVar46._0_8_;
      }
      uVar25 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_a0,UVar26,(void *)0x0);
      if (*(int *)((int)pvVar18 + 0xc) == 0) {
        uVar60 = func_0x00bc04b4();
        func_0x00bbf534(uVar60,0);
      }
      *(undefined4 *)((int)pvVar18 + 0x10) = uStack_a0;
      *(undefined4 *)((int)pvVar18 + 0x14) = uStack_9c;
      *(undefined4 *)((int)pvVar18 + 0x18) = uStack_98;
      pvVar18 = __this->m_UV;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_8c = 0;
      uStack_90 = 0;
      auVar47._0_4_ = func_0x00ae916c(&uStack_90,fVar6,fVar9,0,uVar25);
      auVar47._4_8_ = extraout_var_19;
      uVar25 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_b0,auVar47._0_8_,(void *)0x0);
      if (*(uint *)((int)pvVar18 + 0xc) < 2) {
        uVar60 = func_0x00bc04b4();
        func_0x00bbf534(uVar60,0);
      }
      *(undefined4 *)((int)pvVar18 + 0x1c) = uStack_b0;
      *(undefined4 *)((int)pvVar18 + 0x20) = uStack_ac;
      *(undefined4 *)((int)pvVar18 + 0x24) = uStack_a8;
      pvVar18 = __this->m_UV;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_e4 = 0;
      uStack_e8 = 0;
      auVar48._0_4_ = func_0x00ae916c(&uStack_e8,fVar8,fVar7,0,uVar25);
      auVar48._4_8_ = extraout_var_20;
      UnityEngine.Vector2::op_Implicit(&uStack_c0,auVar48._0_8_,(void *)0x0);
      if (*(uint *)((int)pvVar18 + 0xc) < 3) {
        uVar25 = func_0x00bc04b4();
        func_0x00bbf534(uVar25,0);
      }
      *(undefined4 *)((int)pvVar18 + 0x28) = uStack_c0;
      *(undefined4 *)((int)pvVar18 + 0x2c) = uStack_bc;
      *(undefined4 *)((int)pvVar18 + 0x30) = uStack_b8;
      pvVar18 = __this->m_UV;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
    }
    else {
      if (0xff < uVar2) {
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        uStack_dc = 0;
        uStack_e0 = 0;
        auVar49._0_4_ = func_0x00ae916c(&uStack_e0,fVar6,fVar12,0);
        auVar49._4_8_ = extraout_var_21;
        UVar26 = auVar49._0_8_;
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          auVar50._0_4_ = func_0x00ba83b8();
          auVar50._4_8_ = extraout_var_22;
          UVar26 = auVar50._0_8_;
        }
        uVar25 = 0;
        UnityEngine.Vector2::op_Implicit(&uStack_a0,UVar26,(void *)0x0);
        if (*(int *)((int)pvVar18 + 0xc) == 0) {
          uVar60 = func_0x00bc04b4();
          func_0x00bbf534(uVar60,0);
        }
        *(undefined4 *)((int)pvVar18 + 0x10) = uStack_a0;
        *(undefined4 *)((int)pvVar18 + 0x14) = uStack_9c;
        *(undefined4 *)((int)pvVar18 + 0x18) = uStack_98;
        pvVar18 = __this->m_UV;
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        uStack_8c = 0;
        uStack_90 = 0;
        auVar51._0_4_ = func_0x00ae916c(&uStack_90,fVar59,fVar7,0,uVar25);
        auVar51._4_8_ = extraout_var_23;
        uVar25 = 0;
        UnityEngine.Vector2::op_Implicit(&uStack_b0,auVar51._0_8_,(void *)0x0);
        if (*(uint *)((int)pvVar18 + 0xc) < 2) {
          uVar60 = func_0x00bc04b4();
          func_0x00bbf534(uVar60,0);
        }
        *(undefined4 *)((int)pvVar18 + 0x1c) = uStack_b0;
        *(undefined4 *)((int)pvVar18 + 0x20) = uStack_ac;
        *(undefined4 *)((int)pvVar18 + 0x24) = uStack_a8;
        pvVar18 = __this->m_UV;
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        uStack_e4 = 0;
        uStack_e8 = 0;
        auVar52._0_4_ = func_0x00ae916c(&uStack_e8,fVar58,fVar9,0,uVar25);
        auVar52._4_8_ = extraout_var_24;
        UnityEngine.Vector2::op_Implicit(&uStack_c0,auVar52._0_8_,(void *)0x0);
        if (*(uint *)((int)pvVar18 + 0xc) < 3) {
          uVar25 = func_0x00bc04b4();
          func_0x00bbf534(uVar25,0);
        }
        *(undefined4 *)((int)pvVar18 + 0x28) = uStack_c0;
        *(undefined4 *)((int)pvVar18 + 0x2c) = uStack_bc;
        *(undefined4 *)((int)pvVar18 + 0x30) = uStack_b8;
        pvVar18 = __this->m_UV;
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        fVar58 = fVar8;
        goto LAB_0052e870;
      }
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_dc = 0;
      uStack_e0 = 0;
      auVar41._0_4_ = func_0x00ae916c(&uStack_e0,fVar6,fVar5,0);
      auVar41._4_8_ = extraout_var_13;
      UVar26 = auVar41._0_8_;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        auVar42._0_4_ = func_0x00ba83b8();
        auVar42._4_8_ = extraout_var_14;
        UVar26 = auVar42._0_8_;
      }
      uVar25 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_a0,UVar26,(void *)0x0);
      if (*(int *)((int)pvVar18 + 0xc) == 0) {
        uVar60 = func_0x00bc04b4();
        func_0x00bbf534(uVar60,0);
      }
      *(undefined4 *)((int)pvVar18 + 0x10) = uStack_a0;
      *(undefined4 *)((int)pvVar18 + 0x14) = uStack_9c;
      *(undefined4 *)((int)pvVar18 + 0x18) = uStack_98;
      pvVar18 = __this->m_UV;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_8c = 0;
      uStack_90 = 0;
      auVar43._0_4_ = func_0x00ae916c(&uStack_90,fVar59,fVar9,0,uVar25);
      auVar43._4_8_ = extraout_var_15;
      uVar25 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_b0,auVar43._0_8_,(void *)0x0);
      if (*(uint *)((int)pvVar18 + 0xc) < 2) {
        uVar60 = func_0x00bc04b4();
        func_0x00bbf534(uVar60,0);
      }
      *(undefined4 *)((int)pvVar18 + 0x1c) = uStack_b0;
      *(undefined4 *)((int)pvVar18 + 0x20) = uStack_ac;
      *(undefined4 *)((int)pvVar18 + 0x24) = uStack_a8;
      pvVar18 = __this->m_UV;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_e4 = 0;
      uStack_e8 = 0;
      auVar44._0_4_ = func_0x00ae916c(&uStack_e8,fVar58,fVar7,0,uVar25);
      auVar44._4_8_ = extraout_var_16;
      UnityEngine.Vector2::op_Implicit(&uStack_c0,auVar44._0_8_,(void *)0x0);
      if (*(uint *)((int)pvVar18 + 0xc) < 3) {
        uVar25 = func_0x00bc04b4();
        func_0x00bbf534(uVar25,0);
      }
      *(undefined4 *)((int)pvVar18 + 0x28) = uStack_c0;
      *(undefined4 *)((int)pvVar18 + 0x2c) = uStack_bc;
      *(undefined4 *)((int)pvVar18 + 0x30) = uStack_b8;
      pvVar18 = __this->m_UV;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      fVar58 = fVar8;
    }
    fVar5 = fVar12;
LAB_0052e870:
    uStack_ec = 0;
    uStack_f0 = 0;
    auVar57._0_4_ = func_0x00ae916c(&uStack_f0,fVar58,fVar5,0);
    auVar57._4_8_ = extraout_var_29;
    UnityEngine.Vector2::op_Implicit(&uStack_d0,auVar57._0_8_,(void *)0x0);
    if (*(uint *)((int)pvVar18 + 0xc) < 4) {
      uVar25 = func_0x00bc04b4();
      func_0x00bbf534(uVar25,0);
    }
    *(undefined4 *)((int)pvVar18 + 0x34) = uStack_d0;
    *(undefined4 *)((int)pvVar18 + 0x38) = uStack_cc;
    *(undefined4 *)((int)pvVar18 + 0x3c) = uStack_c8;
    __this->m_UpdateUV = false;
    return;
  }
  if (cRam00e62f2b == '\0') {
    func_0x00b9583c(0x26cc,0);
    cRam00e62f2b = '\x01';
  }
  if (__this->m_bLoadMateMode == false) {
    pUVar14 = __this->m_Material;
    if (pUVar14 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = UnityEngine.Material::get_mainTexture(pUVar14,(void *)0x0);
    if (pUVar15 == (UnityEngine_Texture *)0x0) {
      func_0x00bbf674();
    }
    uVar25 = (**(code **)((int)pUVar15->klass + 0xd4))
                       (pUVar15,*(undefined4 *)((int)pUVar15->klass + 0xd8));
    pUVar14 = __this->m_Material;
  }
  else {
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar18 = pRVar13->vMaterial;
    uVar23 = __this->m_MaterialId;
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar18 + 0xc) <= uVar23) {
      uVar25 = func_0x00bc04b4();
      func_0x00bbf534(uVar25,0);
    }
    pUVar17 = *(UnitMaterial **)((int)pvVar18 + uVar23 * 4 + 0x10);
    if (pUVar17 == (UnitMaterial *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = UnitMaterial::GetMaterial(pUVar17,(void *)0x0);
    if (pUVar14 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = UnityEngine.Material::get_mainTexture(pUVar14,(void *)0x0);
    if (pUVar15 == (UnityEngine_Texture *)0x0) {
      func_0x00bbf674();
    }
    uVar25 = (**(code **)((int)pUVar15->klass + 0xd4))
                       (pUVar15,*(undefined4 *)((int)pUVar15->klass + 0xd8));
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar18 = pRVar13->vMaterial;
    uVar23 = __this->m_MaterialId;
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar18 + 0xc) <= uVar23) {
      uVar60 = func_0x00bc04b4();
      func_0x00bbf534(uVar60,0);
    }
    pUVar17 = *(UnitMaterial **)((int)pvVar18 + uVar23 * 4 + 0x10);
    if (pUVar17 == (UnitMaterial *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = UnitMaterial::GetMaterial(pUVar17,(void *)0x0);
  }
  if (pUVar14 == (UnityEngine_Material *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = UnityEngine.Material::get_mainTexture(pUVar14,(void *)0x0);
  if (pUVar15 == (UnityEngine_Texture *)0x0) {
    func_0x00bbf674();
  }
  uVar60 = (**(code **)((int)pUVar15->klass + 0xdc))
                     (pUVar15,*(undefined4 *)((int)pUVar15->klass + 0xe0));
  pUVar16 = &__this->m_TextureRect;
  fVar7 = (float)VectorSignedToFloat(uVar60,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat(uVar25,(byte)(in_fpscr >> 0x16) & 3);
  fVar59 = (float)func_0x00ae9204(pUVar16,0);
  fVar5 = (float)func_0x00ae924c(pUVar16,0);
  fVar6 = (float)func_0x00ae9260(pUVar16,0);
  fVar58 = (float)func_0x00ae920c(pUVar16,0);
  uVar1._0_1_ = __this->m_FlipX;
  uVar1._1_1_ = __this->m_FlipY;
  pvVar18 = __this->m_UV;
  fVar5 = fVar5 * (1.0 / fVar8);
  fVar59 = fVar59 * (1.0 / fVar8);
  fVar58 = 1.0 - (1.0 / fVar7) * fVar58;
  fVar6 = 1.0 - (1.0 / fVar7) * fVar6;
  uVar25 = (undefined4)in_stack_ffffffa8;
  uVar60 = (undefined4)((ulonglong)in_stack_ffffffa8 >> 0x20);
  if ((uVar1 & 0xff) == 0) {
    fVar7 = fVar5;
    if (0xff < uVar1) {
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      auVar34._0_4_ = func_0x00ae916c((int)register0x00000054 + -0x48,fVar59,fVar6,0);
      auVar34._4_8_ = extraout_var_06;
      UVar26 = auVar34._0_8_;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        auVar35._0_4_ = func_0x00ba83b8();
        auVar35._4_8_ = extraout_var_07;
        UVar26 = auVar35._0_8_;
      }
      uStack_a8 = 0;
      UnityEngine.Vector2::op_Implicit((void *)((int)register0x00000054 + -0x58),UVar26,(void *)0x0)
      ;
      if (*(int *)((int)pvVar18 + 0xc) == 0) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      *(undefined4 *)((int)pvVar18 + 0x10) = uVar25;
      *(undefined4 *)((int)pvVar18 + 0x14) = uVar60;
      *(undefined4 *)((int)pvVar18 + 0x18) = in_stack_ffffffb0;
      pvVar18 = __this->m_UV;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      goto LAB_0011d128;
    }
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
    }
    auVar29._0_4_ = func_0x00ae916c((int)register0x00000054 + -0x48,fVar59,fVar58,0);
    auVar29._4_8_ = extraout_var_01;
    UVar26 = auVar29._0_8_;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      auVar30._0_4_ = func_0x00ba83b8();
      auVar30._4_8_ = extraout_var_02;
      UVar26 = auVar30._0_8_;
    }
    uStack_a8 = 0;
    UnityEngine.Vector2::op_Implicit((void *)((int)register0x00000054 + -0x58),UVar26,(void *)0x0);
    if (*(int *)((int)pvVar18 + 0xc) == 0) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    *(undefined4 *)((int)pvVar18 + 0x10) = uVar25;
    *(undefined4 *)((int)pvVar18 + 0x14) = uVar60;
    *(undefined4 *)((int)pvVar18 + 0x18) = in_stack_ffffffb0;
    pvVar18 = __this->m_UV;
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
    }
  }
  else {
    fVar7 = fVar59;
    fVar59 = fVar5;
    if (0xff < uVar1) {
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      auVar32._0_4_ = func_0x00ae916c((int)register0x00000054 + -0x48,fVar5,fVar6,0);
      auVar32._4_8_ = extraout_var_04;
      UVar26 = auVar32._0_8_;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        auVar33._0_4_ = func_0x00ba83b8();
        auVar33._4_8_ = extraout_var_05;
        UVar26 = auVar33._0_8_;
      }
      uStack_a8 = 0;
      UnityEngine.Vector2::op_Implicit((void *)((int)register0x00000054 + -0x58),UVar26,(void *)0x0)
      ;
      if (*(int *)((int)pvVar18 + 0xc) == 0) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      *(undefined4 *)((int)pvVar18 + 0x10) = uVar25;
      *(undefined4 *)((int)pvVar18 + 0x14) = uVar60;
      *(undefined4 *)((int)pvVar18 + 0x18) = in_stack_ffffffb0;
      pvVar18 = __this->m_UV;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
LAB_0011d128:
      auVar36._0_4_ = func_0x00ae916c((int)register0x00000054 + -0x60,fVar7,fVar6,0);
      auVar36._4_8_ = extraout_var_08;
      uStack_a8 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_70,auVar36._0_8_,(void *)0x0);
      if (*(uint *)((int)pvVar18 + 0xc) < 2) {
        uVar25 = func_0x00bc04b4();
        func_0x00bbf534(uVar25,0);
      }
      *(undefined4 *)((int)pvVar18 + 0x1c) = uStack_70;
      *(undefined4 *)((int)pvVar18 + 0x20) = uStack_6c;
      *(undefined4 *)((int)pvVar18 + 0x24) = in_stack_ffffff98;
      pvVar18 = __this->m_UV;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      goto LAB_0011d19c;
    }
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
    }
    auVar27._0_4_ = func_0x00ae916c((int)register0x00000054 + -0x48,fVar5,fVar58,0);
    auVar27._4_8_ = extraout_var;
    UVar26 = auVar27._0_8_;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      auVar28._0_4_ = func_0x00ba83b8();
      auVar28._4_8_ = extraout_var_00;
      UVar26 = auVar28._0_8_;
    }
    uStack_a8 = 0;
    UnityEngine.Vector2::op_Implicit((void *)((int)register0x00000054 + -0x58),UVar26,(void *)0x0);
    if (*(int *)((int)pvVar18 + 0xc) == 0) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    *(undefined4 *)((int)pvVar18 + 0x10) = uVar25;
    *(undefined4 *)((int)pvVar18 + 0x14) = uVar60;
    *(undefined4 *)((int)pvVar18 + 0x18) = in_stack_ffffffb0;
    pvVar18 = __this->m_UV;
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
    }
  }
  auVar31._0_4_ = func_0x00ae916c((int)register0x00000054 + -0x60,fVar7,fVar58,0);
  auVar31._4_8_ = extraout_var_03;
  uStack_a8 = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_70,auVar31._0_8_,(void *)0x0);
  if (*(uint *)((int)pvVar18 + 0xc) < 2) {
    uVar25 = func_0x00bc04b4();
    func_0x00bbf534(uVar25,0);
  }
  *(undefined4 *)((int)pvVar18 + 0x1c) = uStack_70;
  *(undefined4 *)((int)pvVar18 + 0x20) = uStack_6c;
  *(undefined4 *)((int)pvVar18 + 0x24) = in_stack_ffffff98;
  pvVar18 = __this->m_UV;
  if (pvVar18 == (void *)0x0) {
    func_0x00bbf674();
  }
  fVar58 = fVar6;
LAB_0011d19c:
  uStack_74 = 0;
  uStack_78 = 0;
  auVar37._0_4_ = func_0x00ae916c(&uStack_78,fVar7,fVar58,0);
  auVar37._4_8_ = extraout_var_09;
  uStack_a8 = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_88,auVar37._0_8_,(void *)0x0);
  if (*(uint *)((int)pvVar18 + 0xc) < 3) {
    uVar25 = func_0x00bc04b4();
    func_0x00bbf534(uVar25,0);
  }
  *(undefined4 *)((int)pvVar18 + 0x28) = uStack_88;
  *(undefined4 *)((int)pvVar18 + 0x2c) = uStack_84;
  *(undefined4 *)((int)pvVar18 + 0x30) = uStack_80;
  pvVar18 = __this->m_UV;
  if (pvVar18 == (void *)0x0) {
    func_0x00bbf674();
  }
  uStack_8c = 0;
  uStack_90 = 0;
  auVar38._0_4_ = func_0x00ae916c(&uStack_90,fVar59,fVar58,0);
  auVar38._4_8_ = extraout_var_10;
  uStack_a8 = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_a0,auVar38._0_8_,(void *)0x0);
  if (*(uint *)((int)pvVar18 + 0xc) < 4) {
    uVar25 = func_0x00bc04b4();
    func_0x00bbf534(uVar25,0);
  }
  *(undefined4 *)((int)pvVar18 + 0x34) = uStack_a0;
  *(undefined4 *)((int)pvVar18 + 0x38) = uStack_9c;
  *(undefined4 *)((int)pvVar18 + 0x3c) = uStack_98;
  __this->m_UpdateUV = false;
  return;
}
