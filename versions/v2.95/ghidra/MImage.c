// MImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MImage___ctor (MImage_o* __this, const MethodInfo* method);
// RVA 0xffd6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MImage::_ctor(MImage *__this,void *method)

{
  return;
}



// void MImage__Load (MImage_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xffd74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MImage::Load(MImage *__this,System_IO_BinaryReader *br,void *method)

{
  UnityEngine_Rect __this_00;
  undefined8 uVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 uVar6;
  void *extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar7;
  float width;
  float height;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  void *pvStack_e8;
  uint uStack_e4;
  System_IO_BinaryReader *pSStack_e0;
  int iStack_dc;
  MImage *pMStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar3 = cRam0141ced8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_110;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259bd8;
  puStack_70 = &UNK_00104067;
  pMStack_d8 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x172);
    *(undefined4 *)PTR_DAT_0127d814 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar4;
    cRam0141ced8 = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
    uStack_90 = 1;
    func_0x00e899f0();
  }
  uStack_90 = 2;
  pSStack_e0 = br;
  func_0x00e97d5c(&uStack_c4,0x12,br);
  uStack_90 = 3;
  iStack_dc = (*(code *)*puStack_c0)(uStack_c4);
  uStack_e4 = *(uint *)PTR_DAT_0127d814;
  uStack_90 = 4;
  func_0x00e87108();
  uStack_90 = 5;
  pvVar5 = (void *)func_0x00e860a0(uStack_e4,iStack_dc);
  puVar2 = PTR_DAT_0127d7c4;
  pMStack_d8->rect = pvVar5;
  uStack_e4 = *(uint *)puVar2;
  uStack_90 = 6;
  func_0x00e87108();
  uStack_90 = 7;
  pvVar5 = (void *)func_0x00e860a0(uStack_e4,iStack_dc);
  pMStack_d8->sData = pvVar5;
  if (0 < iStack_dc) {
    uVar4 = 0;
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iStack_ec = 0x10;
    uStack_e4 = 0;
    pvStack_e8 = pvVar5;
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d5c(&uStack_bc,0x12,pSStack_e0);
      uStack_90 = 10;
      uVar6 = (*(code *)*puStack_b8)(uStack_bc);
      pvVar5 = pvStack_e8;
      if (pvStack_e8 == (void *)0x0) {
        uStack_90 = 0xb;
        func_0x00e899f0();
        pvVar5 = extraout_r2;
        uVar6 = extraout_r3;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uStack_e4) {
        uStack_90 = 0xc;
        uStack_f0 = uVar6;
        func_0x00e89b48();
        uStack_90 = 0xd;
        func_0x00e89944();
        pvVar5 = pvStack_e8;
        uVar6 = uStack_f0;
      }
      *(short *)((int)pvVar5 + uStack_e4 * 2 + 0x10) = (short)uVar6;
      uVar11 = CONCAT44(uStack_e4,pMStack_d8->rect);
      if (pMStack_d8->rect == (void *)0x0) {
        uStack_90 = 0xe;
        uVar11 = func_0x00e899f0();
      }
      pvStack_e8 = (void *)uVar11;
      if (*(uint *)((int)pvStack_e8 + 0xc) <= (uint)((ulonglong)uVar11 >> 0x20)) {
        uStack_90 = 0xf;
        func_0x00e89b48();
        uStack_90 = 0x10;
        func_0x00e89944();
      }
      uStack_90 = 0x11;
      func_0x00e97d5c(&uStack_b4,0x12,pSStack_e0);
      uStack_90 = 0x12;
      uStack_f0 = (*(code *)*puStack_b0)(uStack_b4);
      uStack_90 = 0x13;
      func_0x00e97d5c(&uStack_ac,0x12,pSStack_e0);
      uStack_90 = 0x14;
      uStack_f4 = (*(code *)*puStack_a8)(uStack_ac);
      uStack_90 = 0x15;
      func_0x00e97d5c(&uStack_a4,0x12,pSStack_e0);
      uStack_90 = 0x16;
      uStack_f8 = (*(code *)*puStack_a0)(uStack_a4);
      uStack_90 = 0x17;
      func_0x00e97d5c(&uStack_9c,0x12,pSStack_e0);
      uStack_90 = 0x18;
      uVar6 = (*(code *)*puStack_98)(uStack_9c);
      uVar1 = FixedToFP(CONCAT44(uStack_f4,uStack_f4),0,0,0,0x20);
      FixedToFP(CONCAT44(uStack_f0,uStack_f0),0,0,0,0x20);
      uStack_90 = 0x19;
      uVar7 = FixedToFP(CONCAT44(uStack_f8,uStack_f8),0,0,0,0x20);
      uVar11 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      uStack_110 = (undefined4)uVar11;
      uStack_10c = 0;
      __this_00.m_Width = (float)(int)uVar1;
      __this_00.m_XMin = (float)(int)uVar11;
      __this_00.m_YMin = (float)(int)((ulonglong)uVar11 >> 0x20);
      __this_00.m_Height = (float)((ulonglong)uVar1 >> 0x20);
      uStack_d4 = uVar4;
      uStack_d0 = uVar8;
      uStack_cc = uVar9;
      uStack_c8 = uVar10;
      UnityEngine.Rect::_ctor
                (__this_00,(float)uVar7,(float)((ulonglong)uVar7 >> 0x20),width,height,&uStack_d4);
      *(undefined8 *)((int)pvStack_e8 + iStack_ec) = CONCAT44(uStack_d0,uStack_d4);
      ((undefined8 *)((int)pvStack_e8 + iStack_ec))[1] = CONCAT44(uStack_c8,uStack_cc);
      if (iStack_dc <= (int)(uStack_e4 + 1)) break;
      iStack_ec = iStack_ec + 0x10;
      pvStack_e8 = pMStack_d8->sData;
      uStack_e4 = uStack_e4 + 1;
    }
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void MImage__Free (MImage_o* __this, const MethodInfo* method);
// RVA 0x100104

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MImage::Free(MImage *__this,void *method)

{
  __this->sData = (void *)0x0;
  return;
}



// int32_t MImage__GetMaterial (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x10010c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MImage::GetMaterial(MImage *__this,int index,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  undefined8 *puVar1;
  undefined4 *method_00;
  int extraout_r0;
  uint uVar2;
  int extraout_r1;
  uint extraout_r2;
  uint extraout_r2_00;
  void *pvVar3;
  int iVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar5;
  float fVar6;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar7;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar8;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float x;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar9;
  float y;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pvVar3 = __this->sData;
  if (pvVar3 != (void *)0x0) {
    if (*(uint *)((int)pvVar3 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return (int)*(short *)((int)pvVar3 + index * 2 + 0x10) >> 4;
  }
  uVar11 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar4 = *(int *)((int)uVar11 + 8);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(ushort *)(iVar4 + uVar2 * 2 + 0x10) & 0xf;
  }
  uVar11 = func_0x00e899f0();
  iVar4 = *(int *)((int)((ulonglong)uVar11 >> 0x20) + 0xc);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = iVar4 + extraout_r2 * 0x10;
    puVar1 = (undefined8 *)(iVar4 + 0x10);
    uVar10 = *(undefined8 *)(iVar4 + 0x18);
    *(undefined8 *)uVar11 = *puVar1;
    ((undefined8 *)uVar11)[1] = uVar10;
    return (int)puVar1;
  }
  method_00 = (undefined4 *)func_0x00e899f0();
  iVar4 = *(int *)(extraout_r1 + 0xc);
  if (iVar4 != 0) {
    uVar5 = extraout_s0;
    uVar7 = extraout_s1;
    uVar8 = extraout_s2;
    fVar6 = extraout_s3;
    if (*(uint *)(iVar4 + 0xc) <= extraout_r2_00) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = extraout_s0_00;
      uVar7 = extraout_s1_00;
      uVar8 = extraout_s2_00;
      fVar6 = extraout_s3_00;
    }
    __this_01.m_YMin = (float)uVar7;
    __this_01.m_XMin = (float)uVar5;
    __this_01.m_Width = (float)uVar8;
    __this_01.m_Height = fVar6;
    fVar6 = UnityEngine.Rect::get_width(__this_01,(void *)(iVar4 + (extraout_r2_00 + 1) * 0x10));
    iVar4 = *(int *)(extraout_r1 + 0xc);
    if (iVar4 != 0) {
      uVar5 = extraout_s1_01;
      uVar7 = extraout_s2_01;
      fVar9 = extraout_s3_01;
      if (*(uint *)(iVar4 + 0xc) <= extraout_r2_00) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar6 = extraout_s0_01;
        uVar5 = extraout_s1_02;
        uVar7 = extraout_s2_02;
        fVar9 = extraout_s3_02;
      }
      __this_02.m_YMin = (float)uVar5;
      __this_02.m_XMin = fVar6;
      __this_02.m_Width = (float)uVar7;
      __this_02.m_Height = fVar9;
      fVar6 = UnityEngine.Rect::get_height(__this_02,(void *)(iVar4 + (extraout_r2_00 + 1) * 0x10));
      *method_00 = 0;
      method_00[1] = 0;
      __this_00.y = extraout_s1_03;
      __this_00.x = fVar6;
      UnityEngine.Vector2::_ctor(__this_00,x,y,method_00);
      return extraout_r0;
    }
  }
  iVar4 = func_0x00e899f0();
  return iVar4;
}



// int32_t MImage__GetRotate (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x100134

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MImage::GetRotate(MImage *__this,int index,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  undefined8 *puVar1;
  undefined4 *method_00;
  int extraout_r0;
  int extraout_r1;
  uint extraout_r2;
  uint extraout_r2_00;
  void *pvVar2;
  int iVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar4;
  float fVar5;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar6;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar7;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float x;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar8;
  float y;
  undefined8 uVar9;
  undefined8 uVar10;
  
  pvVar2 = __this->sData;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(ushort *)((int)pvVar2 + index * 2 + 0x10) & 0xf;
  }
  uVar10 = func_0x00e899f0();
  iVar3 = *(int *)((int)((ulonglong)uVar10 >> 0x20) + 0xc);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = iVar3 + extraout_r2 * 0x10;
    puVar1 = (undefined8 *)(iVar3 + 0x10);
    uVar9 = *(undefined8 *)(iVar3 + 0x18);
    *(undefined8 *)uVar10 = *puVar1;
    ((undefined8 *)uVar10)[1] = uVar9;
    return (int)puVar1;
  }
  method_00 = (undefined4 *)func_0x00e899f0();
  iVar3 = *(int *)(extraout_r1 + 0xc);
  if (iVar3 != 0) {
    uVar4 = extraout_s0;
    uVar6 = extraout_s1;
    uVar7 = extraout_s2;
    fVar5 = extraout_s3;
    if (*(uint *)(iVar3 + 0xc) <= extraout_r2_00) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar4 = extraout_s0_00;
      uVar6 = extraout_s1_00;
      uVar7 = extraout_s2_00;
      fVar5 = extraout_s3_00;
    }
    __this_01.m_YMin = (float)uVar6;
    __this_01.m_XMin = (float)uVar4;
    __this_01.m_Width = (float)uVar7;
    __this_01.m_Height = fVar5;
    fVar5 = UnityEngine.Rect::get_width(__this_01,(void *)(iVar3 + (extraout_r2_00 + 1) * 0x10));
    iVar3 = *(int *)(extraout_r1 + 0xc);
    if (iVar3 != 0) {
      uVar4 = extraout_s1_01;
      uVar6 = extraout_s2_01;
      fVar8 = extraout_s3_01;
      if (*(uint *)(iVar3 + 0xc) <= extraout_r2_00) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar5 = extraout_s0_01;
        uVar4 = extraout_s1_02;
        uVar6 = extraout_s2_02;
        fVar8 = extraout_s3_02;
      }
      __this_02.m_YMin = (float)uVar4;
      __this_02.m_XMin = fVar5;
      __this_02.m_Width = (float)uVar6;
      __this_02.m_Height = fVar8;
      fVar5 = UnityEngine.Rect::get_height(__this_02,(void *)(iVar3 + (extraout_r2_00 + 1) * 0x10));
      *method_00 = 0;
      method_00[1] = 0;
      __this_00.y = extraout_s1_03;
      __this_00.x = fVar5;
      UnityEngine.Vector2::_ctor(__this_00,x,y,method_00);
      return extraout_r0;
    }
  }
  iVar3 = func_0x00e899f0();
  return iVar3;
}



// UnityEngine_Rect_o MImage__GetRect (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x10015c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect MImage::GetRect(MImage *__this,int index,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Rect UVar1;
  UnityEngine_Rect UVar2;
  UnityEngine_Rect UVar3;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  undefined4 *method_00;
  int extraout_r1;
  uint extraout_r2;
  int iVar4;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar5;
  float fVar6;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 in_s1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar7;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 in_s2;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar8;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  float x;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  float in_s3;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar9;
  float y;
  float extraout_s3_04;
  float extraout_s3_05;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar4 = *(int *)(index + 0xc);
  if (iVar4 != 0) {
    if (*(void **)(iVar4 + 0xc) <= method) {
      func_0x00e89b48();
      func_0x00e89944();
      in_s0 = extraout_s0;
      in_s1 = extraout_s1;
      in_s2 = extraout_s2;
      in_s3 = extraout_s3;
    }
    iVar4 = iVar4 + (int)method * 0x10;
    uVar10 = *(undefined8 *)(iVar4 + 0x10);
    uVar11 = *(undefined8 *)(iVar4 + 0x18);
    __this->klass = (void *)(int)uVar10;
    __this->monitor = (void *)(int)((ulonglong)uVar10 >> 0x20);
    __this->sData = (void *)(int)uVar11;
    __this->rect = (void *)(int)((ulonglong)uVar11 >> 0x20);
    UVar1.m_YMin = (float)in_s1;
    UVar1.m_XMin = (float)in_s0;
    UVar1.m_Width = (float)in_s2;
    UVar1.m_Height = in_s3;
    return UVar1;
  }
  method_00 = (undefined4 *)func_0x00e899f0();
  iVar4 = *(int *)(extraout_r1 + 0xc);
  if (iVar4 != 0) {
    uVar5 = extraout_s0_00;
    uVar7 = extraout_s1_00;
    uVar8 = extraout_s2_00;
    fVar6 = extraout_s3_00;
    if (*(uint *)(iVar4 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = extraout_s0_01;
      uVar7 = extraout_s1_01;
      uVar8 = extraout_s2_01;
      fVar6 = extraout_s3_01;
    }
    __this_01.m_YMin = (float)uVar7;
    __this_01.m_XMin = (float)uVar5;
    __this_01.m_Width = (float)uVar8;
    __this_01.m_Height = fVar6;
    fVar6 = UnityEngine.Rect::get_width(__this_01,(void *)(iVar4 + (extraout_r2 + 1) * 0x10));
    iVar4 = *(int *)(extraout_r1 + 0xc);
    if (iVar4 != 0) {
      uVar5 = extraout_s1_02;
      uVar7 = extraout_s2_02;
      fVar9 = extraout_s3_02;
      if (*(uint *)(iVar4 + 0xc) <= extraout_r2) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar6 = extraout_s0_02;
        uVar5 = extraout_s1_03;
        uVar7 = extraout_s2_03;
        fVar9 = extraout_s3_03;
      }
      __this_02.m_YMin = (float)uVar5;
      __this_02.m_XMin = fVar6;
      __this_02.m_Width = (float)uVar7;
      __this_02.m_Height = fVar9;
      fVar6 = UnityEngine.Rect::get_height(__this_02,(void *)(iVar4 + (extraout_r2 + 1) * 0x10));
      *method_00 = 0;
      method_00[1] = 0;
      __this_00.y = extraout_s1_04;
      __this_00.x = fVar6;
      UnityEngine.Vector2::_ctor(__this_00,x,y,method_00);
      UVar2.m_YMin = (float)extraout_s1_05;
      UVar2.m_XMin = (float)extraout_s0_03;
      UVar2.m_Width = (float)extraout_s2_04;
      UVar2.m_Height = extraout_s3_04;
      return UVar2;
    }
  }
  func_0x00e899f0();
  UVar3.m_YMin = (float)extraout_s1_06;
  UVar3.m_XMin = (float)extraout_s0_04;
  UVar3.m_Width = (float)extraout_s2_05;
  UVar3.m_Height = extraout_s3_05;
  return UVar3;
}



// UnityEngine_Vector2_o MImage__GetSize (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x10018c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 MImage::GetSize(MImage *__this,int index,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  int iVar2;
  undefined4 in_s0;
  undefined4 extraout_s0;
  float fVar3;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 in_s1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar4;
  float extraout_s1_02;
  float extraout_s1_03;
  undefined4 in_s2;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar5;
  float x;
  float in_s3;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float fVar6;
  float y;
  
  iVar2 = *(int *)(index + 0xc);
  if (iVar2 != 0) {
    if (*(void **)(iVar2 + 0xc) <= method) {
      func_0x00e89b48();
      func_0x00e89944();
      in_s0 = extraout_s0;
      in_s1 = extraout_s1;
      in_s2 = extraout_s2;
      in_s3 = extraout_s3;
    }
    __this_01.m_YMin = (float)in_s1;
    __this_01.m_XMin = (float)in_s0;
    __this_01.m_Width = (float)in_s2;
    __this_01.m_Height = in_s3;
    fVar3 = UnityEngine.Rect::get_width(__this_01,(void *)(iVar2 + ((int)method + 1) * 0x10));
    iVar2 = *(int *)(index + 0xc);
    if (iVar2 != 0) {
      uVar4 = extraout_s1_00;
      uVar5 = extraout_s2_00;
      fVar6 = extraout_s3_00;
      if (*(void **)(iVar2 + 0xc) <= method) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar3 = extraout_s0_00;
        uVar4 = extraout_s1_01;
        uVar5 = extraout_s2_01;
        fVar6 = extraout_s3_01;
      }
      __this_02.m_YMin = (float)uVar4;
      __this_02.m_XMin = fVar3;
      __this_02.m_Width = (float)uVar5;
      __this_02.m_Height = fVar6;
      fVar3 = UnityEngine.Rect::get_height(__this_02,(void *)(iVar2 + ((int)method + 1) * 0x10));
      __this->klass = (void *)0x0;
      __this->monitor = (void *)0x0;
      __this_00.y = extraout_s1_02;
      __this_00.x = fVar3;
      UnityEngine.Vector2::_ctor(__this_00,x,y,__this);
      UVar1.y = extraout_s1_03;
      UVar1.x = extraout_s0_01;
      return UVar1;
    }
  }
  UVar1 = (UnityEngine_Vector2)func_0x00e899f0();
  return UVar1;
}



