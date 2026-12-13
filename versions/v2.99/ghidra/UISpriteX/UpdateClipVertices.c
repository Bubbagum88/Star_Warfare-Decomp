// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteX__UpdateClipVertices (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x51c5f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::UpdateClipVertices(UISpriteX *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  UnityEngine_Rect *pUVar17;
  void *pvVar18;
  void *pvVar19;
  void *pvVar20;
  void *pvVar21;
  uint in_fpscr;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  if (cRam00e73184 == '\0') {
    func_0x00b9583c(0x2ed5);
    cRam00e73184 = '\x01';
  }
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_80 = 0;
  uStack_84 = 0;
  uStack_78 = 0;
  uStack_88 = 0;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pfVar16 = *(float **)(_DAT_00e64fdc + 0x50);
  uVar22 = in_fpscr & 0xfffffff;
  if (*pfVar16 == 1.0) {
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
      pfVar16 = *(float **)(_DAT_00e64fdc + 0x50);
    }
    uVar22 = uVar22 & 0xfffffff;
    if (pfVar16[1] == 1.0) {
      fVar24 = (__this->m_Size).x;
      fVar25 = (__this->m_Size).y;
      fVar26 = (float)VectorSignedToFloat((int)((__this->m_Position).x - fVar24 * 0.5),
                                          (byte)(uVar22 >> 0x16) & 3);
      fVar23 = (float)VectorSignedToFloat((int)((__this->m_Position).y - fVar25 * 0.5),
                                          (byte)(uVar22 >> 0x16) & 3);
      goto LAB_0052c968;
    }
  }
  fVar23 = (__this->m_Size).x;
  fVar24 = (__this->m_Size).y;
  func_0x00ae90c0(&uStack_78,(__this->m_Position).x - fVar23 * 0.5,
                  (__this->m_Position).y - fVar24 * 0.5,fVar23,fVar24,0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar14 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  fVar15 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar23 = (float)func_0x00ae9204(&uStack_78,0);
  fVar27 = **(float **)(_DAT_00e64fdc + 0x50);
  iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar24 = (float)func_0x00ae924c(&uStack_78,0);
  fVar28 = **(float **)(_DAT_00e64fdc + 0x50);
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar25 = (float)func_0x00ae920c(&uStack_78,0);
  fVar14 = fVar14 * 0.5;
  fVar15 = fVar15 * 0.5;
  fVar29 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 4);
  iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar10 = (float)func_0x00ae9260(&uStack_78,0);
  fVar26 = (float)VectorSignedToFloat(iVar4,(byte)(uVar22 >> 0x16) & 3);
  fVar11 = (float)VectorSignedToFloat(iVar5,(byte)(uVar22 >> 0x16) & 3);
  fVar12 = (float)VectorSignedToFloat(iVar6,(byte)(uVar22 >> 0x16) & 3);
  fVar13 = (float)VectorSignedToFloat(iVar7,(byte)(uVar22 >> 0x16) & 3);
  fVar26 = fVar26 * 0.5 + (fVar23 - fVar14) * fVar27;
  fVar23 = fVar12 * 0.5 + (fVar25 - fVar15) * fVar29;
  fVar25 = fVar13 * 0.5 + (fVar10 - fVar15) * *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 4);
  bVar3 = Sprite::get_ScaleWithInt((Sprite *)__this,(void *)0x0);
  fVar24 = (fVar11 * 0.5 + (fVar24 - fVar14) * fVar28) - fVar26;
  if (bVar3) {
    fVar26 = (float)VectorSignedToFloat((int)fVar26,(byte)(uVar22 >> 0x16) & 3);
    fVar10 = (float)VectorSignedToFloat((int)fVar23,(byte)(uVar22 >> 0x16) & 3);
    fVar24 = (float)VectorSignedToFloat((int)fVar24,(byte)(uVar22 >> 0x16) & 3);
    fVar25 = (float)VectorSignedToFloat((int)(fVar25 - fVar23),(byte)(uVar22 >> 0x16) & 3);
    fVar23 = fVar10;
  }
  else {
    fVar25 = fVar25 - fVar23;
  }
LAB_0052c968:
  func_0x00ae90c0(&uStack_78,fVar26,fVar23,fVar24,fVar25,0);
  pUVar17 = &__this->m_ClipRect;
  fVar23 = (float)func_0x00ae9204(pUVar17,0);
  fVar24 = (float)func_0x00ae924c(&uStack_78,0);
  if (fVar23 <= fVar24) {
    fVar23 = (float)func_0x00ae924c(pUVar17,0);
    fVar24 = (float)func_0x00ae9204(&uStack_78,0);
    if (fVar24 <= fVar23) {
      fVar23 = (float)func_0x00ae920c(pUVar17,0);
      fVar24 = (float)func_0x00ae9260(&uStack_78,0);
      if (fVar23 <= fVar24) {
        fVar23 = (float)func_0x00ae9260(pUVar17,0);
        fVar24 = (float)func_0x00ae920c(&uStack_78,0);
        if (fVar24 <= fVar23) {
          fVar23 = (float)func_0x00ae9204(pUVar17,0);
          fVar24 = (float)func_0x00ae9204(&uStack_78,0);
          if (fVar24 < fVar23) {
            uVar8 = func_0x00ae9204(pUVar17,0);
            func_0x00ae9308(&uStack_78,uVar8,0);
          }
          fVar23 = (float)func_0x00ae924c(pUVar17,0);
          fVar24 = (float)func_0x00ae924c(&uStack_78,0);
          if (fVar23 < fVar24) {
            uVar8 = func_0x00ae924c(pUVar17,0);
            func_0x00ae93a4(&uStack_78,uVar8,0);
          }
          fVar23 = (float)func_0x00ae920c(pUVar17,0);
          fVar24 = (float)func_0x00ae920c(&uStack_78,0);
          if (fVar24 < fVar23) {
            uVar8 = func_0x00ae920c(pUVar17,0);
            func_0x00ae9350(&uStack_78,uVar8,0);
          }
          fVar23 = (float)func_0x00ae9260(pUVar17,0);
          fVar24 = (float)func_0x00ae9260(&uStack_78,0);
          if (fVar23 < fVar24) {
            uVar8 = func_0x00ae9260(pUVar17,0);
            func_0x00ae93e0(&uStack_78,uVar8,0);
          }
          if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Vector2::get_zero(&uStack_98,(void *)0x0);
          fVar23 = (float)func_0x00ae9204(&uStack_78,0);
          fVar24 = (float)func_0x00ae9260(&uStack_78,0);
          UnityEngine.Vector2::get_zero(&uStack_a8,(void *)0x0);
          fVar25 = (float)func_0x00ae924c(&uStack_78,0);
          fVar10 = (float)func_0x00ae9260(&uStack_78,0);
          UnityEngine.Vector2::get_zero(&uStack_b8,(void *)0x0);
          fVar26 = (float)func_0x00ae924c(&uStack_78,0);
          fVar11 = (float)func_0x00ae920c(&uStack_78,0);
          UnityEngine.Vector2::get_zero(&uStack_c8,(void *)0x0);
          fVar12 = (float)func_0x00ae9204(&uStack_78,0);
          fVar13 = (float)func_0x00ae920c(&uStack_78,0);
          fVar14 = (float)func_0x00ae9204(pUVar17,0);
          pvVar18 = __this->m_ClipOffs;
          if (pvVar18 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(int *)((int)pvVar18 + 0xc) == 0) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
          }
          fVar27 = *(float *)((int)pvVar18 + 0x10);
          fVar15 = (float)func_0x00ae9204(&uStack_78,0);
          if (fVar15 < fVar14 + fVar27) {
            fVar23 = (float)func_0x00ae9204(pUVar17,0);
            pvVar18 = __this->m_ClipOffs;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(int *)((int)pvVar18 + 0xc) == 0) {
              uVar8 = func_0x00bc04b4();
              func_0x00bbf534(uVar8,0);
            }
            fVar23 = fVar23 + *(float *)((int)pvVar18 + 0x10);
          }
          fVar14 = (float)func_0x00ae9260(pUVar17,0);
          pvVar18 = __this->m_ClipOffs;
          if (pvVar18 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(int *)((int)pvVar18 + 0xc) == 0) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
          }
          fVar27 = *(float *)((int)pvVar18 + 0x14);
          fVar15 = (float)func_0x00ae9260(&uStack_78,0);
          if (fVar14 + fVar27 < fVar15) {
            fVar24 = (float)func_0x00ae9260(pUVar17,0);
            pvVar18 = __this->m_ClipOffs;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(int *)((int)pvVar18 + 0xc) == 0) {
              uVar8 = func_0x00bc04b4();
              func_0x00bbf534(uVar8,0);
            }
            fVar24 = fVar24 + *(float *)((int)pvVar18 + 0x14);
          }
          fVar14 = (float)func_0x00ae924c(pUVar17,0);
          pvVar18 = __this->m_ClipOffs;
          if (pvVar18 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar18 + 0xc) < 2) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
          }
          fVar27 = *(float *)((int)pvVar18 + 0x18);
          fVar15 = (float)func_0x00ae924c(&uStack_78,0);
          if (fVar14 + fVar27 < fVar15) {
            fVar25 = (float)func_0x00ae924c(pUVar17,0);
            pvVar18 = __this->m_ClipOffs;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar18 + 0xc) < 2) {
              uVar8 = func_0x00bc04b4();
              func_0x00bbf534(uVar8,0);
            }
            fVar25 = fVar25 + *(float *)((int)pvVar18 + 0x18);
          }
          fVar14 = (float)func_0x00ae9260(pUVar17,0);
          pvVar18 = __this->m_ClipOffs;
          if (pvVar18 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar18 + 0xc) < 2) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
          }
          fVar27 = *(float *)((int)pvVar18 + 0x1c);
          fVar15 = (float)func_0x00ae9260(&uStack_78,0);
          if (fVar14 + fVar27 < fVar15) {
            fVar10 = (float)func_0x00ae9260(pUVar17,0);
            pvVar18 = __this->m_ClipOffs;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar18 + 0xc) < 2) {
              uVar8 = func_0x00bc04b4();
              func_0x00bbf534(uVar8,0);
            }
            fVar10 = fVar10 + *(float *)((int)pvVar18 + 0x1c);
          }
          fVar14 = (float)func_0x00ae924c(pUVar17,0);
          pvVar18 = __this->m_ClipOffs;
          if (pvVar18 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar18 + 0xc) < 3) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
          }
          fVar27 = *(float *)((int)pvVar18 + 0x20);
          fVar15 = (float)func_0x00ae924c(&uStack_78,0);
          if (fVar14 + fVar27 < fVar15) {
            fVar26 = (float)func_0x00ae924c(pUVar17,0);
            pvVar18 = __this->m_ClipOffs;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar18 + 0xc) < 3) {
              uVar8 = func_0x00bc04b4();
              func_0x00bbf534(uVar8,0);
            }
            fVar26 = fVar26 + *(float *)((int)pvVar18 + 0x20);
          }
          fVar14 = (float)func_0x00ae920c(pUVar17,0);
          pvVar18 = __this->m_ClipOffs;
          if (pvVar18 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar18 + 0xc) < 3) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
          }
          fVar27 = *(float *)((int)pvVar18 + 0x24);
          fVar15 = (float)func_0x00ae920c(&uStack_78,0);
          if (fVar15 < fVar14 + fVar27) {
            fVar11 = (float)func_0x00ae920c(pUVar17,0);
            pvVar18 = __this->m_ClipOffs;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar18 + 0xc) < 3) {
              uVar8 = func_0x00bc04b4();
              func_0x00bbf534(uVar8,0);
            }
            fVar11 = fVar11 + *(float *)((int)pvVar18 + 0x24);
          }
          fVar14 = (float)func_0x00ae9204(pUVar17,0);
          pvVar18 = __this->m_ClipOffs;
          if (pvVar18 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar18 + 0xc) < 4) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
          }
          fVar27 = *(float *)((int)pvVar18 + 0x28);
          fVar15 = (float)func_0x00ae9204(&uStack_78,0);
          if (fVar15 < fVar14 + fVar27) {
            fVar12 = (float)func_0x00ae9204(pUVar17,0);
            pvVar18 = __this->m_ClipOffs;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar18 + 0xc) < 4) {
              uVar8 = func_0x00bc04b4();
              func_0x00bbf534(uVar8,0);
            }
            fVar12 = fVar12 + *(float *)((int)pvVar18 + 0x28);
          }
          fVar14 = (float)func_0x00ae920c(pUVar17,0);
          pvVar18 = __this->m_ClipOffs;
          if (pvVar18 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar18 + 0xc) < 4) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
          }
          fVar27 = *(float *)((int)pvVar18 + 0x2c);
          fVar15 = (float)func_0x00ae920c(&uStack_78,0);
          if (fVar15 < fVar14 + fVar27) {
            fVar13 = (float)func_0x00ae920c(pUVar17,0);
            pvVar18 = __this->m_ClipOffs;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar18 + 0xc) < 4) {
              uVar8 = func_0x00bc04b4();
              func_0x00bbf534(uVar8,0);
            }
            fVar13 = fVar13 + *(float *)((int)pvVar18 + 0x2c);
          }
          fVar14 = __this->m_Rotation;
          if (fVar14 == 0.0) {
            pvVar18 = __this->m_Vertices;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
            }
            uStack_90 = 0;
            uStack_94 = 0;
            uStack_98 = 0;
            func_0x00ae7d38(&uStack_98,fVar23,fVar24,0,0);
            if (*(int *)((int)pvVar18 + 0xc) == 0) {
              uVar8 = func_0x00bc04b4();
              func_0x00bbf534(uVar8,0);
            }
            *(undefined4 *)((int)pvVar18 + 0x10) = uStack_98;
            *(undefined4 *)((int)pvVar18 + 0x14) = uStack_94;
            *(undefined4 *)((int)pvVar18 + 0x18) = uStack_90;
            pvVar18 = __this->m_Vertices;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
            }
            uStack_a0 = 0;
            uStack_a4 = 0;
            uStack_a8 = 0;
            func_0x00ae7d38(&uStack_a8,fVar25,fVar10,0,0);
            if (*(uint *)((int)pvVar18 + 0xc) < 2) {
              uVar8 = func_0x00bc04b4();
              func_0x00bbf534(uVar8,0);
            }
            *(undefined4 *)((int)pvVar18 + 0x1c) = uStack_a8;
            *(undefined4 *)((int)pvVar18 + 0x20) = uStack_a4;
            *(undefined4 *)((int)pvVar18 + 0x24) = uStack_a0;
            pvVar18 = __this->m_Vertices;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
            }
            uStack_b0 = 0;
            uStack_b4 = 0;
            uStack_b8 = 0;
            func_0x00ae7d38(&uStack_b8,fVar26,fVar11,0,0);
            if (*(uint *)((int)pvVar18 + 0xc) < 3) {
              uVar8 = func_0x00bc04b4();
              func_0x00bbf534(uVar8,0);
            }
            *(undefined4 *)((int)pvVar18 + 0x28) = uStack_b8;
            *(undefined4 *)((int)pvVar18 + 0x2c) = uStack_b4;
            *(undefined4 *)((int)pvVar18 + 0x30) = uStack_b0;
            pvVar18 = __this->m_Vertices;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
            }
          }
          else {
            if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            fVar23 = (float)func_0x00112a00(fVar14);
            fVar24 = (float)func_0x00112e58(__this->m_Rotation);
            fVar11 = (__this->m_Position).x;
            fVar25 = (float)func_0x00ae9204(&uStack_78,0);
            fVar10 = (float)func_0x00ae9260(&uStack_78,0);
            fVar26 = (__this->m_Position).y;
            fVar11 = fVar11 - fVar25;
            fVar10 = fVar10 - fVar26;
            pvVar18 = __this->m_Vertices;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
              fVar26 = (__this->m_Position).y;
            }
            uStack_90 = 0;
            uStack_94 = 0;
            uStack_98 = 0;
            func_0x00ae7d38(&uStack_98,
                            (-(fVar11 * fVar24) - fVar23 * fVar10) + (__this->m_Position).x,
                            (fVar24 * fVar10 - fVar23 * fVar11) + fVar26,0,0);
            if (*(int *)((int)pvVar18 + 0xc) == 0) {
              uVar8 = func_0x00bc04b4();
              func_0x00bbf534(uVar8,0);
            }
            *(undefined4 *)((int)pvVar18 + 0x10) = uStack_98;
            *(undefined4 *)((int)pvVar18 + 0x14) = uStack_94;
            *(undefined4 *)((int)pvVar18 + 0x18) = uStack_90;
            fVar25 = (float)func_0x00ae924c(&uStack_78,0);
            fVar11 = (__this->m_Position).x;
            fVar10 = (float)func_0x00ae9260(&uStack_78,0);
            fVar26 = (__this->m_Position).y;
            fVar25 = fVar25 - fVar11;
            pvVar18 = __this->m_Vertices;
            fVar10 = fVar10 - fVar26;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
              fVar26 = (__this->m_Position).y;
            }
            uStack_a0 = 0;
            uStack_a4 = 0;
            uStack_a8 = 0;
            func_0x00ae7d38(&uStack_a8,(fVar24 * fVar25 - fVar23 * fVar10) + (__this->m_Position).x,
                            fVar23 * fVar25 + fVar24 * fVar10 + fVar26,0,0);
            if (*(uint *)((int)pvVar18 + 0xc) < 2) {
              uVar8 = func_0x00bc04b4();
              func_0x00bbf534(uVar8,0);
            }
            *(undefined4 *)((int)pvVar18 + 0x1c) = uStack_a8;
            *(undefined4 *)((int)pvVar18 + 0x20) = uStack_a4;
            *(undefined4 *)((int)pvVar18 + 0x24) = uStack_a0;
            fVar25 = (float)func_0x00ae924c(&uStack_78,0);
            fVar26 = (__this->m_Position).x;
            fVar11 = (__this->m_Position).y;
            fVar10 = (float)func_0x00ae920c(&uStack_78,0);
            pvVar18 = __this->m_Vertices;
            fVar25 = fVar25 - fVar26;
            fVar11 = fVar11 - fVar10;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
            }
            uStack_b0 = 0;
            uStack_b4 = 0;
            uStack_b8 = 0;
            func_0x00ae7d38(&uStack_b8,fVar24 * fVar25 + fVar23 * fVar11 + (__this->m_Position).x,
                            (fVar23 * fVar25 - fVar24 * fVar11) + (__this->m_Position).y,0,0);
            if (*(uint *)((int)pvVar18 + 0xc) < 3) {
              uVar8 = func_0x00bc04b4();
              func_0x00bbf534(uVar8,0);
            }
            *(undefined4 *)((int)pvVar18 + 0x28) = uStack_b8;
            *(undefined4 *)((int)pvVar18 + 0x2c) = uStack_b4;
            *(undefined4 *)((int)pvVar18 + 0x30) = uStack_b0;
            fVar26 = (__this->m_Position).x;
            fVar25 = (float)func_0x00ae9204(&uStack_78,0);
            fVar11 = (__this->m_Position).y;
            fVar10 = (float)func_0x00ae920c(&uStack_78,0);
            pvVar18 = __this->m_Vertices;
            fVar26 = fVar26 - fVar25;
            fVar11 = fVar11 - fVar10;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
            }
            fVar12 = (fVar23 * fVar11 - fVar24 * fVar26) + (__this->m_Position).x;
            fVar13 = (-(fVar26 * fVar23) - fVar24 * fVar11) + (__this->m_Position).y;
          }
          uStack_c0 = 0;
          uStack_c4 = 0;
          uStack_c8 = 0;
          func_0x00ae7d38(&uStack_c8,fVar12,fVar13,0,0);
          if (*(uint *)((int)pvVar18 + 0xc) < 4) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
          }
          *(undefined4 *)((int)pvVar18 + 0x34) = uStack_c8;
          *(undefined4 *)((int)pvVar18 + 0x38) = uStack_c4;
          *(undefined4 *)((int)pvVar18 + 0x3c) = uStack_c0;
          __this->m_UpdateVertices = false;
          return;
        }
      }
    }
  }
  pvVar19 = __this->m_Vertices;
  pvVar18 = pvVar19;
  pvVar20 = pvVar19;
  pvVar21 = pvVar19;
  if (pvVar19 == (void *)0x0) {
    func_0x00bbf674();
    pvVar18 = __this->m_Vertices;
    pvVar20 = pvVar18;
    pvVar21 = pvVar18;
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
      pvVar18 = __this->m_Vertices;
      pvVar20 = (void *)0x0;
      pvVar21 = pvVar18;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
        pvVar18 = __this->m_Vertices;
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
  uStack_90 = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  func_0x00ae7d38(&uStack_98,0xbf800000,0xbf800000,0,0);
  uStack_a8 = uStack_98;
  uStack_a4 = uStack_94;
  uStack_a0 = uStack_90;
  uStack_88 = uStack_98;
  uStack_84 = uStack_94;
  uStack_80 = uStack_90;
  if (*(uint *)((int)pvVar18 + 0xc) < 4) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  *(undefined4 *)((int)pvVar18 + 0x34) = uStack_a8;
  *(undefined4 *)((int)pvVar18 + 0x38) = uStack_a4;
  *(undefined4 *)((int)pvVar18 + 0x3c) = uStack_a0;
  uStack_b8 = uStack_88;
  uStack_b4 = uStack_84;
  uStack_b0 = uStack_80;
  if (*(uint *)((int)pvVar21 + 0xc) < 3) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  *(undefined4 *)((int)pvVar21 + 0x28) = uStack_b8;
  *(undefined4 *)((int)pvVar21 + 0x2c) = uStack_b4;
  *(undefined4 *)((int)pvVar21 + 0x30) = uStack_b0;
  uStack_c8 = uStack_88;
  uStack_c4 = uStack_84;
  uStack_c0 = uStack_80;
  if (*(uint *)((int)pvVar20 + 0xc) < 2) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  uVar2 = uStack_80;
  uVar1 = uStack_84;
  uVar8 = uStack_88;
  *(undefined4 *)((int)pvVar20 + 0x1c) = uStack_c8;
  *(undefined4 *)((int)pvVar20 + 0x20) = uStack_c4;
  *(undefined4 *)((int)pvVar20 + 0x24) = uStack_c0;
  if (*(int *)((int)pvVar19 + 0xc) == 0) {
    uVar9 = func_0x00bc04b4();
    func_0x00bbf534(uVar9,0);
  }
  *(undefined4 *)((int)pvVar19 + 0x10) = uVar8;
  *(undefined4 *)((int)pvVar19 + 0x14) = uVar1;
  *(undefined4 *)((int)pvVar19 + 0x18) = uVar2;
  __this->m_UpdateVertices = false;
  return;
}
