// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteX__UpdateVertices (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x51c5dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::UpdateVertices(UISpriteX *__this,void *method)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  UnityEngine_Rect *pUVar15;
  void *pvVar16;
  void *pvVar17;
  void *pvVar18;
  void *pvVar19;
  uint uVar20;
  uint in_fpscr;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  if (__this->m_Clip == false) {
    if (cRam00e62f2a == '\0') {
      func_0x00b9583c(0x26cd,0);
      cRam00e62f2a = '\x01';
    }
    uStack_6c = 0;
    uStack_70 = 0;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pfVar14 = *(float **)(_DAT_00e64fdc + 0x50);
    uVar20 = in_fpscr & 0xfffffff;
    if (*pfVar14 == 1.0) {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
        pfVar14 = *(float **)(_DAT_00e64fdc + 0x50);
      }
      uVar20 = uVar20 & 0xfffffff;
      if (pfVar14[1] == 1.0) {
        fVar21 = (__this->m_Size).x;
        fStack_b8 = (__this->m_Size).y;
        uVar24 = VectorSignedToFloat((int)((__this->m_Position).x - fVar21 * 0.5),
                                     (byte)(uVar20 >> 0x16) & 3);
        uVar6 = VectorSignedToFloat((int)((__this->m_Position).y - fStack_b8 * 0.5),
                                    (byte)(uVar20 >> 0x16) & 3);
        uStack_b4 = 0;
        func_0x00ae90c0(&uStack_70,uVar24,uVar6,fVar21);
        fVar23 = (__this->m_Size).x;
        fVar8 = (__this->m_Size).y;
        fVar21 = (__this->m_Position).x;
        fVar22 = (__this->m_Position).y;
        goto LAB_0011c6d8;
      }
    }
    fVar21 = (__this->m_Position).x;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pfVar14 = *(float **)(_DAT_00e64fdc + 0x50);
    fVar8 = (__this->m_Size).y;
    fVar22 = pfVar14[2];
    fVar9 = pfVar14[3];
    fVar11 = *pfVar14;
    fVar12 = pfVar14[1];
    fVar23 = (__this->m_Size).x;
    fVar13 = (__this->m_Position).y;
    iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    fVar10 = (float)VectorSignedToFloat(iVar2,(byte)(uVar20 >> 0x16) & 3);
    iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    fVar25 = (float)VectorSignedToFloat(iVar2,(byte)(uVar20 >> 0x16) & 3);
    fVar23 = fVar11 * fVar23;
    fVar8 = fVar12 * fVar8;
    fVar21 = fVar11 * (fVar21 - fVar22 * 0.5) + fVar10 * 0.5;
    fVar22 = fVar12 * (fVar13 - fVar9 * 0.5) + fVar25 * 0.5;
    fVar25 = fVar21 - fVar23 * 0.5;
    fVar9 = fVar22 + fVar8 * -0.5;
    if (__this->m_bScaleWithInt == false) {
      fVar10 = fVar23;
      fStack_b8 = fVar8;
    }
    else {
      fVar25 = (float)VectorSignedToFloat((int)fVar25,(byte)(uVar20 >> 0x16) & 3);
      fVar10 = (float)VectorSignedToFloat((int)fVar23,(byte)(uVar20 >> 0x16) & 3);
      fVar9 = (float)VectorSignedToFloat((int)fVar9,(byte)(uVar20 >> 0x16) & 3);
      fStack_b8 = (float)VectorSignedToFloat((int)fVar8,(byte)(uVar20 >> 0x16) & 3);
    }
    uStack_b4 = 0;
    func_0x00ae90c0(&uStack_70,fVar25,fVar9,fVar10);
LAB_0011c6d8:
    fVar25 = __this->m_Rotation;
    if (fVar25 == 0.0) {
      pvVar16 = __this->m_Vertices;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar6 = func_0x00ae9204(&uStack_70,0);
      uVar24 = func_0x00ae9260(&uStack_70,0);
      uStack_78 = 0;
      uStack_7c = 0;
      uStack_80 = 0;
      fStack_b8 = 0.0;
      func_0x00ae7d38(&uStack_80,uVar6,uVar24,0);
      if (*(int *)((int)pvVar16 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)((int)pvVar16 + 0x10) = uStack_80;
      *(undefined4 *)((int)pvVar16 + 0x14) = uStack_7c;
      *(undefined4 *)((int)pvVar16 + 0x18) = uStack_78;
      pvVar16 = __this->m_Vertices;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar6 = func_0x00ae924c(&uStack_70,0);
      uVar24 = func_0x00ae9260(&uStack_70,0);
      fStack_88 = 0.0;
      uStack_8c = 0;
      uStack_90 = 0;
      fStack_b8 = 0.0;
      func_0x00ae7d38(&uStack_90,uVar6,uVar24,0);
      if (*(uint *)((int)pvVar16 + 0xc) < 2) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)((int)pvVar16 + 0x1c) = uStack_90;
      *(undefined4 *)((int)pvVar16 + 0x20) = uStack_8c;
      *(float *)((int)pvVar16 + 0x24) = fStack_88;
      pvVar16 = __this->m_Vertices;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar6 = func_0x00ae924c(&uStack_70,0);
      uVar24 = func_0x00ae920c(&uStack_70,0);
      fStack_98 = 0.0;
      uStack_9c = 0;
      uStack_a0 = 0;
      fStack_b8 = 0.0;
      func_0x00ae7d38(&uStack_a0,uVar6,uVar24,0);
      if (*(uint *)((int)pvVar16 + 0xc) < 3) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)((int)pvVar16 + 0x28) = uStack_a0;
      *(undefined4 *)((int)pvVar16 + 0x2c) = uStack_9c;
      *(float *)((int)pvVar16 + 0x30) = fStack_98;
      pvVar16 = __this->m_Vertices;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar6 = func_0x00ae9204(&uStack_70,0);
      uVar24 = func_0x00ae920c(&uStack_70,0);
      fStack_a8 = 0.0;
      uStack_ac = 0;
      uStack_b0 = 0;
      fStack_b8 = 0.0;
      func_0x00ae7d38(&uStack_b0,uVar6,uVar24,0);
      if (*(uint *)((int)pvVar16 + 0xc) < 4) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
    }
    else {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar23 = fVar23 * 0.5;
      fVar25 = (float)func_0x00112a00(fVar25);
      fVar9 = (float)func_0x00112e58(__this->m_Rotation);
      pvVar16 = __this->m_Vertices;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      fVar10 = fVar8 * 0.5 * fVar25;
      fVar8 = fVar8 * 0.5 * fVar9;
      uStack_78 = 0;
      uStack_7c = 0;
      uStack_80 = 0;
      fStack_b8 = 0.0;
      func_0x00ae7d38(&uStack_80,fVar21 + (-(fVar23 * fVar9) - fVar10),
                      fVar22 + -(fVar23 * fVar25) + fVar8,0);
      if (*(int *)((int)pvVar16 + 0xc) == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)((int)pvVar16 + 0x10) = uStack_80;
      *(undefined4 *)((int)pvVar16 + 0x14) = uStack_7c;
      *(undefined4 *)((int)pvVar16 + 0x18) = uStack_78;
      pvVar16 = __this->m_Vertices;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      fStack_88 = 0.0;
      uStack_8c = 0;
      uStack_90 = 0;
      fStack_b8 = 0.0;
      func_0x00ae7d38(&uStack_90,fVar21 + (fVar23 * fVar9 - fVar10),fVar22 + fVar23 * fVar25 + fVar8
                      ,0);
      if (*(uint *)((int)pvVar16 + 0xc) < 2) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)((int)pvVar16 + 0x1c) = uStack_90;
      *(undefined4 *)((int)pvVar16 + 0x20) = uStack_8c;
      *(float *)((int)pvVar16 + 0x24) = fStack_88;
      pvVar16 = __this->m_Vertices;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      fStack_98 = 0.0;
      uStack_9c = 0;
      uStack_a0 = 0;
      fStack_b8 = 0.0;
      func_0x00ae7d38(&uStack_a0,fVar21 + fVar10 + fVar23 * fVar9,fVar22 + (fVar23 * fVar25 - fVar8)
                      ,0);
      if (*(uint *)((int)pvVar16 + 0xc) < 3) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)((int)pvVar16 + 0x28) = uStack_a0;
      *(undefined4 *)((int)pvVar16 + 0x2c) = uStack_9c;
      *(float *)((int)pvVar16 + 0x30) = fStack_98;
      pvVar16 = __this->m_Vertices;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
      }
      fStack_a8 = 0.0;
      uStack_ac = 0;
      uStack_b0 = 0;
      fStack_b8 = 0.0;
      func_0x00ae7d38(&uStack_b0,fVar21 + fVar10 + -(fVar23 * fVar9),
                      fVar22 + (-(fVar23 * fVar25) - fVar8),0);
      if (*(uint *)((int)pvVar16 + 0xc) < 4) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
    }
    *(undefined4 *)((int)pvVar16 + 0x34) = uStack_b0;
    *(undefined4 *)((int)pvVar16 + 0x38) = uStack_ac;
    *(float *)((int)pvVar16 + 0x3c) = fStack_a8;
    __this->m_UpdateVertices = false;
    return;
  }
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
  fStack_88 = 0.0;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pfVar14 = *(float **)(_DAT_00e64fdc + 0x50);
  uVar20 = in_fpscr & 0xfffffff;
  if (*pfVar14 == 1.0) {
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
      pfVar14 = *(float **)(_DAT_00e64fdc + 0x50);
    }
    uVar20 = uVar20 & 0xfffffff;
    if (pfVar14[1] == 1.0) {
      fVar22 = (__this->m_Size).x;
      fVar23 = (__this->m_Size).y;
      fVar25 = (float)VectorSignedToFloat((int)((__this->m_Position).x - fVar22 * 0.5),
                                          (byte)(uVar20 >> 0x16) & 3);
      fVar21 = (float)VectorSignedToFloat((int)((__this->m_Position).y - fVar23 * 0.5),
                                          (byte)(uVar20 >> 0x16) & 3);
      goto LAB_0052c968;
    }
  }
  fVar21 = (__this->m_Size).x;
  fVar22 = (__this->m_Size).y;
  func_0x00ae90c0(&uStack_78,(__this->m_Position).x - fVar21 * 0.5,
                  (__this->m_Position).y - fVar22 * 0.5,fVar21,fVar22,0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar12 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  fVar13 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar21 = (float)func_0x00ae9204(&uStack_78,0);
  fVar26 = **(float **)(_DAT_00e64fdc + 0x50);
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar22 = (float)func_0x00ae924c(&uStack_78,0);
  fVar27 = **(float **)(_DAT_00e64fdc + 0x50);
  iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar23 = (float)func_0x00ae920c(&uStack_78,0);
  fVar12 = fVar12 * 0.5;
  fVar13 = fVar13 * 0.5;
  fVar28 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 4);
  iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar8 = (float)func_0x00ae9260(&uStack_78,0);
  fVar25 = (float)VectorSignedToFloat(iVar2,(byte)(uVar20 >> 0x16) & 3);
  fVar9 = (float)VectorSignedToFloat(iVar3,(byte)(uVar20 >> 0x16) & 3);
  fVar10 = (float)VectorSignedToFloat(iVar4,(byte)(uVar20 >> 0x16) & 3);
  fVar11 = (float)VectorSignedToFloat(iVar5,(byte)(uVar20 >> 0x16) & 3);
  fVar25 = fVar25 * 0.5 + (fVar21 - fVar12) * fVar26;
  fVar21 = fVar10 * 0.5 + (fVar23 - fVar13) * fVar28;
  fVar23 = fVar11 * 0.5 + (fVar8 - fVar13) * *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 4);
  bVar1 = Sprite::get_ScaleWithInt((Sprite *)__this,(void *)0x0);
  fVar22 = (fVar9 * 0.5 + (fVar22 - fVar12) * fVar27) - fVar25;
  if (bVar1) {
    fVar25 = (float)VectorSignedToFloat((int)fVar25,(byte)(uVar20 >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat((int)fVar21,(byte)(uVar20 >> 0x16) & 3);
    fVar22 = (float)VectorSignedToFloat((int)fVar22,(byte)(uVar20 >> 0x16) & 3);
    fVar23 = (float)VectorSignedToFloat((int)(fVar23 - fVar21),(byte)(uVar20 >> 0x16) & 3);
    fVar21 = fVar8;
  }
  else {
    fVar23 = fVar23 - fVar21;
  }
LAB_0052c968:
  func_0x00ae90c0(&uStack_78,fVar25,fVar21,fVar22,fVar23,0);
  pUVar15 = &__this->m_ClipRect;
  fVar21 = (float)func_0x00ae9204(pUVar15,0);
  fVar22 = (float)func_0x00ae924c(&uStack_78,0);
  if (fVar21 <= fVar22) {
    fVar21 = (float)func_0x00ae924c(pUVar15,0);
    fVar22 = (float)func_0x00ae9204(&uStack_78,0);
    if (fVar22 <= fVar21) {
      fVar21 = (float)func_0x00ae920c(pUVar15,0);
      fVar22 = (float)func_0x00ae9260(&uStack_78,0);
      if (fVar21 <= fVar22) {
        fVar21 = (float)func_0x00ae9260(pUVar15,0);
        fVar22 = (float)func_0x00ae920c(&uStack_78,0);
        if (fVar22 <= fVar21) {
          fVar21 = (float)func_0x00ae9204(pUVar15,0);
          fVar22 = (float)func_0x00ae9204(&uStack_78,0);
          if (fVar22 < fVar21) {
            uVar6 = func_0x00ae9204(pUVar15,0);
            func_0x00ae9308(&uStack_78,uVar6,0);
          }
          fVar21 = (float)func_0x00ae924c(pUVar15,0);
          fVar22 = (float)func_0x00ae924c(&uStack_78,0);
          if (fVar21 < fVar22) {
            uVar6 = func_0x00ae924c(pUVar15,0);
            func_0x00ae93a4(&uStack_78,uVar6,0);
          }
          fVar21 = (float)func_0x00ae920c(pUVar15,0);
          fVar22 = (float)func_0x00ae920c(&uStack_78,0);
          if (fVar22 < fVar21) {
            uVar6 = func_0x00ae920c(pUVar15,0);
            func_0x00ae9350(&uStack_78,uVar6,0);
          }
          fVar21 = (float)func_0x00ae9260(pUVar15,0);
          fVar22 = (float)func_0x00ae9260(&uStack_78,0);
          if (fVar21 < fVar22) {
            uVar6 = func_0x00ae9260(pUVar15,0);
            func_0x00ae93e0(&uStack_78,uVar6,0);
          }
          if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Vector2::get_zero(&fStack_98,(void *)0x0);
          fVar21 = (float)func_0x00ae9204(&uStack_78,0);
          fVar22 = (float)func_0x00ae9260(&uStack_78,0);
          UnityEngine.Vector2::get_zero(&fStack_a8,(void *)0x0);
          fVar23 = (float)func_0x00ae924c(&uStack_78,0);
          fVar8 = (float)func_0x00ae9260(&uStack_78,0);
          UnityEngine.Vector2::get_zero(&fStack_b8,(void *)0x0);
          fVar25 = (float)func_0x00ae924c(&uStack_78,0);
          fVar9 = (float)func_0x00ae920c(&uStack_78,0);
          UnityEngine.Vector2::get_zero(&fStack_c8,(void *)0x0);
          fVar10 = (float)func_0x00ae9204(&uStack_78,0);
          fVar11 = (float)func_0x00ae920c(&uStack_78,0);
          fVar12 = (float)func_0x00ae9204(pUVar15,0);
          pvVar16 = __this->m_ClipOffs;
          if (pvVar16 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(int *)((int)pvVar16 + 0xc) == 0) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          fVar26 = *(float *)((int)pvVar16 + 0x10);
          fVar13 = (float)func_0x00ae9204(&uStack_78,0);
          if (fVar13 < fVar12 + fVar26) {
            fVar21 = (float)func_0x00ae9204(pUVar15,0);
            pvVar16 = __this->m_ClipOffs;
            if (pvVar16 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(int *)((int)pvVar16 + 0xc) == 0) {
              uVar6 = func_0x00bc04b4();
              func_0x00bbf534(uVar6,0);
            }
            fVar21 = fVar21 + *(float *)((int)pvVar16 + 0x10);
          }
          fVar12 = (float)func_0x00ae9260(pUVar15,0);
          pvVar16 = __this->m_ClipOffs;
          if (pvVar16 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(int *)((int)pvVar16 + 0xc) == 0) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          fVar26 = *(float *)((int)pvVar16 + 0x14);
          fVar13 = (float)func_0x00ae9260(&uStack_78,0);
          if (fVar12 + fVar26 < fVar13) {
            fVar22 = (float)func_0x00ae9260(pUVar15,0);
            pvVar16 = __this->m_ClipOffs;
            if (pvVar16 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(int *)((int)pvVar16 + 0xc) == 0) {
              uVar6 = func_0x00bc04b4();
              func_0x00bbf534(uVar6,0);
            }
            fVar22 = fVar22 + *(float *)((int)pvVar16 + 0x14);
          }
          fVar12 = (float)func_0x00ae924c(pUVar15,0);
          pvVar16 = __this->m_ClipOffs;
          if (pvVar16 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar16 + 0xc) < 2) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          fVar26 = *(float *)((int)pvVar16 + 0x18);
          fVar13 = (float)func_0x00ae924c(&uStack_78,0);
          if (fVar12 + fVar26 < fVar13) {
            fVar23 = (float)func_0x00ae924c(pUVar15,0);
            pvVar16 = __this->m_ClipOffs;
            if (pvVar16 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar16 + 0xc) < 2) {
              uVar6 = func_0x00bc04b4();
              func_0x00bbf534(uVar6,0);
            }
            fVar23 = fVar23 + *(float *)((int)pvVar16 + 0x18);
          }
          fVar12 = (float)func_0x00ae9260(pUVar15,0);
          pvVar16 = __this->m_ClipOffs;
          if (pvVar16 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar16 + 0xc) < 2) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          fVar26 = *(float *)((int)pvVar16 + 0x1c);
          fVar13 = (float)func_0x00ae9260(&uStack_78,0);
          if (fVar12 + fVar26 < fVar13) {
            fVar8 = (float)func_0x00ae9260(pUVar15,0);
            pvVar16 = __this->m_ClipOffs;
            if (pvVar16 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar16 + 0xc) < 2) {
              uVar6 = func_0x00bc04b4();
              func_0x00bbf534(uVar6,0);
            }
            fVar8 = fVar8 + *(float *)((int)pvVar16 + 0x1c);
          }
          fVar12 = (float)func_0x00ae924c(pUVar15,0);
          pvVar16 = __this->m_ClipOffs;
          if (pvVar16 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar16 + 0xc) < 3) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          fVar26 = *(float *)((int)pvVar16 + 0x20);
          fVar13 = (float)func_0x00ae924c(&uStack_78,0);
          if (fVar12 + fVar26 < fVar13) {
            fVar25 = (float)func_0x00ae924c(pUVar15,0);
            pvVar16 = __this->m_ClipOffs;
            if (pvVar16 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar16 + 0xc) < 3) {
              uVar6 = func_0x00bc04b4();
              func_0x00bbf534(uVar6,0);
            }
            fVar25 = fVar25 + *(float *)((int)pvVar16 + 0x20);
          }
          fVar12 = (float)func_0x00ae920c(pUVar15,0);
          pvVar16 = __this->m_ClipOffs;
          if (pvVar16 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar16 + 0xc) < 3) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          fVar26 = *(float *)((int)pvVar16 + 0x24);
          fVar13 = (float)func_0x00ae920c(&uStack_78,0);
          if (fVar13 < fVar12 + fVar26) {
            fVar9 = (float)func_0x00ae920c(pUVar15,0);
            pvVar16 = __this->m_ClipOffs;
            if (pvVar16 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar16 + 0xc) < 3) {
              uVar6 = func_0x00bc04b4();
              func_0x00bbf534(uVar6,0);
            }
            fVar9 = fVar9 + *(float *)((int)pvVar16 + 0x24);
          }
          fVar12 = (float)func_0x00ae9204(pUVar15,0);
          pvVar16 = __this->m_ClipOffs;
          if (pvVar16 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar16 + 0xc) < 4) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          fVar26 = *(float *)((int)pvVar16 + 0x28);
          fVar13 = (float)func_0x00ae9204(&uStack_78,0);
          if (fVar13 < fVar12 + fVar26) {
            fVar10 = (float)func_0x00ae9204(pUVar15,0);
            pvVar16 = __this->m_ClipOffs;
            if (pvVar16 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar16 + 0xc) < 4) {
              uVar6 = func_0x00bc04b4();
              func_0x00bbf534(uVar6,0);
            }
            fVar10 = fVar10 + *(float *)((int)pvVar16 + 0x28);
          }
          fVar12 = (float)func_0x00ae920c(pUVar15,0);
          pvVar16 = __this->m_ClipOffs;
          if (pvVar16 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar16 + 0xc) < 4) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          fVar26 = *(float *)((int)pvVar16 + 0x2c);
          fVar13 = (float)func_0x00ae920c(&uStack_78,0);
          if (fVar13 < fVar12 + fVar26) {
            fVar11 = (float)func_0x00ae920c(pUVar15,0);
            pvVar16 = __this->m_ClipOffs;
            if (pvVar16 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar16 + 0xc) < 4) {
              uVar6 = func_0x00bc04b4();
              func_0x00bbf534(uVar6,0);
            }
            fVar11 = fVar11 + *(float *)((int)pvVar16 + 0x2c);
          }
          fVar12 = __this->m_Rotation;
          if (fVar12 == 0.0) {
            pvVar16 = __this->m_Vertices;
            if (pvVar16 == (void *)0x0) {
              func_0x00bbf674();
            }
            uStack_90 = 0;
            uStack_94 = 0;
            fStack_98 = 0.0;
            func_0x00ae7d38(&fStack_98,fVar21,fVar22,0,0);
            if (*(int *)((int)pvVar16 + 0xc) == 0) {
              uVar6 = func_0x00bc04b4();
              func_0x00bbf534(uVar6,0);
            }
            *(float *)((int)pvVar16 + 0x10) = fStack_98;
            *(undefined4 *)((int)pvVar16 + 0x14) = uStack_94;
            *(undefined4 *)((int)pvVar16 + 0x18) = uStack_90;
            pvVar16 = __this->m_Vertices;
            if (pvVar16 == (void *)0x0) {
              func_0x00bbf674();
            }
            uStack_a0 = 0;
            uStack_a4 = 0;
            fStack_a8 = 0.0;
            func_0x00ae7d38(&fStack_a8,fVar23,fVar8,0,0);
            if (*(uint *)((int)pvVar16 + 0xc) < 2) {
              uVar6 = func_0x00bc04b4();
              func_0x00bbf534(uVar6,0);
            }
            *(float *)((int)pvVar16 + 0x1c) = fStack_a8;
            *(undefined4 *)((int)pvVar16 + 0x20) = uStack_a4;
            *(undefined4 *)((int)pvVar16 + 0x24) = uStack_a0;
            pvVar16 = __this->m_Vertices;
            if (pvVar16 == (void *)0x0) {
              func_0x00bbf674();
            }
            uStack_b0 = 0;
            uStack_b4 = 0;
            fStack_b8 = 0.0;
            func_0x00ae7d38(&fStack_b8,fVar25,fVar9,0,0);
            if (*(uint *)((int)pvVar16 + 0xc) < 3) {
              uVar6 = func_0x00bc04b4();
              func_0x00bbf534(uVar6,0);
            }
            *(float *)((int)pvVar16 + 0x28) = fStack_b8;
            *(undefined4 *)((int)pvVar16 + 0x2c) = uStack_b4;
            *(undefined4 *)((int)pvVar16 + 0x30) = uStack_b0;
            pvVar16 = __this->m_Vertices;
            if (pvVar16 == (void *)0x0) {
              func_0x00bbf674();
            }
          }
          else {
            if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            fVar21 = (float)func_0x00112a00(fVar12);
            fVar22 = (float)func_0x00112e58(__this->m_Rotation);
            fVar9 = (__this->m_Position).x;
            fVar23 = (float)func_0x00ae9204(&uStack_78,0);
            fVar8 = (float)func_0x00ae9260(&uStack_78,0);
            fVar25 = (__this->m_Position).y;
            fVar9 = fVar9 - fVar23;
            fVar8 = fVar8 - fVar25;
            pvVar16 = __this->m_Vertices;
            if (pvVar16 == (void *)0x0) {
              func_0x00bbf674();
              fVar25 = (__this->m_Position).y;
            }
            uStack_90 = 0;
            uStack_94 = 0;
            fStack_98 = 0.0;
            func_0x00ae7d38(&fStack_98,(-(fVar9 * fVar22) - fVar21 * fVar8) + (__this->m_Position).x
                            ,(fVar22 * fVar8 - fVar21 * fVar9) + fVar25,0,0);
            if (*(int *)((int)pvVar16 + 0xc) == 0) {
              uVar6 = func_0x00bc04b4();
              func_0x00bbf534(uVar6,0);
            }
            *(float *)((int)pvVar16 + 0x10) = fStack_98;
            *(undefined4 *)((int)pvVar16 + 0x14) = uStack_94;
            *(undefined4 *)((int)pvVar16 + 0x18) = uStack_90;
            fVar23 = (float)func_0x00ae924c(&uStack_78,0);
            fVar9 = (__this->m_Position).x;
            fVar8 = (float)func_0x00ae9260(&uStack_78,0);
            fVar25 = (__this->m_Position).y;
            fVar23 = fVar23 - fVar9;
            pvVar16 = __this->m_Vertices;
            fVar8 = fVar8 - fVar25;
            if (pvVar16 == (void *)0x0) {
              func_0x00bbf674();
              fVar25 = (__this->m_Position).y;
            }
            uStack_a0 = 0;
            uStack_a4 = 0;
            fStack_a8 = 0.0;
            func_0x00ae7d38(&fStack_a8,(fVar22 * fVar23 - fVar21 * fVar8) + (__this->m_Position).x,
                            fVar21 * fVar23 + fVar22 * fVar8 + fVar25,0,0);
            if (*(uint *)((int)pvVar16 + 0xc) < 2) {
              uVar6 = func_0x00bc04b4();
              func_0x00bbf534(uVar6,0);
            }
            *(float *)((int)pvVar16 + 0x1c) = fStack_a8;
            *(undefined4 *)((int)pvVar16 + 0x20) = uStack_a4;
            *(undefined4 *)((int)pvVar16 + 0x24) = uStack_a0;
            fVar23 = (float)func_0x00ae924c(&uStack_78,0);
            fVar25 = (__this->m_Position).x;
            fVar9 = (__this->m_Position).y;
            fVar8 = (float)func_0x00ae920c(&uStack_78,0);
            pvVar16 = __this->m_Vertices;
            fVar23 = fVar23 - fVar25;
            fVar9 = fVar9 - fVar8;
            if (pvVar16 == (void *)0x0) {
              func_0x00bbf674();
            }
            uStack_b0 = 0;
            uStack_b4 = 0;
            fStack_b8 = 0.0;
            func_0x00ae7d38(&fStack_b8,fVar22 * fVar23 + fVar21 * fVar9 + (__this->m_Position).x,
                            (fVar21 * fVar23 - fVar22 * fVar9) + (__this->m_Position).y,0,0);
            if (*(uint *)((int)pvVar16 + 0xc) < 3) {
              uVar6 = func_0x00bc04b4();
              func_0x00bbf534(uVar6,0);
            }
            *(float *)((int)pvVar16 + 0x28) = fStack_b8;
            *(undefined4 *)((int)pvVar16 + 0x2c) = uStack_b4;
            *(undefined4 *)((int)pvVar16 + 0x30) = uStack_b0;
            fVar25 = (__this->m_Position).x;
            fVar23 = (float)func_0x00ae9204(&uStack_78,0);
            fVar9 = (__this->m_Position).y;
            fVar8 = (float)func_0x00ae920c(&uStack_78,0);
            pvVar16 = __this->m_Vertices;
            fVar25 = fVar25 - fVar23;
            fVar9 = fVar9 - fVar8;
            if (pvVar16 == (void *)0x0) {
              func_0x00bbf674();
            }
            fVar10 = (fVar21 * fVar9 - fVar22 * fVar25) + (__this->m_Position).x;
            fVar11 = (-(fVar25 * fVar21) - fVar22 * fVar9) + (__this->m_Position).y;
          }
          uStack_c0 = 0;
          uStack_c4 = 0;
          fStack_c8 = 0.0;
          func_0x00ae7d38(&fStack_c8,fVar10,fVar11,0,0);
          if (*(uint *)((int)pvVar16 + 0xc) < 4) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          *(float *)((int)pvVar16 + 0x34) = fStack_c8;
          *(undefined4 *)((int)pvVar16 + 0x38) = uStack_c4;
          *(undefined4 *)((int)pvVar16 + 0x3c) = uStack_c0;
          __this->m_UpdateVertices = false;
          return;
        }
      }
    }
  }
  pvVar17 = __this->m_Vertices;
  pvVar16 = pvVar17;
  pvVar18 = pvVar17;
  pvVar19 = pvVar17;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
    pvVar16 = __this->m_Vertices;
    pvVar18 = pvVar16;
    pvVar19 = pvVar16;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
      pvVar16 = __this->m_Vertices;
      pvVar18 = (void *)0x0;
      pvVar19 = pvVar16;
      if (pvVar16 == (void *)0x0) {
        func_0x00bbf674();
        pvVar16 = __this->m_Vertices;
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
  uStack_90 = 0;
  uStack_94 = 0;
  fStack_98 = 0.0;
  func_0x00ae7d38(&fStack_98,0xbf800000,0xbf800000,0,0);
  fStack_a8 = fStack_98;
  uStack_a4 = uStack_94;
  uStack_a0 = uStack_90;
  fStack_88 = fStack_98;
  uStack_84 = uStack_94;
  uStack_80 = uStack_90;
  if (*(uint *)((int)pvVar16 + 0xc) < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(float *)((int)pvVar16 + 0x34) = fStack_a8;
  *(undefined4 *)((int)pvVar16 + 0x38) = uStack_a4;
  *(undefined4 *)((int)pvVar16 + 0x3c) = uStack_a0;
  fStack_b8 = fStack_88;
  uStack_b4 = uStack_84;
  uStack_b0 = uStack_80;
  if (*(uint *)((int)pvVar19 + 0xc) < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(float *)((int)pvVar19 + 0x28) = fStack_b8;
  *(undefined4 *)((int)pvVar19 + 0x2c) = uStack_b4;
  *(undefined4 *)((int)pvVar19 + 0x30) = uStack_b0;
  fStack_c8 = fStack_88;
  uStack_c4 = uStack_84;
  uStack_c0 = uStack_80;
  if (*(uint *)((int)pvVar18 + 0xc) < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  uVar24 = uStack_80;
  uVar6 = uStack_84;
  fVar21 = fStack_88;
  *(float *)((int)pvVar18 + 0x1c) = fStack_c8;
  *(undefined4 *)((int)pvVar18 + 0x20) = uStack_c4;
  *(undefined4 *)((int)pvVar18 + 0x24) = uStack_c0;
  if (*(int *)((int)pvVar17 + 0xc) == 0) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  *(float *)((int)pvVar17 + 0x10) = fVar21;
  *(undefined4 *)((int)pvVar17 + 0x14) = uVar6;
  *(undefined4 *)((int)pvVar17 + 0x18) = uVar24;
  __this->m_UpdateVertices = false;
  return;
}
