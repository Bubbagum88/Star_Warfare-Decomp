// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteX__UpdateClipUV (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x51d844

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::UpdateClipUV(UISpriteX *__this,void *method)

{
  ushort uVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  Res2DManager *pRVar11;
  UnityEngine_Material *pUVar12;
  UnityEngine_Texture *pUVar13;
  UnityEngine_Rect *pUVar14;
  UnitMaterial *pUVar15;
  void *pvVar16;
  void *pvVar17;
  void *pvVar18;
  void *pvVar19;
  UnityEngine_Rect *pUVar20;
  uint in_fpscr;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  UnityEngine_Vector2 UVar24;
  float fVar44;
  undefined8 extraout_var;
  undefined1 auVar25 [12];
  undefined8 extraout_var_00;
  undefined1 auVar26 [12];
  undefined8 extraout_var_01;
  undefined1 auVar27 [12];
  undefined8 extraout_var_02;
  undefined1 auVar28 [12];
  undefined8 extraout_var_03;
  undefined1 auVar29 [12];
  undefined8 extraout_var_04;
  undefined1 auVar30 [12];
  undefined8 extraout_var_05;
  undefined1 auVar31 [12];
  undefined8 extraout_var_06;
  undefined1 auVar32 [12];
  undefined8 extraout_var_07;
  undefined1 auVar33 [12];
  undefined8 extraout_var_08;
  undefined1 auVar34 [12];
  undefined8 extraout_var_09;
  undefined1 auVar35 [12];
  undefined8 extraout_var_10;
  undefined1 auVar36 [12];
  undefined8 extraout_var_11;
  undefined1 auVar37 [12];
  undefined8 extraout_var_12;
  undefined1 auVar38 [12];
  undefined8 extraout_var_13;
  undefined1 auVar39 [12];
  undefined8 extraout_var_14;
  undefined1 auVar40 [12];
  undefined8 extraout_var_15;
  undefined1 auVar41 [12];
  undefined8 extraout_var_16;
  undefined1 auVar42 [12];
  undefined8 extraout_var_17;
  undefined1 auVar43 [12];
  float fVar45;
  undefined4 uVar46;
  float fVar47;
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
  fVar44 = (__this->m_Size).x;
  fVar45 = (__this->m_Size).y;
  uVar46 = VectorSignedToFloat((int)((__this->m_Position).x - fVar44 * 0.5),
                               (byte)(in_fpscr >> 0x16) & 3);
  uVar23 = VectorSignedToFloat((int)((__this->m_Position).y - fVar45 * 0.5),
                               (byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae90c0(&uStack_78,uVar46,uVar23,fVar44,fVar45,0);
  pUVar14 = &__this->m_UVClipRect;
  fVar44 = (float)func_0x00ae9204(pUVar14,0);
  fVar45 = (float)func_0x00ae924c(&uStack_78,0);
  uVar22 = in_fpscr & 0xfffffff | (uint)(fVar44 < fVar45) << 0x1f | (uint)(fVar44 == fVar45) << 0x1e
  ;
  uVar21 = uVar22 | (uint)(NAN(fVar44) || NAN(fVar45)) << 0x1c;
  bVar2 = (byte)(uVar22 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar21 >> 0x1c) & 1)) {
LAB_0052d9b4:
    pvVar17 = __this->m_UV;
    pvVar16 = pvVar17;
    pvVar18 = pvVar17;
    pvVar19 = pvVar17;
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
      pvVar16 = __this->m_UV;
      pvVar18 = pvVar16;
      pvVar19 = pvVar16;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
        pvVar16 = __this->m_UV;
        pvVar18 = (void *)0x0;
        pvVar19 = pvVar16;
        if (pvVar16 == (void *)0x0) {
          func_0x00bbf674();
          pvVar16 = __this->m_UV;
          pvVar18 = (void *)0x0;
          pvVar19 = (void *)0x0;
          if (pvVar16 == (void *)0x0) {
            func_0x00bbf674();
            pvVar16 = (void *)0x0;
            pvVar18 = (void *)0x0;
            pvVar19 = (void *)0x0;
          }
        }
      }
    }
    uStack_8c = 0;
    uStack_90 = 0;
    auVar25._0_4_ = func_0x00ae916c(&uStack_90,0,0,0);
    auVar25._4_8_ = extraout_var;
    UVar24 = auVar25._0_8_;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      auVar26._0_4_ = func_0x00ba83b8();
      auVar26._4_8_ = extraout_var_00;
      UVar24 = auVar26._0_8_;
    }
    UnityEngine.Vector2::op_Implicit(&uStack_a0,UVar24,(void *)0x0);
    uStack_b0 = uStack_a0;
    uStack_ac = uStack_9c;
    uStack_a8 = uStack_98;
    uStack_88 = uStack_a0;
    uStack_84 = uStack_9c;
    uStack_80 = uStack_98;
    if (*(uint *)((int)pvVar16 + 0xc) < 4) {
      uVar23 = func_0x00bc04b4();
      func_0x00bbf534(uVar23,0);
    }
    *(undefined4 *)((int)pvVar16 + 0x34) = uStack_b0;
    *(undefined4 *)((int)pvVar16 + 0x38) = uStack_ac;
    *(undefined4 *)((int)pvVar16 + 0x3c) = uStack_a8;
    uStack_c0 = uStack_88;
    uStack_bc = uStack_84;
    uStack_b8 = uStack_80;
    if (*(uint *)((int)pvVar19 + 0xc) < 3) {
      uVar23 = func_0x00bc04b4();
      func_0x00bbf534(uVar23,0);
    }
    *(undefined4 *)((int)pvVar19 + 0x28) = uStack_c0;
    *(undefined4 *)((int)pvVar19 + 0x2c) = uStack_bc;
    *(undefined4 *)((int)pvVar19 + 0x30) = uStack_b8;
    uStack_d0 = uStack_88;
    uStack_cc = uStack_84;
    uStack_c8 = uStack_80;
    if (*(uint *)((int)pvVar18 + 0xc) < 2) {
      uVar23 = func_0x00bc04b4();
      func_0x00bbf534(uVar23,0);
    }
    *(undefined4 *)((int)pvVar18 + 0x1c) = uStack_d0;
    *(undefined4 *)((int)pvVar18 + 0x20) = uStack_cc;
    *(undefined4 *)((int)pvVar18 + 0x24) = uStack_c8;
    uStack_e0 = uStack_88;
    uStack_dc = uStack_84;
    uStack_d8 = uStack_80;
    if (*(int *)((int)pvVar17 + 0xc) == 0) {
      uVar23 = func_0x00bc04b4();
      func_0x00bbf534(uVar23,0);
    }
    *(undefined4 *)((int)pvVar17 + 0x10) = uStack_e0;
    *(undefined4 *)((int)pvVar17 + 0x14) = uStack_dc;
    *(undefined4 *)((int)pvVar17 + 0x18) = uStack_d8;
    __this->m_UpdateVertices = false;
    return;
  }
  fVar44 = (float)func_0x00ae924c(pUVar14,0);
  fVar45 = (float)func_0x00ae9204(&uStack_78,0);
  uVar21 = uVar21 & 0xfffffff;
  if (fVar44 < fVar45) goto LAB_0052d9b4;
  fVar44 = (float)func_0x00ae920c(pUVar14,0);
  fVar45 = (float)func_0x00ae9260(&uStack_78,0);
  uVar22 = uVar21 & 0xfffffff | (uint)(fVar44 < fVar45) << 0x1f | (uint)(fVar44 == fVar45) << 0x1e;
  uVar21 = uVar22 | (uint)(NAN(fVar44) || NAN(fVar45)) << 0x1c;
  bVar2 = (byte)(uVar22 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar21 >> 0x1c) & 1)) goto LAB_0052d9b4;
  fVar44 = (float)func_0x00ae9260(pUVar14,0);
  fVar45 = (float)func_0x00ae920c(&uStack_78,0);
  uVar21 = uVar21 & 0xfffffff;
  if (fVar44 < fVar45) goto LAB_0052d9b4;
  pUVar20 = &__this->m_TextureRect;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&uStack_a0,(void *)0x0);
  fVar45 = (float)func_0x00ae9204(pUVar20,0);
  fVar3 = (float)func_0x00ae9260(pUVar20,0);
  UnityEngine.Vector2::get_zero(&uStack_b0,(void *)0x0);
  fVar4 = (float)func_0x00ae924c(pUVar20,0);
  fVar5 = (float)func_0x00ae9260(pUVar20,0);
  UnityEngine.Vector2::get_zero(&uStack_c0,(void *)0x0);
  fVar6 = (float)func_0x00ae924c(pUVar20,0);
  fVar7 = (float)func_0x00ae920c(pUVar20,0);
  UnityEngine.Vector2::get_zero(&uStack_d0,(void *)0x0);
  fVar44 = (float)func_0x00ae9204(pUVar20,0);
  fVar8 = (float)func_0x00ae920c(pUVar20,0);
  fVar9 = (float)func_0x00ae9204(pUVar14,0);
  pvVar16 = __this->m_ClipOffs;
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar16 + 0xc) == 0) {
    uVar23 = func_0x00bc04b4();
    func_0x00bbf534(uVar23,0);
  }
  fVar47 = *(float *)((int)pvVar16 + 0x10);
  fVar10 = (float)func_0x00ae9204(&uStack_78,0);
  fVar10 = (fVar9 + fVar47) - fVar10;
  uVar21 = uVar21 & 0xfffffff | (uint)(fVar10 < 0.0) << 0x1f | (uint)(fVar10 == 0.0) << 0x1e;
  uVar22 = uVar21 | (uint)NAN(fVar10) << 0x1c;
  bVar2 = (byte)(uVar21 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) {
    fVar45 = fVar45 + fVar10;
  }
  fVar9 = (float)func_0x00ae920c(pUVar14,0);
  pvVar16 = __this->m_ClipOffs;
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar16 + 0xc) < 4) {
    uVar23 = func_0x00bc04b4();
    func_0x00bbf534(uVar23,0);
  }
  fVar47 = *(float *)((int)pvVar16 + 0x2c);
  fVar10 = (float)func_0x00ae920c(&uStack_78,0);
  fVar10 = (fVar9 + fVar47) - fVar10;
  uVar21 = uVar22 & 0xfffffff | (uint)(fVar10 < 0.0) << 0x1f | (uint)(fVar10 == 0.0) << 0x1e;
  uVar22 = uVar21 | (uint)NAN(fVar10) << 0x1c;
  bVar2 = (byte)(uVar21 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) {
    fVar3 = fVar3 - fVar10;
  }
  fVar9 = (float)func_0x00ae924c(&uStack_78,0);
  fVar10 = (float)func_0x00ae924c(pUVar14,0);
  pvVar16 = __this->m_ClipOffs;
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar16 + 0xc) < 2) {
    uVar23 = func_0x00bc04b4();
    func_0x00bbf534(uVar23,0);
  }
  fVar9 = fVar9 - (fVar10 + *(float *)((int)pvVar16 + 0x18));
  uVar21 = uVar22 & 0xfffffff | (uint)(fVar9 < 0.0) << 0x1f | (uint)(fVar9 == 0.0) << 0x1e;
  uVar22 = uVar21 | (uint)NAN(fVar9) << 0x1c;
  bVar2 = (byte)(uVar21 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) {
    fVar4 = fVar4 - fVar9;
  }
  fVar9 = (float)func_0x00ae920c(pUVar14,0);
  pvVar16 = __this->m_ClipOffs;
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar16 + 0xc) < 3) {
    uVar23 = func_0x00bc04b4();
    func_0x00bbf534(uVar23,0);
  }
  fVar47 = *(float *)((int)pvVar16 + 0x24);
  fVar10 = (float)func_0x00ae920c(&uStack_78,0);
  fVar10 = (fVar9 + fVar47) - fVar10;
  uVar21 = uVar22 & 0xfffffff | (uint)(fVar10 < 0.0) << 0x1f | (uint)(fVar10 == 0.0) << 0x1e;
  uVar22 = uVar21 | (uint)NAN(fVar10) << 0x1c;
  bVar2 = (byte)(uVar21 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) {
    fVar5 = fVar5 - fVar10;
  }
  fVar9 = (float)func_0x00ae924c(&uStack_78,0);
  fVar10 = (float)func_0x00ae924c(pUVar14,0);
  pvVar16 = __this->m_ClipOffs;
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar16 + 0xc) < 3) {
    uVar23 = func_0x00bc04b4();
    func_0x00bbf534(uVar23,0);
  }
  fVar9 = fVar9 - (fVar10 + *(float *)((int)pvVar16 + 0x20));
  uVar21 = uVar22 & 0xfffffff | (uint)(fVar9 < 0.0) << 0x1f | (uint)(fVar9 == 0.0) << 0x1e;
  uVar22 = uVar21 | (uint)NAN(fVar9) << 0x1c;
  bVar2 = (byte)(uVar21 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) {
    fVar6 = fVar6 - fVar9;
  }
  fVar9 = (float)func_0x00ae9260(&uStack_78,0);
  fVar10 = (float)func_0x00ae9260(pUVar14,0);
  pvVar16 = __this->m_ClipOffs;
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar16 + 0xc) < 2) {
    uVar23 = func_0x00bc04b4();
    func_0x00bbf534(uVar23,0);
  }
  fVar9 = fVar9 - (fVar10 + *(float *)((int)pvVar16 + 0x1c));
  uVar21 = uVar22 & 0xfffffff | (uint)(fVar9 < 0.0) << 0x1f | (uint)(fVar9 == 0.0) << 0x1e;
  uVar22 = uVar21 | (uint)NAN(fVar9) << 0x1c;
  bVar2 = (byte)(uVar21 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) {
    fVar7 = fVar7 + fVar9;
  }
  fVar9 = (float)func_0x00ae9204(pUVar14,0);
  pvVar16 = __this->m_ClipOffs;
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar16 + 0xc) < 4) {
    uVar23 = func_0x00bc04b4();
    func_0x00bbf534(uVar23,0);
  }
  fVar47 = *(float *)((int)pvVar16 + 0x28);
  fVar10 = (float)func_0x00ae9204(&uStack_78,0);
  fVar10 = (fVar9 + fVar47) - fVar10;
  uVar21 = uVar22 & 0xfffffff | (uint)(fVar10 < 0.0) << 0x1f | (uint)(fVar10 == 0.0) << 0x1e;
  uVar22 = uVar21 | (uint)NAN(fVar10) << 0x1c;
  bVar2 = (byte)(uVar21 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) {
    fVar44 = fVar44 + fVar10;
  }
  fVar9 = (float)func_0x00ae9260(&uStack_78,0);
  fVar10 = (float)func_0x00ae9260(pUVar14,0);
  pvVar16 = __this->m_ClipOffs;
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar16 + 0xc) == 0) {
    uVar23 = func_0x00bc04b4();
    func_0x00bbf534(uVar23,0);
  }
  fVar9 = fVar9 - (fVar10 + *(float *)((int)pvVar16 + 0x14));
  uVar21 = uVar22 & 0xfffffff | (uint)(fVar9 < 0.0) << 0x1f | (uint)(fVar9 == 0.0) << 0x1e;
  uVar22 = uVar21 | (uint)NAN(fVar9) << 0x1c;
  bVar2 = (byte)(uVar21 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) {
    fVar8 = fVar8 + fVar9;
  }
  if (__this->m_bLoadMateMode == false) {
    pUVar12 = __this->m_Material;
    if (pUVar12 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = UnityEngine.Material::get_mainTexture(pUVar12,(void *)0x0);
    if (pUVar13 == (UnityEngine_Texture *)0x0) {
      func_0x00bbf674();
    }
    uVar23 = (**(code **)((int)pUVar13->klass + 0xd4))
                       (pUVar13,*(undefined4 *)((int)pUVar13->klass + 0xd8));
    pUVar12 = __this->m_Material;
  }
  else {
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar16 = pRVar11->vMaterial;
    uVar21 = __this->m_MaterialId;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar21) {
      uVar23 = func_0x00bc04b4();
      func_0x00bbf534(uVar23,0);
    }
    pUVar15 = *(UnitMaterial **)((int)pvVar16 + uVar21 * 4 + 0x10);
    if (pUVar15 == (UnitMaterial *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = UnitMaterial::GetMaterial(pUVar15,(void *)0x0);
    if (pUVar12 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = UnityEngine.Material::get_mainTexture(pUVar12,(void *)0x0);
    if (pUVar13 == (UnityEngine_Texture *)0x0) {
      func_0x00bbf674();
    }
    uVar23 = (**(code **)((int)pUVar13->klass + 0xd4))
                       (pUVar13,*(undefined4 *)((int)pUVar13->klass + 0xd8));
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar16 = pRVar11->vMaterial;
    uVar21 = __this->m_MaterialId;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar21) {
      uVar46 = func_0x00bc04b4();
      func_0x00bbf534(uVar46,0);
    }
    pUVar15 = *(UnitMaterial **)((int)pvVar16 + uVar21 * 4 + 0x10);
    if (pUVar15 == (UnitMaterial *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = UnitMaterial::GetMaterial(pUVar15,(void *)0x0);
  }
  if (pUVar12 == (UnityEngine_Material *)0x0) {
    func_0x00bbf674();
  }
  pUVar13 = UnityEngine.Material::get_mainTexture(pUVar12,(void *)0x0);
  if (pUVar13 == (UnityEngine_Texture *)0x0) {
    func_0x00bbf674();
  }
  uVar46 = (**(code **)((int)pUVar13->klass + 0xdc))
                     (pUVar13,*(undefined4 *)((int)pUVar13->klass + 0xe0));
  fVar9 = (float)VectorSignedToFloat(uVar46,(byte)(uVar22 >> 0x16) & 3);
  fVar10 = (float)VectorSignedToFloat(uVar23,(byte)(uVar22 >> 0x16) & 3);
  uVar1._0_1_ = __this->m_FlipX;
  uVar1._1_1_ = __this->m_FlipY;
  pvVar16 = __this->m_UV;
  fVar9 = 1.0 / fVar9;
  fVar10 = 1.0 / fVar10;
  fVar44 = fVar44 * fVar10;
  fVar6 = fVar6 * fVar10;
  fVar4 = fVar4 * fVar10;
  fVar45 = fVar45 * fVar10;
  fVar10 = 1.0 - fVar3 * fVar9;
  fVar5 = 1.0 - fVar5 * fVar9;
  fVar7 = 1.0 - fVar7 * fVar9;
  fVar3 = 1.0 - fVar8 * fVar9;
  if ((uVar1 & 0xff) == 0) {
    if (0xff < uVar1) {
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_dc = 0;
      uStack_e0 = 0;
      auVar39._0_4_ = func_0x00ae916c(&uStack_e0,fVar45,fVar10,0);
      auVar39._4_8_ = extraout_var_13;
      UVar24 = auVar39._0_8_;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        auVar40._0_4_ = func_0x00ba83b8();
        auVar40._4_8_ = extraout_var_14;
        UVar24 = auVar40._0_8_;
      }
      uVar23 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_a0,UVar24,(void *)0x0);
      if (*(int *)((int)pvVar16 + 0xc) == 0) {
        uVar46 = func_0x00bc04b4();
        func_0x00bbf534(uVar46,0);
      }
      *(undefined4 *)((int)pvVar16 + 0x10) = uStack_a0;
      *(undefined4 *)((int)pvVar16 + 0x14) = uStack_9c;
      *(undefined4 *)((int)pvVar16 + 0x18) = uStack_98;
      pvVar16 = __this->m_UV;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_8c = 0;
      uStack_90 = 0;
      auVar41._0_4_ = func_0x00ae916c(&uStack_90,fVar4,fVar5,0,uVar23);
      auVar41._4_8_ = extraout_var_15;
      uVar23 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_b0,auVar41._0_8_,(void *)0x0);
      if (*(uint *)((int)pvVar16 + 0xc) < 2) {
        uVar46 = func_0x00bc04b4();
        func_0x00bbf534(uVar46,0);
      }
      *(undefined4 *)((int)pvVar16 + 0x1c) = uStack_b0;
      *(undefined4 *)((int)pvVar16 + 0x20) = uStack_ac;
      *(undefined4 *)((int)pvVar16 + 0x24) = uStack_a8;
      pvVar16 = __this->m_UV;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_e4 = 0;
      uStack_e8 = 0;
      auVar42._0_4_ = func_0x00ae916c(&uStack_e8,fVar6,fVar7,0,uVar23);
      auVar42._4_8_ = extraout_var_16;
      UnityEngine.Vector2::op_Implicit(&uStack_c0,auVar42._0_8_,(void *)0x0);
      if (*(uint *)((int)pvVar16 + 0xc) < 3) {
        uVar23 = func_0x00bc04b4();
        func_0x00bbf534(uVar23,0);
      }
      *(undefined4 *)((int)pvVar16 + 0x28) = uStack_c0;
      *(undefined4 *)((int)pvVar16 + 0x2c) = uStack_bc;
      *(undefined4 *)((int)pvVar16 + 0x30) = uStack_b8;
      pvVar16 = __this->m_UV;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      goto LAB_0052e870;
    }
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    uStack_dc = 0;
    uStack_e0 = 0;
    auVar31._0_4_ = func_0x00ae916c(&uStack_e0,fVar45,fVar3,0);
    auVar31._4_8_ = extraout_var_05;
    UVar24 = auVar31._0_8_;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      auVar32._0_4_ = func_0x00ba83b8();
      auVar32._4_8_ = extraout_var_06;
      UVar24 = auVar32._0_8_;
    }
    uVar23 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_a0,UVar24,(void *)0x0);
    if (*(int *)((int)pvVar16 + 0xc) == 0) {
      uVar46 = func_0x00bc04b4();
      func_0x00bbf534(uVar46,0);
    }
    *(undefined4 *)((int)pvVar16 + 0x10) = uStack_a0;
    *(undefined4 *)((int)pvVar16 + 0x14) = uStack_9c;
    *(undefined4 *)((int)pvVar16 + 0x18) = uStack_98;
    pvVar16 = __this->m_UV;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    uStack_8c = 0;
    uStack_90 = 0;
    auVar33._0_4_ = func_0x00ae916c(&uStack_90,fVar4,fVar7,0,uVar23);
    auVar33._4_8_ = extraout_var_07;
    uVar23 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_b0,auVar33._0_8_,(void *)0x0);
    if (*(uint *)((int)pvVar16 + 0xc) < 2) {
      uVar46 = func_0x00bc04b4();
      func_0x00bbf534(uVar46,0);
    }
    *(undefined4 *)((int)pvVar16 + 0x1c) = uStack_b0;
    *(undefined4 *)((int)pvVar16 + 0x20) = uStack_ac;
    *(undefined4 *)((int)pvVar16 + 0x24) = uStack_a8;
    pvVar16 = __this->m_UV;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    uStack_e4 = 0;
    uStack_e8 = 0;
    auVar34._0_4_ = func_0x00ae916c(&uStack_e8,fVar6,fVar5,0,uVar23);
    auVar34._4_8_ = extraout_var_08;
    UnityEngine.Vector2::op_Implicit(&uStack_c0,auVar34._0_8_,(void *)0x0);
    if (*(uint *)((int)pvVar16 + 0xc) < 3) {
      uVar23 = func_0x00bc04b4();
      func_0x00bbf534(uVar23,0);
    }
    *(undefined4 *)((int)pvVar16 + 0x28) = uStack_c0;
    *(undefined4 *)((int)pvVar16 + 0x2c) = uStack_bc;
    *(undefined4 *)((int)pvVar16 + 0x30) = uStack_b8;
    pvVar16 = __this->m_UV;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
  }
  else {
    if (0xff < uVar1) {
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_dc = 0;
      uStack_e0 = 0;
      auVar35._0_4_ = func_0x00ae916c(&uStack_e0,fVar4,fVar10,0);
      auVar35._4_8_ = extraout_var_09;
      UVar24 = auVar35._0_8_;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        auVar36._0_4_ = func_0x00ba83b8();
        auVar36._4_8_ = extraout_var_10;
        UVar24 = auVar36._0_8_;
      }
      uVar23 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_a0,UVar24,(void *)0x0);
      if (*(int *)((int)pvVar16 + 0xc) == 0) {
        uVar46 = func_0x00bc04b4();
        func_0x00bbf534(uVar46,0);
      }
      *(undefined4 *)((int)pvVar16 + 0x10) = uStack_a0;
      *(undefined4 *)((int)pvVar16 + 0x14) = uStack_9c;
      *(undefined4 *)((int)pvVar16 + 0x18) = uStack_98;
      pvVar16 = __this->m_UV;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_8c = 0;
      uStack_90 = 0;
      auVar37._0_4_ = func_0x00ae916c(&uStack_90,fVar45,fVar5,0,uVar23);
      auVar37._4_8_ = extraout_var_11;
      uVar23 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_b0,auVar37._0_8_,(void *)0x0);
      if (*(uint *)((int)pvVar16 + 0xc) < 2) {
        uVar46 = func_0x00bc04b4();
        func_0x00bbf534(uVar46,0);
      }
      *(undefined4 *)((int)pvVar16 + 0x1c) = uStack_b0;
      *(undefined4 *)((int)pvVar16 + 0x20) = uStack_ac;
      *(undefined4 *)((int)pvVar16 + 0x24) = uStack_a8;
      pvVar16 = __this->m_UV;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_e4 = 0;
      uStack_e8 = 0;
      auVar38._0_4_ = func_0x00ae916c(&uStack_e8,fVar44,fVar7,0,uVar23);
      auVar38._4_8_ = extraout_var_12;
      UnityEngine.Vector2::op_Implicit(&uStack_c0,auVar38._0_8_,(void *)0x0);
      if (*(uint *)((int)pvVar16 + 0xc) < 3) {
        uVar23 = func_0x00bc04b4();
        func_0x00bbf534(uVar23,0);
      }
      *(undefined4 *)((int)pvVar16 + 0x28) = uStack_c0;
      *(undefined4 *)((int)pvVar16 + 0x2c) = uStack_bc;
      *(undefined4 *)((int)pvVar16 + 0x30) = uStack_b8;
      pvVar16 = __this->m_UV;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      fVar44 = fVar6;
      goto LAB_0052e870;
    }
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    uStack_dc = 0;
    uStack_e0 = 0;
    auVar27._0_4_ = func_0x00ae916c(&uStack_e0,fVar4,fVar3,0);
    auVar27._4_8_ = extraout_var_01;
    UVar24 = auVar27._0_8_;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      auVar28._0_4_ = func_0x00ba83b8();
      auVar28._4_8_ = extraout_var_02;
      UVar24 = auVar28._0_8_;
    }
    uVar23 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_a0,UVar24,(void *)0x0);
    if (*(int *)((int)pvVar16 + 0xc) == 0) {
      uVar46 = func_0x00bc04b4();
      func_0x00bbf534(uVar46,0);
    }
    *(undefined4 *)((int)pvVar16 + 0x10) = uStack_a0;
    *(undefined4 *)((int)pvVar16 + 0x14) = uStack_9c;
    *(undefined4 *)((int)pvVar16 + 0x18) = uStack_98;
    pvVar16 = __this->m_UV;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    uStack_8c = 0;
    uStack_90 = 0;
    auVar29._0_4_ = func_0x00ae916c(&uStack_90,fVar45,fVar7,0,uVar23);
    auVar29._4_8_ = extraout_var_03;
    uVar23 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_b0,auVar29._0_8_,(void *)0x0);
    if (*(uint *)((int)pvVar16 + 0xc) < 2) {
      uVar46 = func_0x00bc04b4();
      func_0x00bbf534(uVar46,0);
    }
    *(undefined4 *)((int)pvVar16 + 0x1c) = uStack_b0;
    *(undefined4 *)((int)pvVar16 + 0x20) = uStack_ac;
    *(undefined4 *)((int)pvVar16 + 0x24) = uStack_a8;
    pvVar16 = __this->m_UV;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    uStack_e4 = 0;
    uStack_e8 = 0;
    auVar30._0_4_ = func_0x00ae916c(&uStack_e8,fVar44,fVar5,0,uVar23);
    auVar30._4_8_ = extraout_var_04;
    UnityEngine.Vector2::op_Implicit(&uStack_c0,auVar30._0_8_,(void *)0x0);
    if (*(uint *)((int)pvVar16 + 0xc) < 3) {
      uVar23 = func_0x00bc04b4();
      func_0x00bbf534(uVar23,0);
    }
    *(undefined4 *)((int)pvVar16 + 0x28) = uStack_c0;
    *(undefined4 *)((int)pvVar16 + 0x2c) = uStack_bc;
    *(undefined4 *)((int)pvVar16 + 0x30) = uStack_b8;
    pvVar16 = __this->m_UV;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    fVar44 = fVar6;
  }
  fVar3 = fVar10;
LAB_0052e870:
  uStack_ec = 0;
  uStack_f0 = 0;
  auVar43._0_4_ = func_0x00ae916c(&uStack_f0,fVar44,fVar3,0);
  auVar43._4_8_ = extraout_var_17;
  UnityEngine.Vector2::op_Implicit(&uStack_d0,auVar43._0_8_,(void *)0x0);
  if (*(uint *)((int)pvVar16 + 0xc) < 4) {
    uVar23 = func_0x00bc04b4();
    func_0x00bbf534(uVar23,0);
  }
  *(undefined4 *)((int)pvVar16 + 0x34) = uStack_d0;
  *(undefined4 *)((int)pvVar16 + 0x38) = uStack_cc;
  *(undefined4 *)((int)pvVar16 + 0x3c) = uStack_c8;
  __this->m_UpdateUV = false;
  return;
}
