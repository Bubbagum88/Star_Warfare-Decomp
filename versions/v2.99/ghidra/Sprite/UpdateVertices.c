// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite__UpdateVertices (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c470

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::UpdateVertices(Sprite *__this,void *method)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  void *pvVar4;
  uint in_fpscr;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (cRam00e62f2a == '\0') {
    func_0x00b9583c(0x26cd);
    cRam00e62f2a = '\x01';
  }
  uStack_64 = 0;
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_70 = 0;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pfVar3 = *(float **)(_DAT_00e64fdc + 0x50);
  uVar5 = in_fpscr & 0xfffffff;
  if (*pfVar3 == 1.0) {
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
      pfVar3 = *(float **)(_DAT_00e64fdc + 0x50);
    }
    uVar5 = uVar5 & 0xfffffff;
    if (pfVar3[1] == 1.0) {
      fVar7 = (__this->m_Size).x;
      fVar8 = (__this->m_Size).y;
      uVar9 = VectorSignedToFloat((int)((__this->m_Position).x - fVar7 * 0.5),
                                  (byte)(uVar5 >> 0x16) & 3);
      uVar6 = VectorSignedToFloat((int)((__this->m_Position).y - fVar8 * 0.5),
                                  (byte)(uVar5 >> 0x16) & 3);
      func_0x00ae90c0(&uStack_70,uVar9,uVar6,fVar7,fVar8,0);
      fVar10 = (__this->m_Size).x;
      fVar12 = (__this->m_Size).y;
      fVar7 = (__this->m_Position).x;
      fVar8 = (__this->m_Position).y;
      goto LAB_0011c6d8;
    }
  }
  fVar7 = (__this->m_Position).x;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pfVar3 = *(float **)(_DAT_00e64fdc + 0x50);
  fVar12 = (__this->m_Size).y;
  fVar8 = pfVar3[2];
  fVar2 = pfVar3[3];
  fVar13 = *pfVar3;
  fVar14 = pfVar3[1];
  fVar10 = (__this->m_Size).x;
  fVar16 = (__this->m_Position).y;
  iVar1 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar11 = (float)VectorSignedToFloat(iVar1,(byte)(uVar5 >> 0x16) & 3);
  iVar1 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar15 = (float)VectorSignedToFloat(iVar1,(byte)(uVar5 >> 0x16) & 3);
  fVar10 = fVar13 * fVar10;
  fVar12 = fVar14 * fVar12;
  fVar7 = fVar13 * (fVar7 - fVar8 * 0.5) + fVar11 * 0.5;
  fVar8 = fVar14 * (fVar16 - fVar2 * 0.5) + fVar15 * 0.5;
  fVar15 = fVar7 - fVar10 * 0.5;
  fVar2 = fVar8 + fVar12 * -0.5;
  if (__this->m_bScaleWithInt == false) {
    fVar11 = fVar10;
    fVar13 = fVar12;
  }
  else {
    fVar15 = (float)VectorSignedToFloat((int)fVar15,(byte)(uVar5 >> 0x16) & 3);
    fVar11 = (float)VectorSignedToFloat((int)fVar10,(byte)(uVar5 >> 0x16) & 3);
    fVar2 = (float)VectorSignedToFloat((int)fVar2,(byte)(uVar5 >> 0x16) & 3);
    fVar13 = (float)VectorSignedToFloat((int)fVar12,(byte)(uVar5 >> 0x16) & 3);
  }
  func_0x00ae90c0(&uStack_70,fVar15,fVar2,fVar11,fVar13,0);
LAB_0011c6d8:
  fVar15 = __this->m_Rotation;
  if (fVar15 == 0.0) {
    pvVar4 = __this->m_Vertices;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar6 = func_0x00ae9204(&uStack_70,0);
    uVar9 = func_0x00ae9260(&uStack_70,0);
    uStack_78 = 0;
    uStack_7c = 0;
    uStack_80 = 0;
    func_0x00ae7d38(&uStack_80,uVar6,uVar9,0,0);
    if (*(int *)((int)pvVar4 + 0xc) == 0) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    *(undefined4 *)((int)pvVar4 + 0x10) = uStack_80;
    *(undefined4 *)((int)pvVar4 + 0x14) = uStack_7c;
    *(undefined4 *)((int)pvVar4 + 0x18) = uStack_78;
    pvVar4 = __this->m_Vertices;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar6 = func_0x00ae924c(&uStack_70,0);
    uVar9 = func_0x00ae9260(&uStack_70,0);
    uStack_88 = 0;
    uStack_8c = 0;
    uStack_90 = 0;
    func_0x00ae7d38(&uStack_90,uVar6,uVar9,0,0);
    if (*(uint *)((int)pvVar4 + 0xc) < 2) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    *(undefined4 *)((int)pvVar4 + 0x1c) = uStack_90;
    *(undefined4 *)((int)pvVar4 + 0x20) = uStack_8c;
    *(undefined4 *)((int)pvVar4 + 0x24) = uStack_88;
    pvVar4 = __this->m_Vertices;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar6 = func_0x00ae924c(&uStack_70,0);
    uVar9 = func_0x00ae920c(&uStack_70,0);
    uStack_98 = 0;
    uStack_9c = 0;
    uStack_a0 = 0;
    func_0x00ae7d38(&uStack_a0,uVar6,uVar9,0,0);
    if (*(uint *)((int)pvVar4 + 0xc) < 3) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    *(undefined4 *)((int)pvVar4 + 0x28) = uStack_a0;
    *(undefined4 *)((int)pvVar4 + 0x2c) = uStack_9c;
    *(undefined4 *)((int)pvVar4 + 0x30) = uStack_98;
    pvVar4 = __this->m_Vertices;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar6 = func_0x00ae9204(&uStack_70,0);
    uVar9 = func_0x00ae920c(&uStack_70,0);
    uStack_a8 = 0;
    uStack_ac = 0;
    uStack_b0 = 0;
    func_0x00ae7d38(&uStack_b0,uVar6,uVar9,0,0);
    if (*(uint *)((int)pvVar4 + 0xc) < 4) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
  }
  else {
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar10 = fVar10 * 0.5;
    fVar15 = (float)func_0x00112a00(fVar15);
    fVar2 = (float)func_0x00112e58(__this->m_Rotation);
    pvVar4 = __this->m_Vertices;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    fVar11 = fVar12 * 0.5 * fVar15;
    fVar12 = fVar12 * 0.5 * fVar2;
    uStack_78 = 0;
    uStack_7c = 0;
    uStack_80 = 0;
    func_0x00ae7d38(&uStack_80,fVar7 + (-(fVar10 * fVar2) - fVar11),
                    fVar8 + -(fVar10 * fVar15) + fVar12,0,0);
    if (*(int *)((int)pvVar4 + 0xc) == 0) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    *(undefined4 *)((int)pvVar4 + 0x10) = uStack_80;
    *(undefined4 *)((int)pvVar4 + 0x14) = uStack_7c;
    *(undefined4 *)((int)pvVar4 + 0x18) = uStack_78;
    pvVar4 = __this->m_Vertices;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    uStack_88 = 0;
    uStack_8c = 0;
    uStack_90 = 0;
    func_0x00ae7d38(&uStack_90,fVar7 + (fVar10 * fVar2 - fVar11),fVar8 + fVar10 * fVar15 + fVar12,0,
                    0);
    if (*(uint *)((int)pvVar4 + 0xc) < 2) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    *(undefined4 *)((int)pvVar4 + 0x1c) = uStack_90;
    *(undefined4 *)((int)pvVar4 + 0x20) = uStack_8c;
    *(undefined4 *)((int)pvVar4 + 0x24) = uStack_88;
    pvVar4 = __this->m_Vertices;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    uStack_98 = 0;
    uStack_9c = 0;
    uStack_a0 = 0;
    func_0x00ae7d38(&uStack_a0,fVar7 + fVar11 + fVar10 * fVar2,fVar8 + (fVar10 * fVar15 - fVar12),0,
                    0);
    if (*(uint *)((int)pvVar4 + 0xc) < 3) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    *(undefined4 *)((int)pvVar4 + 0x28) = uStack_a0;
    *(undefined4 *)((int)pvVar4 + 0x2c) = uStack_9c;
    *(undefined4 *)((int)pvVar4 + 0x30) = uStack_98;
    pvVar4 = __this->m_Vertices;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    uStack_a8 = 0;
    uStack_ac = 0;
    uStack_b0 = 0;
    func_0x00ae7d38(&uStack_b0,fVar7 + fVar11 + -(fVar10 * fVar2),
                    fVar8 + (-(fVar10 * fVar15) - fVar12),0,0);
    if (*(uint *)((int)pvVar4 + 0xc) < 4) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
  }
  *(undefined4 *)((int)pvVar4 + 0x34) = uStack_b0;
  *(undefined4 *)((int)pvVar4 + 0x38) = uStack_ac;
  *(undefined4 *)((int)pvVar4 + 0x3c) = uStack_a8;
  __this->m_UpdateVertices = false;
  return;
}
