// UISpriteX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISpriteX___ctor (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xedb74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::_ctor(UISpriteX *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  undefined1 extraout_r1;
  void *extraout_r1_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141cdf8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar2;
    uVar2 = func_0x00e8e7f8(0x164);
    method = PTR_DAT_0127d838;
    *(undefined4 *)PTR_DAT_0127d838 = uVar2;
    cRam0141cdf8 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar2,method);
  pvVar3 = (void *)func_0x00e860a0(uVar2,4);
  __this->m_ClipOffs = pvVar3;
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127d838 + 0xad);
  pvVar3 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (pvVar3 = *(void **)(*(int *)PTR_DAT_0127d838 + 0x60), pvVar3 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar3 = extraout_r1_00;
  }
  Sprite::_ctor((Sprite *)__this,pvVar3);
  __this->m_Layer = 0;
  __this->m_UpdateVertices = true;
  __this->m_bScaleWithInt = false;
  pvVar3 = __this->m_ClipOffs;
  if (pvVar3 != (void *)0x0) {
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Vector2::get_zero(&uStack_18,(void *)0x0);
    *(undefined4 *)((int)pvVar3 + 0x10) = uStack_18;
    *(undefined4 *)((int)pvVar3 + 0x14) = uStack_14;
    pvVar3 = __this->m_ClipOffs;
    if (pvVar3 != (void *)0x0) {
      if (*(uint *)((int)pvVar3 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Vector2::get_zero(&uStack_20,(void *)0x0);
      *(undefined4 *)((int)pvVar3 + 0x18) = uStack_20;
      *(undefined4 *)((int)pvVar3 + 0x1c) = uStack_1c;
      pvVar3 = __this->m_ClipOffs;
      if (pvVar3 != (void *)0x0) {
        if (*(uint *)((int)pvVar3 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Vector2::get_zero(&uStack_28,(void *)0x0);
        *(undefined4 *)((int)pvVar3 + 0x20) = uStack_28;
        *(undefined4 *)((int)pvVar3 + 0x24) = uStack_24;
        pvVar3 = __this->m_ClipOffs;
        if (pvVar3 != (void *)0x0) {
          if (*(uint *)((int)pvVar3 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          UnityEngine.Vector2::get_zero(&uStack_30,(void *)0x0);
          *(undefined4 *)((int)pvVar3 + 0x28) = uStack_30;
          *(undefined4 *)((int)pvVar3 + 0x2c) = uStack_2c;
          return;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  *(undefined1 *)(iVar4 + 0x38) = extraout_r1;
  return;
}



// void UISpriteX__set_Position (UISpriteX_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xedcb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::set_Position(UISpriteX *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->m_Position).x = (float)method;
  (__this->m_Position).y = in_r2;
  __this->m_UpdateVertices = true;
  if (__this->m_Clip != false) {
    __this->m_UpdateUV = true;
  }
  return;
}



// void UISpriteX__set_Size (UISpriteX_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xedcd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::set_Size(UISpriteX *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->m_Size).x = (float)method;
  (__this->m_Size).y = in_r2;
  __this->m_UpdateVertices = true;
  if (__this->m_Clip != false) {
    __this->m_UpdateUV = true;
  }
  return;
}



// void UISpriteX__SetClip (UISpriteX_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0xedd20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::SetClip(UISpriteX *__this,UnityEngine_Rect clip_rect,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined *puVar1;
  int iVar2;
  undefined4 extraout_r0;
  int iVar3;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float *pfVar4;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined8 *method_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar6;
  undefined4 extraout_s5;
  undefined8 extraout_d3;
  undefined4 uVar7;
  undefined8 unaff_d9;
  undefined4 uVar8;
  undefined8 unaff_d10;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 unaff_d15;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 in_stack_00000000;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  uStack_64 = in_stack_00000000;
  pvStack_70 = method;
  uStack_6c = in_r2;
  uStack_68 = in_r3;
  if (cRam0141cdfc == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar2 = func_0x00e8e7f8(clip_rect.m_XMin,0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar2;
    cRam0141cdfc = '\x01';
  }
  __this->m_Clip = true;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  pfVar4 = *(float **)(iVar2 + 0x50);
  if (*pfVar4 == 1.0) {
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c(0x3f800000,0x3f800000);
      iVar2 = *(int *)PTR_DAT_0127ccd8;
      pfVar4 = *(float **)(iVar2 + 0x50);
    }
    if (pfVar4[1] == 1.0) {
      iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      if (iVar2 != 0x470) {
        (__this->m_ClipRect).m_XMin = (float)pvStack_70;
        (__this->m_ClipRect).m_YMin = (float)uStack_6c;
        (__this->m_ClipRect).m_Width = (float)uStack_68;
        (__this->m_ClipRect).m_Height = (float)uStack_64;
        uVar10 = CONCAT44(uStack_6c,pvStack_70);
        uVar9 = CONCAT44(uStack_64,uStack_68);
        goto LAB_000f1fcc;
      }
      iVar2 = *(int *)PTR_DAT_0127ccd8;
    }
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar7 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 8);
  uVar8 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0xc);
  iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = (float)extraout_s0;
  __this_00.m_Width = (float)extraout_s2;
  __this_00.m_Height = extraout_s3;
  UnityEngine.Rect::get_xMin(__this_00,&pvStack_70);
  puVar1 = PTR_DAT_0127ccd8;
  uVar12 = FloatVectorMult(CONCAT44(uVar5,uVar7),0x3f0000003f000000,2,0x20);
  uVar7 = **(undefined4 **)(*(int *)PTR_DAT_0127ccd8 + 0x50);
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  __this_01.m_YMin = (float)extraout_s1_00;
  __this_01.m_XMin = (float)extraout_s0_00;
  __this_01.m_Width = (float)extraout_s2_00;
  __this_01.m_Height = extraout_s3_00;
  UnityEngine.Rect::get_xMax(__this_01,&pvStack_70);
  uVar14 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  uVar10 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar12,2,0x20);
  uVar9 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar8),0x3f0000003f000000,2,
                          0x20);
  uVar11 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
  uVar8 = **(undefined4 **)(*(int *)puVar1 + 0x50);
  uVar14 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  uVar12 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),uVar12,2,0x20);
  iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  __this_02.m_YMin = (float)extraout_s1_01;
  __this_02.m_XMin = (float)extraout_s0_01;
  __this_02.m_Width = (float)extraout_s2_01;
  __this_02.m_Height = extraout_s3_01;
  UnityEngine.Rect::get_yMin(__this_02,&pvStack_70);
  uVar15 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  uVar16 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar9,2,0x20);
  uVar10 = FloatVectorMult(uVar10,CONCAT44(uVar5,uVar7),2,0x20);
  uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
  uVar13 = FloatVectorMult(uVar12,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uVar8),2,0x20);
  uVar12 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
  uVar15 = FloatVectorMult(uVar16,CONCAT44(extraout_s1_02,
                                           *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4)),2,
                           0x20);
  iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  __this_03.m_YMin = (float)extraout_s1_03;
  __this_03.m_XMin = (float)extraout_s0_02;
  __this_03.m_Width = (float)extraout_s2_02;
  __this_03.m_Height = extraout_s3_02;
  UnityEngine.Rect::get_yMax(__this_03,&pvStack_70);
  uVar16 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  uVar17 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar9,2,0x20);
  uVar9 = FloatVectorAdd(uVar11,uVar10,2);
  uVar7 = (undefined4)uVar9;
  fVar6 = (float)((ulonglong)uVar9 >> 0x20);
  uVar11 = FloatVectorAdd(uVar14,uVar13,2);
  uVar14 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
  uVar10 = FloatVectorAdd(uVar12,uVar15,2);
  uVar12 = FloatVectorMult(uVar17,CONCAT44(extraout_s5,
                                           *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4)),2,
                           0x20);
  uVar14 = FloatVectorAdd(uVar14,uVar12,2);
  if (__this->m_bScaleWithInt == false) {
    uVar9 = FloatVectorSub(uVar11,uVar9,2,0x20);
    method_00 = (undefined8 *)&uStack_90;
    uVar10 = FloatVectorSub(uVar14,uVar10,2,0x20);
    uVar5 = (undefined4)uVar10;
    uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_90 = 0;
    uVar10 = extraout_d3;
  }
  else {
    uVar11 = FloatVectorSub(uVar11,uVar9,2,0x20);
    method_00 = (undefined8 *)&uStack_80;
    uVar9 = FPToFixed(uVar9,0,0,3,0x20);
    uVar12 = FPToFixed(uVar10,0,0,3,0x20);
    uVar14 = FloatVectorSub(uVar14,uVar10,2,0x20);
    uVar11 = FPToFixed(uVar11,0,0,3,0x20);
    uVar10 = FixedToFP(uVar9,0,0,0,0x20);
    uVar7 = (undefined4)uVar10;
    fVar6 = (float)((ulonglong)uVar10 >> 0x20);
    uVar9 = FixedToFP(uVar12,0,0,0,0x20);
    uVar14 = FPToFixed(uVar14,0,0,3,0x20);
    uVar10 = FixedToFP(uVar11,0,0,0,0x20);
    uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_80 = 0;
    uVar14 = FixedToFP(uVar14,0,0,0,0x20);
    uVar5 = (undefined4)uVar14;
    uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  }
  __this_04.m_YMin = (float)uVar8;
  __this_04.m_XMin = (float)uVar5;
  __this_04.m_Width = (float)uVar7;
  __this_04.m_Height = fVar6;
  UnityEngine.Rect::_ctor
            (__this_04,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),(float)uVar10,
             (float)((ulonglong)uVar10 >> 0x20),method_00);
  uVar10 = *method_00;
  uVar9 = method_00[1];
  (__this->m_ClipRect).m_XMin = (float)(int)uVar10;
  (__this->m_ClipRect).m_YMin = (float)(int)((ulonglong)uVar10 >> 0x20);
  (__this->m_ClipRect).m_Width = (float)(int)uVar9;
  (__this->m_ClipRect).m_Height = (float)(int)((ulonglong)uVar9 >> 0x20);
  uVar10 = CONCAT44(uStack_6c,pvStack_70);
  uVar9 = CONCAT44(uStack_64,uStack_68);
LAB_000f1fcc:
  (__this->m_UVClipRect).m_XMin = (float)(int)uVar10;
  (__this->m_UVClipRect).m_YMin = (float)(int)((ulonglong)uVar10 >> 0x20);
  (__this->m_UVClipRect).m_Width = (float)(int)uVar9;
  (__this->m_UVClipRect).m_Height = (float)(int)((ulonglong)uVar9 >> 0x20);
  __this->m_UpdateVertices = true;
  __this->m_UpdateUV = true;
  return;
}



// UnityEngine_Vector2_o UISpriteX__get_Position (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xedff4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteX::get_Position(UISpriteX *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x20);
  __this->klass = *(void **)((int)method + 0x1c);
  __this->monitor = pvVar1;
  return in_d0;
}



// int32_t UISpriteX__get_Layer (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xf65a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISpriteX::get_Layer(UISpriteX *__this,void *method)

{
  return __this->m_Layer;
}



// UnityEngine_Vector2_o UISpriteX__get_Size (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xf65a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteX::get_Size(UISpriteX *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x18);
  __this->klass = *(void **)((int)method + 0x14);
  __this->monitor = pvVar1;
  return in_d0;
}



// void UISpriteX__SetClipOffs (UISpriteX_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0xf65b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::SetClipOffs(UISpriteX *__this,int index,UnityEngine_Vector2 clip_offs,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  void *pvVar3;
  float fVar4;
  float extraout_s0;
  undefined8 uVar5;
  undefined8 uVar6;
  
  fVar4 = clip_offs.x;
  if (cRam0141ce00 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141ce00 = '\x01';
    fVar4 = extraout_s0;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c(fVar4);
  }
  uVar5 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
  iVar1 = UIConstant::GetWidthForScreenAdaptived((void *)0x0,(int)uVar5,(void *)0x0);
  uVar5 = FPToFixed(CONCAT44(in_r3,in_r3),0,0,3,0x20);
  iVar2 = UIConstant::GetHeightForScreenAdaptived((void *)0x0,(int)uVar5,(void *)0x0);
  pvVar3 = __this->m_ClipOffs;
  if (pvVar3 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    *(undefined1 *)(iVar1 + 0x6d) = 0;
    *(undefined1 *)(iVar1 + 100) = 1;
    *(undefined1 *)(iVar1 + 0x6c) = 1;
    return;
  }
  uVar5 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  uVar6 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  if (*(uint *)((int)pvVar3 + 0xc) <= (uint)index) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(int *)((int)pvVar3 + index * 8 + 0x10) = (int)uVar5;
  *(int *)((int)pvVar3 + (index << 3 | 4U) + 0x10) = (int)uVar6;
  return;
}



// void UISpriteX__ClearClip (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xf6688

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::ClearClip(UISpriteX *__this,void *method)

{
  __this->m_Clip = false;
  __this->m_UpdateVertices = true;
  __this->m_UpdateUV = true;
  return;
}



// void UISpriteX__UpdateVertices (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xf669c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::UpdateVertices(UISpriteX *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 v;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 v_00;
  UnityEngine_Vector2 __this_02;
  UnityEngine_Vector2 v_01;
  UnityEngine_Vector2 __this_03;
  UnityEngine_Vector2 v_02;
  UnityEngine_Vector2 __this_04;
  UnityEngine_Vector2 v_03;
  UnityEngine_Vector2 __this_05;
  UnityEngine_Vector2 v_04;
  UnityEngine_Vector2 __this_06;
  UnityEngine_Vector2 v_05;
  UnityEngine_Vector2 __this_07;
  UnityEngine_Vector2 v_06;
  UnityEngine_Vector2 __this_08;
  UnityEngine_Vector2 v_07;
  UnityEngine_Vector2 __this_09;
  UnityEngine_Vector2 v_08;
  UnityEngine_Vector2 __this_10;
  UnityEngine_Vector2 v_09;
  UnityEngine_Vector2 __this_11;
  UnityEngine_Vector2 v_10;
  UnityEngine_Vector2 __this_12;
  UnityEngine_Vector2 v_11;
  UnityEngine_Vector2 __this_13;
  UnityEngine_Vector2 v_12;
  UnityEngine_Vector2 __this_14;
  UnityEngine_Vector2 v_13;
  UnityEngine_Vector2 __this_15;
  UnityEngine_Vector2 v_14;
  UnityEngine_Vector2 __this_16;
  UnityEngine_Vector2 v_15;
  UnityEngine_Vector2 __this_17;
  UnityEngine_Vector2 v_16;
  UnityEngine_Vector2 __this_18;
  UnityEngine_Vector2 v_17;
  UnityEngine_Vector2 __this_19;
  UnityEngine_Vector2 v_18;
  UnityEngine_Vector2 __this_20;
  UnityEngine_Vector2 v_19;
  UnityEngine_Vector2 __this_21;
  UnityEngine_Vector2 v_20;
  UnityEngine_Vector2 __this_22;
  UnityEngine_Vector2 v_21;
  UnityEngine_Vector2 __this_23;
  UnityEngine_Vector2 v_22;
  UnityEngine_Vector2 __this_24;
  UnityEngine_Vector2 v_23;
  UnityEngine_Vector2 __this_25;
  UnityEngine_Vector2 v_24;
  UnityEngine_Vector2 __this_26;
  UnityEngine_Vector2 v_25;
  UnityEngine_Vector2 __this_27;
  UnityEngine_Vector2 v_26;
  UnityEngine_Vector2 __this_28;
  UnityEngine_Vector2 v_27;
  UnityEngine_Vector2 __this_29;
  UnityEngine_Vector2 v_28;
  UnityEngine_Vector2 __this_30;
  UnityEngine_Vector2 v_29;
  UnityEngine_Vector2 __this_31;
  UnityEngine_Vector2 v_30;
  UnityEngine_Vector2 __this_32;
  UnityEngine_Vector2 v_31;
  UnityEngine_Vector3 __this_33;
  UnityEngine_Vector3 __this_34;
  UnityEngine_Vector3 __this_35;
  UnityEngine_Vector3 __this_36;
  UnityEngine_Vector3 __this_37;
  UnityEngine_Vector3 __this_38;
  UnityEngine_Vector3 __this_39;
  UnityEngine_Vector3 __this_40;
  UnityEngine_Vector3 __this_41;
  UnityEngine_Vector3 __this_42;
  UnityEngine_Vector3 __this_43;
  UnityEngine_Vector3 __this_44;
  UnityEngine_Vector3 __this_45;
  UnityEngine_Vector3 __this_46;
  UnityEngine_Vector3 __this_47;
  UnityEngine_Vector3 __this_48;
  UnityEngine_Rect __this_49;
  UnityEngine_Rect __this_50;
  UnityEngine_Rect __this_51;
  UnityEngine_Rect __this_52;
  UnityEngine_Rect __this_53;
  UnityEngine_Rect __this_54;
  UnityEngine_Rect __this_55;
  UnityEngine_Rect __this_56;
  UnityEngine_Rect __this_57;
  UnityEngine_Rect __this_58;
  UnityEngine_Rect __this_59;
  UnityEngine_Rect __this_60;
  UnityEngine_Rect __this_61;
  UnityEngine_Rect __this_62;
  UnityEngine_Rect __this_63;
  UnityEngine_Rect __this_64;
  UnityEngine_Rect __this_65;
  UnityEngine_Rect __this_66;
  UnityEngine_Rect __this_67;
  UnityEngine_Rect __this_68;
  UnityEngine_Rect __this_69;
  UnityEngine_Rect __this_70;
  UnityEngine_Rect __this_71;
  UnityEngine_Rect __this_72;
  UnityEngine_Rect __this_73;
  UnityEngine_Rect __this_74;
  UnityEngine_Rect __this_75;
  UnityEngine_Rect __this_76;
  UnityEngine_Rect __this_77;
  UnityEngine_Rect __this_78;
  UnityEngine_Rect __this_79;
  UnityEngine_Rect __this_80;
  UnityEngine_Rect __this_81;
  UnityEngine_Rect __this_82;
  UnityEngine_Rect __this_83;
  UnityEngine_Rect __this_84;
  UnityEngine_Rect __this_85;
  UnityEngine_Rect __this_86;
  UnityEngine_Rect __this_87;
  UnityEngine_Rect __this_88;
  UnityEngine_Rect __this_89;
  UnityEngine_Rect __this_90;
  UnityEngine_Rect __this_91;
  UnityEngine_Rect __this_92;
  UnityEngine_Rect __this_93;
  UnityEngine_Rect __this_94;
  UnityEngine_Rect __this_95;
  UnityEngine_Rect __this_96;
  UnityEngine_Rect __this_97;
  UnityEngine_Rect __this_98;
  UnityEngine_Rect __this_99;
  UnityEngine_Rect __this_x00100;
  UnityEngine_Rect __this_x00101;
  UnityEngine_Rect __this_x00102;
  UnityEngine_Rect __this_x00103;
  UnityEngine_Rect __this_x00104;
  UnityEngine_Rect __this_x00105;
  UnityEngine_Rect __this_x00106;
  UnityEngine_Rect __this_x00107;
  UnityEngine_Rect __this_x00108;
  UnityEngine_Rect __this_x00109;
  UnityEngine_Rect __this_x00110;
  UnityEngine_Rect __this_x00111;
  UnityEngine_Rect __this_x00112;
  UnityEngine_Rect __this_x00113;
  UnityEngine_Rect __this_x00114;
  UnityEngine_Rect __this_x00115;
  UnityEngine_Rect __this_x00116;
  UnityEngine_Rect __this_x00117;
  UnityEngine_Rect __this_x00118;
  UnityEngine_Rect __this_x00119;
  UnityEngine_Rect __this_x00120;
  UnityEngine_Rect __this_x00121;
  UnityEngine_Rect __this_x00122;
  UnityEngine_Rect __this_x00123;
  UnityEngine_Rect __this_x00124;
  UnityEngine_Rect __this_x00125;
  UnityEngine_Rect __this_x00126;
  UnityEngine_Rect __this_x00127;
  UnityEngine_Rect __this_x00128;
  UnityEngine_Rect __this_x00129;
  UnityEngine_Rect __this_x00130;
  UnityEngine_Rect __this_x00131;
  UnityEngine_Rect __this_x00132;
  UnityEngine_Rect __this_x00133;
  UnityEngine_Rect __this_x00134;
  UnityEngine_Rect __this_x00135;
  UnityEngine_Rect __this_x00136;
  UnityEngine_Rect __this_x00137;
  UnityEngine_Rect __this_x00138;
  UnityEngine_Rect __this_x00139;
  UnityEngine_Rect __this_x00140;
  UnityEngine_Rect __this_x00141;
  UnityEngine_Rect __this_x00142;
  UnityEngine_Rect __this_x00143;
  UnityEngine_Rect __this_x00144;
  UnityEngine_Rect __this_x00145;
  UnityEngine_Rect __this_x00146;
  UnityEngine_Rect __this_x00147;
  UnityEngine_Rect __this_x00148;
  UnityEngine_Rect __this_x00149;
  UnityEngine_Rect __this_x00150;
  UnityEngine_Rect __this_x00151;
  UnityEngine_Rect __this_x00152;
  UnityEngine_Rect __this_x00153;
  UnityEngine_Rect __this_x00154;
  UnityEngine_Rect __this_x00155;
  UnityEngine_Rect __this_x00156;
  UnityEngine_Rect __this_x00157;
  UnityEngine_Rect __this_x00158;
  UnityEngine_Rect __this_x00159;
  UnityEngine_Rect __this_x00160;
  UnityEngine_Rect __this_x00161;
  UnityEngine_Rect __this_x00162;
  UnityEngine_Rect __this_x00163;
  UnityEngine_Rect __this_x00164;
  UnityEngine_Rect __this_x00165;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  int iVar3;
  undefined4 *puVar4;
  void *extraout_r0;
  void *extraout_r0_00;
  void *extraout_r0_01;
  Res2DManager *pRVar5;
  int iVar6;
  UnityEngine_Material *pUVar7;
  UnityEngine_Texture *pUVar8;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  float extraout_r0_10;
  float extraout_r0_11;
  float extraout_r0_12;
  float extraout_r0_13;
  float extraout_r0_14;
  float extraout_r0_15;
  float extraout_r0_16;
  float extraout_r0_17;
  float extraout_r0_18;
  float extraout_r0_19;
  float extraout_r0_20;
  float extraout_r0_21;
  float extraout_r0_22;
  float extraout_r0_23;
  float extraout_r0_24;
  float extraout_r0_25;
  void *extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  UISpriteX *extraout_r0_33;
  undefined4 extraout_r0_34;
  float extraout_r0_35;
  undefined4 extraout_r0_36;
  undefined4 extraout_r0_37;
  float extraout_r0_38;
  undefined4 extraout_r0_39;
  undefined4 extraout_r0_40;
  float extraout_r0_41;
  undefined4 extraout_r0_42;
  undefined4 extraout_r0_43;
  float extraout_r0_44;
  undefined4 extraout_r0_45;
  undefined4 extraout_r0_46;
  float extraout_r0_47;
  undefined4 extraout_r0_48;
  undefined4 extraout_r0_49;
  float extraout_r0_50;
  undefined4 extraout_r0_51;
  undefined4 extraout_r0_52;
  float extraout_r0_53;
  undefined4 extraout_r0_54;
  undefined4 extraout_r0_55;
  float extraout_r0_56;
  undefined4 extraout_r0_57;
  undefined4 extraout_r0_58;
  undefined4 extraout_r0_59;
  undefined4 extraout_r0_60;
  undefined4 extraout_r0_61;
  undefined4 extraout_r0_62;
  undefined4 extraout_r0_63;
  undefined4 extraout_r0_64;
  undefined4 extraout_r0_65;
  float extraout_r0_66;
  float extraout_r0_67;
  float extraout_r0_68;
  float extraout_r0_69;
  float extraout_r0_70;
  float extraout_r0_71;
  float extraout_r0_72;
  float extraout_r0_73;
  undefined4 extraout_r0_74;
  undefined4 extraout_r0_75;
  undefined4 extraout_r0_76;
  undefined4 extraout_r0_77;
  undefined4 extraout_r0_78;
  undefined4 extraout_r0_79;
  undefined4 extraout_r0_80;
  undefined4 extraout_r0_81;
  undefined4 extraout_r0_82;
  undefined4 extraout_r0_83;
  undefined4 extraout_r0_84;
  undefined4 extraout_r0_85;
  undefined4 extraout_r0_86;
  undefined4 extraout_r0_87;
  undefined4 extraout_r0_88;
  undefined4 extraout_r0_89;
  undefined4 extraout_r0_90;
  undefined4 extraout_r0_91;
  undefined4 extraout_r0_92;
  undefined4 extraout_r0_93;
  undefined4 extraout_r0_94;
  undefined4 extraout_r0_95;
  undefined4 extraout_r0_96;
  undefined4 extraout_r0_97;
  float *pfVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  UISpriteX *pUVar10;
  void *pvVar11;
  undefined8 *puVar12;
  UISpriteX *method_00;
  uint uVar13;
  void *pvVar14;
  int iVar15;
  uint uVar16;
  void *unaff_r6;
  UISpriteX *pUVar17;
  int iVar18;
  UISpriteX *pUVar19;
  UISpriteX *unaff_r10;
  undefined4 unaff_r11;
  float *pfVar20;
  float fVar21;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  float extraout_s0_16;
  float extraout_s0_17;
  float extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  float extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  float extraout_s0_24;
  float extraout_s0_25;
  float extraout_s0_26;
  float extraout_s0_27;
  float extraout_s0_28;
  float extraout_s0_29;
  float extraout_s0_30;
  float extraout_s0_31;
  float extraout_s0_32;
  float extraout_s0_33;
  float extraout_s0_34;
  float extraout_s0_35;
  float extraout_s0_36;
  float extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  undefined4 extraout_s0_42;
  float extraout_s0_43;
  float extraout_s0_44;
  float extraout_s0_45;
  float extraout_s0_46;
  float extraout_s0_47;
  float extraout_s0_48;
  float extraout_s0_49;
  float extraout_s0_50;
  undefined4 extraout_s0_51;
  undefined4 extraout_s0_52;
  undefined4 extraout_s0_53;
  undefined4 extraout_s0_54;
  undefined4 extraout_s0_55;
  undefined4 extraout_s0_56;
  undefined4 extraout_s0_57;
  undefined4 extraout_s0_58;
  float extraout_s0_59;
  float extraout_s0_60;
  float extraout_s0_61;
  float extraout_s0_62;
  float extraout_s0_63;
  float extraout_s0_64;
  float extraout_s0_65;
  float extraout_s0_66;
  float extraout_s0_67;
  float extraout_s0_68;
  float extraout_s0_69;
  float extraout_s0_70;
  float extraout_s0_71;
  float extraout_s0_72;
  float extraout_s0_73;
  float extraout_s0_74;
  float extraout_s0_75;
  float extraout_s0_76;
  float extraout_s0_77;
  float extraout_s0_78;
  float extraout_s0_79;
  float extraout_s0_80;
  float extraout_s0_81;
  float extraout_s0_82;
  float extraout_s0_83;
  float extraout_s0_84;
  float extraout_s0_85;
  float extraout_s0_86;
  float extraout_s0_87;
  float extraout_s0_88;
  float extraout_s0_89;
  float extraout_s0_90;
  float extraout_s0_91;
  float extraout_s0_92;
  float extraout_s0_93;
  float extraout_s0_94;
  float extraout_s0_95;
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
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  float extraout_s1_24;
  float extraout_s1_25;
  float extraout_s1_26;
  float extraout_s1_27;
  float extraout_s1_28;
  float extraout_s1_29;
  float extraout_s1_30;
  float extraout_s1_31;
  float extraout_s1_32;
  float extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  float extraout_s1_36;
  float extraout_s1_37;
  float extraout_s1_38;
  float extraout_s1_39;
  float extraout_s1_40;
  float extraout_s1_41;
  float extraout_s1_42;
  float extraout_s1_43;
  float extraout_s1_44;
  float extraout_s1_45;
  float extraout_s1_46;
  float extraout_s1_47;
  float extraout_s1_48;
  float extraout_s1_49;
  float extraout_s1_50;
  float extraout_s1_51;
  float extraout_s1_52;
  float extraout_s1_53;
  float extraout_s1_54;
  float extraout_s1_55;
  float extraout_s1_56;
  undefined4 extraout_s1_57;
  undefined4 extraout_s1_58;
  undefined4 extraout_s1_59;
  undefined4 extraout_s1_60;
  undefined4 extraout_s1_61;
  undefined4 extraout_s1_62;
  undefined4 extraout_s1_63;
  undefined4 extraout_s1_64;
  undefined4 extraout_s1_65;
  undefined4 extraout_s1_66;
  undefined4 extraout_s1_67;
  undefined4 extraout_s1_68;
  float extraout_s1_69;
  float extraout_s1_70;
  float extraout_s1_71;
  float extraout_s1_72;
  float fVar22;
  undefined4 extraout_s1_73;
  undefined4 extraout_s1_74;
  float extraout_s1_75;
  undefined4 extraout_s1_76;
  undefined4 extraout_s1_77;
  float extraout_s1_78;
  undefined4 extraout_s1_79;
  undefined4 extraout_s1_80;
  float extraout_s1_81;
  undefined4 extraout_s1_82;
  undefined4 extraout_s1_83;
  undefined4 extraout_s1_84;
  undefined4 extraout_s1_85;
  undefined4 extraout_s1_86;
  undefined4 extraout_s1_87;
  undefined4 extraout_s1_88;
  undefined4 extraout_s1_89;
  undefined4 extraout_s1_90;
  float extraout_s1_91;
  float extraout_s1_92;
  undefined4 extraout_s1_93;
  undefined4 extraout_s1_94;
  float extraout_s1_95;
  float extraout_s1_96;
  undefined4 extraout_s1_97;
  undefined4 extraout_s1_98;
  float extraout_s1_99;
  float extraout_s1_x00100;
  undefined4 extraout_s1_x00101;
  undefined4 extraout_s1_x00102;
  float extraout_s1_x00103;
  float extraout_s1_x00104;
  undefined4 extraout_s1_x00105;
  undefined4 extraout_s1_x00106;
  float extraout_s1_x00107;
  float extraout_s1_x00108;
  undefined4 extraout_s1_x00109;
  undefined4 extraout_s1_x00110;
  float extraout_s1_x00111;
  float extraout_s1_x00112;
  undefined4 extraout_s1_x00113;
  undefined4 extraout_s1_x00114;
  float extraout_s1_x00115;
  float extraout_s1_x00116;
  undefined4 extraout_s1_x00117;
  undefined4 extraout_s1_x00118;
  float extraout_s1_x00119;
  float extraout_s1_x00120;
  float extraout_s1_x00121;
  undefined4 extraout_s1_x00122;
  undefined4 extraout_s1_x00123;
  undefined4 extraout_s1_x00124;
  undefined4 extraout_s1_x00125;
  undefined4 extraout_s1_x00126;
  undefined4 extraout_s1_x00127;
  undefined4 extraout_s1_x00128;
  undefined4 extraout_s1_x00129;
  undefined4 extraout_s1_x00130;
  undefined4 extraout_s1_x00131;
  undefined4 extraout_s1_x00132;
  undefined4 extraout_s1_x00133;
  undefined4 extraout_s1_x00134;
  undefined4 extraout_s1_x00135;
  undefined4 extraout_s1_x00136;
  undefined4 extraout_s1_x00137;
  undefined4 extraout_s1_x00138;
  undefined4 extraout_s1_x00139;
  undefined4 extraout_s1_x00140;
  undefined4 extraout_s1_x00141;
  undefined4 extraout_s1_x00142;
  undefined4 extraout_s1_x00143;
  undefined4 extraout_s1_x00144;
  undefined4 extraout_s1_x00145;
  undefined4 extraout_s1_x00146;
  float extraout_s1_x00147;
  float extraout_s1_x00148;
  float extraout_s1_x00149;
  float extraout_s1_x00150;
  float extraout_s1_x00151;
  undefined4 extraout_s1_x00152;
  undefined4 extraout_s1_x00153;
  undefined4 extraout_s1_x00154;
  undefined4 extraout_s1_x00155;
  undefined4 extraout_s1_x00156;
  undefined4 extraout_s1_x00157;
  undefined4 extraout_s1_x00158;
  undefined4 extraout_s1_x00159;
  undefined4 extraout_s1_x00160;
  undefined4 extraout_s1_x00161;
  undefined4 extraout_s1_x00162;
  undefined4 extraout_s1_x00163;
  undefined4 extraout_s1_x00164;
  undefined4 extraout_s1_x00165;
  undefined4 extraout_s1_x00166;
  undefined4 extraout_s1_x00167;
  undefined4 extraout_s1_x00168;
  undefined4 extraout_s1_x00169;
  undefined4 extraout_s1_x00170;
  undefined4 extraout_s1_x00171;
  undefined4 extraout_s1_x00172;
  undefined4 extraout_s1_x00173;
  undefined4 extraout_s1_x00174;
  undefined4 extraout_s1_x00175;
  undefined4 extraout_s1_x00176;
  float extraout_s1_x00177;
  float extraout_s1_x00178;
  float extraout_s1_x00179;
  float extraout_s1_x00180;
  float extraout_s1_x00181;
  float extraout_s1_x00182;
  float extraout_s1_x00183;
  float extraout_s1_x00184;
  float extraout_s1_x00185;
  float extraout_s1_x00186;
  float extraout_s1_x00187;
  float extraout_s1_x00188;
  float extraout_s1_x00189;
  float extraout_s1_x00190;
  float extraout_s1_x00191;
  float extraout_s1_x00192;
  float extraout_s1_x00193;
  float extraout_s1_x00194;
  float extraout_s1_x00195;
  float extraout_s1_x00196;
  float extraout_s1_x00197;
  float extraout_s1_x00198;
  float extraout_s1_x00199;
  float extraout_s1_x00200;
  float extraout_s1_x00201;
  float extraout_s1_x00202;
  float extraout_s1_x00203;
  float extraout_s1_x00204;
  float extraout_s1_x00205;
  float extraout_s1_x00206;
  float extraout_s1_x00207;
  float extraout_s1_x00208;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  float extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 uVar23;
  undefined4 extraout_s2_14;
  float extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  float extraout_s2_19;
  float extraout_s2_20;
  float extraout_s2_21;
  float extraout_s2_22;
  float extraout_s2_23;
  float extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float extraout_s2_27;
  float extraout_s2_28;
  float extraout_s2_29;
  float extraout_s2_30;
  float extraout_s2_31;
  float extraout_s2_32;
  float extraout_s2_33;
  float extraout_s2_34;
  float extraout_s2_35;
  undefined4 extraout_s2_36;
  undefined4 extraout_s2_37;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  undefined4 extraout_s2_41;
  float extraout_s2_42;
  undefined4 extraout_s2_43;
  float extraout_s2_44;
  undefined4 extraout_s2_45;
  float extraout_s2_46;
  undefined4 extraout_s2_47;
  float extraout_s2_48;
  float extraout_s2_49;
  float extraout_s2_50;
  float extraout_s2_51;
  float extraout_s2_52;
  undefined4 extraout_s2_53;
  undefined4 extraout_s2_54;
  undefined4 extraout_s2_55;
  undefined4 extraout_s2_56;
  undefined4 extraout_s2_57;
  undefined4 extraout_s2_58;
  undefined4 extraout_s2_59;
  undefined4 extraout_s2_60;
  undefined4 extraout_s2_61;
  undefined4 extraout_s2_62;
  undefined4 extraout_s2_63;
  undefined4 extraout_s2_64;
  undefined4 extraout_s2_65;
  undefined4 extraout_s2_66;
  undefined4 extraout_s2_67;
  undefined4 extraout_s2_68;
  undefined4 extraout_s2_69;
  undefined4 extraout_s2_70;
  undefined4 extraout_s2_71;
  undefined4 extraout_s2_72;
  undefined4 extraout_s2_73;
  undefined4 extraout_s2_74;
  undefined4 extraout_s2_75;
  undefined4 extraout_s2_76;
  undefined4 extraout_s2_77;
  undefined4 extraout_s2_78;
  undefined4 extraout_s2_79;
  undefined4 extraout_s2_80;
  undefined4 extraout_s2_81;
  undefined4 extraout_s2_82;
  undefined4 extraout_s2_83;
  undefined4 extraout_s2_84;
  undefined4 extraout_s2_85;
  undefined4 extraout_s2_86;
  undefined4 extraout_s2_87;
  undefined4 extraout_s2_88;
  undefined4 extraout_s2_89;
  undefined4 extraout_s2_90;
  undefined4 extraout_s2_91;
  undefined4 extraout_s2_92;
  undefined4 extraout_s2_93;
  undefined4 extraout_s2_94;
  undefined4 extraout_s2_95;
  undefined4 extraout_s2_96;
  undefined4 extraout_s2_97;
  undefined4 extraout_s2_98;
  undefined4 extraout_s2_99;
  undefined4 extraout_s2_x00100;
  undefined4 extraout_s2_x00101;
  undefined4 extraout_s2_x00102;
  undefined4 extraout_s2_x00103;
  undefined4 extraout_s2_x00104;
  undefined4 extraout_s2_x00105;
  undefined4 extraout_s2_x00106;
  undefined4 extraout_s2_x00107;
  undefined4 extraout_s2_x00108;
  undefined4 extraout_s2_x00109;
  undefined4 extraout_s2_x00110;
  undefined4 extraout_s2_x00111;
  undefined4 extraout_s2_x00112;
  undefined4 extraout_s2_x00113;
  float extraout_s2_x00114;
  float extraout_s2_x00115;
  float extraout_s2_x00116;
  float extraout_s2_x00117;
  float extraout_s2_x00118;
  float extraout_s2_x00119;
  float extraout_s2_x00120;
  float extraout_s2_x00121;
  float extraout_s2_x00122;
  float extraout_s2_x00123;
  undefined4 extraout_s2_x00124;
  undefined4 extraout_s2_x00125;
  undefined4 extraout_s2_x00126;
  undefined4 extraout_s2_x00127;
  undefined4 extraout_s2_x00128;
  undefined4 extraout_s2_x00129;
  undefined4 extraout_s2_x00130;
  undefined4 extraout_s2_x00131;
  undefined4 extraout_s2_x00132;
  float extraout_s2_x00133;
  undefined4 extraout_s2_x00134;
  float extraout_s2_x00135;
  undefined4 extraout_s2_x00136;
  float extraout_s2_x00137;
  undefined4 extraout_s2_x00138;
  float extraout_s2_x00139;
  float extraout_s2_x00140;
  float extraout_s2_x00141;
  float extraout_s2_x00142;
  float extraout_s2_x00143;
  undefined4 extraout_s2_x00144;
  undefined4 extraout_s2_x00145;
  undefined4 extraout_s2_x00146;
  undefined4 extraout_s2_x00147;
  undefined4 extraout_s2_x00148;
  undefined4 extraout_s2_x00149;
  undefined4 extraout_s2_x00150;
  undefined4 extraout_s2_x00151;
  undefined4 extraout_s2_x00152;
  undefined4 extraout_s2_x00153;
  undefined4 extraout_s2_x00154;
  undefined4 extraout_s2_x00155;
  undefined4 extraout_s2_x00156;
  undefined4 extraout_s2_x00157;
  undefined4 extraout_s2_x00158;
  undefined4 extraout_s2_x00159;
  undefined4 extraout_s2_x00160;
  undefined4 extraout_s2_x00161;
  undefined4 extraout_s2_x00162;
  undefined4 extraout_s2_x00163;
  undefined4 extraout_s2_x00164;
  undefined4 extraout_s2_x00165;
  undefined4 extraout_s2_x00166;
  undefined4 extraout_s2_x00167;
  undefined4 extraout_s2_x00168;
  undefined4 extraout_s2_x00169;
  undefined4 extraout_s2_x00170;
  undefined4 extraout_s2_x00171;
  undefined4 extraout_s2_x00172;
  undefined4 extraout_s2_x00173;
  undefined4 extraout_s2_x00174;
  float fVar24;
  float extraout_s2_x00175;
  float extraout_s2_x00176;
  float extraout_s2_x00177;
  float extraout_s2_x00178;
  float extraout_s2_x00179;
  float extraout_s2_x00180;
  float extraout_s2_x00181;
  float extraout_s2_x00182;
  float extraout_s2_x00183;
  float extraout_s2_x00184;
  float extraout_s2_x00185;
  float extraout_s2_x00186;
  float extraout_s2_x00187;
  float extraout_s2_x00188;
  float extraout_s2_x00189;
  float extraout_s2_x00190;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float x;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float x_00;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float x_01;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float x_02;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float extraout_s3_29;
  float extraout_s3_30;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float extraout_s3_41;
  float extraout_s3_42;
  float extraout_s3_43;
  float extraout_s3_44;
  float in_s3;
  float extraout_s3_45;
  float extraout_s3_46;
  float extraout_s3_47;
  float extraout_s3_48;
  float extraout_s3_49;
  float extraout_s3_50;
  float extraout_s3_51;
  float extraout_s3_52;
  float extraout_s3_53;
  float extraout_s3_54;
  float extraout_s3_55;
  float extraout_s3_56;
  float extraout_s3_57;
  float extraout_s3_58;
  float extraout_s3_59;
  float extraout_s3_60;
  float extraout_s3_61;
  float extraout_s3_62;
  float extraout_s3_63;
  float extraout_s3_64;
  float extraout_s3_65;
  float extraout_s3_66;
  float extraout_s3_67;
  float extraout_s3_68;
  float extraout_s3_69;
  float extraout_s3_70;
  float extraout_s3_71;
  float extraout_s3_72;
  float extraout_s3_73;
  float extraout_s3_74;
  float extraout_s3_75;
  float extraout_s3_76;
  float extraout_s3_77;
  float extraout_s3_78;
  float extraout_s3_79;
  float extraout_s3_80;
  float extraout_s3_81;
  float extraout_s3_82;
  float extraout_s3_83;
  float extraout_s3_84;
  float extraout_s3_85;
  float extraout_s3_86;
  float extraout_s3_87;
  float extraout_s3_88;
  float extraout_s3_89;
  float extraout_s3_90;
  float extraout_s3_91;
  float extraout_s3_92;
  float extraout_s3_93;
  float extraout_s3_94;
  float extraout_s3_95;
  float extraout_s3_96;
  float extraout_s3_97;
  float extraout_s3_98;
  float extraout_s3_99;
  float extraout_s3_x00100;
  float extraout_s3_x00101;
  float extraout_s3_x00102;
  float extraout_s3_x00103;
  float extraout_s3_x00104;
  float extraout_s3_x00105;
  float extraout_s3_x00106;
  float extraout_s3_x00107;
  float extraout_s3_x00108;
  float extraout_s3_x00109;
  float extraout_s3_x00110;
  float extraout_s3_x00111;
  float extraout_s3_x00112;
  float extraout_s3_x00113;
  float extraout_s3_x00114;
  float extraout_s3_x00115;
  float extraout_s3_x00116;
  float extraout_s3_x00117;
  float extraout_s3_x00118;
  float extraout_s3_x00119;
  float extraout_s3_x00120;
  float extraout_s3_x00121;
  float extraout_s3_x00122;
  float extraout_s3_x00123;
  float extraout_s3_x00124;
  float extraout_s3_x00125;
  float extraout_s3_x00126;
  float extraout_s3_x00127;
  float extraout_s3_x00128;
  float extraout_s3_x00129;
  float extraout_s3_x00130;
  float extraout_s3_x00131;
  float extraout_s3_x00132;
  float extraout_s3_x00133;
  float extraout_s3_x00134;
  float extraout_s3_x00135;
  float extraout_s3_x00136;
  float extraout_s3_x00137;
  float extraout_s3_x00138;
  undefined4 extraout_s3_x00139;
  undefined4 extraout_s3_x00140;
  float extraout_s3_x00141;
  float extraout_s3_x00142;
  undefined4 extraout_s3_x00143;
  undefined4 extraout_s3_x00144;
  float extraout_s3_x00145;
  float extraout_s3_x00146;
  undefined4 extraout_s3_x00147;
  undefined4 extraout_s3_x00148;
  float extraout_s3_x00149;
  float extraout_s3_x00150;
  float extraout_s3_x00151;
  float extraout_s3_x00152;
  float extraout_s3_x00153;
  float extraout_s3_x00154;
  float extraout_s3_x00155;
  float extraout_s3_x00156;
  float extraout_s3_x00157;
  float extraout_s3_x00158;
  float extraout_s3_x00159;
  float extraout_s3_x00160;
  float extraout_s3_x00161;
  float extraout_s3_x00162;
  float extraout_s3_x00163;
  float extraout_s3_x00164;
  float extraout_s3_x00165;
  float extraout_s3_x00166;
  float extraout_s3_x00167;
  float extraout_s3_x00168;
  float extraout_s3_x00169;
  float extraout_s3_x00170;
  float extraout_s3_x00171;
  float extraout_s3_x00172;
  float extraout_s3_x00173;
  float extraout_s3_x00174;
  float extraout_s3_x00175;
  float extraout_s3_x00176;
  float extraout_s3_x00177;
  float extraout_s3_x00178;
  float extraout_s3_x00179;
  float extraout_s3_x00180;
  float extraout_s3_x00181;
  float extraout_s3_x00182;
  float extraout_s3_x00183;
  float extraout_s3_x00184;
  float extraout_s3_x00185;
  float extraout_s3_x00186;
  float extraout_s3_x00187;
  float extraout_s3_x00188;
  float extraout_s3_x00189;
  float extraout_s3_x00190;
  float extraout_s3_x00191;
  float extraout_s3_x00192;
  float extraout_s3_x00193;
  float fVar25;
  float extraout_s3_x00194;
  float extraout_s3_x00195;
  float extraout_s3_x00196;
  float extraout_s3_x00197;
  float extraout_s3_x00198;
  float extraout_s3_x00199;
  float extraout_s3_x00200;
  float extraout_s3_x00201;
  float extraout_s3_x00202;
  float extraout_s3_x00203;
  float extraout_s3_x00204;
  float extraout_s3_x00205;
  float extraout_s3_x00206;
  float extraout_s3_x00207;
  float extraout_s3_x00208;
  float extraout_s3_x00209;
  float extraout_s3_x00210;
  float extraout_s3_x00211;
  float extraout_s3_x00212;
  float extraout_s3_x00213;
  float extraout_s3_x00214;
  float extraout_s3_x00215;
  float extraout_s3_x00216;
  float extraout_s3_x00217;
  float extraout_s3_x00218;
  float extraout_s3_x00219;
  float extraout_s3_x00220;
  float extraout_s3_x00221;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float value;
  float value_00;
  float value_01;
  float value_02;
  float extraout_s4_15;
  float extraout_s4_16;
  float extraout_s4_17;
  float extraout_s4_18;
  float extraout_s4_19;
  float extraout_s4_20;
  float extraout_s4_21;
  float extraout_s4_22;
  float extraout_s4_23;
  float extraout_s4_24;
  float extraout_s4_25;
  float extraout_s4_26;
  float extraout_s4_27;
  float extraout_s4_28;
  float extraout_s4_29;
  float extraout_s4_30;
  undefined4 extraout_s5;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined8 in_d2;
  undefined4 extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  undefined4 extraout_s5_11;
  undefined4 extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float extraout_s5_19;
  float extraout_s5_20;
  float fVar27;
  float extraout_s5_21;
  float extraout_s5_22;
  float extraout_s5_23;
  float extraout_s5_24;
  float extraout_s5_25;
  float extraout_s5_26;
  float extraout_s5_27;
  float extraout_s5_28;
  float extraout_s5_29;
  float extraout_s5_30;
  float extraout_s5_31;
  float extraout_s5_32;
  float extraout_s5_33;
  float extraout_s5_34;
  float extraout_s5_35;
  float extraout_s5_36;
  float extraout_s5_37;
  float extraout_s5_38;
  undefined4 extraout_s5_39;
  undefined8 uVar26;
  undefined4 extraout_s7;
  undefined8 extraout_d3;
  undefined8 in_d3;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s7_03;
  undefined8 extraout_d3_00;
  undefined4 extraout_s7_04;
  undefined8 unaff_d8;
  undefined4 uVar28;
  undefined8 unaff_d9;
  undefined8 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  undefined8 unaff_d10;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar35;
  undefined8 unaff_d14;
  undefined8 uVar36;
  float fVar37;
  undefined8 unaff_d15;
  undefined4 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  ulonglong uVar43;
  undefined8 uVar44;
  undefined4 uStack_3b0;
  undefined8 uStack_37c;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined8 uStack_368;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined8 uStack_354;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined8 uStack_340;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined8 uStack_32c;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined8 uStack_304;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined8 uStack_2f0;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined8 uStack_2dc;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined8 uStack_2c8;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined8 uStack_2b4;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined8 uStack_2a0;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined8 uStack_28c;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined8 uStack_278;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined8 uStack_264;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined1 auStack_23c [8];
  undefined1 auStack_234 [8];
  undefined1 auStack_22c [8];
  undefined1 auStack_224 [44];
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined8 uStack_1e4;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  UISpriteX *pUStack_180;
  UISpriteX *pUStack_17c;
  UISpriteX *pUStack_174;
  UISpriteX *pUStack_170;
  void *pvStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  float afStack_160 [5];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  float fStack_88;
  float fStack_84;
  UnityEngine_Material *pUStack_80;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  UnitUI *pUStack_68;
  undefined4 uStack_64;
  
  uVar31 = (undefined4)((ulonglong)in_d3 >> 0x20);
  uVar30 = (undefined4)((ulonglong)in_d2 >> 0x20);
  uVar38 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
  uVar23 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar33 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  if (__this->m_Clip == false) {
    pfVar20 = &fStack_f0;
    pUVar10 = (UISpriteX *)0x141cda0;
    if (cRam0141cda0 == '\x01') {
      iVar3 = *(int *)PTR_DAT_0127ccd8;
    }
    else {
      iVar3 = func_0x00e8e7f8(0x123);
      *(int *)PTR_DAT_0127ccd8 = iVar3;
      cRam0141cda0 = '\x01';
    }
    pvStack_6c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pUStack_68 = *(UnitUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_64 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pvStack_70 = (void *)0x0;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)PTR_DAT_0127ccd8;
    }
    pfVar9 = *(float **)(iVar3 + 0x50);
    uVar30 = 0x3f800000;
    uVar28 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
    uVar31 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
    if (*pfVar9 == 1.0) {
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)PTR_DAT_0127ccd8;
        pfVar9 = *(float **)(iVar3 + 0x50);
        uVar30 = extraout_s1;
      }
      if (pfVar9[1] != 1.0) goto LAB_000f5cce;
      iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      if (iVar3 == 0x470) {
        iVar3 = *(int *)PTR_DAT_0127ccd8;
        uVar30 = extraout_s1_00;
        goto LAB_000f5cce;
      }
      fVar37 = (__this->m_Size).x;
      fStack_f0 = (__this->m_Size).y;
      uVar32 = FloatVectorMult(CONCAT44(extraout_s3,fVar37),0x3f0000003f000000,2,0x20);
      uVar39 = FloatVectorMult(CONCAT44(extraout_s1_00,fStack_f0),0x3f0000003f000000,2,0x20);
      uStack_ec = 0;
      uVar32 = FloatVectorSub(CONCAT44(extraout_s5,(__this->m_Position).x),uVar32,2,0x20);
      uVar39 = FloatVectorSub(CONCAT44(extraout_s7,(__this->m_Position).y),uVar39,2,0x20);
      uVar40 = FPToFixed(uVar32,0,0,3,0x20);
      uVar32 = FPToFixed(uVar39,0,0,3,0x20);
      uVar39 = FixedToFP(uVar40,0,0,0,0x20);
      uVar32 = FixedToFP(uVar32,0,0,0,0x20);
      __this_x00152.m_YMin = (float)extraout_s1_00;
      __this_x00152.m_XMin = fStack_f0;
      __this_x00152.m_Width = fVar37;
      __this_x00152.m_Height = extraout_s3;
      UnityEngine.Rect::_ctor
                (__this_x00152,(float)uVar39,(float)((ulonglong)uVar39 >> 0x20),(float)uVar32,
                 (float)((ulonglong)uVar32 >> 0x20),&pvStack_70);
      uVar32 = CONCAT44(uVar28,(__this->m_Size).x);
      unaff_d11 = CONCAT44(uVar31,(__this->m_Size).y);
      uVar39 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(__this->m_Position).x);
      unaff_d9 = CONCAT44(uVar23,(__this->m_Position).y);
      uVar30 = extraout_s1_03;
      uVar31 = extraout_s2_00;
      fVar37 = extraout_s3_01;
    }
    else {
LAB_000f5cce:
      unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),(__this->m_Position).x);
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)PTR_DAT_0127ccd8;
        uVar30 = extraout_s1_01;
      }
      puVar4 = *(undefined4 **)(iVar3 + 0x50);
      unaff_d12 = 0x3f0000003f000000;
      fVar37 = (__this->m_Position).y;
      uStack_d8 = CONCAT44(uVar30,(__this->m_Size).y);
      uVar32 = CONCAT44(uVar28,*puVar4);
      uVar28 = puVar4[1];
      uVar39 = FloatVectorMult(uVar32,CONCAT44(uVar30,(__this->m_Size).x),2,0x20);
      uVar30 = puVar4[2];
      uVar34 = puVar4[3];
      uStack_e8 = (undefined4)uVar39;
      uStack_e4 = (undefined4)((ulonglong)uVar39 >> 0x20);
      uVar39 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
      uStack_e0 = (undefined4)uVar39;
      uStack_dc = (undefined4)((ulonglong)uVar39 >> 0x20);
      iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      uVar40 = FloatVectorMult(CONCAT44(uVar33,uVar30),0x3f0000003f000000,2,0x20);
      uVar39 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      uVar41 = FloatVectorSub(unaff_d14,uVar40,2,0x20);
      uVar39 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
      uVar40 = FloatVectorMult(CONCAT44(uVar31,uVar34),0x3f0000003f000000,2,0x20);
      uVar32 = FloatVectorMult(uVar32,uVar41,2,0x20);
      uVar40 = FloatVectorSub(CONCAT44(uVar38,fVar37),uVar40,2,0x20);
      iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      uVar41 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      uVar42 = FloatVectorMult(CONCAT44(uVar23,uVar28),uVar40,2,0x20);
      unaff_d11 = FloatVectorMult(CONCAT44(uVar23,uVar28),uStack_d8,2,0x20);
      uVar39 = FloatVectorAdd(uVar32,uVar39,2);
      uVar40 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
      uVar32 = FloatVectorSub(uVar39,CONCAT44(uStack_dc,uStack_e0),2,0x20);
      fVar37 = (float)uVar32;
      uVar30 = (undefined4)((ulonglong)uVar32 >> 0x20);
      unaff_d9 = FloatVectorAdd(uVar42,uVar40,2);
      uVar40 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
      if (__this->m_bScaleWithInt == false) {
        uVar32 = FloatVectorAdd(unaff_d9,uVar40,2);
        uVar31 = (undefined4)uVar32;
        fVar21 = (float)((ulonglong)uVar32 >> 0x20);
        fStack_f0 = (float)unaff_d11;
        uVar32 = extraout_d2;
      }
      else {
        uVar40 = FloatVectorAdd(unaff_d9,uVar40,2);
        uVar32 = FPToFixed(uVar32,0,0,3,0x20);
        uVar41 = FPToFixed(CONCAT44(uStack_e4,uStack_e8),0,0,3,0x20);
        uVar40 = FPToFixed(uVar40,0,0,3,0x20);
        FixedToFP(uVar32,0,0,0,0x20);
        uVar32 = FixedToFP(uVar41,0,0,0,0x20);
        uVar31 = (undefined4)uVar32;
        fVar21 = (float)((ulonglong)uVar32 >> 0x20);
        uVar32 = FixedToFP(uVar40,0,0,0,0x20);
        uVar40 = FPToFixed(unaff_d11,0,0,3,0x20);
        uVar40 = FixedToFP(uVar40,0,0,0,0x20);
        fVar37 = (float)uVar40;
        uVar30 = (undefined4)((ulonglong)uVar40 >> 0x20);
        fStack_f0 = fVar37;
      }
      uStack_ec = 0;
      unaff_d10 = CONCAT44(uStack_e4,uStack_e8);
      __this_x00153.m_YMin = (float)uVar30;
      __this_x00153.m_XMin = fVar37;
      __this_x00153.m_Width = (float)uVar31;
      __this_x00153.m_Height = fVar21;
      UnityEngine.Rect::_ctor
                (__this_x00153,(float)uVar32,(float)((ulonglong)uVar32 >> 0x20),(float)extraout_d3,
                 (float)((ulonglong)extraout_d3 >> 0x20),&pvStack_70);
      uVar30 = extraout_s1_02;
      uVar31 = extraout_s2;
      fVar37 = extraout_s3_00;
      uVar32 = unaff_d10;
    }
    method_00 = (UISpriteX *)0x0;
    fVar21 = __this->m_Rotation;
    if (fVar21 == 0.0) {
      pvVar11 = __this->m_Vertices;
      pUVar10 = (UISpriteX *)0x0;
      if (pvVar11 != (void *)0x0) {
        if (*(int *)((int)pvVar11 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar21 = extraout_s0;
          uVar30 = extraout_s1_04;
          uVar31 = extraout_s2_01;
          fVar37 = extraout_s3_02;
        }
        unaff_r10 = (UISpriteX *)&pvStack_70;
        method_00 = (UISpriteX *)0x0;
        __this_x00154.m_YMin = (float)uVar30;
        __this_x00154.m_XMin = fVar21;
        __this_x00154.m_Width = (float)uVar31;
        __this_x00154.m_Height = fVar37;
        fVar37 = UnityEngine.Rect::get_xMin(__this_x00154,unaff_r10);
        __this_x00155.m_YMin = (float)extraout_s1_05;
        __this_x00155.m_XMin = fVar37;
        __this_x00155.m_Width = (float)extraout_s2_02;
        __this_x00155.m_Height = extraout_s3_03;
        fVar37 = UnityEngine.Rect::get_yMax(__this_x00155,unaff_r10);
        uStack_7c = 0;
        uStack_74 = 0;
        fStack_f0 = 0.0;
        __this_45.y = (float)extraout_s1_06;
        __this_45.x = fVar37;
        __this_45.z = extraout_s2_03;
        UnityEngine.Vector3::_ctor
                  (__this_45,x,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                   &uStack_7c);
        *(undefined4 *)((int)pvVar11 + 0x18) = uStack_74;
        *(undefined8 *)((int)pvVar11 + 0x10) = uStack_7c;
        pvVar11 = __this->m_Vertices;
        pUVar10 = (UISpriteX *)0x0;
        unaff_r6 = extraout_r0;
        if (pvVar11 != (void *)0x0) {
          uVar30 = extraout_s0_00;
          uVar31 = extraout_s1_07;
          uVar23 = extraout_s2_04;
          fVar37 = extraout_s3_04;
          if (*(uint *)((int)pvVar11 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar30 = extraout_s0_01;
            uVar31 = extraout_s1_08;
            uVar23 = extraout_s2_05;
            fVar37 = extraout_s3_05;
          }
          unaff_r10 = (UISpriteX *)&pvStack_70;
          method_00 = (UISpriteX *)0x0;
          __this_x00156.m_YMin = (float)uVar31;
          __this_x00156.m_XMin = (float)uVar30;
          __this_x00156.m_Width = (float)uVar23;
          __this_x00156.m_Height = fVar37;
          fVar37 = UnityEngine.Rect::get_xMax(__this_x00156,unaff_r10);
          __this_x00157.m_YMin = (float)extraout_s1_09;
          __this_x00157.m_XMin = fVar37;
          __this_x00157.m_Width = (float)extraout_s2_06;
          __this_x00157.m_Height = extraout_s3_06;
          fVar37 = UnityEngine.Rect::get_yMax(__this_x00157,unaff_r10);
          fStack_84 = 0.0;
          fStack_88 = 0.0;
          pUStack_80 = (UnityEngine_Material *)0x0;
          fStack_f0 = 0.0;
          __this_46.y = (float)extraout_s1_10;
          __this_46.x = fVar37;
          __this_46.z = extraout_s2_07;
          UnityEngine.Vector3::_ctor
                    (__this_46,x_00,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20)
                     ,&fStack_88);
          *(UnityEngine_Material **)((int)pvVar11 + 0x24) = pUStack_80;
          *(ulonglong *)((int)pvVar11 + 0x1c) = CONCAT44(fStack_84,fStack_88);
          pvVar11 = __this->m_Vertices;
          pUVar10 = (UISpriteX *)0x0;
          unaff_r6 = extraout_r0_00;
          if (pvVar11 != (void *)0x0) {
            uVar30 = extraout_s0_02;
            uVar31 = extraout_s1_11;
            uVar23 = extraout_s2_08;
            fVar37 = extraout_s3_07;
            if (*(uint *)((int)pvVar11 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar30 = extraout_s0_03;
              uVar31 = extraout_s1_12;
              uVar23 = extraout_s2_09;
              fVar37 = extraout_s3_08;
            }
            unaff_r10 = (UISpriteX *)&pvStack_70;
            method_00 = (UISpriteX *)0x0;
            __this_x00158.m_YMin = (float)uVar31;
            __this_x00158.m_XMin = (float)uVar30;
            __this_x00158.m_Width = (float)uVar23;
            __this_x00158.m_Height = fVar37;
            fVar37 = UnityEngine.Rect::get_xMax(__this_x00158,unaff_r10);
            __this_x00159.m_YMin = (float)extraout_s1_13;
            __this_x00159.m_XMin = fVar37;
            __this_x00159.m_Width = (float)extraout_s2_10;
            __this_x00159.m_Height = extraout_s3_09;
            fVar37 = UnityEngine.Rect::get_yMin(__this_x00159,unaff_r10);
            uStack_94 = 0;
            uStack_8c = 0;
            fStack_f0 = 0.0;
            __this_47.y = (float)extraout_s1_14;
            __this_47.x = fVar37;
            __this_47.z = extraout_s2_11;
            UnityEngine.Vector3::_ctor
                      (__this_47,x_01,(float)extraout_d2_02,
                       (float)((ulonglong)extraout_d2_02 >> 0x20),&uStack_94);
            *(undefined4 *)((int)pvVar11 + 0x30) = uStack_8c;
            *(undefined8 *)((int)pvVar11 + 0x28) = uStack_94;
            pvVar11 = __this->m_Vertices;
            pUVar10 = (UISpriteX *)0x0;
            unaff_r6 = extraout_r0_01;
            if (pvVar11 != (void *)0x0) {
              uVar30 = extraout_s0_04;
              uVar31 = extraout_s1_15;
              uVar23 = extraout_s2_12;
              fVar37 = extraout_s3_10;
              if (*(uint *)((int)pvVar11 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar30 = extraout_s0_05;
                uVar31 = extraout_s1_16;
                uVar23 = extraout_s2_13;
                fVar37 = extraout_s3_11;
              }
              __this_x00164.m_YMin = (float)uVar31;
              __this_x00164.m_XMin = (float)uVar30;
              __this_x00164.m_Width = (float)uVar23;
              __this_x00164.m_Height = fVar37;
              fVar37 = UnityEngine.Rect::get_xMin(__this_x00164,&pvStack_70);
              __this_x00165.m_YMin = (float)extraout_s1_17;
              __this_x00165.m_XMin = fVar37;
              __this_x00165.m_Width = (float)extraout_s2_14;
              __this_x00165.m_Height = extraout_s3_12;
              fVar37 = UnityEngine.Rect::get_yMin(__this_x00165,&pvStack_70);
              uStack_a0 = 0;
              uStack_98 = 0;
              fStack_f0 = 0.0;
              __this_48.y = (float)extraout_s1_18;
              __this_48.x = fVar37;
              __this_48.z = extraout_s2_15;
              UnityEngine.Vector3::_ctor
                        (__this_48,x_02,(float)extraout_d2_03,
                         (float)((ulonglong)extraout_d2_03 >> 0x20),&uStack_a0);
              *(undefined4 *)((int)pvVar11 + 0x3c) = uStack_98;
              *(undefined8 *)((int)pvVar11 + 0x34) = uStack_a0;
LAB_000f6122:
              __this->m_UpdateVertices = false;
              return;
            }
          }
        }
      }
    }
    else {
      unaff_d10 = 0x3f0000003f000000;
      method_00 = (UISpriteX *)_sinf(fVar21);
      fVar37 = (float)_cosf(fVar21);
      unaff_r6 = __this->m_Vertices;
      if (unaff_r6 != (void *)0x0) {
        uVar40 = FloatVectorMult(unaff_d11,0x3f0000003f000000,2,0x20);
        unaff_d14 = FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
        unaff_d11 = CONCAT44(fVar37,fVar37);
        uVar41 = CONCAT44(method_00,method_00);
        uVar30 = extraout_s1_19;
        fVar21 = extraout_s4;
        fVar24 = extraout_s5_00;
        if (*(int *)((int)unaff_r6 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar30 = extraout_s1_20;
          fVar21 = extraout_s4_00;
          fVar24 = extraout_s5_01;
        }
        fVar37 = -((float)unaff_d14 * fVar37);
        uVar42 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),-((float)unaff_d14 * (float)method_00));
        unaff_d10 = FloatVectorMult(uVar40,uVar41,2,0x20);
        uStack_ac = 0;
        unaff_d12 = FloatVectorMult(uVar40,unaff_d11,2,0x20);
        uStack_a4 = 0;
        fStack_f0 = 0.0;
        uVar32 = FloatVectorSub(CONCAT44(uVar30,fVar37),unaff_d10,2,0x20);
        uVar40 = FloatVectorAdd(uVar42,unaff_d12,2);
        uStack_d8 = CONCAT44(uVar30,fVar37);
        uVar32 = FloatVectorAdd(uVar39,uVar32,2);
        uVar40 = FloatVectorAdd(unaff_d9,uVar40,2);
        __this_41.z = (float)uVar40;
        __this_41.x = (float)(int)uVar32;
        __this_41.y = (float)(int)((ulonglong)uVar32 >> 0x20);
        UnityEngine.Vector3::_ctor
                  (__this_41,(float)((ulonglong)uVar40 >> 0x20),fVar21,fVar24,&uStack_ac);
        *(undefined4 *)((int)unaff_r6 + 0x18) = uStack_a4;
        *(undefined8 *)((int)unaff_r6 + 0x10) = uStack_ac;
        pvVar11 = __this->m_Vertices;
        method_00 = (UISpriteX *)0x0;
        if (pvVar11 != (void *)0x0) {
          fVar37 = extraout_s4_01;
          fVar21 = extraout_s5_02;
          if (*(uint *)((int)pvVar11 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar37 = extraout_s4_02;
            fVar21 = extraout_s5_03;
          }
          unaff_d11 = FloatVectorMult(unaff_d14,unaff_d11,2,0x20);
          unaff_d14 = FloatVectorMult(unaff_d14,uVar41,2,0x20);
          uStack_b4 = 0;
          uStack_b8 = 0;
          uStack_b0 = 0;
          uVar32 = FloatVectorSub(unaff_d11,unaff_d10,2,0x20);
          fStack_f0 = 0.0;
          uVar40 = FloatVectorAdd(unaff_d14,unaff_d12,2);
          uVar32 = FloatVectorAdd(uVar39,uVar32,2);
          uVar40 = FloatVectorAdd(unaff_d9,uVar40,2);
          __this_42.z = (float)uVar40;
          __this_42.x = (float)(int)uVar32;
          __this_42.y = (float)(int)((ulonglong)uVar32 >> 0x20);
          UnityEngine.Vector3::_ctor
                    (__this_42,(float)((ulonglong)uVar40 >> 0x20),fVar37,fVar21,&uStack_b8);
          *(undefined4 *)((int)pvVar11 + 0x24) = uStack_b0;
          *(ulonglong *)((int)pvVar11 + 0x1c) = CONCAT44(uStack_b4,uStack_b8);
          pvVar11 = __this->m_Vertices;
          method_00 = (UISpriteX *)0x0;
          if (pvVar11 != (void *)0x0) {
            fVar37 = extraout_s4_03;
            fVar21 = extraout_s5_04;
            if (*(uint *)((int)pvVar11 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar37 = extraout_s4_04;
              fVar21 = extraout_s5_05;
            }
            uVar32 = FloatVectorAdd(unaff_d10,unaff_d11,2);
            uVar40 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
            uStack_c0 = 0;
            uStack_c4 = 0;
            uStack_bc = 0;
            uVar32 = FloatVectorAdd(uVar39,uVar32,2);
            fStack_f0 = 0.0;
            uVar40 = FloatVectorAdd(unaff_d9,uVar40,2);
            __this_43.z = (float)uVar40;
            __this_43.x = (float)(int)uVar32;
            __this_43.y = (float)(int)((ulonglong)uVar32 >> 0x20);
            UnityEngine.Vector3::_ctor
                      (__this_43,(float)((ulonglong)uVar40 >> 0x20),fVar37,fVar21,&uStack_c4);
            *(undefined4 *)((int)pvVar11 + 0x30) = uStack_bc;
            *(ulonglong *)((int)pvVar11 + 0x28) = CONCAT44(uStack_c0,uStack_c4);
            pvVar11 = __this->m_Vertices;
            method_00 = (UISpriteX *)0x0;
            if (pvVar11 != (void *)0x0) {
              fVar37 = extraout_s4_05;
              fVar21 = extraout_s5_06;
              if (*(uint *)((int)pvVar11 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                fVar37 = extraout_s4_06;
                fVar21 = extraout_s5_07;
              }
              uVar32 = FloatVectorSub(uVar42,unaff_d12,2,0x20);
              uVar40 = FloatVectorAdd(unaff_d10,uStack_d8,2);
              uStack_cc = 0;
              uStack_d0 = 0;
              uVar32 = FloatVectorAdd(unaff_d9,uVar32,2);
              uStack_c8 = 0;
              uVar39 = FloatVectorAdd(uVar39,uVar40,2);
              fStack_f0 = 0.0;
              __this_44.z = (float)uVar32;
              __this_44.x = (float)(int)uVar39;
              __this_44.y = (float)(int)((ulonglong)uVar39 >> 0x20);
              UnityEngine.Vector3::_ctor
                        (__this_44,(float)((ulonglong)uVar32 >> 0x20),fVar37,fVar21,&uStack_d0);
              *(undefined4 *)((int)pvVar11 + 0x3c) = uStack_c8;
              *(ulonglong *)((int)pvVar11 + 0x34) = CONCAT44(uStack_cc,uStack_d0);
              goto LAB_000f6122;
            }
          }
        }
      }
    }
    uVar30 = 0xf6143;
    uVar43 = func_0x00e899f0();
    pUVar19 = __this;
    __this = unaff_r10;
  }
  else {
    pfVar20 = afStack_160;
    if (cRam0141ce04 == '\x01') {
      iVar3 = *(int *)PTR_DAT_0127ccd8;
    }
    else {
      iVar3 = func_0x00e8e7f8(0x123);
      *(int *)PTR_DAT_0127ccd8 = iVar3;
      cRam0141ce04 = '\x01';
      in_s3 = extraout_s3_45;
      uVar30 = extraout_s5_08;
      uVar31 = extraout_s7_00;
    }
    pvStack_6c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pUStack_68 = *(UnitUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_64 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pvStack_70 = (void *)0x0;
    uStack_7c = 0;
    uStack_74 = 0;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)PTR_DAT_0127ccd8;
      in_s3 = extraout_s3_46;
      uVar30 = extraout_s5_09;
      uVar31 = extraout_s7_01;
    }
    pfVar9 = *(float **)(iVar3 + 0x50);
    uVar28 = 0x3f800000;
    if (*pfVar9 == 1.0) {
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        pfVar9 = *(float **)(*(int *)PTR_DAT_0127ccd8 + 0x50);
        uVar28 = extraout_s1_57;
        uVar30 = extraout_s5_10;
        uVar31 = extraout_s7_02;
      }
      in_s3 = 1.0;
      if (pfVar9[1] != 1.0) goto LAB_000fa790;
      pUVar10 = (UISpriteX *)0x0;
      iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      uVar28 = extraout_s1_58;
      in_s3 = extraout_s3_47;
      uVar30 = extraout_s5_11;
      uVar31 = extraout_s7_03;
      if (iVar3 == 0x470) goto LAB_000fa790;
      fVar21 = (__this->m_Size).x;
      afStack_160[0] = (__this->m_Size).y;
      uVar32 = FloatVectorMult(CONCAT44(extraout_s3_47,fVar21),0x3f0000003f000000,2,0x20);
      uVar39 = FloatVectorMult(CONCAT44(extraout_s1_58,afStack_160[0]),0x3f0000003f000000,2,0x20);
      uVar32 = FloatVectorSub(CONCAT44(extraout_s5_11,(__this->m_Position).x),uVar32,2,0x20);
      uVar39 = FloatVectorSub(CONCAT44(extraout_s7_03,(__this->m_Position).y),uVar39,2,0x20);
      uVar32 = FPToFixed(uVar32,0,0,3,0x20);
      uVar39 = FPToFixed(uVar39,0,0,3,0x20);
      uVar32 = FixedToFP(uVar32,0,0,0,0x20);
      uVar39 = FixedToFP(uVar39,0,0,0,0x20);
      uVar30 = extraout_s1_58;
      fVar37 = extraout_s3_47;
    }
    else {
LAB_000fa790:
      fVar37 = (__this->m_Size).x;
      afStack_160[0] = (__this->m_Size).y;
      uVar39 = FloatVectorMult(CONCAT44(uVar28,fVar37),0x3f0000003f000000,2,0x20);
      uVar32 = FloatVectorMult(CONCAT44(in_s3,afStack_160[0]),0x3f0000003f000000,2,0x20);
      afStack_160[1] = 0.0;
      uVar39 = FloatVectorSub(CONCAT44(uVar30,(__this->m_Position).x),uVar39,2,0x20);
      uVar32 = FloatVectorSub(CONCAT44(uVar31,(__this->m_Position).y),uVar32,2,0x20);
      __this_49.m_YMin = (float)uVar28;
      __this_49.m_XMin = fVar37;
      __this_49.m_Width = afStack_160[0];
      __this_49.m_Height = in_s3;
      UnityEngine.Rect::_ctor
                (__this_49,(float)uVar39,(float)((ulonglong)uVar39 >> 0x20),(float)uVar32,
                 (float)((ulonglong)uVar32 >> 0x20),&pvStack_70);
      pUVar10 = (UISpriteX *)PTR_DAT_0127ccd8;
      iVar3 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)pUVar10;
      }
      uVar30 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 8);
      uVar31 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
      iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      __this_50.m_YMin = (float)extraout_s1_59;
      __this_50.m_XMin = (float)extraout_s0_38;
      __this_50.m_Width = (float)extraout_s2_36;
      __this_50.m_Height = extraout_s3_48;
      UnityEngine.Rect::get_xMin(__this_50,&pvStack_70);
      uVar40 = FloatVectorMult(CONCAT44(uVar23,uVar30),0x3f0000003f000000,2,0x20);
      uVar30 = **(undefined4 **)(*(int *)pUVar10 + 0x50);
      iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      __this_51.m_YMin = (float)extraout_s1_60;
      __this_51.m_XMin = (float)extraout_s0_39;
      __this_51.m_Width = (float)extraout_s2_37;
      __this_51.m_Height = extraout_s3_49;
      UnityEngine.Rect::get_xMax(__this_51,&pvStack_70);
      uVar32 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      uVar39 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar40,2,0x20);
      unaff_d10 = FloatVectorMult(CONCAT44(uVar33,uVar31),0x3f0000003f000000,2,0x20);
      unaff_d12 = FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
      uVar31 = **(undefined4 **)(*(int *)pUVar10 + 0x50);
      uVar32 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar40 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),uVar40,2,0x20);
      iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      __this_52.m_YMin = (float)extraout_s1_61;
      __this_52.m_XMin = (float)extraout_s0_40;
      __this_52.m_Width = (float)extraout_s2_38;
      __this_52.m_Height = extraout_s3_50;
      UnityEngine.Rect::get_yMin(__this_52,&pvStack_70);
      uVar41 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      uVar42 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),unaff_d10,2,0x20);
      unaff_d9 = FloatVectorMult(uVar39,CONCAT44(uVar23,uVar30),2,0x20);
      unaff_d11 = FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
      unaff_d14 = FloatVectorMult(uVar40,CONCAT44(uVar38,uVar31),2,0x20);
      unaff_d13 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
      unaff_d15 = FloatVectorMult(uVar42,CONCAT44(extraout_s1_62,
                                                  *(undefined4 *)
                                                   (*(int *)(*(int *)pUVar10 + 0x50) + 4)),2,0x20);
      unaff_r6 = (void *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      __this_53.m_YMin = (float)extraout_s1_63;
      __this_53.m_XMin = (float)extraout_s0_41;
      __this_53.m_Width = (float)extraout_s2_39;
      __this_53.m_Height = extraout_s3_51;
      UnityEngine.Rect::get_yMax(__this_53,&pvStack_70);
      uVar39 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
      uVar42 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),unaff_d10,2,0x20);
      uVar32 = FloatVectorAdd(unaff_d12,unaff_d9,2);
      fVar21 = (float)uVar32;
      fVar37 = (float)((ulonglong)uVar32 >> 0x20);
      uVar41 = FloatVectorAdd(unaff_d11,unaff_d14,2);
      uVar40 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
      uVar39 = FloatVectorAdd(unaff_d13,unaff_d15,2);
      uVar42 = FloatVectorMult(uVar42,CONCAT44(extraout_s5_12,
                                               *(undefined4 *)(*(int *)(*(int *)pUVar10 + 0x50) + 4)
                                              ),2,0x20);
      uVar40 = FloatVectorAdd(uVar40,uVar42,2);
      if (__this->m_bScaleWithInt == false) {
        uVar32 = FloatVectorSub(uVar41,uVar32,2,0x20);
        uVar39 = FloatVectorSub(uVar40,uVar39,2,0x20);
        afStack_160[0] = (float)uVar39;
        uVar30 = (undefined4)((ulonglong)uVar39 >> 0x20);
        uVar39 = extraout_d3_00;
      }
      else {
        uVar41 = FloatVectorSub(uVar41,uVar32,2,0x20);
        uVar32 = FPToFixed(uVar32,0,0,3,0x20);
        uVar42 = FPToFixed(uVar39,0,0,3,0x20);
        uVar40 = FloatVectorSub(uVar40,uVar39,2,0x20);
        uVar41 = FPToFixed(uVar41,0,0,3,0x20);
        uVar39 = FixedToFP(uVar32,0,0,0,0x20);
        fVar21 = (float)uVar39;
        fVar37 = (float)((ulonglong)uVar39 >> 0x20);
        uVar32 = FixedToFP(uVar42,0,0,0,0x20);
        uVar40 = FPToFixed(uVar40,0,0,3,0x20);
        uVar39 = FixedToFP(uVar41,0,0,0,0x20);
        uVar40 = FixedToFP(uVar40,0,0,0,0x20);
        afStack_160[0] = (float)uVar40;
        uVar30 = (undefined4)((ulonglong)uVar40 >> 0x20);
      }
    }
    afStack_160[1] = 0.0;
    __this_54.m_YMin = (float)uVar30;
    __this_54.m_XMin = afStack_160[0];
    __this_54.m_Width = fVar21;
    __this_54.m_Height = fVar37;
    UnityEngine.Rect::_ctor
              (__this_54,(float)uVar32,(float)((ulonglong)uVar32 >> 0x20),(float)uVar39,
               (float)((ulonglong)uVar39 >> 0x20),&pvStack_70);
    method_00 = (UISpriteX *)&__this->m_ClipRect;
    __this_55.m_YMin = (float)extraout_s1_64;
    __this_55.m_XMin = (float)extraout_s0_42;
    __this_55.m_Width = (float)extraout_s2_40;
    __this_55.m_Height = extraout_s3_52;
    fVar37 = UnityEngine.Rect::get_xMin(__this_55,method_00);
    uVar39 = CONCAT44(extraout_r0_10,extraout_r0_10);
    __this_56.m_YMin = (float)extraout_s1_65;
    __this_56.m_XMin = fVar37;
    __this_56.m_Width = (float)extraout_s2_41;
    __this_56.m_Height = extraout_s3_53;
    UnityEngine.Rect::get_xMax(__this_56,&pvStack_70);
    fVar37 = extraout_r0_11;
    fVar21 = extraout_s2_42;
    fVar24 = extraout_s3_54;
    fVar25 = extraout_s4_07;
    fVar27 = extraout_s5_13;
    if (extraout_r0_11 < extraout_r0_10) {
LAB_000faa1e:
      pUVar19 = __this->m_Vertices;
      if (pUVar19 != (UISpriteX *)0x0) {
        pUVar10 = pUVar19;
        fVar22 = fVar37;
        if (pUVar19->m_frameIdx == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          pUVar10 = __this->m_Vertices;
          fVar37 = extraout_s0_43;
          fVar22 = extraout_s1_69;
          fVar21 = extraout_s2_49;
          fVar24 = extraout_s3_61;
          fVar25 = extraout_s4_11;
          fVar27 = extraout_s5_17;
          if (pUVar10 == (UISpriteX *)0x0) goto LAB_000fb384;
        }
        method_00 = pUVar10;
        if ((uint)pUVar10->m_frameIdx < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          method_00 = __this->m_Vertices;
          fVar37 = extraout_s0_44;
          fVar22 = extraout_s1_70;
          fVar21 = extraout_s2_50;
          fVar24 = extraout_s3_62;
          fVar25 = extraout_s4_12;
          fVar27 = extraout_s5_18;
        }
        if (method_00 != (UISpriteX *)0x0) {
          pUVar17 = method_00;
          if (2 < (uint)method_00->m_frameIdx) {
LAB_000faa78:
            if ((uint)pUVar17->m_frameIdx < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar37 = extraout_s0_46;
              fVar22 = extraout_s1_72;
              fVar21 = extraout_s2_52;
              fVar24 = extraout_s3_64;
              fVar25 = extraout_s4_14;
              fVar27 = extraout_s5_20;
            }
            fStack_84 = 0.0;
            fStack_88 = 0.0;
            pUStack_80 = (UnityEngine_Material *)0x0;
            afStack_160[0] = 0.0;
            UVar2.y = fVar22;
            UVar2.x = fVar37;
            UVar2.z = fVar21;
            UnityEngine.Vector3::_ctor(UVar2,fVar24,fVar25,fVar27,&fStack_88);
            UVar1.y = fStack_84;
            UVar1.x = fStack_88;
            (pUVar17->m_TextureRect).m_XMin = (float)pUStack_80;
            pUVar17->m_MaterialId = (int)fStack_88;
            pUVar17->m_bLoadMateMode = (bool)SUB41(fStack_84,0);
            *(int3 *)&pUVar17->field_0x39 = (int3)((uint)fStack_84 >> 8);
            method_00->m_Material = pUStack_80;
            method_00->m_Rotation = fStack_88;
            method_00->m_Layer = (int)fStack_84;
            *(UnityEngine_Material **)&pUVar10->m_bScaleWithInt = pUStack_80;
            pUVar10->m_Position = UVar1;
            (pUVar19->m_Size).y = (float)pUStack_80;
            pUVar19->m_moduleIdx = (int)fStack_88;
            (pUVar19->m_Size).x = fStack_84;
            __this->m_UpdateVertices = false;
            return;
          }
          func_0x00e89b48();
          func_0x00e89944();
          pUVar17 = __this->m_Vertices;
          unaff_r6 = (void *)0x0;
          fVar37 = extraout_s0_45;
          fVar22 = extraout_s1_71;
          fVar21 = extraout_s2_51;
          fVar24 = extraout_s3_63;
          fVar25 = extraout_s4_13;
          fVar27 = extraout_s5_19;
          if (pUVar17 != (UISpriteX *)0x0) goto LAB_000faa78;
        }
      }
    }
    else {
      __this_57.m_YMin = extraout_r0_11;
      __this_57.m_XMin = extraout_r0_11;
      __this_57.m_Width = extraout_s2_42;
      __this_57.m_Height = extraout_s3_54;
      fVar37 = UnityEngine.Rect::get_xMax(__this_57,method_00);
      uVar39 = CONCAT44(extraout_r0_12,extraout_r0_12);
      __this_58.m_YMin = (float)extraout_s1_66;
      __this_58.m_XMin = fVar37;
      __this_58.m_Width = (float)extraout_s2_43;
      __this_58.m_Height = extraout_s3_55;
      UnityEngine.Rect::get_xMin(__this_58,&pvStack_70);
      fVar37 = extraout_r0_13;
      fVar21 = extraout_s2_44;
      fVar24 = extraout_s3_56;
      fVar25 = extraout_s4_08;
      fVar27 = extraout_s5_14;
      if (extraout_r0_12 < extraout_r0_13) goto LAB_000faa1e;
      __this_59.m_YMin = extraout_r0_13;
      __this_59.m_XMin = extraout_r0_13;
      __this_59.m_Width = extraout_s2_44;
      __this_59.m_Height = extraout_s3_56;
      fVar37 = UnityEngine.Rect::get_yMin(__this_59,method_00);
      uVar39 = CONCAT44(extraout_r0_14,extraout_r0_14);
      __this_60.m_YMin = (float)extraout_s1_67;
      __this_60.m_XMin = fVar37;
      __this_60.m_Width = (float)extraout_s2_45;
      __this_60.m_Height = extraout_s3_57;
      UnityEngine.Rect::get_yMax(__this_60,&pvStack_70);
      fVar37 = extraout_r0_15;
      fVar21 = extraout_s2_46;
      fVar24 = extraout_s3_58;
      fVar25 = extraout_s4_09;
      fVar27 = extraout_s5_15;
      if (extraout_r0_15 < extraout_r0_14) goto LAB_000faa1e;
      __this_61.m_YMin = extraout_r0_15;
      __this_61.m_XMin = extraout_r0_15;
      __this_61.m_Width = extraout_s2_46;
      __this_61.m_Height = extraout_s3_58;
      fVar37 = UnityEngine.Rect::get_yMax(__this_61,method_00);
      uVar39 = CONCAT44(extraout_r0_16,extraout_r0_16);
      __this_62.m_YMin = (float)extraout_s1_68;
      __this_62.m_XMin = fVar37;
      __this_62.m_Width = (float)extraout_s2_47;
      __this_62.m_Height = extraout_s3_59;
      UnityEngine.Rect::get_yMin(__this_62,&pvStack_70);
      fVar37 = extraout_r0_17;
      fVar21 = extraout_s2_48;
      fVar24 = extraout_s3_60;
      fVar25 = extraout_s4_10;
      fVar27 = extraout_s5_16;
      if (extraout_r0_16 < extraout_r0_17) goto LAB_000faa1e;
      __this_63.m_YMin = extraout_r0_17;
      __this_63.m_XMin = extraout_r0_17;
      __this_63.m_Width = extraout_s2_48;
      __this_63.m_Height = extraout_s3_60;
      fVar37 = UnityEngine.Rect::get_xMin(__this_63,method_00);
      __this_64.m_YMin = (float)extraout_s1_73;
      __this_64.m_XMin = fVar37;
      __this_64.m_Width = (float)extraout_s2_53;
      __this_64.m_Height = extraout_s3_65;
      UnityEngine.Rect::get_xMin(__this_64,&pvStack_70);
      fVar37 = extraout_r0_19;
      fVar21 = extraout_r0_19;
      uVar30 = extraout_s2_54;
      fVar24 = extraout_s3_66;
      if (extraout_r0_19 < extraout_r0_18) {
        __this_65.m_YMin = extraout_r0_19;
        __this_65.m_XMin = extraout_r0_19;
        __this_65.m_Width = (float)extraout_s2_54;
        __this_65.m_Height = extraout_s3_66;
        fVar37 = UnityEngine.Rect::get_xMin(__this_65,method_00);
        __this_66.m_YMin = (float)extraout_s1_74;
        __this_66.m_XMin = fVar37;
        __this_66.m_Width = (float)extraout_s2_55;
        __this_66.m_Height = extraout_s3_67;
        UnityEngine.Rect::set_xMin(__this_66,value,&pvStack_70);
        fVar37 = extraout_s0_47;
        fVar21 = extraout_s1_75;
        uVar30 = extraout_s2_56;
        fVar24 = extraout_s3_68;
      }
      __this_67.m_YMin = fVar21;
      __this_67.m_XMin = fVar37;
      __this_67.m_Width = (float)uVar30;
      __this_67.m_Height = fVar24;
      fVar37 = UnityEngine.Rect::get_xMax(__this_67,method_00);
      __this_68.m_YMin = (float)extraout_s1_76;
      __this_68.m_XMin = fVar37;
      __this_68.m_Width = (float)extraout_s2_57;
      __this_68.m_Height = extraout_s3_69;
      UnityEngine.Rect::get_xMax(__this_68,&pvStack_70);
      fVar37 = extraout_r0_21;
      fVar21 = extraout_r0_21;
      uVar30 = extraout_s2_58;
      fVar24 = extraout_s3_70;
      if (extraout_r0_20 < extraout_r0_21) {
        __this_69.m_YMin = extraout_r0_21;
        __this_69.m_XMin = extraout_r0_21;
        __this_69.m_Width = (float)extraout_s2_58;
        __this_69.m_Height = extraout_s3_70;
        fVar37 = UnityEngine.Rect::get_xMax(__this_69,method_00);
        __this_70.m_YMin = (float)extraout_s1_77;
        __this_70.m_XMin = fVar37;
        __this_70.m_Width = (float)extraout_s2_59;
        __this_70.m_Height = extraout_s3_71;
        UnityEngine.Rect::set_xMax(__this_70,value_00,&pvStack_70);
        fVar37 = extraout_s0_48;
        fVar21 = extraout_s1_78;
        uVar30 = extraout_s2_60;
        fVar24 = extraout_s3_72;
      }
      __this_71.m_YMin = fVar21;
      __this_71.m_XMin = fVar37;
      __this_71.m_Width = (float)uVar30;
      __this_71.m_Height = fVar24;
      fVar37 = UnityEngine.Rect::get_yMin(__this_71,method_00);
      __this_72.m_YMin = (float)extraout_s1_79;
      __this_72.m_XMin = fVar37;
      __this_72.m_Width = (float)extraout_s2_61;
      __this_72.m_Height = extraout_s3_73;
      UnityEngine.Rect::get_yMin(__this_72,&pvStack_70);
      fVar37 = extraout_r0_23;
      fVar21 = extraout_r0_23;
      uVar30 = extraout_s2_62;
      fVar24 = extraout_s3_74;
      if (extraout_r0_23 < extraout_r0_22) {
        __this_73.m_YMin = extraout_r0_23;
        __this_73.m_XMin = extraout_r0_23;
        __this_73.m_Width = (float)extraout_s2_62;
        __this_73.m_Height = extraout_s3_74;
        fVar37 = UnityEngine.Rect::get_yMin(__this_73,method_00);
        __this_74.m_YMin = (float)extraout_s1_80;
        __this_74.m_XMin = fVar37;
        __this_74.m_Width = (float)extraout_s2_63;
        __this_74.m_Height = extraout_s3_75;
        UnityEngine.Rect::set_yMin(__this_74,value_01,&pvStack_70);
        fVar37 = extraout_s0_49;
        fVar21 = extraout_s1_81;
        uVar30 = extraout_s2_64;
        fVar24 = extraout_s3_76;
      }
      __this_75.m_YMin = fVar21;
      __this_75.m_XMin = fVar37;
      __this_75.m_Width = (float)uVar30;
      __this_75.m_Height = fVar24;
      fVar37 = UnityEngine.Rect::get_yMax(__this_75,method_00);
      __this_76.m_YMin = (float)extraout_s1_82;
      __this_76.m_XMin = fVar37;
      __this_76.m_Width = (float)extraout_s2_65;
      __this_76.m_Height = extraout_s3_77;
      UnityEngine.Rect::get_yMax(__this_76,&pvStack_70);
      if (extraout_r0_24 < extraout_r0_25) {
        __this_77.m_YMin = extraout_r0_25;
        __this_77.m_XMin = extraout_r0_25;
        __this_77.m_Width = (float)extraout_s2_66;
        __this_77.m_Height = extraout_s3_78;
        fVar37 = UnityEngine.Rect::get_yMax(__this_77,method_00);
        __this_78.m_YMin = (float)extraout_s1_83;
        __this_78.m_XMin = fVar37;
        __this_78.m_Width = (float)extraout_s2_67;
        __this_78.m_Height = extraout_s3_79;
        UnityEngine.Rect::set_yMax(__this_78,value_02,&pvStack_70);
      }
      UVar1 = UnityEngine.Vector2::get_zero(&uStack_b4,(void *)0x0);
      __this_79.m_Width = (float)extraout_s2_68;
      __this_79.m_XMin = UVar1.x;
      __this_79.m_YMin = UVar1.y;
      __this_79.m_Height = extraout_s3_80;
      fVar37 = UnityEngine.Rect::get_xMin(__this_79,&pvStack_70);
      __this_80.m_YMin = (float)extraout_s1_84;
      __this_80.m_XMin = fVar37;
      __this_80.m_Width = (float)extraout_s2_69;
      __this_80.m_Height = extraout_s3_81;
      UnityEngine.Rect::get_yMax(__this_80,&pvStack_70);
      UVar1 = UnityEngine.Vector2::get_zero(&uStack_bc,(void *)0x0);
      __this_81.m_Width = (float)extraout_s2_70;
      __this_81.m_XMin = UVar1.x;
      __this_81.m_YMin = UVar1.y;
      __this_81.m_Height = extraout_s3_82;
      fVar37 = UnityEngine.Rect::get_xMax(__this_81,&pvStack_70);
      uStack_138 = CONCAT44(uStack_138._4_4_,extraout_r0_28);
      __this_82.m_YMin = (float)extraout_s1_85;
      __this_82.m_XMin = fVar37;
      __this_82.m_Width = (float)extraout_s2_71;
      __this_82.m_Height = extraout_s3_83;
      UnityEngine.Rect::get_yMax(__this_82,&pvStack_70);
      uStack_140 = CONCAT44(uStack_140._4_4_,extraout_r0_29);
      UVar1 = UnityEngine.Vector2::get_zero(&uStack_c4,(void *)0x0);
      __this_83.m_Width = (float)extraout_s2_72;
      __this_83.m_XMin = UVar1.x;
      __this_83.m_YMin = UVar1.y;
      __this_83.m_Height = extraout_s3_84;
      fVar37 = UnityEngine.Rect::get_xMax(__this_83,&pvStack_70);
      __this_84.m_YMin = (float)extraout_s1_86;
      __this_84.m_XMin = fVar37;
      __this_84.m_Width = (float)extraout_s2_73;
      __this_84.m_Height = extraout_s3_85;
      uStack_144 = extraout_r0_30;
      UnityEngine.Rect::get_yMin(__this_84,&pvStack_70);
      uStack_148 = extraout_r0_31;
      UVar1 = UnityEngine.Vector2::get_zero(&uStack_cc,(void *)0x0);
      __this_85.m_Width = (float)extraout_s2_74;
      __this_85.m_XMin = UVar1.x;
      __this_85.m_YMin = UVar1.y;
      __this_85.m_Height = extraout_s3_86;
      fVar37 = UnityEngine.Rect::get_xMin(__this_85,&pvStack_70);
      __this_86.m_YMin = (float)extraout_s1_87;
      __this_86.m_XMin = fVar37;
      __this_86.m_Width = (float)extraout_s2_75;
      __this_86.m_Height = extraout_s3_87;
      uStack_14c = extraout_r0_32;
      fVar37 = UnityEngine.Rect::get_yMin(__this_86,&pvStack_70);
      __this_87.m_YMin = (float)extraout_s1_88;
      __this_87.m_XMin = fVar37;
      __this_87.m_Width = (float)extraout_s2_76;
      __this_87.m_Height = extraout_s3_88;
      UnityEngine.Rect::get_xMin(__this_87,method_00);
      pvVar11 = __this->m_ClipOffs;
      pUVar10 = (UISpriteX *)0x0;
      unaff_r6 = extraout_r0_26;
      pUVar19 = extraout_r0_33;
      unaff_r11 = extraout_r0_27;
      uVar39 = CONCAT44(extraout_r0_24,extraout_r0_24);
      if (pvVar11 != (void *)0x0) {
        unaff_d10 = CONCAT44(extraout_r0_34,extraout_r0_34);
        uVar32 = CONCAT44(extraout_r0_26,extraout_r0_26);
        uVar30 = extraout_s1_89;
        uVar31 = extraout_s2_77;
        fVar37 = extraout_s3_89;
        if (*(int *)((int)pvVar11 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar30 = extraout_s1_90;
          uVar31 = extraout_s2_78;
          fVar37 = extraout_s3_90;
        }
        uVar39 = FloatVectorAdd(unaff_d10,CONCAT44(uVar30,*(undefined4 *)((int)pvVar11 + 0x10)),2);
        __this_88.m_YMin = (float)uVar30;
        __this_88.m_XMin = (float)*(undefined4 *)((int)pvVar11 + 0x10);
        __this_88.m_Width = (float)uVar31;
        __this_88.m_Height = fVar37;
        UnityEngine.Rect::get_xMin(__this_88,&pvStack_70);
        fVar37 = extraout_r0_35;
        fVar21 = extraout_r0_35;
        uVar30 = extraout_s2_79;
        fVar24 = extraout_s3_91;
        if (extraout_r0_35 < (float)uVar39) {
          __this_89.m_YMin = extraout_r0_35;
          __this_89.m_XMin = extraout_r0_35;
          __this_89.m_Width = (float)extraout_s2_79;
          __this_89.m_Height = extraout_s3_91;
          UnityEngine.Rect::get_xMin(__this_89,method_00);
          pvVar11 = __this->m_ClipOffs;
          pUVar10 = (UISpriteX *)0x0;
          unaff_d9 = uVar32;
          if (pvVar11 == (void *)0x0) goto LAB_000fb384;
          uVar39 = CONCAT44(extraout_r0_36,extraout_r0_36);
          fVar21 = extraout_s1_91;
          uVar30 = extraout_s2_80;
          fVar24 = extraout_s3_92;
          if (*(int *)((int)pvVar11 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar21 = extraout_s1_92;
            uVar30 = extraout_s2_81;
            fVar24 = extraout_s3_93;
          }
          fVar37 = *(float *)((int)pvVar11 + 0x10);
          uVar32 = FloatVectorAdd(uVar39,CONCAT44(fVar21,fVar37),2);
        }
        __this_90.m_YMin = fVar21;
        __this_90.m_XMin = fVar37;
        __this_90.m_Width = (float)uVar30;
        __this_90.m_Height = fVar24;
        UnityEngine.Rect::get_yMax(__this_90,method_00);
        pvVar11 = __this->m_ClipOffs;
        pUVar10 = (UISpriteX *)0x0;
        unaff_d9 = uVar32;
        if (pvVar11 != (void *)0x0) {
          unaff_d10 = CONCAT44(extraout_r0_37,extraout_r0_37);
          uVar40 = CONCAT44(extraout_r0_27,extraout_r0_27);
          uVar30 = extraout_s1_93;
          uVar31 = extraout_s2_82;
          fVar37 = extraout_s3_94;
          if (*(int *)((int)pvVar11 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar30 = extraout_s1_94;
            uVar31 = extraout_s2_83;
            fVar37 = extraout_s3_95;
          }
          uVar39 = FloatVectorAdd(unaff_d10,CONCAT44(uVar30,*(undefined4 *)((int)pvVar11 + 0x14)),2)
          ;
          __this_91.m_YMin = (float)uVar30;
          __this_91.m_XMin = (float)*(undefined4 *)((int)pvVar11 + 0x14);
          __this_91.m_Width = (float)uVar31;
          __this_91.m_Height = fVar37;
          UnityEngine.Rect::get_yMax(__this_91,&pvStack_70);
          fVar37 = extraout_r0_38;
          fVar21 = extraout_r0_38;
          uVar30 = extraout_s2_84;
          fVar24 = extraout_s3_96;
          if ((float)uVar39 < extraout_r0_38) {
            __this_92.m_YMin = extraout_r0_38;
            __this_92.m_XMin = extraout_r0_38;
            __this_92.m_Width = (float)extraout_s2_84;
            __this_92.m_Height = extraout_s3_96;
            UnityEngine.Rect::get_yMax(__this_92,method_00);
            pvVar11 = __this->m_ClipOffs;
            pUVar10 = (UISpriteX *)0x0;
            unaff_d15 = uVar40;
            if (pvVar11 == (void *)0x0) goto LAB_000fb384;
            uVar39 = CONCAT44(extraout_r0_39,extraout_r0_39);
            fVar21 = extraout_s1_95;
            uVar30 = extraout_s2_85;
            fVar24 = extraout_s3_97;
            if (*(int *)((int)pvVar11 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar21 = extraout_s1_96;
              uVar30 = extraout_s2_86;
              fVar24 = extraout_s3_98;
            }
            fVar37 = *(float *)((int)pvVar11 + 0x14);
            uVar40 = FloatVectorAdd(uVar39,CONCAT44(fVar21,fVar37),2);
          }
          __this_93.m_YMin = fVar21;
          __this_93.m_XMin = fVar37;
          __this_93.m_Width = (float)uVar30;
          __this_93.m_Height = fVar24;
          UnityEngine.Rect::get_xMax(__this_93,method_00);
          pvVar11 = __this->m_ClipOffs;
          pUVar10 = (UISpriteX *)0x0;
          unaff_d15 = uVar40;
          if (pvVar11 != (void *)0x0) {
            unaff_d12 = CONCAT44(extraout_r0_40,extraout_r0_40);
            uVar41 = CONCAT44((undefined4)uStack_138,(undefined4)uStack_138);
            uVar30 = extraout_s1_97;
            uVar31 = extraout_s2_87;
            fVar37 = extraout_s3_99;
            if (*(uint *)((int)pvVar11 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar30 = extraout_s1_98;
              uVar31 = extraout_s2_88;
              fVar37 = extraout_s3_x00100;
            }
            uVar39 = FloatVectorAdd(unaff_d12,CONCAT44(uVar30,*(undefined4 *)((int)pvVar11 + 0x18)),
                                    2);
            __this_94.m_YMin = (float)uVar30;
            __this_94.m_XMin = (float)*(undefined4 *)((int)pvVar11 + 0x18);
            __this_94.m_Width = (float)uVar31;
            __this_94.m_Height = fVar37;
            UnityEngine.Rect::get_xMax(__this_94,&pvStack_70);
            fVar37 = extraout_r0_41;
            fVar21 = extraout_r0_41;
            uVar30 = extraout_s2_89;
            fVar24 = extraout_s3_x00101;
            if ((float)uVar39 < extraout_r0_41) {
              __this_95.m_YMin = extraout_r0_41;
              __this_95.m_XMin = extraout_r0_41;
              __this_95.m_Width = (float)extraout_s2_89;
              __this_95.m_Height = extraout_s3_x00101;
              UnityEngine.Rect::get_xMax(__this_95,method_00);
              pvVar11 = __this->m_ClipOffs;
              pUVar10 = (UISpriteX *)0x0;
              unaff_d10 = uVar41;
              if (pvVar11 == (void *)0x0) goto LAB_000fb384;
              uVar39 = CONCAT44(extraout_r0_42,extraout_r0_42);
              fVar21 = extraout_s1_99;
              uVar30 = extraout_s2_90;
              fVar24 = extraout_s3_x00102;
              if (*(uint *)((int)pvVar11 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                fVar21 = extraout_s1_x00100;
                uVar30 = extraout_s2_91;
                fVar24 = extraout_s3_x00103;
              }
              fVar37 = *(float *)((int)pvVar11 + 0x18);
              uVar41 = FloatVectorAdd(uVar39,CONCAT44(fVar21,fVar37),2);
            }
            __this_96.m_YMin = fVar21;
            __this_96.m_XMin = fVar37;
            __this_96.m_Width = (float)uVar30;
            __this_96.m_Height = fVar24;
            UnityEngine.Rect::get_yMax(__this_96,method_00);
            pvVar11 = __this->m_ClipOffs;
            pUVar10 = (UISpriteX *)0x0;
            unaff_d10 = uVar41;
            if (pvVar11 != (void *)0x0) {
              unaff_d12 = CONCAT44(extraout_r0_43,extraout_r0_43);
              unaff_d11 = CONCAT44((undefined4)uStack_140,(undefined4)uStack_140);
              uVar30 = extraout_s1_x00101;
              uVar31 = extraout_s2_92;
              fVar37 = extraout_s3_x00104;
              if (*(uint *)((int)pvVar11 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar30 = extraout_s1_x00102;
                uVar31 = extraout_s2_93;
                fVar37 = extraout_s3_x00105;
              }
              uVar39 = FloatVectorAdd(unaff_d12,
                                      CONCAT44(uVar30,*(undefined4 *)((int)pvVar11 + 0x1c)),2);
              __this_97.m_YMin = (float)uVar30;
              __this_97.m_XMin = (float)*(undefined4 *)((int)pvVar11 + 0x1c);
              __this_97.m_Width = (float)uVar31;
              __this_97.m_Height = fVar37;
              UnityEngine.Rect::get_yMax(__this_97,&pvStack_70);
              fVar37 = extraout_r0_44;
              fVar21 = extraout_r0_44;
              uVar30 = extraout_s2_94;
              fVar24 = extraout_s3_x00106;
              if ((float)uVar39 < extraout_r0_44) {
                __this_98.m_YMin = extraout_r0_44;
                __this_98.m_XMin = extraout_r0_44;
                __this_98.m_Width = (float)extraout_s2_94;
                __this_98.m_Height = extraout_s3_x00106;
                UnityEngine.Rect::get_yMax(__this_98,method_00);
                pvVar11 = __this->m_ClipOffs;
                pUVar10 = (UISpriteX *)0x0;
                if (pvVar11 == (void *)0x0) goto LAB_000fb384;
                uVar39 = CONCAT44(extraout_r0_45,extraout_r0_45);
                fVar21 = extraout_s1_x00103;
                uVar30 = extraout_s2_95;
                fVar24 = extraout_s3_x00107;
                if (*(uint *)((int)pvVar11 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar21 = extraout_s1_x00104;
                  uVar30 = extraout_s2_96;
                  fVar24 = extraout_s3_x00108;
                }
                fVar37 = *(float *)((int)pvVar11 + 0x1c);
                unaff_d11 = FloatVectorAdd(uVar39,CONCAT44(fVar21,fVar37),2);
              }
              __this_99.m_YMin = fVar21;
              __this_99.m_XMin = fVar37;
              __this_99.m_Width = (float)uVar30;
              __this_99.m_Height = fVar24;
              UnityEngine.Rect::get_xMax(__this_99,method_00);
              pvVar11 = __this->m_ClipOffs;
              pUVar10 = (UISpriteX *)0x0;
              if (pvVar11 != (void *)0x0) {
                unaff_d14 = CONCAT44(extraout_r0_46,extraout_r0_46);
                uVar42 = CONCAT44(uStack_144,uStack_144);
                uVar30 = extraout_s1_x00105;
                uVar31 = extraout_s2_97;
                fVar37 = extraout_s3_x00109;
                if (*(uint *)((int)pvVar11 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar30 = extraout_s1_x00106;
                  uVar31 = extraout_s2_98;
                  fVar37 = extraout_s3_x00110;
                }
                uVar39 = FloatVectorAdd(unaff_d14,
                                        CONCAT44(uVar30,*(undefined4 *)((int)pvVar11 + 0x20)),2);
                __this_x00100.m_YMin = (float)uVar30;
                __this_x00100.m_XMin = (float)*(undefined4 *)((int)pvVar11 + 0x20);
                __this_x00100.m_Width = (float)uVar31;
                __this_x00100.m_Height = fVar37;
                UnityEngine.Rect::get_xMax(__this_x00100,&pvStack_70);
                fVar37 = extraout_r0_47;
                fVar21 = extraout_r0_47;
                uVar30 = extraout_s2_99;
                fVar24 = extraout_s3_x00111;
                if ((float)uVar39 < extraout_r0_47) {
                  __this_x00101.m_YMin = extraout_r0_47;
                  __this_x00101.m_XMin = extraout_r0_47;
                  __this_x00101.m_Width = (float)extraout_s2_99;
                  __this_x00101.m_Height = extraout_s3_x00111;
                  UnityEngine.Rect::get_xMax(__this_x00101,method_00);
                  pvVar11 = __this->m_ClipOffs;
                  pUVar10 = (UISpriteX *)0x0;
                  unaff_d12 = uVar42;
                  if (pvVar11 == (void *)0x0) goto LAB_000fb384;
                  uVar39 = CONCAT44(extraout_r0_48,extraout_r0_48);
                  fVar21 = extraout_s1_x00107;
                  uVar30 = extraout_s2_x00100;
                  fVar24 = extraout_s3_x00112;
                  if (*(uint *)((int)pvVar11 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    fVar21 = extraout_s1_x00108;
                    uVar30 = extraout_s2_x00101;
                    fVar24 = extraout_s3_x00113;
                  }
                  fVar37 = *(float *)((int)pvVar11 + 0x20);
                  uVar42 = FloatVectorAdd(uVar39,CONCAT44(fVar21,fVar37),2);
                }
                __this_x00102.m_YMin = fVar21;
                __this_x00102.m_XMin = fVar37;
                __this_x00102.m_Width = (float)uVar30;
                __this_x00102.m_Height = fVar24;
                UnityEngine.Rect::get_yMin(__this_x00102,method_00);
                pvVar11 = __this->m_ClipOffs;
                pUVar10 = (UISpriteX *)0x0;
                unaff_d12 = uVar42;
                if (pvVar11 != (void *)0x0) {
                  unaff_d14 = CONCAT44(extraout_r0_49,extraout_r0_49);
                  unaff_d13 = CONCAT44(uStack_148,uStack_148);
                  uVar30 = extraout_s1_x00109;
                  uVar31 = extraout_s2_x00102;
                  fVar37 = extraout_s3_x00114;
                  if (*(uint *)((int)pvVar11 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar30 = extraout_s1_x00110;
                    uVar31 = extraout_s2_x00103;
                    fVar37 = extraout_s3_x00115;
                  }
                  uVar39 = FloatVectorAdd(unaff_d14,
                                          CONCAT44(uVar30,*(undefined4 *)((int)pvVar11 + 0x24)),2);
                  __this_x00103.m_YMin = (float)uVar30;
                  __this_x00103.m_XMin = (float)*(undefined4 *)((int)pvVar11 + 0x24);
                  __this_x00103.m_Width = (float)uVar31;
                  __this_x00103.m_Height = fVar37;
                  uStack_138 = unaff_d11;
                  UnityEngine.Rect::get_yMin(__this_x00103,&pvStack_70);
                  fVar37 = extraout_r0_50;
                  fVar21 = extraout_r0_50;
                  uVar30 = extraout_s2_x00104;
                  fVar24 = extraout_s3_x00116;
                  if (extraout_r0_50 < (float)uVar39) {
                    __this_x00104.m_YMin = extraout_r0_50;
                    __this_x00104.m_XMin = extraout_r0_50;
                    __this_x00104.m_Width = (float)extraout_s2_x00104;
                    __this_x00104.m_Height = extraout_s3_x00116;
                    UnityEngine.Rect::get_yMin(__this_x00104,method_00);
                    pvVar11 = __this->m_ClipOffs;
                    pUVar10 = (UISpriteX *)0x0;
                    if (pvVar11 == (void *)0x0) goto LAB_000fb384;
                    uVar39 = CONCAT44(extraout_r0_51,extraout_r0_51);
                    fVar21 = extraout_s1_x00111;
                    uVar30 = extraout_s2_x00105;
                    fVar24 = extraout_s3_x00117;
                    if (*(uint *)((int)pvVar11 + 0xc) < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar21 = extraout_s1_x00112;
                      uVar30 = extraout_s2_x00106;
                      fVar24 = extraout_s3_x00118;
                    }
                    fVar37 = *(float *)((int)pvVar11 + 0x24);
                    unaff_d13 = FloatVectorAdd(uVar39,CONCAT44(fVar21,fVar37),2);
                  }
                  __this_x00105.m_YMin = fVar21;
                  __this_x00105.m_XMin = fVar37;
                  __this_x00105.m_Width = (float)uVar30;
                  __this_x00105.m_Height = fVar24;
                  UnityEngine.Rect::get_xMin(__this_x00105,method_00);
                  pvVar11 = __this->m_ClipOffs;
                  pUVar10 = (UISpriteX *)0x0;
                  unaff_d11 = uVar40;
                  if (pvVar11 != (void *)0x0) {
                    unaff_d15 = CONCAT44(extraout_r0_52,extraout_r0_52);
                    unaff_d14 = CONCAT44(uStack_14c,uStack_14c);
                    uVar30 = extraout_s1_x00113;
                    uVar31 = extraout_s2_x00107;
                    fVar37 = extraout_s3_x00119;
                    if (*(uint *)((int)pvVar11 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar30 = extraout_s1_x00114;
                      uVar31 = extraout_s2_x00108;
                      fVar37 = extraout_s3_x00120;
                    }
                    uVar39 = FloatVectorAdd(unaff_d15,
                                            CONCAT44(uVar30,*(undefined4 *)((int)pvVar11 + 0x28)),2)
                    ;
                    __this_x00106.m_YMin = (float)uVar30;
                    __this_x00106.m_XMin = (float)*(undefined4 *)((int)pvVar11 + 0x28);
                    __this_x00106.m_Width = (float)uVar31;
                    __this_x00106.m_Height = fVar37;
                    uStack_140 = unaff_d13;
                    UnityEngine.Rect::get_xMin(__this_x00106,&pvStack_70);
                    fVar37 = extraout_r0_53;
                    fVar21 = extraout_r0_53;
                    uVar30 = extraout_s2_x00109;
                    fVar24 = extraout_s3_x00121;
                    if (extraout_r0_53 < (float)uVar39) {
                      __this_x00107.m_YMin = extraout_r0_53;
                      __this_x00107.m_XMin = extraout_r0_53;
                      __this_x00107.m_Width = (float)extraout_s2_x00109;
                      __this_x00107.m_Height = extraout_s3_x00121;
                      UnityEngine.Rect::get_xMin(__this_x00107,method_00);
                      pvVar11 = __this->m_ClipOffs;
                      pUVar10 = (UISpriteX *)0x0;
                      if (pvVar11 == (void *)0x0) goto LAB_000fb384;
                      uVar39 = CONCAT44(extraout_r0_54,extraout_r0_54);
                      fVar21 = extraout_s1_x00115;
                      uVar30 = extraout_s2_x00110;
                      fVar24 = extraout_s3_x00122;
                      if (*(uint *)((int)pvVar11 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        fVar21 = extraout_s1_x00116;
                        uVar30 = extraout_s2_x00111;
                        fVar24 = extraout_s3_x00123;
                      }
                      fVar37 = *(float *)((int)pvVar11 + 0x28);
                      unaff_d14 = FloatVectorAdd(uVar39,CONCAT44(fVar21,fVar37),2);
                    }
                    __this_x00108.m_YMin = fVar21;
                    __this_x00108.m_XMin = fVar37;
                    __this_x00108.m_Width = (float)uVar30;
                    __this_x00108.m_Height = fVar24;
                    UnityEngine.Rect::get_yMin(__this_x00108,method_00);
                    pvVar11 = __this->m_ClipOffs;
                    pUVar10 = (UISpriteX *)0x0;
                    unaff_d13 = uVar42;
                    if (pvVar11 != (void *)0x0) {
                      unaff_d15 = CONCAT44(extraout_r0_33,extraout_r0_33);
                      uVar30 = extraout_s1_x00117;
                      uVar31 = extraout_s2_x00112;
                      fVar37 = extraout_s3_x00124;
                      if (*(uint *)((int)pvVar11 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar30 = extraout_s1_x00118;
                        uVar31 = extraout_s2_x00113;
                        fVar37 = extraout_s3_x00125;
                      }
                      uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_55,extraout_r0_55),
                                              CONCAT44(uVar30,*(undefined4 *)((int)pvVar11 + 0x2c)),
                                              2);
                      __this_x00109.m_YMin = (float)uVar30;
                      __this_x00109.m_XMin = (float)*(undefined4 *)((int)pvVar11 + 0x2c);
                      __this_x00109.m_Width = (float)uVar31;
                      __this_x00109.m_Height = fVar37;
                      UnityEngine.Rect::get_yMin(__this_x00109,&pvStack_70);
                      fVar37 = extraout_r0_56;
                      fVar21 = extraout_r0_56;
                      fVar24 = extraout_s2_x00114;
                      fVar25 = extraout_s3_x00126;
                      fVar27 = extraout_s4_15;
                      fVar22 = extraout_s5_21;
                      unaff_d10 = uVar32;
                      unaff_d12 = uVar41;
                      if (extraout_r0_56 < (float)uVar39) {
                        __this_x00110.m_YMin = extraout_r0_56;
                        __this_x00110.m_XMin = extraout_r0_56;
                        __this_x00110.m_Width = extraout_s2_x00114;
                        __this_x00110.m_Height = extraout_s3_x00126;
                        UnityEngine.Rect::get_yMin(__this_x00110,method_00);
                        pvVar11 = __this->m_ClipOffs;
                        pUVar10 = (UISpriteX *)0x0;
                        if (pvVar11 == (void *)0x0) goto LAB_000fb384;
                        uVar39 = CONCAT44(extraout_r0_57,extraout_r0_57);
                        fVar21 = extraout_s1_x00119;
                        fVar24 = extraout_s2_x00115;
                        fVar25 = extraout_s3_x00127;
                        fVar27 = extraout_s4_16;
                        fVar22 = extraout_s5_22;
                        if (*(uint *)((int)pvVar11 + 0xc) < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          fVar21 = extraout_s1_x00120;
                          fVar24 = extraout_s2_x00116;
                          fVar25 = extraout_s3_x00128;
                          fVar27 = extraout_s4_17;
                          fVar22 = extraout_s5_23;
                        }
                        fVar37 = *(float *)((int)pvVar11 + 0x2c);
                        unaff_d15 = FloatVectorAdd(uVar39,CONCAT44(fVar21,fVar37),2);
                      }
                      uVar30 = (undefined4)((ulonglong)uVar32 >> 0x20);
                      unaff_r6 = (void *)__this->m_Rotation;
                      unaff_d9 = CONCAT44(uVar30,unaff_r6);
                      if ((float)unaff_r6 == 0.0) {
                        pvVar11 = __this->m_Vertices;
                        pUVar10 = (UISpriteX *)0x0;
                        unaff_r6 = extraout_r0_26;
                        if (pvVar11 != (void *)0x0) {
                          if (*(int *)((int)pvVar11 + 0xc) == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            fVar37 = extraout_s0_50;
                            fVar21 = extraout_s1_x00121;
                            fVar24 = extraout_s2_x00117;
                            fVar25 = extraout_s3_x00129;
                            fVar27 = extraout_s4_18;
                            fVar22 = extraout_s5_24;
                          }
                          uStack_d8 = 0;
                          uStack_d0 = 0;
                          afStack_160[0] = 0.0;
                          __this_37.y = fVar21;
                          __this_37.x = fVar37;
                          __this_37.z = fVar24;
                          UnityEngine.Vector3::_ctor(__this_37,fVar25,fVar27,fVar22,&uStack_d8);
                          uVar32 = uStack_138;
                          *(undefined4 *)((int)pvVar11 + 0x18) = uStack_d0;
                          *(undefined8 *)((int)pvVar11 + 0x10) = uStack_d8;
                          pvVar11 = __this->m_Vertices;
                          pUVar10 = (UISpriteX *)0x0;
                          if (pvVar11 != (void *)0x0) {
                            uVar30 = extraout_s0_51;
                            uVar31 = extraout_s1_x00122;
                            fVar37 = extraout_s2_x00118;
                            fVar21 = extraout_s3_x00130;
                            fVar24 = extraout_s4_19;
                            fVar25 = extraout_s5_25;
                            if (*(uint *)((int)pvVar11 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar30 = extraout_s0_52;
                              uVar31 = extraout_s1_x00123;
                              fVar37 = extraout_s2_x00119;
                              fVar21 = extraout_s3_x00131;
                              fVar24 = extraout_s4_20;
                              fVar25 = extraout_s5_26;
                            }
                            uStack_e0 = 0;
                            uStack_e4 = 0;
                            uStack_dc = 0;
                            afStack_160[0] = 0.0;
                            __this_38.y = (float)uVar31;
                            __this_38.x = (float)uVar30;
                            __this_38.z = fVar37;
                            UnityEngine.Vector3::_ctor(__this_38,fVar21,fVar24,fVar25,&uStack_e4);
                            *(undefined4 *)((int)pvVar11 + 0x24) = uStack_dc;
                            *(ulonglong *)((int)pvVar11 + 0x1c) = CONCAT44(uStack_e0,uStack_e4);
                            pvVar11 = __this->m_Vertices;
                            pUVar10 = (UISpriteX *)0x0;
                            uVar39 = uVar32;
                            if (pvVar11 != (void *)0x0) {
                              fVar37 = extraout_s2_x00120;
                              fVar21 = extraout_s3_x00132;
                              fVar24 = extraout_s4_21;
                              fVar25 = extraout_s5_27;
                              if (*(uint *)((int)pvVar11 + 0xc) < 3) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                fVar37 = extraout_s2_x00121;
                                fVar21 = extraout_s3_x00133;
                                fVar24 = extraout_s4_22;
                                fVar25 = extraout_s5_28;
                              }
                              uStack_ec = 0;
                              fStack_f0 = 0.0;
                              uStack_e8 = 0;
                              afStack_160[0] = 0.0;
                              __this_39.z = fVar37;
                              __this_39.x = (float)(undefined4)uStack_140;
                              __this_39.y = (float)uStack_140._4_4_;
                              UnityEngine.Vector3::_ctor(__this_39,fVar21,fVar24,fVar25,&fStack_f0);
                              *(undefined4 *)((int)pvVar11 + 0x30) = uStack_e8;
                              *(ulonglong *)((int)pvVar11 + 0x28) = CONCAT44(uStack_ec,fStack_f0);
                              pvVar11 = __this->m_Vertices;
                              pUVar10 = (UISpriteX *)0x0;
                              if (pvVar11 != (void *)0x0) {
                                uVar30 = extraout_s0_53;
                                uVar31 = extraout_s1_x00124;
                                fVar37 = extraout_s2_x00122;
                                fVar21 = extraout_s3_x00134;
                                fVar24 = extraout_s4_23;
                                fVar25 = extraout_s5_29;
                                if (*(uint *)((int)pvVar11 + 0xc) < 4) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar30 = extraout_s0_54;
                                  uVar31 = extraout_s1_x00125;
                                  fVar37 = extraout_s2_x00123;
                                  fVar21 = extraout_s3_x00135;
                                  fVar24 = extraout_s4_24;
                                  fVar25 = extraout_s5_30;
                                }
                                uStack_f8 = 0;
                                uStack_fc = 0;
                                uStack_f4 = 0;
                                afStack_160[0] = 0.0;
                                __this_40.y = (float)uVar31;
                                __this_40.x = (float)uVar30;
                                __this_40.z = fVar37;
                                UnityEngine.Vector3::_ctor
                                          (__this_40,fVar21,fVar24,fVar25,&uStack_fc);
                                uVar39 = CONCAT44(uStack_f8,uStack_fc);
LAB_000fb374:
                                *(undefined4 *)((int)pvVar11 + 0x3c) = uStack_f4;
                                *(undefined8 *)((int)pvVar11 + 0x34) = uVar39;
                                __this->m_UpdateVertices = false;
                                return;
                              }
                            }
                          }
                        }
                      }
                      else {
                        uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),(__this->m_Position).x);
                        __this_x00111.m_YMin = fVar21;
                        __this_x00111.m_XMin = fVar37;
                        __this_x00111.m_Width = fVar24;
                        __this_x00111.m_Height = fVar25;
                        fVar37 = UnityEngine.Rect::get_xMin(__this_x00111,&pvStack_70);
                        unaff_d12 = CONCAT44(extraout_r0_58,extraout_r0_58);
                        __this_x00112.m_YMin = (float)extraout_s1_x00126;
                        __this_x00112.m_XMin = fVar37;
                        __this_x00112.m_Width = (float)extraout_s2_x00124;
                        __this_x00112.m_Height = extraout_s3_x00136;
                        UnityEngine.Rect::get_yMax(__this_x00112,&pvStack_70);
                        unaff_d14 = CONCAT44(extraout_r0_59,extraout_r0_59);
                        unaff_d10 = CONCAT44(uVar30,(__this->m_Position).y);
                        pUVar17 = (UISpriteX *)_sinf(unaff_r6);
                        fVar37 = (float)_cosf(unaff_r6);
                        pvVar11 = __this->m_Vertices;
                        pUVar10 = (UISpriteX *)0x0;
                        method_00 = pUVar17;
                        if (pvVar11 != (void *)0x0) {
                          uVar32 = FloatVectorSub(uVar39,unaff_d12,2,0x20);
                          unaff_d12 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
                          uVar39 = CONCAT44(fVar37,fVar37);
                          unaff_d9 = CONCAT44(pUVar17,pUVar17);
                          uVar31 = extraout_s1_x00127;
                          fVar21 = extraout_s4_25;
                          fVar24 = extraout_s5_31;
                          if (*(int *)((int)pvVar11 + 0xc) == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            unaff_d10 = CONCAT44(uVar30,(__this->m_Position).y);
                            uVar31 = extraout_s1_x00128;
                            fVar21 = extraout_s4_26;
                            fVar24 = extraout_s5_32;
                          }
                          uVar40 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                          uVar41 = FloatVectorMult(uVar39,unaff_d12,2,0x20);
                          uVar42 = FloatVectorMult(unaff_d9,unaff_d12,2,0x20);
                          uVar40 = FloatVectorSub(uVar41,uVar40,2,0x20);
                          uVar42 = FloatVectorSub(CONCAT44(uVar31,-((float)uVar32 * fVar37)),uVar42,
                                                  2,0x20);
                          uStack_104 = 0;
                          uStack_108 = 0;
                          uVar41 = FloatVectorAdd(uVar40,unaff_d10,2);
                          uStack_100 = 0;
                          uVar40 = FloatVectorAdd(uVar42,CONCAT44(uVar31,(__this->m_Position).x),2);
                          afStack_160[0] = 0.0;
                          __this_33.z = (float)uVar41;
                          __this_33.x = (float)(int)uVar40;
                          __this_33.y = (float)(int)((ulonglong)uVar40 >> 0x20);
                          UnityEngine.Vector3::_ctor
                                    (__this_33,(float)((ulonglong)uVar41 >> 0x20),fVar21,fVar24,
                                     &uStack_108);
                          method_00 = (UISpriteX *)&pvStack_70;
                          *(undefined4 *)((int)pvVar11 + 0x18) = uStack_100;
                          *(ulonglong *)((int)pvVar11 + 0x10) = CONCAT44(uStack_104,uStack_108);
                          __this_x00113.m_YMin = (float)extraout_s1_x00129;
                          __this_x00113.m_XMin = (float)extraout_s0_55;
                          __this_x00113.m_Width = (float)extraout_s2_x00125;
                          __this_x00113.m_Height = extraout_s3_x00137;
                          fVar37 = UnityEngine.Rect::get_xMax(__this_x00113,method_00);
                          unaff_d10 = CONCAT44(extraout_r0_60,extraout_r0_60);
                          uVar30 = (undefined4)((ulonglong)uVar32 >> 0x20);
                          unaff_d11 = CONCAT44(uVar30,(__this->m_Position).x);
                          __this_x00114.m_YMin = (float)extraout_s1_x00130;
                          __this_x00114.m_XMin = fVar37;
                          __this_x00114.m_Width = (float)extraout_s2_x00126;
                          __this_x00114.m_Height = extraout_s3_x00138;
                          UnityEngine.Rect::get_yMax(__this_x00114,method_00);
                          pvVar11 = __this->m_Vertices;
                          fVar37 = (__this->m_Position).y;
                          pUVar10 = (UISpriteX *)0x0;
                          if (pvVar11 != (void *)0x0) {
                            uVar32 = FloatVectorSub(unaff_d10,unaff_d11,2,0x20);
                            uVar40 = FloatVectorSub(CONCAT44(extraout_r0_61,extraout_r0_61),
                                                    CONCAT44(extraout_s1_x00131,fVar37),2,0x20);
                            uVar31 = extraout_s1_x00131;
                            uVar23 = extraout_s3_x00139;
                            fVar21 = extraout_s4_27;
                            fVar24 = extraout_s5_33;
                            if (*(uint *)((int)pvVar11 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              fVar37 = (__this->m_Position).y;
                              uVar31 = extraout_s1_x00132;
                              uVar23 = extraout_s3_x00140;
                              fVar21 = extraout_s4_28;
                              fVar24 = extraout_s5_34;
                            }
                            uVar41 = FloatVectorMult(unaff_d9,uVar40,2,0x20);
                            uVar42 = FloatVectorMult(uVar39,uVar32,2,0x20);
                            uVar36 = FloatVectorMult(uVar39,uVar40,2,0x20);
                            uStack_110 = 0;
                            uVar35 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                            uStack_114 = 0;
                            uStack_10c = 0;
                            uVar40 = FloatVectorSub(uVar42,uVar41,2,0x20);
                            afStack_160[0] = 0.0;
                            uVar42 = FloatVectorAdd(uVar35,uVar36,2);
                            uVar41 = FloatVectorAdd(uVar40,CONCAT44(uVar23,(__this->m_Position).x),2
                                                   );
                            uVar40 = FloatVectorAdd(uVar42,CONCAT44(uVar31,fVar37),2);
                            __this_34.z = (float)uVar41;
                            __this_34.x = (float)(int)uVar40;
                            __this_34.y = (float)(int)((ulonglong)uVar40 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_34,(float)((ulonglong)uVar41 >> 0x20),fVar21,fVar24,
                                       &uStack_114);
                            method_00 = (UISpriteX *)&pvStack_70;
                            *(undefined4 *)((int)pvVar11 + 0x24) = uStack_10c;
                            *(ulonglong *)((int)pvVar11 + 0x1c) = CONCAT44(uStack_110,uStack_114);
                            __this_x00115.m_YMin = (float)extraout_s1_x00133;
                            __this_x00115.m_XMin = (float)extraout_s0_56;
                            __this_x00115.m_Width = (float)extraout_s2_x00127;
                            __this_x00115.m_Height = extraout_s3_x00141;
                            fVar37 = UnityEngine.Rect::get_xMax(__this_x00115,method_00);
                            unaff_d12 = CONCAT44(extraout_r0_62,extraout_r0_62);
                            unaff_d10 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),
                                                 (__this->m_Position).x);
                            unaff_d11 = CONCAT44(uVar30,(__this->m_Position).y);
                            __this_x00116.m_YMin = (float)extraout_s1_x00134;
                            __this_x00116.m_XMin = fVar37;
                            __this_x00116.m_Width = (float)extraout_s2_x00128;
                            __this_x00116.m_Height = extraout_s3_x00142;
                            UnityEngine.Rect::get_yMin(__this_x00116,method_00);
                            pvVar11 = __this->m_Vertices;
                            pUVar10 = (UISpriteX *)0x0;
                            if (pvVar11 != (void *)0x0) {
                              uVar32 = FloatVectorSub(unaff_d12,unaff_d10,2,0x20);
                              uVar40 = FloatVectorSub(unaff_d11,
                                                      CONCAT44(extraout_r0_63,extraout_r0_63),2,0x20
                                                     );
                              uVar31 = extraout_s1_x00135;
                              uVar23 = extraout_s3_x00143;
                              fVar37 = extraout_s4_29;
                              fVar21 = extraout_s5_35;
                              if (*(uint *)((int)pvVar11 + 0xc) < 3) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar31 = extraout_s1_x00136;
                                uVar23 = extraout_s3_x00144;
                                fVar37 = extraout_s4_30;
                                fVar21 = extraout_s5_36;
                              }
                              uVar41 = FloatVectorMult(unaff_d9,uVar40,2,0x20);
                              uVar35 = FloatVectorMult(uVar39,uVar32,2,0x20);
                              uVar42 = FloatVectorMult(uVar39,uVar40,2,0x20);
                              uVar36 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                              uStack_11c = 0;
                              uStack_120 = 0;
                              uVar40 = FloatVectorAdd(uVar35,uVar41,2);
                              uStack_118 = 0;
                              afStack_160[0] = 0.0;
                              uVar41 = FloatVectorSub(uVar36,uVar42,2,0x20);
                              uVar40 = FloatVectorAdd(uVar40,CONCAT44(uVar31,(__this->m_Position).x)
                                                      ,2);
                              uVar41 = FloatVectorAdd(uVar41,CONCAT44(uVar23,(__this->m_Position).y)
                                                      ,2);
                              __this_35.z = (float)uVar41;
                              __this_35.x = (float)(int)uVar40;
                              __this_35.y = (float)(int)((ulonglong)uVar40 >> 0x20);
                              UnityEngine.Vector3::_ctor
                                        (__this_35,(float)((ulonglong)uVar41 >> 0x20),fVar37,fVar21,
                                         &uStack_120);
                              method_00 = (UISpriteX *)&pvStack_70;
                              *(undefined4 *)((int)pvVar11 + 0x30) = uStack_118;
                              *(ulonglong *)((int)pvVar11 + 0x28) = CONCAT44(uStack_11c,uStack_120);
                              unaff_d10 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),
                                                   (__this->m_Position).x);
                              __this_x00117.m_YMin = (float)extraout_s1_x00137;
                              __this_x00117.m_XMin = (float)extraout_s0_57;
                              __this_x00117.m_Width = (float)extraout_s2_x00129;
                              __this_x00117.m_Height = extraout_s3_x00145;
                              fVar37 = UnityEngine.Rect::get_xMin(__this_x00117,method_00);
                              unaff_d12 = CONCAT44(extraout_r0_64,extraout_r0_64);
                              unaff_d11 = CONCAT44(uVar30,(__this->m_Position).y);
                              __this_x00118.m_YMin = (float)extraout_s1_x00138;
                              __this_x00118.m_XMin = fVar37;
                              __this_x00118.m_Width = (float)extraout_s2_x00130;
                              __this_x00118.m_Height = extraout_s3_x00146;
                              UnityEngine.Rect::get_yMin(__this_x00118,method_00);
                              pvVar11 = __this->m_Vertices;
                              pUVar10 = (UISpriteX *)0x0;
                              if (pvVar11 != (void *)0x0) {
                                uVar32 = FloatVectorSub(unaff_d10,unaff_d12,2,0x20);
                                uVar40 = FloatVectorSub(unaff_d11,
                                                        CONCAT44(extraout_r0_65,extraout_r0_65),2,
                                                        0x20);
                                uVar30 = extraout_s1_x00139;
                                uVar31 = extraout_s3_x00147;
                                fVar37 = extraout_s5_37;
                                if (*(uint *)((int)pvVar11 + 0xc) < 4) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar30 = extraout_s1_x00140;
                                  uVar31 = extraout_s3_x00148;
                                  fVar37 = extraout_s5_38;
                                }
                                uVar41 = FloatVectorMult(uVar39,uVar32,2,0x20);
                                fVar21 = (__this->m_Position).y;
                                uVar42 = FloatVectorMult(unaff_d9,uVar40,2,0x20);
                                uVar40 = FloatVectorMult(uVar39,uVar40,2,0x20);
                                uStack_128 = 0;
                                uStack_12c = 0;
                                uStack_124 = 0;
                                uVar39 = FloatVectorSub(uVar42,uVar41,2,0x20);
                                afStack_160[0] = 0.0;
                                uVar32 = FloatVectorSub(CONCAT44(uVar30,-((float)uVar32 *
                                                                         (float)pUVar17)),uVar40,2,
                                                        0x20);
                                uVar39 = FloatVectorAdd(uVar39,CONCAT44(uVar31,(__this->m_Position).
                                                                               x),2);
                                uVar32 = FloatVectorAdd(uVar32,CONCAT44(fVar37,fVar21),2);
                                __this_36.z = (float)uVar32;
                                __this_36.x = (float)(int)uVar39;
                                __this_36.y = (float)(int)((ulonglong)uVar39 >> 0x20);
                                UnityEngine.Vector3::_ctor
                                          (__this_36,(float)((ulonglong)uVar32 >> 0x20),fVar21,
                                           fVar37,&uStack_12c);
                                uVar39 = CONCAT44(uStack_128,uStack_12c);
                                uStack_f4 = uStack_124;
                                goto LAB_000fb374;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_000fb384:
    uVar30 = 0xfb389;
    uVar13 = func_0x00e899f0();
    if (*(char *)(uVar13 + 0x6d) != '\0') {
      uStack_164 = 0xfb389;
      uStack_1d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_1d8 = 0;
      uStack_1e4 = 0;
      uStack_1dc = 0;
      uStack_3b0 = *(undefined4 *)(uVar13 + 0x18);
      uVar40 = FloatVectorMult(CONCAT44(extraout_s3_x00149,*(undefined4 *)(uVar13 + 0x14)),
                               0x3f0000003f000000,2,0x20);
      uVar32 = FloatVectorMult(CONCAT44(extraout_s1_x00141,uStack_3b0),0x3f0000003f000000,2,0x20);
      uVar40 = FloatVectorSub(CONCAT44(extraout_s5_39,*(undefined4 *)(uVar13 + 0x1c)),uVar40,2,0x20)
      ;
      uVar32 = FloatVectorSub(CONCAT44(extraout_s7_04,*(undefined4 *)(uVar13 + 0x20)),uVar32,2,0x20)
      ;
      uVar41 = FPToFixed(uVar40,0,0,3,0x20);
      uVar40 = FPToFixed(uVar32,0,0,3,0x20);
      uVar32 = FixedToFP(uVar41,0,0,0,0x20);
      uVar40 = FixedToFP(uVar40,0,0,0,0x20);
      __this_x00119.m_YMin = (float)extraout_s1_x00141;
      __this_x00119.m_XMin = (float)uStack_3b0;
      __this_x00119.m_Width = (float)*(undefined4 *)(uVar13 + 0x14);
      __this_x00119.m_Height = extraout_s3_x00149;
      uStack_1c0 = uVar39;
      uStack_1b8 = unaff_d9;
      uStack_1b0 = unaff_d10;
      uStack_1a8 = unaff_d11;
      uStack_1a0 = unaff_d12;
      uStack_198 = unaff_d13;
      uStack_190 = unaff_d14;
      uStack_188 = unaff_d15;
      pUStack_180 = pUVar19;
      pUStack_17c = __this;
      pUStack_174 = pUVar10;
      pUStack_170 = method_00;
      pvStack_16c = unaff_r6;
      iStack_168 = (int)register0x00000054 + -8;
      UnityEngine.Rect::_ctor
                (__this_x00119,(float)uVar32,(float)((ulonglong)uVar32 >> 0x20),(float)uVar40,
                 (float)((ulonglong)uVar40 >> 0x20),&uStack_1d8);
      pvVar11 = (void *)(uVar13 + 0x84);
      __this_x00120.m_YMin = (float)extraout_s1_x00142;
      __this_x00120.m_XMin = (float)extraout_s0_58;
      __this_x00120.m_Width = (float)extraout_s2_x00131;
      __this_x00120.m_Height = extraout_s3_x00150;
      fVar37 = UnityEngine.Rect::get_xMin(__this_x00120,pvVar11);
      __this_x00121.m_YMin = (float)extraout_s1_x00143;
      __this_x00121.m_XMin = fVar37;
      __this_x00121.m_Width = (float)extraout_s2_x00132;
      __this_x00121.m_Height = extraout_s3_x00151;
      UnityEngine.Rect::get_xMax(__this_x00121,&uStack_1d8);
      fVar37 = extraout_r0_67;
      fVar21 = extraout_s2_x00133;
      fVar24 = extraout_s3_x00152;
      if (extraout_r0_66 <= extraout_r0_67) {
        __this_x00122.m_YMin = extraout_r0_67;
        __this_x00122.m_XMin = extraout_r0_67;
        __this_x00122.m_Width = extraout_s2_x00133;
        __this_x00122.m_Height = extraout_s3_x00152;
        fVar37 = UnityEngine.Rect::get_xMax(__this_x00122,pvVar11);
        __this_x00123.m_YMin = (float)extraout_s1_x00144;
        __this_x00123.m_XMin = fVar37;
        __this_x00123.m_Width = (float)extraout_s2_x00134;
        __this_x00123.m_Height = extraout_s3_x00153;
        UnityEngine.Rect::get_xMin(__this_x00123,&uStack_1d8);
        fVar37 = extraout_r0_69;
        fVar21 = extraout_s2_x00135;
        fVar24 = extraout_s3_x00154;
        if (extraout_r0_69 <= extraout_r0_68) {
          __this_x00124.m_YMin = extraout_r0_69;
          __this_x00124.m_XMin = extraout_r0_69;
          __this_x00124.m_Width = extraout_s2_x00135;
          __this_x00124.m_Height = extraout_s3_x00154;
          fVar37 = UnityEngine.Rect::get_yMin(__this_x00124,pvVar11);
          __this_x00125.m_YMin = (float)extraout_s1_x00145;
          __this_x00125.m_XMin = fVar37;
          __this_x00125.m_Width = (float)extraout_s2_x00136;
          __this_x00125.m_Height = extraout_s3_x00155;
          UnityEngine.Rect::get_yMax(__this_x00125,&uStack_1d8);
          fVar37 = extraout_r0_71;
          fVar21 = extraout_s2_x00137;
          fVar24 = extraout_s3_x00156;
          if (extraout_r0_70 <= extraout_r0_71) {
            __this_x00126.m_YMin = extraout_r0_71;
            __this_x00126.m_XMin = extraout_r0_71;
            __this_x00126.m_Width = extraout_s2_x00137;
            __this_x00126.m_Height = extraout_s3_x00156;
            fVar37 = UnityEngine.Rect::get_yMax(__this_x00126,pvVar11);
            __this_x00127.m_YMin = (float)extraout_s1_x00146;
            __this_x00127.m_XMin = fVar37;
            __this_x00127.m_Width = (float)extraout_s2_x00138;
            __this_x00127.m_Height = extraout_s3_x00157;
            UnityEngine.Rect::get_yMin(__this_x00127,&uStack_1d8);
            fVar37 = extraout_r0_73;
            fVar21 = extraout_s2_x00139;
            fVar24 = extraout_s3_x00158;
            if (extraout_r0_73 <= extraout_r0_72) {
              UVar1 = UnityEngine.Vector2::get_zero(auStack_224,(void *)0x0);
              pvVar14 = (void *)(uVar13 + 0x3c);
              __this_x00128.m_Width = (float)extraout_s2_x00144;
              __this_x00128.m_XMin = UVar1.x;
              __this_x00128.m_YMin = UVar1.y;
              __this_x00128.m_Height = extraout_s3_x00163;
              fVar37 = UnityEngine.Rect::get_xMin(__this_x00128,pvVar14);
              __this_x00129.m_YMin = (float)extraout_s1_x00152;
              __this_x00129.m_XMin = fVar37;
              __this_x00129.m_Width = (float)extraout_s2_x00145;
              __this_x00129.m_Height = extraout_s3_x00164;
              UnityEngine.Rect::get_yMax(__this_x00129,pvVar14);
              UVar1 = UnityEngine.Vector2::get_zero(auStack_22c,(void *)0x0);
              __this_x00130.m_Width = (float)extraout_s2_x00146;
              __this_x00130.m_XMin = UVar1.x;
              __this_x00130.m_YMin = UVar1.y;
              __this_x00130.m_Height = extraout_s3_x00165;
              fVar37 = UnityEngine.Rect::get_xMax(__this_x00130,pvVar14);
              __this_x00131.m_YMin = (float)extraout_s1_x00153;
              __this_x00131.m_XMin = fVar37;
              __this_x00131.m_Width = (float)extraout_s2_x00147;
              __this_x00131.m_Height = extraout_s3_x00166;
              UnityEngine.Rect::get_yMax(__this_x00131,pvVar14);
              UVar1 = UnityEngine.Vector2::get_zero(auStack_234,(void *)0x0);
              __this_x00132.m_Width = (float)extraout_s2_x00148;
              __this_x00132.m_XMin = UVar1.x;
              __this_x00132.m_YMin = UVar1.y;
              __this_x00132.m_Height = extraout_s3_x00167;
              fVar37 = UnityEngine.Rect::get_xMax(__this_x00132,pvVar14);
              __this_x00133.m_YMin = (float)extraout_s1_x00154;
              __this_x00133.m_XMin = fVar37;
              __this_x00133.m_Width = (float)extraout_s2_x00149;
              __this_x00133.m_Height = extraout_s3_x00168;
              UnityEngine.Rect::get_yMin(__this_x00133,pvVar14);
              UVar1 = UnityEngine.Vector2::get_zero(auStack_23c,(void *)0x0);
              __this_x00134.m_Width = (float)extraout_s2_x00150;
              __this_x00134.m_XMin = UVar1.x;
              __this_x00134.m_YMin = UVar1.y;
              __this_x00134.m_Height = extraout_s3_x00169;
              fVar37 = UnityEngine.Rect::get_xMin(__this_x00134,pvVar14);
              __this_x00135.m_YMin = (float)extraout_s1_x00155;
              __this_x00135.m_XMin = fVar37;
              __this_x00135.m_Width = (float)extraout_s2_x00151;
              __this_x00135.m_Height = extraout_s3_x00170;
              fVar37 = UnityEngine.Rect::get_yMin(__this_x00135,pvVar14);
              __this_x00136.m_YMin = (float)extraout_s1_x00156;
              __this_x00136.m_XMin = fVar37;
              __this_x00136.m_Width = (float)extraout_s2_x00152;
              __this_x00136.m_Height = extraout_s3_x00171;
              UnityEngine.Rect::get_xMin(__this_x00136,pvVar11);
              iVar3 = *(int *)(uVar13 + 0x70);
              if (iVar3 == 0) goto LAB_000fbe80;
              uVar30 = extraout_s1_x00157;
              uVar31 = extraout_s2_x00153;
              fVar37 = extraout_s3_x00172;
              if (*(int *)(iVar3 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar30 = extraout_s1_x00158;
                uVar31 = extraout_s2_x00154;
                fVar37 = extraout_s3_x00173;
              }
              uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_82,extraout_r0_82),
                                      CONCAT44(uVar30,*(undefined4 *)(iVar3 + 0x10)),2);
              __this_x00137.m_YMin = (float)uVar30;
              __this_x00137.m_XMin = (float)*(undefined4 *)(iVar3 + 0x10);
              __this_x00137.m_Width = (float)uVar31;
              __this_x00137.m_Height = fVar37;
              UnityEngine.Rect::get_xMin(__this_x00137,&uStack_1d8);
              uVar39 = FloatVectorSub(uVar39,CONCAT44(extraout_r0_83,extraout_r0_83),2,0x20);
              uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_74,extraout_r0_74),uVar39,2);
              __this_x00138.m_Width = (float)extraout_s2_x00155;
              __this_x00138.m_XMin = (float)(int)uVar39;
              __this_x00138.m_YMin = (float)(int)((ulonglong)uVar39 >> 0x20);
              __this_x00138.m_Height = extraout_s3_x00174;
              UnityEngine.Rect::get_yMin(__this_x00138,pvVar11);
              iVar3 = *(int *)(uVar13 + 0x70);
              if (iVar3 == 0) goto LAB_000fbe80;
              uVar30 = extraout_s1_x00159;
              uVar31 = extraout_s2_x00156;
              fVar37 = extraout_s3_x00175;
              if (*(uint *)(iVar3 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar30 = extraout_s1_x00160;
                uVar31 = extraout_s2_x00157;
                fVar37 = extraout_s3_x00176;
              }
              uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_84,extraout_r0_84),
                                      CONCAT44(uVar30,*(undefined4 *)(iVar3 + 0x2c)),2);
              __this_x00139.m_YMin = (float)uVar30;
              __this_x00139.m_XMin = (float)*(undefined4 *)(iVar3 + 0x2c);
              __this_x00139.m_Width = (float)uVar31;
              __this_x00139.m_Height = fVar37;
              UnityEngine.Rect::get_yMin(__this_x00139,&uStack_1d8);
              uVar39 = FloatVectorSub(uVar39,CONCAT44(extraout_r0_85,extraout_r0_85),2,0x20);
              uVar40 = FloatVectorSub(CONCAT44(extraout_r0_75,extraout_r0_75),uVar39,2,0x20);
              __this_x00140.m_Width = (float)extraout_s2_x00158;
              __this_x00140.m_XMin = (float)(int)uVar39;
              __this_x00140.m_YMin = (float)(int)((ulonglong)uVar39 >> 0x20);
              __this_x00140.m_Height = extraout_s3_x00177;
              fVar37 = UnityEngine.Rect::get_xMax(__this_x00140,&uStack_1d8);
              __this_x00141.m_YMin = (float)extraout_s1_x00161;
              __this_x00141.m_XMin = fVar37;
              __this_x00141.m_Width = (float)extraout_s2_x00159;
              __this_x00141.m_Height = extraout_s3_x00178;
              UnityEngine.Rect::get_xMax(__this_x00141,pvVar11);
              iVar3 = *(int *)(uVar13 + 0x70);
              if (iVar3 == 0) goto LAB_000fbe80;
              uVar30 = extraout_s1_x00162;
              uVar31 = extraout_s2_x00160;
              fVar37 = extraout_s3_x00179;
              if (*(uint *)(iVar3 + 0xc) < 2) {
                func_0x00e89b48(*(uint *)(iVar3 + 0xc),extraout_r0_76);
                func_0x00e89944();
                uVar30 = extraout_s1_x00163;
                uVar31 = extraout_s2_x00161;
                fVar37 = extraout_s3_x00180;
              }
              uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_87,extraout_r0_87),
                                      CONCAT44(uVar30,*(undefined4 *)(iVar3 + 0x18)),2);
              uVar39 = FloatVectorSub(CONCAT44(extraout_r0_86,extraout_r0_86),uVar39,2,0x20);
              uVar41 = FloatVectorSub(CONCAT44(extraout_r0_76,extraout_r0_76),uVar39,2,0x20);
              __this_x00142.m_Width = (float)uVar31;
              __this_x00142.m_XMin = (float)(int)uVar39;
              __this_x00142.m_YMin = (float)(int)((ulonglong)uVar39 >> 0x20);
              __this_x00142.m_Height = fVar37;
              UnityEngine.Rect::get_yMin(__this_x00142,pvVar11);
              iVar3 = *(int *)(uVar13 + 0x70);
              if (iVar3 == 0) goto LAB_000fbe80;
              uVar30 = extraout_s1_x00164;
              uVar31 = extraout_s2_x00162;
              fVar37 = extraout_s3_x00181;
              if (*(uint *)(iVar3 + 0xc) < 3) {
                func_0x00e89b48(*(uint *)(iVar3 + 0xc),extraout_r0_77);
                func_0x00e89944();
                uVar30 = extraout_s1_x00165;
                uVar31 = extraout_s2_x00163;
                fVar37 = extraout_s3_x00182;
              }
              uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_88,extraout_r0_88),
                                      CONCAT44(uVar30,*(undefined4 *)(iVar3 + 0x24)),2);
              __this_x00143.m_YMin = (float)uVar30;
              __this_x00143.m_XMin = (float)*(undefined4 *)(iVar3 + 0x24);
              __this_x00143.m_Width = (float)uVar31;
              __this_x00143.m_Height = fVar37;
              UnityEngine.Rect::get_yMin(__this_x00143,&uStack_1d8);
              uVar39 = FloatVectorSub(uVar39,CONCAT44(extraout_r0_89,extraout_r0_89),2,0x20);
              uVar42 = FloatVectorSub(CONCAT44(extraout_r0_77,extraout_r0_77),uVar39,2,0x20);
              __this_x00144.m_Width = (float)extraout_s2_x00164;
              __this_x00144.m_XMin = (float)(int)uVar39;
              __this_x00144.m_YMin = (float)(int)((ulonglong)uVar39 >> 0x20);
              __this_x00144.m_Height = extraout_s3_x00183;
              fVar37 = UnityEngine.Rect::get_xMax(__this_x00144,&uStack_1d8);
              __this_x00145.m_YMin = (float)extraout_s1_x00166;
              __this_x00145.m_XMin = fVar37;
              __this_x00145.m_Width = (float)extraout_s2_x00165;
              __this_x00145.m_Height = extraout_s3_x00184;
              UnityEngine.Rect::get_xMax(__this_x00145,pvVar11);
              iVar3 = *(int *)(uVar13 + 0x70);
              if (iVar3 == 0) goto LAB_000fbe80;
              uVar30 = extraout_s1_x00167;
              uVar31 = extraout_s2_x00166;
              fVar37 = extraout_s3_x00185;
              if (*(uint *)(iVar3 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar30 = extraout_s1_x00168;
                uVar31 = extraout_s2_x00167;
                fVar37 = extraout_s3_x00186;
              }
              uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_91,extraout_r0_91),
                                      CONCAT44(uVar30,*(undefined4 *)(iVar3 + 0x20)),2);
              uVar39 = FloatVectorSub(CONCAT44(extraout_r0_90,extraout_r0_90),uVar39,2,0x20);
              uVar36 = FloatVectorSub(CONCAT44(extraout_r0_78,extraout_r0_78),uVar39,2,0x20);
              __this_x00146.m_Width = (float)uVar31;
              __this_x00146.m_XMin = (float)(int)uVar39;
              __this_x00146.m_YMin = (float)(int)((ulonglong)uVar39 >> 0x20);
              __this_x00146.m_Height = fVar37;
              fVar37 = UnityEngine.Rect::get_yMax(__this_x00146,&uStack_1d8);
              __this_x00147.m_YMin = (float)extraout_s1_x00169;
              __this_x00147.m_XMin = fVar37;
              __this_x00147.m_Width = (float)extraout_s2_x00168;
              __this_x00147.m_Height = extraout_s3_x00187;
              UnityEngine.Rect::get_yMax(__this_x00147,pvVar11);
              iVar3 = *(int *)(uVar13 + 0x70);
              if (iVar3 == 0) goto LAB_000fbe80;
              uVar30 = extraout_s1_x00170;
              uVar31 = extraout_s2_x00169;
              fVar37 = extraout_s3_x00188;
              if (*(uint *)(iVar3 + 0xc) < 2) {
                func_0x00e89b48(*(uint *)(iVar3 + 0xc),extraout_r0_79);
                func_0x00e89944();
                uVar30 = extraout_s1_x00171;
                uVar31 = extraout_s2_x00170;
                fVar37 = extraout_s3_x00189;
              }
              uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_93,extraout_r0_93),
                                      CONCAT44(uVar30,*(undefined4 *)(iVar3 + 0x1c)),2);
              uVar39 = FloatVectorSub(CONCAT44(extraout_r0_92,extraout_r0_92),uVar39,2,0x20);
              uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_79,extraout_r0_79),uVar39,2);
              __this_x00148.m_Width = (float)uVar31;
              __this_x00148.m_XMin = (float)(int)uVar39;
              __this_x00148.m_YMin = (float)(int)((ulonglong)uVar39 >> 0x20);
              __this_x00148.m_Height = fVar37;
              UnityEngine.Rect::get_xMin(__this_x00148,pvVar11);
              iVar3 = *(int *)(uVar13 + 0x70);
              if (iVar3 == 0) goto LAB_000fbe80;
              uVar30 = extraout_s1_x00172;
              uVar31 = extraout_s2_x00171;
              fVar37 = extraout_s3_x00190;
              if (*(uint *)(iVar3 + 0xc) < 4) {
                func_0x00e89b48(*(uint *)(iVar3 + 0xc),extraout_r0_80);
                func_0x00e89944();
                uVar30 = extraout_s1_x00173;
                uVar31 = extraout_s2_x00172;
                fVar37 = extraout_s3_x00191;
              }
              uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_94,extraout_r0_94),
                                      CONCAT44(uVar30,*(undefined4 *)(iVar3 + 0x28)),2);
              __this_x00149.m_YMin = (float)uVar30;
              __this_x00149.m_XMin = (float)*(undefined4 *)(iVar3 + 0x28);
              __this_x00149.m_Width = (float)uVar31;
              __this_x00149.m_Height = fVar37;
              UnityEngine.Rect::get_xMin(__this_x00149,&uStack_1d8);
              uVar39 = FloatVectorSub(uVar39,CONCAT44(extraout_r0_95,extraout_r0_95),2,0x20);
              uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_80,extraout_r0_80),uVar39,2);
              __this_x00150.m_Width = (float)extraout_s2_x00173;
              __this_x00150.m_XMin = (float)(int)uVar39;
              __this_x00150.m_YMin = (float)(int)((ulonglong)uVar39 >> 0x20);
              __this_x00150.m_Height = extraout_s3_x00192;
              fVar37 = UnityEngine.Rect::get_yMax(__this_x00150,&uStack_1d8);
              __this_x00151.m_YMin = (float)extraout_s1_x00174;
              __this_x00151.m_XMin = fVar37;
              __this_x00151.m_Width = (float)extraout_s2_x00174;
              __this_x00151.m_Height = extraout_s3_x00193;
              UnityEngine.Rect::get_yMax(__this_x00151,pvVar11);
              pvVar11 = *(void **)(uVar13 + 0x70);
              if (pvVar11 == (void *)0x0) goto LAB_000fbe80;
              pvVar14 = extraout_r1;
              uVar30 = extraout_s1_x00175;
              if (*(int *)((int)pvVar11 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar14 = extraout_r1_00;
                uVar30 = extraout_s1_x00176;
              }
              uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_97,extraout_r0_97),
                                      CONCAT44(uVar30,*(undefined4 *)((int)pvVar11 + 0x14)),2);
              uVar39 = FloatVectorSub(CONCAT44(extraout_r0_96,extraout_r0_96),uVar39,2,0x20);
              uVar39 = FloatVectorAdd(CONCAT44(extraout_r0_81,extraout_r0_81),uVar39,2);
              if ((void *)(uint)*(byte *)(uVar13 + 0x38) == (void *)0x0) {
LAB_000fb95a:
                if ((*(UnityEngine_Material **)(uVar13 + 0x30) == (UnityEngine_Material *)0x0) ||
                   (pUVar8 = UnityEngine.Material::get_mainTexture
                                       (*(UnityEngine_Material **)(uVar13 + 0x30),(void *)0x0),
                   pUVar8 == (UnityEngine_Texture *)0x0)) goto LAB_000fbe80;
                func_0x00e97d5c(&uStack_1c8,4);
                pvVar14 = (void *)(*(code *)*puStack_1c4)(uStack_1c8);
                if ((*(UnityEngine_Material **)(uVar13 + 0x30) == (UnityEngine_Material *)0x0) ||
                   (pUVar8 = UnityEngine.Material::get_mainTexture
                                       (*(UnityEngine_Material **)(uVar13 + 0x30),(void *)0x0),
                   pUVar8 == (UnityEngine_Texture *)0x0)) goto LAB_000fbe80;
              }
              else {
                pRVar5 = Res2DManager::GetInstance((void *)(uint)*(byte *)(uVar13 + 0x38),pvVar14);
                if (pRVar5 != (Res2DManager *)0x0) {
                  pvVar11 = pRVar5->vMaterial;
                }
                if (pRVar5 == (Res2DManager *)0x0 || pvVar11 == (void *)0x0) goto LAB_000fbe80;
                uVar16 = *(uint *)(uVar13 + 0x34);
                if (*(uint *)((int)pvVar11 + 0xc) <= uVar16) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar3 = *(int *)((int)pvVar11 + uVar16 * 4 + 0x10);
                pUVar7 = (UnityEngine_Material *)0x0;
                if (iVar3 != 0) {
                  pUVar7 = *(UnityEngine_Material **)(iVar3 + 0xc);
                }
                if ((iVar3 == 0 || pUVar7 == (UnityEngine_Material *)0x0) ||
                   (pUVar8 = UnityEngine.Material::get_mainTexture(pUVar7,(void *)0x0),
                   pUVar8 == (UnityEngine_Texture *)0x0)) goto LAB_000fbe80;
                func_0x00e97d5c(&uStack_1c8,4);
                uVar44 = (*(code *)*puStack_1c4)(uStack_1c8);
                pvVar14 = (void *)uVar44;
                pRVar5 = Res2DManager::GetInstance(pvVar14,(void *)((ulonglong)uVar44 >> 0x20));
                if (pRVar5 != (Res2DManager *)0x0) {
                  pvVar11 = pRVar5->vMaterial;
                }
                if (pRVar5 == (Res2DManager *)0x0 || pvVar11 == (void *)0x0) goto LAB_000fbe80;
                uVar16 = *(uint *)(uVar13 + 0x34);
                if (*(uint *)((int)pvVar11 + 0xc) <= uVar16) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar3 = *(int *)((int)pvVar11 + uVar16 * 4 + 0x10);
                pUVar7 = (UnityEngine_Material *)0x0;
                if (iVar3 != 0) {
                  pUVar7 = *(UnityEngine_Material **)(iVar3 + 0xc);
                }
                if (iVar3 == 0 || pUVar7 == (UnityEngine_Material *)0x0) goto LAB_000fbe80;
                pUVar8 = UnityEngine.Material::get_mainTexture(pUVar7,(void *)0x0);
                if (pUVar8 == (UnityEngine_Texture *)0x0) {
                  func_0x00e899f0();
                  goto LAB_000fb95a;
                }
              }
              func_0x00e97d5c(&uStack_1c8,5);
              uVar30 = (*(code *)*puStack_1c4)(uStack_1c8);
              uVar44 = FixedToFP(CONCAT44(uVar30,uVar30),0,0,0,0x20);
              fVar25 = (float)((ulonglong)uVar44 >> 0x20);
              fVar37 = 1.0;
              fVar21 = 1.0;
              iVar3 = *(int *)(uVar13 + 0x68);
              uVar26 = FixedToFP(CONCAT44(pvVar14,pvVar14),0,0,0,0x20);
              fVar24 = 1.0 / (float)uVar44;
              uVar44 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),1.0 / (float)uVar26);
              uVar42 = FloatVectorMult(uVar42,CONCAT44(fVar25,fVar24),2,0x20);
              FloatVectorMult(uVar36,uVar44,2,0x20);
              FloatVectorMult(uVar29,uVar44,2,0x20);
              uVar36 = FloatVectorMult(uVar40,CONCAT44(fVar25,fVar24),2,0x20);
              FloatVectorSub(0x3f8000003f800000,uVar42,2,0x20);
              uVar40 = FloatVectorMult(uVar35,CONCAT44(fVar25,fVar24),2,0x20);
              FloatVectorMult(uVar32,uVar44,2,0x20);
              FloatVectorMult(uVar41,uVar44,2,0x20);
              FloatVectorSub(0x3f8000003f800000,uVar36,2,0x20);
              FloatVectorSub(0x3f8000003f800000,uVar40,2,0x20);
              uVar39 = FloatVectorMult(uVar39,CONCAT44(fVar25,fVar24),2,0x20);
              FloatVectorSub(0x3f8000003f800000,uVar39,2,0x20);
              if (*(char *)(uVar13 + 0x4c) == '\0') {
                if (*(char *)(uVar13 + 0x4d) == '\0') {
                  if (iVar3 != 0) {
                    if (*(int *)(iVar3 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar37 = extraout_s0_88;
                      fVar21 = extraout_s1_x00201;
                      fVar24 = extraout_s2_x00187;
                      fVar25 = extraout_s3_x00215;
                    }
                    uStack_240 = 0;
                    uStack_244 = 0;
                    __this_00.y = fVar21;
                    __this_00.x = fVar37;
                    UnityEngine.Vector2::_ctor(__this_00,fVar24,fVar25,&uStack_244);
                    uStack_3b0 = 0;
                    v.y = extraout_s1_x00202;
                    v.x = extraout_s0_89;
                    UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_250,v,(void *)0x0);
                    fVar37 = UVar2.x;
                    fVar21 = UVar2.y;
                    fVar24 = UVar2.z;
                    *(undefined4 *)(iVar3 + 0x18) = uStack_248;
                    *(undefined8 *)(iVar3 + 0x10) = uStack_250;
                    iVar3 = *(int *)(uVar13 + 0x68);
                    if (iVar3 != 0) {
                      fVar25 = extraout_s3_x00216;
                      if (*(uint *)(iVar3 + 0xc) < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        fVar37 = extraout_s0_90;
                        fVar21 = extraout_s1_x00203;
                        fVar24 = extraout_s2_x00188;
                        fVar25 = extraout_s3_x00217;
                      }
                      uStack_254 = 0;
                      uStack_258 = 0;
                      __this_01.y = fVar21;
                      __this_01.x = fVar37;
                      UnityEngine.Vector2::_ctor(__this_01,fVar24,fVar25,&uStack_258);
                      uStack_3b0 = 0;
                      v_00.y = extraout_s1_x00204;
                      v_00.x = extraout_s0_91;
                      UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_264,v_00,(void *)0x0);
                      fVar37 = UVar2.x;
                      fVar21 = UVar2.y;
                      fVar24 = UVar2.z;
                      *(undefined4 *)(iVar3 + 0x24) = uStack_25c;
                      *(undefined8 *)(iVar3 + 0x1c) = uStack_264;
                      iVar3 = *(int *)(uVar13 + 0x68);
                      if (iVar3 != 0) {
                        fVar25 = extraout_s3_x00218;
                        if (*(uint *)(iVar3 + 0xc) < 3) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          fVar37 = extraout_s0_92;
                          fVar21 = extraout_s1_x00205;
                          fVar24 = extraout_s2_x00189;
                          fVar25 = extraout_s3_x00219;
                        }
                        uStack_268 = 0;
                        uStack_26c = 0;
                        __this_02.y = fVar21;
                        __this_02.x = fVar37;
                        UnityEngine.Vector2::_ctor(__this_02,fVar24,fVar25,&uStack_26c);
                        uStack_3b0 = 0;
                        v_01.y = extraout_s1_x00206;
                        v_01.x = extraout_s0_93;
                        UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_278,v_01,(void *)0x0);
                        fVar37 = UVar2.x;
                        fVar21 = UVar2.y;
                        fVar24 = UVar2.z;
                        *(undefined4 *)(iVar3 + 0x30) = uStack_270;
                        *(undefined8 *)(iVar3 + 0x28) = uStack_278;
                        iVar3 = *(int *)(uVar13 + 0x68);
                        if (iVar3 != 0) {
                          fVar25 = extraout_s3_x00220;
                          if (*(uint *)(iVar3 + 0xc) < 4) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            fVar37 = extraout_s0_94;
                            fVar21 = extraout_s1_x00207;
                            fVar24 = extraout_s2_x00190;
                            fVar25 = extraout_s3_x00221;
                          }
                          uStack_27c = 0;
                          uStack_280 = 0;
                          __this_03.y = fVar21;
                          __this_03.x = fVar37;
                          UnityEngine.Vector2::_ctor(__this_03,fVar24,fVar25,&uStack_280);
                          v_02.y = extraout_s1_x00208;
                          v_02.x = extraout_s0_95;
                          UnityEngine.Vector2::op_Implicit(&uStack_28c,v_02,(void *)0x0);
                          uStack_374 = uStack_284;
                          uStack_37c = uStack_28c;
                          goto LAB_000fbe70;
                        }
                      }
                    }
                  }
                }
                else if (iVar3 != 0) {
                  if (*(int *)(iVar3 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    fVar37 = extraout_s0_72;
                    fVar21 = extraout_s1_x00185;
                    fVar24 = extraout_s2_x00179;
                    fVar25 = extraout_s3_x00201;
                  }
                  uStack_2e0 = 0;
                  uStack_2e4 = 0;
                  __this_04.y = fVar21;
                  __this_04.x = fVar37;
                  UnityEngine.Vector2::_ctor(__this_04,fVar24,fVar25,&uStack_2e4);
                  uStack_3b0 = 0;
                  v_03.y = extraout_s1_x00186;
                  v_03.x = extraout_s0_73;
                  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_2f0,v_03,(void *)0x0);
                  fVar37 = UVar2.x;
                  fVar21 = UVar2.y;
                  fVar24 = UVar2.z;
                  *(undefined4 *)(iVar3 + 0x18) = uStack_2e8;
                  *(undefined8 *)(iVar3 + 0x10) = uStack_2f0;
                  iVar3 = *(int *)(uVar13 + 0x68);
                  if (iVar3 != 0) {
                    fVar25 = extraout_s3_x00202;
                    if (*(uint *)(iVar3 + 0xc) < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar37 = extraout_s0_74;
                      fVar21 = extraout_s1_x00187;
                      fVar24 = extraout_s2_x00180;
                      fVar25 = extraout_s3_x00203;
                    }
                    uStack_2f4 = 0;
                    uStack_2f8 = 0;
                    __this_05.y = fVar21;
                    __this_05.x = fVar37;
                    UnityEngine.Vector2::_ctor(__this_05,fVar24,fVar25,&uStack_2f8);
                    uStack_3b0 = 0;
                    v_04.y = extraout_s1_x00188;
                    v_04.x = extraout_s0_75;
                    UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_304,v_04,(void *)0x0);
                    fVar37 = UVar2.x;
                    fVar21 = UVar2.y;
                    fVar24 = UVar2.z;
                    *(undefined4 *)(iVar3 + 0x24) = uStack_2fc;
                    *(undefined8 *)(iVar3 + 0x1c) = uStack_304;
                    iVar3 = *(int *)(uVar13 + 0x68);
                    if (iVar3 != 0) {
                      fVar25 = extraout_s3_x00204;
                      if (*(uint *)(iVar3 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        fVar37 = extraout_s0_76;
                        fVar21 = extraout_s1_x00189;
                        fVar24 = extraout_s2_x00181;
                        fVar25 = extraout_s3_x00205;
                      }
                      uStack_308 = 0;
                      uStack_30c = 0;
                      __this_06.y = fVar21;
                      __this_06.x = fVar37;
                      UnityEngine.Vector2::_ctor(__this_06,fVar24,fVar25,&uStack_30c);
                      uStack_3b0 = 0;
                      v_05.y = extraout_s1_x00190;
                      v_05.x = extraout_s0_77;
                      UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_318,v_05,(void *)0x0);
                      fVar37 = UVar2.x;
                      fVar21 = UVar2.y;
                      fVar24 = UVar2.z;
                      *(undefined4 *)(iVar3 + 0x30) = uStack_310;
                      *(undefined8 *)(iVar3 + 0x28) = uStack_318;
                      iVar3 = *(int *)(uVar13 + 0x68);
                      if (iVar3 != 0) {
                        fVar25 = extraout_s3_x00206;
                        if (*(uint *)(iVar3 + 0xc) < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          fVar37 = extraout_s0_78;
                          fVar21 = extraout_s1_x00191;
                          fVar24 = extraout_s2_x00182;
                          fVar25 = extraout_s3_x00207;
                        }
                        uStack_31c = 0;
                        uStack_320 = 0;
                        __this_07.y = fVar21;
                        __this_07.x = fVar37;
                        UnityEngine.Vector2::_ctor(__this_07,fVar24,fVar25,&uStack_320);
                        v_06.y = extraout_s1_x00192;
                        v_06.x = extraout_s0_79;
                        UnityEngine.Vector2::op_Implicit(&uStack_32c,v_06,(void *)0x0);
                        uStack_374 = uStack_324;
                        uStack_37c = uStack_32c;
                        goto LAB_000fbe70;
                      }
                    }
                  }
                }
              }
              else if (*(char *)(uVar13 + 0x4d) == '\0') {
                if (iVar3 != 0) {
                  if (*(int *)(iVar3 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    fVar37 = extraout_s0_80;
                    fVar21 = extraout_s1_x00193;
                    fVar24 = extraout_s2_x00183;
                    fVar25 = extraout_s3_x00208;
                  }
                  uStack_290 = 0;
                  uStack_294 = 0;
                  __this_08.y = fVar21;
                  __this_08.x = fVar37;
                  UnityEngine.Vector2::_ctor(__this_08,fVar24,fVar25,&uStack_294);
                  uStack_3b0 = 0;
                  v_07.y = extraout_s1_x00194;
                  v_07.x = extraout_s0_81;
                  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_2a0,v_07,(void *)0x0);
                  fVar37 = UVar2.x;
                  fVar21 = UVar2.y;
                  fVar24 = UVar2.z;
                  *(undefined4 *)(iVar3 + 0x18) = uStack_298;
                  *(undefined8 *)(iVar3 + 0x10) = uStack_2a0;
                  iVar3 = *(int *)(uVar13 + 0x68);
                  if (iVar3 != 0) {
                    fVar25 = extraout_s3_x00209;
                    if (*(uint *)(iVar3 + 0xc) < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar37 = extraout_s0_82;
                      fVar21 = extraout_s1_x00195;
                      fVar24 = extraout_s2_x00184;
                      fVar25 = extraout_s3_x00210;
                    }
                    uStack_2a4 = 0;
                    uStack_2a8 = 0;
                    __this_09.y = fVar21;
                    __this_09.x = fVar37;
                    UnityEngine.Vector2::_ctor(__this_09,fVar24,fVar25,&uStack_2a8);
                    uStack_3b0 = 0;
                    v_08.y = extraout_s1_x00196;
                    v_08.x = extraout_s0_83;
                    UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_2b4,v_08,(void *)0x0);
                    fVar37 = UVar2.x;
                    fVar21 = UVar2.y;
                    fVar24 = UVar2.z;
                    *(undefined4 *)(iVar3 + 0x24) = uStack_2ac;
                    *(undefined8 *)(iVar3 + 0x1c) = uStack_2b4;
                    iVar3 = *(int *)(uVar13 + 0x68);
                    if (iVar3 != 0) {
                      fVar25 = extraout_s3_x00211;
                      if (*(uint *)(iVar3 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        fVar37 = extraout_s0_84;
                        fVar21 = extraout_s1_x00197;
                        fVar24 = extraout_s2_x00185;
                        fVar25 = extraout_s3_x00212;
                      }
                      uStack_2b8 = 0;
                      uStack_2bc = 0;
                      __this_10.y = fVar21;
                      __this_10.x = fVar37;
                      UnityEngine.Vector2::_ctor(__this_10,fVar24,fVar25,&uStack_2bc);
                      uStack_3b0 = 0;
                      v_09.y = extraout_s1_x00198;
                      v_09.x = extraout_s0_85;
                      UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_2c8,v_09,(void *)0x0);
                      fVar37 = UVar2.x;
                      fVar21 = UVar2.y;
                      fVar24 = UVar2.z;
                      *(undefined4 *)(iVar3 + 0x30) = uStack_2c0;
                      *(undefined8 *)(iVar3 + 0x28) = uStack_2c8;
                      iVar3 = *(int *)(uVar13 + 0x68);
                      if (iVar3 != 0) {
                        fVar25 = extraout_s3_x00213;
                        if (*(uint *)(iVar3 + 0xc) < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          fVar37 = extraout_s0_86;
                          fVar21 = extraout_s1_x00199;
                          fVar24 = extraout_s2_x00186;
                          fVar25 = extraout_s3_x00214;
                        }
                        uStack_2cc = 0;
                        uStack_2d0 = 0;
                        __this_11.y = fVar21;
                        __this_11.x = fVar37;
                        UnityEngine.Vector2::_ctor(__this_11,fVar24,fVar25,&uStack_2d0);
                        v_10.y = extraout_s1_x00200;
                        v_10.x = extraout_s0_87;
                        UnityEngine.Vector2::op_Implicit(&uStack_2dc,v_10,(void *)0x0);
                        uStack_374 = uStack_2d4;
                        uStack_37c = uStack_2dc;
                        goto LAB_000fbe70;
                      }
                    }
                  }
                }
              }
              else if (iVar3 != 0) {
                if (*(int *)(iVar3 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar37 = extraout_s0_64;
                  fVar21 = extraout_s1_x00177;
                  fVar24 = extraout_s2_x00175;
                  fVar25 = extraout_s3_x00194;
                }
                uStack_330 = 0;
                uStack_334 = 0;
                __this_12.y = fVar21;
                __this_12.x = fVar37;
                UnityEngine.Vector2::_ctor(__this_12,fVar24,fVar25,&uStack_334);
                uStack_3b0 = 0;
                v_11.y = extraout_s1_x00178;
                v_11.x = extraout_s0_65;
                UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_340,v_11,(void *)0x0);
                fVar37 = UVar2.x;
                fVar21 = UVar2.y;
                fVar24 = UVar2.z;
                *(undefined4 *)(iVar3 + 0x18) = uStack_338;
                *(undefined8 *)(iVar3 + 0x10) = uStack_340;
                iVar3 = *(int *)(uVar13 + 0x68);
                if (iVar3 != 0) {
                  fVar25 = extraout_s3_x00195;
                  if (*(uint *)(iVar3 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    fVar37 = extraout_s0_66;
                    fVar21 = extraout_s1_x00179;
                    fVar24 = extraout_s2_x00176;
                    fVar25 = extraout_s3_x00196;
                  }
                  uStack_344 = 0;
                  uStack_348 = 0;
                  __this_13.y = fVar21;
                  __this_13.x = fVar37;
                  UnityEngine.Vector2::_ctor(__this_13,fVar24,fVar25,&uStack_348);
                  uStack_3b0 = 0;
                  v_12.y = extraout_s1_x00180;
                  v_12.x = extraout_s0_67;
                  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_354,v_12,(void *)0x0);
                  fVar37 = UVar2.x;
                  fVar21 = UVar2.y;
                  fVar24 = UVar2.z;
                  *(undefined4 *)(iVar3 + 0x24) = uStack_34c;
                  *(undefined8 *)(iVar3 + 0x1c) = uStack_354;
                  iVar3 = *(int *)(uVar13 + 0x68);
                  if (iVar3 != 0) {
                    fVar25 = extraout_s3_x00197;
                    if (*(uint *)(iVar3 + 0xc) < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar37 = extraout_s0_68;
                      fVar21 = extraout_s1_x00181;
                      fVar24 = extraout_s2_x00177;
                      fVar25 = extraout_s3_x00198;
                    }
                    uStack_358 = 0;
                    uStack_35c = 0;
                    __this_14.y = fVar21;
                    __this_14.x = fVar37;
                    UnityEngine.Vector2::_ctor(__this_14,fVar24,fVar25,&uStack_35c);
                    uStack_3b0 = 0;
                    v_13.y = extraout_s1_x00182;
                    v_13.x = extraout_s0_69;
                    UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_368,v_13,(void *)0x0);
                    fVar37 = UVar2.x;
                    fVar21 = UVar2.y;
                    fVar24 = UVar2.z;
                    *(undefined4 *)(iVar3 + 0x30) = uStack_360;
                    *(undefined8 *)(iVar3 + 0x28) = uStack_368;
                    iVar3 = *(int *)(uVar13 + 0x68);
                    if (iVar3 != 0) {
                      fVar25 = extraout_s3_x00199;
                      if (*(uint *)(iVar3 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        fVar37 = extraout_s0_70;
                        fVar21 = extraout_s1_x00183;
                        fVar24 = extraout_s2_x00178;
                        fVar25 = extraout_s3_x00200;
                      }
                      uStack_36c = 0;
                      uStack_370 = 0;
                      __this_15.y = fVar21;
                      __this_15.x = fVar37;
                      UnityEngine.Vector2::_ctor(__this_15,fVar24,fVar25,&uStack_370);
                      v_14.y = extraout_s1_x00184;
                      v_14.x = extraout_s0_71;
                      UnityEngine.Vector2::op_Implicit(&uStack_37c,v_14,(void *)0x0);
LAB_000fbe70:
                      *(undefined4 *)(iVar3 + 0x3c) = uStack_374;
                      *(undefined8 *)(iVar3 + 0x34) = uStack_37c;
                      *(undefined1 *)(uVar13 + 0x6c) = 0;
                      return;
                    }
                  }
                }
              }
              goto LAB_000fbe80;
            }
          }
        }
      }
      iVar3 = *(int *)(uVar13 + 0x68);
      if (iVar3 != 0) {
        iVar6 = iVar3;
        fVar25 = fVar37;
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar6 = *(int *)(uVar13 + 0x68);
          fVar37 = extraout_s0_59;
          fVar25 = extraout_s1_x00147;
          fVar21 = extraout_s2_x00140;
          fVar24 = extraout_s3_x00159;
          if (iVar6 == 0) goto LAB_000fbe80;
        }
        iVar15 = iVar6;
        if (*(uint *)(iVar6 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar15 = *(int *)(uVar13 + 0x68);
          fVar37 = extraout_s0_60;
          fVar25 = extraout_s1_x00148;
          fVar21 = extraout_s2_x00141;
          fVar24 = extraout_s3_x00160;
        }
        if (iVar15 != 0) {
          iVar18 = iVar15;
          if (*(uint *)(iVar15 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar18 = *(int *)(uVar13 + 0x68);
            fVar37 = extraout_s0_61;
            fVar25 = extraout_s1_x00149;
            fVar21 = extraout_s2_x00142;
            fVar24 = extraout_s3_x00161;
            if (iVar18 == 0) goto LAB_000fbe80;
          }
          if (*(uint *)(iVar18 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar37 = extraout_s0_62;
            fVar25 = extraout_s1_x00150;
            fVar21 = extraout_s2_x00143;
            fVar24 = extraout_s3_x00162;
          }
          uStack_1e8 = 0;
          uStack_1ec = 0;
          __this_16.y = fVar25;
          __this_16.x = fVar37;
          UnityEngine.Vector2::_ctor(__this_16,fVar21,fVar24,&uStack_1ec);
          v_15.y = extraout_s1_x00151;
          v_15.x = extraout_s0_63;
          UnityEngine.Vector2::op_Implicit(&uStack_1f8,v_15,(void *)0x0);
          *(undefined4 *)(iVar18 + 0x3c) = uStack_1f0;
          *(undefined8 *)(iVar18 + 0x34) = uStack_1f8;
          *(undefined4 *)(iVar15 + 0x30) = uStack_1f0;
          *(undefined8 *)(iVar15 + 0x28) = uStack_1f8;
          *(undefined4 *)(iVar6 + 0x24) = uStack_1f0;
          *(undefined8 *)(iVar6 + 0x1c) = uStack_1f8;
          *(undefined4 *)(iVar3 + 0x18) = uStack_1f0;
          *(undefined8 *)(iVar3 + 0x10) = uStack_1f8;
          *(undefined1 *)(uVar13 + 100) = 0;
          return;
        }
      }
LAB_000fbe80:
      uVar39 = func_0x00e899f0();
      iVar3 = (int)uVar39;
      *(int *)(iVar3 + 0x10) = (int)((ulonglong)uVar39 >> 0x20);
      *(undefined4 *)(iVar3 + 0x14) = extraout_r2;
      *(undefined4 *)(iVar3 + 0x18) = extraout_r3;
      *(undefined4 *)(iVar3 + 0x1c) = uStack_3b0;
      return;
    }
    uVar43 = (ulonglong)uVar13;
  }
  iVar3 = (int)uVar43;
  *(undefined4 *)((int)pfVar20 + -4) = uVar30;
  *(int *)((int)pfVar20 + -8) = (int)register0x00000054 + -8;
  *(void **)((int)pfVar20 + -0xc) = unaff_r6;
  *(UISpriteX **)((int)pfVar20 + -0x10) = method_00;
  *(UISpriteX **)((int)pfVar20 + -0x14) = pUVar10;
  *(undefined4 *)((int)pfVar20 + -0x18) = unaff_r11;
  *(UISpriteX **)((int)pfVar20 + -0x1c) = __this;
  *(UISpriteX **)((int)pfVar20 + -0x20) = pUVar19;
  *(undefined8 *)((int)pfVar20 + -0x28) = unaff_d14;
  puVar12 = (undefined8 *)((int)pfVar20 + -0x50);
  *puVar12 = uVar39;
  *(undefined8 *)((int)pfVar20 + -0x48) = unaff_d9;
  *(undefined8 *)((int)pfVar20 + -0x40) = unaff_d10;
  *(undefined8 *)((int)pfVar20 + -0x38) = unaff_d11;
  *(undefined8 *)((int)pfVar20 + -0x30) = unaff_d12;
  if ((void *)(uint)*(byte *)(iVar3 + 0x38) == (void *)0x0) {
LAB_000f6204:
    if ((*(UnityEngine_Material **)(iVar3 + 0x30) == (UnityEngine_Material *)0x0) ||
       (pUVar8 = UnityEngine.Material::get_mainTexture
                           (*(UnityEngine_Material **)(iVar3 + 0x30),(void *)0x0),
       pUVar8 == (UnityEngine_Texture *)0x0)) goto LAB_000f6750;
    func_0x00e97d5c((undefined1 *)((int)pfVar20 + -0x58),4);
    pvVar11 = (void *)(*(code *)**(undefined4 **)((int)pfVar20 + -0x54))
                                (*(undefined4 *)((int)pfVar20 + -0x58));
    if ((*(UnityEngine_Material **)(iVar3 + 0x30) == (UnityEngine_Material *)0x0) ||
       (pUVar8 = UnityEngine.Material::get_mainTexture
                           (*(UnityEngine_Material **)(iVar3 + 0x30),(void *)0x0),
       pUVar8 == (UnityEngine_Texture *)0x0)) goto LAB_000f6750;
  }
  else {
    pRVar5 = Res2DManager::GetInstance
                       ((void *)(uint)*(byte *)(iVar3 + 0x38),(void *)(uVar43 >> 0x20));
    if (pRVar5 != (Res2DManager *)0x0) {
      puVar12 = pRVar5->vMaterial;
    }
    if (pRVar5 == (Res2DManager *)0x0 || puVar12 == (undefined8 *)0x0) goto LAB_000f6750;
    uVar13 = *(uint *)(iVar3 + 0x34);
    if (*(uint *)((int)puVar12 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)((int)puVar12 + uVar13 * 4 + 0x10);
    pUVar7 = (UnityEngine_Material *)0x0;
    if (iVar6 != 0) {
      pUVar7 = *(UnityEngine_Material **)(iVar6 + 0xc);
    }
    if ((iVar6 == 0 || pUVar7 == (UnityEngine_Material *)0x0) ||
       (pUVar8 = UnityEngine.Material::get_mainTexture(pUVar7,(void *)0x0),
       pUVar8 == (UnityEngine_Texture *)0x0)) goto LAB_000f6750;
    func_0x00e97d5c((undefined1 *)((int)pfVar20 + -0x58),4);
    uVar32 = (*(code *)**(undefined4 **)((int)pfVar20 + -0x54))
                       (*(undefined4 *)((int)pfVar20 + -0x58));
    pvVar11 = (void *)uVar32;
    pRVar5 = Res2DManager::GetInstance(pvVar11,(void *)((ulonglong)uVar32 >> 0x20));
    if (pRVar5 != (Res2DManager *)0x0) {
      puVar12 = pRVar5->vMaterial;
    }
    if (pRVar5 == (Res2DManager *)0x0 || puVar12 == (undefined8 *)0x0) goto LAB_000f6750;
    uVar13 = *(uint *)(iVar3 + 0x34);
    if (*(uint *)((int)puVar12 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)((int)puVar12 + uVar13 * 4 + 0x10);
    pUVar7 = (UnityEngine_Material *)0x0;
    if (iVar6 != 0) {
      pUVar7 = *(UnityEngine_Material **)(iVar6 + 0xc);
    }
    if (iVar6 == 0 || pUVar7 == (UnityEngine_Material *)0x0) goto LAB_000f6750;
    pUVar8 = UnityEngine.Material::get_mainTexture(pUVar7,(void *)0x0);
    if (pUVar8 == (UnityEngine_Texture *)0x0) {
      func_0x00e899f0();
      goto LAB_000f6204;
    }
  }
  func_0x00e97d5c((undefined1 *)((int)pfVar20 + -0x58),5);
  uVar30 = (*(code *)**(undefined4 **)((int)pfVar20 + -0x54))(*(undefined4 *)((int)pfVar20 + -0x58))
  ;
  pvVar14 = (void *)(iVar3 + 0x3c);
  uVar32 = FixedToFP(CONCAT44(uVar30,uVar30),0,0,0,0x20);
  uVar40 = FixedToFP(CONCAT44(pvVar11,pvVar11),0,0,0,0x20);
  uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),1.0 / (float)uVar32);
  uVar41 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),1.0 / (float)uVar40);
  __this_x00160.m_Width = (float)uVar40;
  __this_x00160.m_XMin = (float)(int)uVar32;
  __this_x00160.m_YMin = (float)(int)((ulonglong)uVar32 >> 0x20);
  __this_x00160.m_Height = (float)((ulonglong)uVar40 >> 0x20);
  fVar37 = UnityEngine.Rect::get_xMin(__this_x00160,pvVar14);
  __this_x00161.m_YMin = (float)extraout_s1_21;
  __this_x00161.m_XMin = fVar37;
  __this_x00161.m_Width = (float)extraout_s2_16;
  __this_x00161.m_Height = extraout_s3_13;
  fVar37 = UnityEngine.Rect::get_xMax(__this_x00161,pvVar14);
  __this_x00162.m_YMin = (float)extraout_s1_22;
  __this_x00162.m_XMin = fVar37;
  __this_x00162.m_Width = (float)extraout_s2_17;
  __this_x00162.m_Height = extraout_s3_14;
  fVar37 = UnityEngine.Rect::get_yMax(__this_x00162,pvVar14);
  __this_x00163.m_YMin = (float)extraout_s1_23;
  __this_x00163.m_XMin = fVar37;
  __this_x00163.m_Width = (float)extraout_s2_18;
  __this_x00163.m_Height = extraout_s3_15;
  fVar37 = UnityEngine.Rect::get_yMin(__this_x00163,pvVar14);
  uVar32 = FloatVectorMult(uVar39,CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
  iVar6 = *(int *)(iVar3 + 0x68);
  uVar39 = FloatVectorMult(uVar39,CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
  FloatVectorMult(uVar41,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
  FloatVectorMult(uVar41,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
  FloatVectorSub(0x3f8000003f800000,uVar39,2,0x20);
  FloatVectorSub(0x3f8000003f800000,uVar32,2,0x20);
  if (*(char *)(iVar3 + 0x4c) == '\0') {
    if (*(char *)(iVar3 + 0x4d) == '\0') {
      if (iVar6 != 0) {
        fVar21 = extraout_s1_24;
        fVar24 = extraout_s2_19;
        fVar25 = extraout_s3_16;
        if (*(int *)(iVar6 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar37 = extraout_s0_30;
          fVar21 = extraout_s1_49;
          fVar24 = extraout_s2_32;
          fVar25 = extraout_s3_38;
        }
        *(undefined4 *)((int)pfVar20 + -0x5c) = 0;
        *(undefined4 *)((int)pfVar20 + -0x60) = 0;
        __this_17.y = fVar21;
        __this_17.x = fVar37;
        UnityEngine.Vector2::_ctor(__this_17,fVar24,fVar25,(undefined1 *)((int)pfVar20 + -0x60));
        *(undefined4 *)((int)pfVar20 + -0x1a0) = 0;
        v_16.y = extraout_s1_50;
        v_16.x = extraout_s0_31;
        UVar2 = UnityEngine.Vector2::op_Implicit
                          ((undefined1 *)((int)pfVar20 + -0x6c),v_16,(void *)0x0);
        fVar37 = UVar2.x;
        fVar21 = UVar2.y;
        fVar24 = UVar2.z;
        uVar39 = *(undefined8 *)((int)pfVar20 + -0x6c);
        *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)((int)pfVar20 + -100);
        *(undefined8 *)(iVar6 + 0x10) = uVar39;
        iVar6 = *(int *)(iVar3 + 0x68);
        if (iVar6 != 0) {
          fVar25 = extraout_s3_39;
          if (*(uint *)(iVar6 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar37 = extraout_s0_32;
            fVar21 = extraout_s1_51;
            fVar24 = extraout_s2_33;
            fVar25 = extraout_s3_40;
          }
          *(undefined4 *)((int)pfVar20 + -0x70) = 0;
          *(undefined4 *)((int)pfVar20 + -0x74) = 0;
          __this_18.y = fVar21;
          __this_18.x = fVar37;
          UnityEngine.Vector2::_ctor(__this_18,fVar24,fVar25,(undefined1 *)((int)pfVar20 + -0x74));
          *(undefined4 *)((int)pfVar20 + -0x1a0) = 0;
          v_17.y = extraout_s1_52;
          v_17.x = extraout_s0_33;
          UVar2 = UnityEngine.Vector2::op_Implicit
                            ((undefined1 *)((int)pfVar20 + -0x80),v_17,(void *)0x0);
          fVar37 = UVar2.x;
          fVar21 = UVar2.y;
          fVar24 = UVar2.z;
          uVar39 = *(undefined8 *)((int)pfVar20 + -0x80);
          *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)((int)pfVar20 + -0x78);
          *(undefined8 *)(iVar6 + 0x1c) = uVar39;
          iVar6 = *(int *)(iVar3 + 0x68);
          if (iVar6 != 0) {
            fVar25 = extraout_s3_41;
            if (*(uint *)(iVar6 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar37 = extraout_s0_34;
              fVar21 = extraout_s1_53;
              fVar24 = extraout_s2_34;
              fVar25 = extraout_s3_42;
            }
            *(undefined4 *)((int)pfVar20 + -0x84) = 0;
            *(undefined4 *)((int)pfVar20 + -0x88) = 0;
            __this_19.y = fVar21;
            __this_19.x = fVar37;
            UnityEngine.Vector2::_ctor(__this_19,fVar24,fVar25,(undefined1 *)((int)pfVar20 + -0x88))
            ;
            *(undefined4 *)((int)pfVar20 + -0x1a0) = 0;
            v_18.y = extraout_s1_54;
            v_18.x = extraout_s0_35;
            UVar2 = UnityEngine.Vector2::op_Implicit
                              ((undefined1 *)((int)pfVar20 + -0x94),v_18,(void *)0x0);
            fVar37 = UVar2.x;
            fVar21 = UVar2.y;
            fVar24 = UVar2.z;
            uVar39 = *(undefined8 *)((int)pfVar20 + -0x94);
            *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)((int)pfVar20 + -0x8c);
            *(undefined8 *)(iVar6 + 0x28) = uVar39;
            iVar6 = *(int *)(iVar3 + 0x68);
            if (iVar6 != 0) {
              fVar25 = extraout_s3_43;
              if (*(uint *)(iVar6 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                fVar37 = extraout_s0_36;
                fVar21 = extraout_s1_55;
                fVar24 = extraout_s2_35;
                fVar25 = extraout_s3_44;
              }
              *(undefined4 *)((int)pfVar20 + -0x98) = 0;
              *(undefined4 *)((int)pfVar20 + -0x9c) = 0;
              __this_20.y = fVar21;
              __this_20.x = fVar37;
              UnityEngine.Vector2::_ctor
                        (__this_20,fVar24,fVar25,(undefined1 *)((int)pfVar20 + -0x9c));
              *(undefined4 *)((int)pfVar20 + -0x1a0) = 0;
              v_19.y = extraout_s1_56;
              v_19.x = extraout_s0_37;
              UnityEngine.Vector2::op_Implicit
                        ((undefined1 *)((int)pfVar20 + -0xa8),v_19,(void *)0x0);
              uVar39 = *(undefined8 *)((int)pfVar20 + -0xa8);
              uVar30 = *(undefined4 *)((int)pfVar20 + -0xa0);
              goto LAB_000f672a;
            }
          }
        }
      }
    }
    else if (iVar6 != 0) {
      fVar21 = extraout_s1_24;
      fVar24 = extraout_s2_19;
      fVar25 = extraout_s3_16;
      if (*(int *)(iVar6 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar37 = extraout_s0_14;
        fVar21 = extraout_s1_33;
        fVar24 = extraout_s2_24;
        fVar25 = extraout_s3_24;
      }
      *(undefined4 *)((int)pfVar20 + -0xfc) = 0;
      *(undefined4 *)((int)pfVar20 + -0x100) = 0;
      __this_21.y = fVar21;
      __this_21.x = fVar37;
      UnityEngine.Vector2::_ctor(__this_21,fVar24,fVar25,(undefined1 *)((int)pfVar20 + -0x100));
      *(undefined4 *)((int)pfVar20 + -0x1a0) = 0;
      v_20.y = extraout_s1_34;
      v_20.x = extraout_s0_15;
      UVar2 = UnityEngine.Vector2::op_Implicit
                        ((undefined1 *)((int)pfVar20 + -0x10c),v_20,(void *)0x0);
      fVar37 = UVar2.x;
      fVar21 = UVar2.y;
      fVar24 = UVar2.z;
      uVar39 = *(undefined8 *)((int)pfVar20 + -0x10c);
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)((int)pfVar20 + -0x104);
      *(undefined8 *)(iVar6 + 0x10) = uVar39;
      iVar6 = *(int *)(iVar3 + 0x68);
      if (iVar6 != 0) {
        fVar25 = extraout_s3_25;
        if (*(uint *)(iVar6 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar37 = extraout_s0_16;
          fVar21 = extraout_s1_35;
          fVar24 = extraout_s2_25;
          fVar25 = extraout_s3_26;
        }
        *(undefined4 *)((int)pfVar20 + -0x110) = 0;
        *(undefined4 *)((int)pfVar20 + -0x114) = 0;
        __this_22.y = fVar21;
        __this_22.x = fVar37;
        UnityEngine.Vector2::_ctor(__this_22,fVar24,fVar25,(undefined1 *)((int)pfVar20 + -0x114));
        *(undefined4 *)((int)pfVar20 + -0x1a0) = 0;
        v_21.y = extraout_s1_36;
        v_21.x = extraout_s0_17;
        UVar2 = UnityEngine.Vector2::op_Implicit
                          ((undefined1 *)((int)pfVar20 + -0x120),v_21,(void *)0x0);
        fVar37 = UVar2.x;
        fVar21 = UVar2.y;
        fVar24 = UVar2.z;
        uVar39 = *(undefined8 *)((int)pfVar20 + -0x120);
        *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)((int)pfVar20 + -0x118);
        *(undefined8 *)(iVar6 + 0x1c) = uVar39;
        iVar6 = *(int *)(iVar3 + 0x68);
        if (iVar6 != 0) {
          fVar25 = extraout_s3_27;
          if (*(uint *)(iVar6 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar37 = extraout_s0_18;
            fVar21 = extraout_s1_37;
            fVar24 = extraout_s2_26;
            fVar25 = extraout_s3_28;
          }
          *(undefined4 *)((int)pfVar20 + -0x124) = 0;
          *(undefined4 *)((int)pfVar20 + -0x128) = 0;
          __this_23.y = fVar21;
          __this_23.x = fVar37;
          UnityEngine.Vector2::_ctor(__this_23,fVar24,fVar25,(undefined1 *)((int)pfVar20 + -0x128));
          *(undefined4 *)((int)pfVar20 + -0x1a0) = 0;
          v_22.y = extraout_s1_38;
          v_22.x = extraout_s0_19;
          UVar2 = UnityEngine.Vector2::op_Implicit
                            ((undefined1 *)((int)pfVar20 + -0x134),v_22,(void *)0x0);
          fVar37 = UVar2.x;
          fVar21 = UVar2.y;
          fVar24 = UVar2.z;
          uVar39 = *(undefined8 *)((int)pfVar20 + -0x134);
          *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)((int)pfVar20 + -300);
          *(undefined8 *)(iVar6 + 0x28) = uVar39;
          iVar6 = *(int *)(iVar3 + 0x68);
          if (iVar6 != 0) {
            fVar25 = extraout_s3_29;
            if (*(uint *)(iVar6 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar37 = extraout_s0_20;
              fVar21 = extraout_s1_39;
              fVar24 = extraout_s2_27;
              fVar25 = extraout_s3_30;
            }
            *(undefined4 *)((int)pfVar20 + -0x138) = 0;
            *(undefined4 *)((int)pfVar20 + -0x13c) = 0;
            __this_24.y = fVar21;
            __this_24.x = fVar37;
            UnityEngine.Vector2::_ctor
                      (__this_24,fVar24,fVar25,(undefined1 *)((int)pfVar20 + -0x13c));
            *(undefined4 *)((int)pfVar20 + -0x1a0) = 0;
            v_23.y = extraout_s1_40;
            v_23.x = extraout_s0_21;
            UnityEngine.Vector2::op_Implicit((undefined1 *)((int)pfVar20 + -0x148),v_23,(void *)0x0)
            ;
            uVar39 = *(undefined8 *)((int)pfVar20 + -0x148);
            uVar30 = *(undefined4 *)((int)pfVar20 + -0x140);
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (*(char *)(iVar3 + 0x4d) == '\0') {
    if (iVar6 != 0) {
      fVar21 = extraout_s1_24;
      fVar24 = extraout_s2_19;
      fVar25 = extraout_s3_16;
      if (*(int *)(iVar6 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar37 = extraout_s0_22;
        fVar21 = extraout_s1_41;
        fVar24 = extraout_s2_28;
        fVar25 = extraout_s3_31;
      }
      *(undefined4 *)((int)pfVar20 + -0xac) = 0;
      *(undefined4 *)((int)pfVar20 + -0xb0) = 0;
      __this_25.y = fVar21;
      __this_25.x = fVar37;
      UnityEngine.Vector2::_ctor(__this_25,fVar24,fVar25,(undefined1 *)((int)pfVar20 + -0xb0));
      *(undefined4 *)((int)pfVar20 + -0x1a0) = 0;
      v_24.y = extraout_s1_42;
      v_24.x = extraout_s0_23;
      UVar2 = UnityEngine.Vector2::op_Implicit
                        ((undefined1 *)((int)pfVar20 + -0xbc),v_24,(void *)0x0);
      fVar37 = UVar2.x;
      fVar21 = UVar2.y;
      fVar24 = UVar2.z;
      uVar39 = *(undefined8 *)((int)pfVar20 + -0xbc);
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)((int)pfVar20 + -0xb4);
      *(undefined8 *)(iVar6 + 0x10) = uVar39;
      iVar6 = *(int *)(iVar3 + 0x68);
      if (iVar6 != 0) {
        fVar25 = extraout_s3_32;
        if (*(uint *)(iVar6 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar37 = extraout_s0_24;
          fVar21 = extraout_s1_43;
          fVar24 = extraout_s2_29;
          fVar25 = extraout_s3_33;
        }
        *(undefined4 *)((int)pfVar20 + -0xc0) = 0;
        *(undefined4 *)((int)pfVar20 + -0xc4) = 0;
        __this_26.y = fVar21;
        __this_26.x = fVar37;
        UnityEngine.Vector2::_ctor(__this_26,fVar24,fVar25,(undefined1 *)((int)pfVar20 + -0xc4));
        *(undefined4 *)((int)pfVar20 + -0x1a0) = 0;
        v_25.y = extraout_s1_44;
        v_25.x = extraout_s0_25;
        UVar2 = UnityEngine.Vector2::op_Implicit
                          ((undefined1 *)((int)pfVar20 + -0xd0),v_25,(void *)0x0);
        fVar37 = UVar2.x;
        fVar21 = UVar2.y;
        fVar24 = UVar2.z;
        uVar39 = *(undefined8 *)((int)pfVar20 + -0xd0);
        *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)((int)pfVar20 + -200);
        *(undefined8 *)(iVar6 + 0x1c) = uVar39;
        iVar6 = *(int *)(iVar3 + 0x68);
        if (iVar6 != 0) {
          fVar25 = extraout_s3_34;
          if (*(uint *)(iVar6 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar37 = extraout_s0_26;
            fVar21 = extraout_s1_45;
            fVar24 = extraout_s2_30;
            fVar25 = extraout_s3_35;
          }
          *(undefined4 *)((int)pfVar20 + -0xd4) = 0;
          *(undefined4 *)((int)pfVar20 + -0xd8) = 0;
          __this_27.y = fVar21;
          __this_27.x = fVar37;
          UnityEngine.Vector2::_ctor(__this_27,fVar24,fVar25,(undefined1 *)((int)pfVar20 + -0xd8));
          *(undefined4 *)((int)pfVar20 + -0x1a0) = 0;
          v_26.y = extraout_s1_46;
          v_26.x = extraout_s0_27;
          UVar2 = UnityEngine.Vector2::op_Implicit
                            ((undefined1 *)((int)pfVar20 + -0xe4),v_26,(void *)0x0);
          fVar37 = UVar2.x;
          fVar21 = UVar2.y;
          fVar24 = UVar2.z;
          uVar39 = *(undefined8 *)((int)pfVar20 + -0xe4);
          *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)((int)pfVar20 + -0xdc);
          *(undefined8 *)(iVar6 + 0x28) = uVar39;
          iVar6 = *(int *)(iVar3 + 0x68);
          if (iVar6 != 0) {
            fVar25 = extraout_s3_36;
            if (*(uint *)(iVar6 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar37 = extraout_s0_28;
              fVar21 = extraout_s1_47;
              fVar24 = extraout_s2_31;
              fVar25 = extraout_s3_37;
            }
            *(undefined4 *)((int)pfVar20 + -0xe8) = 0;
            *(undefined4 *)((int)pfVar20 + -0xec) = 0;
            __this_28.y = fVar21;
            __this_28.x = fVar37;
            UnityEngine.Vector2::_ctor(__this_28,fVar24,fVar25,(undefined1 *)((int)pfVar20 + -0xec))
            ;
            *(undefined4 *)((int)pfVar20 + -0x1a0) = 0;
            v_27.y = extraout_s1_48;
            v_27.x = extraout_s0_29;
            UnityEngine.Vector2::op_Implicit((undefined1 *)((int)pfVar20 + -0xf8),v_27,(void *)0x0);
            uVar39 = *(undefined8 *)((int)pfVar20 + -0xf8);
            uVar30 = *(undefined4 *)((int)pfVar20 + -0xf0);
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (iVar6 != 0) {
    fVar21 = extraout_s1_24;
    fVar24 = extraout_s2_19;
    fVar25 = extraout_s3_16;
    if (*(int *)(iVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      fVar37 = extraout_s0_06;
      fVar21 = extraout_s1_25;
      fVar24 = extraout_s2_20;
      fVar25 = extraout_s3_17;
    }
    *(undefined4 *)((int)pfVar20 + -0x14c) = 0;
    *(undefined4 *)((int)pfVar20 + -0x150) = 0;
    __this_29.y = fVar21;
    __this_29.x = fVar37;
    UnityEngine.Vector2::_ctor(__this_29,fVar24,fVar25,(undefined1 *)((int)pfVar20 + -0x150));
    *(undefined4 *)((int)pfVar20 + -0x1a0) = 0;
    v_28.y = extraout_s1_26;
    v_28.x = extraout_s0_07;
    UVar2 = UnityEngine.Vector2::op_Implicit((undefined1 *)((int)pfVar20 + -0x15c),v_28,(void *)0x0)
    ;
    fVar37 = UVar2.x;
    fVar21 = UVar2.y;
    fVar24 = UVar2.z;
    uVar39 = *(undefined8 *)((int)pfVar20 + -0x15c);
    *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)((int)pfVar20 + -0x154);
    *(undefined8 *)(iVar6 + 0x10) = uVar39;
    iVar6 = *(int *)(iVar3 + 0x68);
    if (iVar6 != 0) {
      fVar25 = extraout_s3_18;
      if (*(uint *)(iVar6 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar37 = extraout_s0_08;
        fVar21 = extraout_s1_27;
        fVar24 = extraout_s2_21;
        fVar25 = extraout_s3_19;
      }
      *(undefined4 *)((int)pfVar20 + -0x160) = 0;
      *(undefined4 *)((int)pfVar20 + -0x164) = 0;
      __this_30.y = fVar21;
      __this_30.x = fVar37;
      UnityEngine.Vector2::_ctor(__this_30,fVar24,fVar25,(undefined1 *)((int)pfVar20 + -0x164));
      *(undefined4 *)((int)pfVar20 + -0x1a0) = 0;
      v_29.y = extraout_s1_28;
      v_29.x = extraout_s0_09;
      UVar2 = UnityEngine.Vector2::op_Implicit
                        ((undefined1 *)((int)pfVar20 + -0x170),v_29,(void *)0x0);
      fVar37 = UVar2.x;
      fVar21 = UVar2.y;
      fVar24 = UVar2.z;
      uVar39 = *(undefined8 *)((int)pfVar20 + -0x170);
      *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)((int)pfVar20 + -0x168);
      *(undefined8 *)(iVar6 + 0x1c) = uVar39;
      iVar6 = *(int *)(iVar3 + 0x68);
      if (iVar6 != 0) {
        fVar25 = extraout_s3_20;
        if (*(uint *)(iVar6 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar37 = extraout_s0_10;
          fVar21 = extraout_s1_29;
          fVar24 = extraout_s2_22;
          fVar25 = extraout_s3_21;
        }
        *(undefined4 *)((int)pfVar20 + -0x174) = 0;
        *(undefined4 *)((int)pfVar20 + -0x178) = 0;
        __this_31.y = fVar21;
        __this_31.x = fVar37;
        UnityEngine.Vector2::_ctor(__this_31,fVar24,fVar25,(undefined1 *)((int)pfVar20 + -0x178));
        *(undefined4 *)((int)pfVar20 + -0x1a0) = 0;
        v_30.y = extraout_s1_30;
        v_30.x = extraout_s0_11;
        UVar2 = UnityEngine.Vector2::op_Implicit
                          ((undefined1 *)((int)pfVar20 + -0x184),v_30,(void *)0x0);
        fVar37 = UVar2.x;
        fVar21 = UVar2.y;
        fVar24 = UVar2.z;
        uVar39 = *(undefined8 *)((int)pfVar20 + -0x184);
        *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)((int)pfVar20 + -0x17c);
        *(undefined8 *)(iVar6 + 0x28) = uVar39;
        iVar6 = *(int *)(iVar3 + 0x68);
        if (iVar6 != 0) {
          fVar25 = extraout_s3_22;
          if (*(uint *)(iVar6 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar37 = extraout_s0_12;
            fVar21 = extraout_s1_31;
            fVar24 = extraout_s2_23;
            fVar25 = extraout_s3_23;
          }
          *(undefined4 *)((int)pfVar20 + -0x188) = 0;
          *(undefined4 *)((int)pfVar20 + -0x18c) = 0;
          __this_32.y = fVar21;
          __this_32.x = fVar37;
          UnityEngine.Vector2::_ctor(__this_32,fVar24,fVar25,(undefined1 *)((int)pfVar20 + -0x18c));
          *(undefined4 *)((int)pfVar20 + -0x1a0) = 0;
          v_31.y = extraout_s1_32;
          v_31.x = extraout_s0_13;
          UnityEngine.Vector2::op_Implicit((undefined1 *)((int)pfVar20 + -0x198),v_31,(void *)0x0);
          uVar30 = *(undefined4 *)((int)pfVar20 + -400);
          uVar39 = *(undefined8 *)((int)pfVar20 + -0x198);
LAB_000f672a:
          *(undefined4 *)(iVar6 + 0x3c) = uVar30;
          *(undefined8 *)(iVar6 + 0x34) = uVar39;
          *(undefined1 *)(iVar3 + 0x6c) = 0;
          return;
        }
      }
    }
  }
LAB_000f6750:
  func_0x00e899f0();
  return;
}



// void UISpriteX__UpdateClipVertices (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xf66ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::UpdateClipVertices(UISpriteX *__this,void *method)

{
  UnityEngine_Vector2 v;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 v_00;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 v_01;
  UnityEngine_Vector2 __this_02;
  UnityEngine_Vector2 v_02;
  UnityEngine_Vector2 __this_03;
  UnityEngine_Vector2 v_03;
  UnityEngine_Vector2 __this_04;
  UnityEngine_Vector2 v_04;
  UnityEngine_Vector2 __this_05;
  UnityEngine_Vector2 v_05;
  UnityEngine_Vector2 __this_06;
  UnityEngine_Vector2 v_06;
  UnityEngine_Vector2 __this_07;
  UnityEngine_Vector2 v_07;
  UnityEngine_Vector2 __this_08;
  UnityEngine_Vector2 v_08;
  UnityEngine_Vector2 __this_09;
  UnityEngine_Vector2 v_09;
  UnityEngine_Vector2 __this_10;
  UnityEngine_Vector2 v_10;
  UnityEngine_Vector2 __this_11;
  UnityEngine_Vector2 v_11;
  UnityEngine_Vector2 __this_12;
  UnityEngine_Vector2 v_12;
  UnityEngine_Vector2 __this_13;
  UnityEngine_Vector2 v_13;
  UnityEngine_Vector2 __this_14;
  UnityEngine_Vector2 v_14;
  UnityEngine_Vector2 __this_15;
  UnityEngine_Vector2 v_15;
  UnityEngine_Vector2 __this_16;
  UnityEngine_Vector2 v_16;
  UnityEngine_Vector2 __this_17;
  UnityEngine_Vector2 v_17;
  UnityEngine_Vector2 __this_18;
  UnityEngine_Vector2 v_18;
  UnityEngine_Vector2 __this_19;
  UnityEngine_Vector2 v_19;
  UnityEngine_Vector2 __this_20;
  UnityEngine_Vector2 v_20;
  UnityEngine_Vector2 __this_21;
  UnityEngine_Vector2 v_21;
  UnityEngine_Vector2 __this_22;
  UnityEngine_Vector2 v_22;
  UnityEngine_Vector2 __this_23;
  UnityEngine_Vector2 v_23;
  UnityEngine_Vector2 __this_24;
  UnityEngine_Vector2 v_24;
  UnityEngine_Vector2 __this_25;
  UnityEngine_Vector2 v_25;
  UnityEngine_Vector2 __this_26;
  UnityEngine_Vector2 v_26;
  UnityEngine_Vector2 __this_27;
  UnityEngine_Vector2 v_27;
  UnityEngine_Vector2 __this_28;
  UnityEngine_Vector2 v_28;
  UnityEngine_Vector2 __this_29;
  UnityEngine_Vector2 v_29;
  UnityEngine_Vector2 __this_30;
  UnityEngine_Vector2 v_30;
  UnityEngine_Vector2 __this_31;
  UnityEngine_Vector2 v_31;
  UnityEngine_Vector3 __this_32;
  UnityEngine_Vector3 __this_33;
  UnityEngine_Vector3 __this_34;
  UnityEngine_Vector3 __this_35;
  UnityEngine_Vector3 __this_36;
  UnityEngine_Vector3 __this_37;
  UnityEngine_Vector3 __this_38;
  UnityEngine_Vector3 __this_39;
  UnityEngine_Rect __this_40;
  UnityEngine_Rect __this_41;
  UnityEngine_Rect __this_42;
  UnityEngine_Rect __this_43;
  UnityEngine_Rect __this_44;
  UnityEngine_Rect __this_45;
  UnityEngine_Rect __this_46;
  UnityEngine_Rect __this_47;
  UnityEngine_Rect __this_48;
  UnityEngine_Rect __this_49;
  UnityEngine_Rect __this_50;
  UnityEngine_Rect __this_51;
  UnityEngine_Rect __this_52;
  UnityEngine_Rect __this_53;
  UnityEngine_Rect __this_54;
  UnityEngine_Rect __this_55;
  UnityEngine_Rect __this_56;
  UnityEngine_Rect __this_57;
  UnityEngine_Rect __this_58;
  UnityEngine_Rect __this_59;
  UnityEngine_Rect __this_60;
  UnityEngine_Rect __this_61;
  UnityEngine_Rect __this_62;
  UnityEngine_Rect __this_63;
  UnityEngine_Rect __this_64;
  UnityEngine_Rect __this_65;
  UnityEngine_Rect __this_66;
  UnityEngine_Rect __this_67;
  UnityEngine_Rect __this_68;
  UnityEngine_Rect __this_69;
  UnityEngine_Rect __this_70;
  UnityEngine_Rect __this_71;
  UnityEngine_Rect __this_72;
  UnityEngine_Rect __this_73;
  UnityEngine_Rect __this_74;
  UnityEngine_Rect __this_75;
  UnityEngine_Rect __this_76;
  UnityEngine_Rect __this_77;
  UnityEngine_Rect __this_78;
  UnityEngine_Rect __this_79;
  UnityEngine_Rect __this_80;
  UnityEngine_Rect __this_81;
  UnityEngine_Rect __this_82;
  UnityEngine_Rect __this_83;
  UnityEngine_Rect __this_84;
  UnityEngine_Rect __this_85;
  UnityEngine_Rect __this_86;
  UnityEngine_Rect __this_87;
  UnityEngine_Rect __this_88;
  UnityEngine_Rect __this_89;
  UnityEngine_Rect __this_90;
  UnityEngine_Rect __this_91;
  UnityEngine_Rect __this_92;
  UnityEngine_Rect __this_93;
  UnityEngine_Rect __this_94;
  UnityEngine_Rect __this_95;
  UnityEngine_Rect __this_96;
  UnityEngine_Rect __this_97;
  UnityEngine_Rect __this_98;
  UnityEngine_Rect __this_99;
  UnityEngine_Rect __this_x00100;
  UnityEngine_Rect __this_x00101;
  UnityEngine_Rect __this_x00102;
  UnityEngine_Rect __this_x00103;
  UnityEngine_Rect __this_x00104;
  UnityEngine_Rect __this_x00105;
  UnityEngine_Rect __this_x00106;
  UnityEngine_Rect __this_x00107;
  UnityEngine_Rect __this_x00108;
  UnityEngine_Rect __this_x00109;
  UnityEngine_Rect __this_x00110;
  UnityEngine_Rect __this_x00111;
  UnityEngine_Rect __this_x00112;
  UnityEngine_Rect __this_x00113;
  UnityEngine_Rect __this_x00114;
  UnityEngine_Rect __this_x00115;
  UnityEngine_Rect __this_x00116;
  UnityEngine_Rect __this_x00117;
  UnityEngine_Rect __this_x00118;
  UnityEngine_Rect __this_x00119;
  UnityEngine_Rect __this_x00120;
  UnityEngine_Rect __this_x00121;
  UnityEngine_Rect __this_x00122;
  UnityEngine_Rect __this_x00123;
  UnityEngine_Rect __this_x00124;
  UnityEngine_Rect __this_x00125;
  UnityEngine_Rect __this_x00126;
  UnityEngine_Rect __this_x00127;
  UnityEngine_Rect __this_x00128;
  UnityEngine_Rect __this_x00129;
  UnityEngine_Rect __this_x00130;
  UnityEngine_Rect __this_x00131;
  UnityEngine_Rect __this_x00132;
  UnityEngine_Rect __this_x00133;
  UnityEngine_Rect __this_x00134;
  UnityEngine_Rect __this_x00135;
  UnityEngine_Rect __this_x00136;
  UnityEngine_Rect __this_x00137;
  UnityEngine_Rect __this_x00138;
  UnityEngine_Rect __this_x00139;
  UnityEngine_Rect __this_x00140;
  UnityEngine_Rect __this_x00141;
  UnityEngine_Rect __this_x00142;
  UnityEngine_Rect __this_x00143;
  UnityEngine_Rect __this_x00144;
  UnityEngine_Rect __this_x00145;
  UnityEngine_Rect __this_x00146;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  Res2DManager *pRVar3;
  int iVar4;
  UnityEngine_Material *pUVar5;
  UnityEngine_Texture *pUVar6;
  void *pvVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar8;
  undefined4 extraout_r0_03;
  int iVar9;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  float extraout_r0_09;
  float extraout_r0_10;
  float extraout_r0_11;
  float extraout_r0_12;
  float extraout_r0_13;
  float extraout_r0_14;
  float extraout_r0_15;
  float extraout_r0_16;
  float extraout_r0_17;
  float extraout_r0_18;
  float extraout_r0_19;
  float extraout_r0_20;
  float extraout_r0_21;
  float extraout_r0_22;
  float extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  UnityEngine_Rect *extraout_r0_30;
  undefined4 extraout_r0_31;
  float extraout_r0_32;
  undefined4 extraout_r0_33;
  undefined4 extraout_r0_34;
  float extraout_r0_35;
  undefined4 extraout_r0_36;
  undefined4 extraout_r0_37;
  float extraout_r0_38;
  undefined4 extraout_r0_39;
  undefined4 extraout_r0_40;
  float extraout_r0_41;
  undefined4 extraout_r0_42;
  undefined4 extraout_r0_43;
  float extraout_r0_44;
  undefined4 extraout_r0_45;
  undefined4 extraout_r0_46;
  float extraout_r0_47;
  undefined4 extraout_r0_48;
  undefined4 extraout_r0_49;
  float extraout_r0_50;
  undefined4 extraout_r0_51;
  undefined4 extraout_r0_52;
  float extraout_r0_53;
  undefined4 extraout_r0_54;
  undefined4 extraout_r0_55;
  undefined4 extraout_r0_56;
  undefined4 extraout_r0_57;
  undefined4 extraout_r0_58;
  undefined4 extraout_r0_59;
  undefined4 extraout_r0_60;
  undefined4 extraout_r0_61;
  undefined4 extraout_r0_62;
  float extraout_r0_63;
  float extraout_r0_64;
  float extraout_r0_65;
  float extraout_r0_66;
  float extraout_r0_67;
  float extraout_r0_68;
  float extraout_r0_69;
  float extraout_r0_70;
  undefined4 extraout_r0_71;
  undefined4 extraout_r0_72;
  undefined4 extraout_r0_73;
  undefined4 extraout_r0_74;
  undefined4 extraout_r0_75;
  undefined4 extraout_r0_76;
  undefined4 extraout_r0_77;
  undefined4 extraout_r0_78;
  undefined4 extraout_r0_79;
  undefined4 extraout_r0_80;
  undefined4 extraout_r0_81;
  undefined4 extraout_r0_82;
  undefined4 extraout_r0_83;
  undefined4 extraout_r0_84;
  undefined4 extraout_r0_85;
  undefined4 extraout_r0_86;
  undefined4 extraout_r0_87;
  undefined4 extraout_r0_88;
  undefined4 extraout_r0_89;
  undefined4 extraout_r0_90;
  undefined4 extraout_r0_91;
  undefined4 extraout_r0_92;
  undefined4 extraout_r0_93;
  undefined4 extraout_r0_94;
  float *pfVar10;
  void *extraout_r1;
  void *extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 *puVar11;
  UnityEngine_Rect *pUVar12;
  uint uVar13;
  void *pvVar14;
  UnityEngine_Rect *method_00;
  int iVar15;
  float unaff_r6;
  UnityEngine_Rect *pUVar16;
  int iVar17;
  UnityEngine_Rect *pUVar18;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  float extraout_s0_16;
  float extraout_s0_17;
  float extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  float extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  float extraout_s0_24;
  float extraout_s0_25;
  float extraout_s0_26;
  float extraout_s0_27;
  float extraout_s0_28;
  float extraout_s0_29;
  float extraout_s0_30;
  float fVar19;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  float extraout_s0_36;
  float extraout_s0_37;
  float extraout_s0_38;
  float extraout_s0_39;
  float extraout_s0_40;
  float extraout_s0_41;
  float extraout_s0_42;
  float extraout_s0_43;
  undefined4 extraout_s0_44;
  undefined4 extraout_s0_45;
  undefined4 extraout_s0_46;
  undefined4 extraout_s0_47;
  undefined4 extraout_s0_48;
  undefined4 extraout_s0_49;
  undefined4 extraout_s0_50;
  undefined4 extraout_s0_51;
  float extraout_s0_52;
  float extraout_s0_53;
  float extraout_s0_54;
  float extraout_s0_55;
  float extraout_s0_56;
  float extraout_s0_57;
  float extraout_s0_58;
  float extraout_s0_59;
  float extraout_s0_60;
  float extraout_s0_61;
  float extraout_s0_62;
  float extraout_s0_63;
  float extraout_s0_64;
  float extraout_s0_65;
  float extraout_s0_66;
  float extraout_s0_67;
  float extraout_s0_68;
  float extraout_s0_69;
  float extraout_s0_70;
  float extraout_s0_71;
  float extraout_s0_72;
  float extraout_s0_73;
  float extraout_s0_74;
  float extraout_s0_75;
  float extraout_s0_76;
  float extraout_s0_77;
  float extraout_s0_78;
  float extraout_s0_79;
  float extraout_s0_80;
  float extraout_s0_81;
  float extraout_s0_82;
  float extraout_s0_83;
  float extraout_s0_84;
  float extraout_s0_85;
  float extraout_s0_86;
  float extraout_s0_87;
  float extraout_s0_88;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  float extraout_s1_17;
  float extraout_s1_18;
  float extraout_s1_19;
  float extraout_s1_20;
  float extraout_s1_21;
  float extraout_s1_22;
  float extraout_s1_23;
  float extraout_s1_24;
  float extraout_s1_25;
  float extraout_s1_26;
  float extraout_s1_27;
  float extraout_s1_28;
  float extraout_s1_29;
  float extraout_s1_30;
  float extraout_s1_31;
  float extraout_s1_32;
  float extraout_s1_33;
  float extraout_s1_34;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  undefined4 extraout_s1_44;
  undefined4 extraout_s1_45;
  undefined4 extraout_s1_46;
  float extraout_s1_47;
  float extraout_s1_48;
  float extraout_s1_49;
  float extraout_s1_50;
  float fVar20;
  undefined4 extraout_s1_51;
  undefined4 extraout_s1_52;
  float extraout_s1_53;
  undefined4 extraout_s1_54;
  undefined4 extraout_s1_55;
  float extraout_s1_56;
  undefined4 extraout_s1_57;
  undefined4 extraout_s1_58;
  float extraout_s1_59;
  undefined4 extraout_s1_60;
  undefined4 extraout_s1_61;
  undefined4 extraout_s1_62;
  undefined4 extraout_s1_63;
  undefined4 extraout_s1_64;
  undefined4 extraout_s1_65;
  undefined4 extraout_s1_66;
  undefined4 extraout_s1_67;
  undefined4 extraout_s1_68;
  float extraout_s1_69;
  float extraout_s1_70;
  undefined4 extraout_s1_71;
  undefined4 extraout_s1_72;
  float extraout_s1_73;
  float extraout_s1_74;
  undefined4 extraout_s1_75;
  undefined4 extraout_s1_76;
  float extraout_s1_77;
  float extraout_s1_78;
  undefined4 extraout_s1_79;
  undefined4 extraout_s1_80;
  float extraout_s1_81;
  float extraout_s1_82;
  undefined4 extraout_s1_83;
  undefined4 extraout_s1_84;
  float extraout_s1_85;
  float extraout_s1_86;
  undefined4 extraout_s1_87;
  undefined4 extraout_s1_88;
  float extraout_s1_89;
  float extraout_s1_90;
  undefined4 extraout_s1_91;
  undefined4 extraout_s1_92;
  float extraout_s1_93;
  float extraout_s1_94;
  undefined4 extraout_s1_95;
  undefined4 extraout_s1_96;
  float extraout_s1_97;
  float extraout_s1_98;
  float extraout_s1_99;
  undefined4 extraout_s1_x00100;
  undefined4 extraout_s1_x00101;
  undefined4 extraout_s1_x00102;
  undefined4 extraout_s1_x00103;
  undefined4 uVar21;
  undefined4 extraout_s1_x00104;
  undefined4 extraout_s1_x00105;
  undefined4 extraout_s1_x00106;
  undefined4 extraout_s1_x00107;
  undefined4 extraout_s1_x00108;
  undefined4 extraout_s1_x00109;
  undefined4 extraout_s1_x00110;
  undefined4 extraout_s1_x00111;
  undefined4 extraout_s1_x00112;
  undefined4 extraout_s1_x00113;
  undefined4 extraout_s1_x00114;
  undefined4 extraout_s1_x00115;
  undefined4 extraout_s1_x00116;
  undefined4 extraout_s1_x00117;
  undefined4 extraout_s1_x00118;
  undefined4 extraout_s1_x00119;
  undefined4 extraout_s1_x00120;
  undefined4 extraout_s1_x00121;
  undefined4 extraout_s1_x00122;
  undefined4 extraout_s1_x00123;
  undefined4 extraout_s1_x00124;
  float extraout_s1_x00125;
  float extraout_s1_x00126;
  float extraout_s1_x00127;
  float extraout_s1_x00128;
  float extraout_s1_x00129;
  undefined4 extraout_s1_x00130;
  undefined4 extraout_s1_x00131;
  undefined4 extraout_s1_x00132;
  undefined4 extraout_s1_x00133;
  undefined4 extraout_s1_x00134;
  undefined4 extraout_s1_x00135;
  undefined4 extraout_s1_x00136;
  undefined4 extraout_s1_x00137;
  undefined4 extraout_s1_x00138;
  undefined4 extraout_s1_x00139;
  undefined4 extraout_s1_x00140;
  undefined4 extraout_s1_x00141;
  undefined4 extraout_s1_x00142;
  undefined4 extraout_s1_x00143;
  undefined4 extraout_s1_x00144;
  undefined4 extraout_s1_x00145;
  undefined4 extraout_s1_x00146;
  undefined4 extraout_s1_x00147;
  undefined4 extraout_s1_x00148;
  undefined4 extraout_s1_x00149;
  undefined4 extraout_s1_x00150;
  undefined4 extraout_s1_x00151;
  undefined4 extraout_s1_x00152;
  undefined4 extraout_s1_x00153;
  undefined4 extraout_s1_x00154;
  float extraout_s1_x00155;
  float extraout_s1_x00156;
  float extraout_s1_x00157;
  float extraout_s1_x00158;
  float extraout_s1_x00159;
  float extraout_s1_x00160;
  float extraout_s1_x00161;
  float extraout_s1_x00162;
  float extraout_s1_x00163;
  float extraout_s1_x00164;
  float extraout_s1_x00165;
  float extraout_s1_x00166;
  float extraout_s1_x00167;
  float extraout_s1_x00168;
  float extraout_s1_x00169;
  float extraout_s1_x00170;
  float extraout_s1_x00171;
  float extraout_s1_x00172;
  float extraout_s1_x00173;
  float extraout_s1_x00174;
  float extraout_s1_x00175;
  float extraout_s1_x00176;
  float extraout_s1_x00177;
  float extraout_s1_x00178;
  float extraout_s1_x00179;
  float extraout_s1_x00180;
  float extraout_s1_x00181;
  float extraout_s1_x00182;
  float extraout_s1_x00183;
  float extraout_s1_x00184;
  float extraout_s1_x00185;
  float extraout_s1_x00186;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  float extraout_s2_25;
  undefined4 extraout_s2_26;
  float extraout_s2_27;
  undefined4 extraout_s2_28;
  float extraout_s2_29;
  undefined4 extraout_s2_30;
  float extraout_s2_31;
  float extraout_s2_32;
  float extraout_s2_33;
  float extraout_s2_34;
  float extraout_s2_35;
  undefined4 extraout_s2_36;
  undefined4 extraout_s2_37;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  undefined4 extraout_s2_41;
  undefined4 extraout_s2_42;
  undefined4 extraout_s2_43;
  undefined4 extraout_s2_44;
  undefined4 extraout_s2_45;
  undefined4 extraout_s2_46;
  undefined4 extraout_s2_47;
  undefined4 extraout_s2_48;
  undefined4 extraout_s2_49;
  undefined4 extraout_s2_50;
  undefined4 extraout_s2_51;
  undefined4 extraout_s2_52;
  undefined4 extraout_s2_53;
  undefined4 extraout_s2_54;
  undefined4 extraout_s2_55;
  undefined4 extraout_s2_56;
  undefined4 extraout_s2_57;
  undefined4 extraout_s2_58;
  undefined4 extraout_s2_59;
  undefined4 extraout_s2_60;
  undefined4 extraout_s2_61;
  undefined4 extraout_s2_62;
  undefined4 extraout_s2_63;
  undefined4 extraout_s2_64;
  undefined4 extraout_s2_65;
  undefined4 extraout_s2_66;
  undefined4 extraout_s2_67;
  undefined4 extraout_s2_68;
  undefined4 extraout_s2_69;
  undefined4 extraout_s2_70;
  undefined4 extraout_s2_71;
  undefined4 extraout_s2_72;
  undefined4 extraout_s2_73;
  undefined4 extraout_s2_74;
  undefined4 extraout_s2_75;
  undefined4 extraout_s2_76;
  undefined4 extraout_s2_77;
  undefined4 extraout_s2_78;
  undefined4 extraout_s2_79;
  undefined4 extraout_s2_80;
  undefined4 extraout_s2_81;
  undefined4 extraout_s2_82;
  undefined4 extraout_s2_83;
  undefined4 extraout_s2_84;
  undefined4 extraout_s2_85;
  undefined4 extraout_s2_86;
  undefined4 extraout_s2_87;
  undefined4 extraout_s2_88;
  undefined4 extraout_s2_89;
  undefined4 extraout_s2_90;
  undefined4 extraout_s2_91;
  undefined4 extraout_s2_92;
  undefined4 extraout_s2_93;
  undefined4 extraout_s2_94;
  undefined4 extraout_s2_95;
  undefined4 extraout_s2_96;
  float extraout_s2_97;
  float extraout_s2_98;
  float extraout_s2_99;
  float extraout_s2_x00100;
  float extraout_s2_x00101;
  float extraout_s2_x00102;
  float extraout_s2_x00103;
  float extraout_s2_x00104;
  float extraout_s2_x00105;
  float extraout_s2_x00106;
  undefined4 extraout_s2_x00107;
  undefined4 extraout_s2_x00108;
  undefined4 extraout_s2_x00109;
  undefined4 extraout_s2_x00110;
  undefined4 extraout_s2_x00111;
  undefined4 extraout_s2_x00112;
  undefined4 extraout_s2_x00113;
  undefined4 extraout_s2_x00114;
  undefined4 extraout_s2_x00115;
  float extraout_s2_x00116;
  undefined4 extraout_s2_x00117;
  float extraout_s2_x00118;
  undefined4 extraout_s2_x00119;
  float extraout_s2_x00120;
  undefined4 extraout_s2_x00121;
  float extraout_s2_x00122;
  float extraout_s2_x00123;
  float extraout_s2_x00124;
  float extraout_s2_x00125;
  float extraout_s2_x00126;
  undefined4 extraout_s2_x00127;
  undefined4 extraout_s2_x00128;
  undefined4 extraout_s2_x00129;
  undefined4 extraout_s2_x00130;
  undefined4 extraout_s2_x00131;
  undefined4 extraout_s2_x00132;
  undefined4 extraout_s2_x00133;
  undefined4 extraout_s2_x00134;
  undefined4 extraout_s2_x00135;
  undefined4 extraout_s2_x00136;
  undefined4 extraout_s2_x00137;
  undefined4 extraout_s2_x00138;
  undefined4 extraout_s2_x00139;
  undefined4 extraout_s2_x00140;
  undefined4 extraout_s2_x00141;
  undefined4 extraout_s2_x00142;
  undefined4 extraout_s2_x00143;
  undefined4 extraout_s2_x00144;
  undefined4 extraout_s2_x00145;
  undefined4 extraout_s2_x00146;
  undefined4 extraout_s2_x00147;
  undefined4 extraout_s2_x00148;
  undefined4 extraout_s2_x00149;
  undefined4 extraout_s2_x00150;
  undefined4 extraout_s2_x00151;
  undefined4 extraout_s2_x00152;
  undefined4 extraout_s2_x00153;
  undefined4 extraout_s2_x00154;
  undefined4 extraout_s2_x00155;
  undefined4 extraout_s2_x00156;
  undefined4 extraout_s2_x00157;
  float fVar22;
  float extraout_s2_x00158;
  float extraout_s2_x00159;
  float extraout_s2_x00160;
  float extraout_s2_x00161;
  float extraout_s2_x00162;
  float extraout_s2_x00163;
  float extraout_s2_x00164;
  float extraout_s2_x00165;
  float extraout_s2_x00166;
  float extraout_s2_x00167;
  float extraout_s2_x00168;
  float extraout_s2_x00169;
  float extraout_s2_x00170;
  float extraout_s2_x00171;
  float extraout_s2_x00172;
  float extraout_s2_x00173;
  float extraout_s3;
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
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float extraout_s3_29;
  float extraout_s3_30;
  float in_s3;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float extraout_s3_41;
  float extraout_s3_42;
  float extraout_s3_43;
  float extraout_s3_44;
  float extraout_s3_45;
  float extraout_s3_46;
  float extraout_s3_47;
  float extraout_s3_48;
  float extraout_s3_49;
  float extraout_s3_50;
  float extraout_s3_51;
  float extraout_s3_52;
  float extraout_s3_53;
  float extraout_s3_54;
  float extraout_s3_55;
  float extraout_s3_56;
  float extraout_s3_57;
  float extraout_s3_58;
  float extraout_s3_59;
  float extraout_s3_60;
  float extraout_s3_61;
  float extraout_s3_62;
  float extraout_s3_63;
  float extraout_s3_64;
  float extraout_s3_65;
  float extraout_s3_66;
  float extraout_s3_67;
  float extraout_s3_68;
  float extraout_s3_69;
  float extraout_s3_70;
  float extraout_s3_71;
  float extraout_s3_72;
  float extraout_s3_73;
  float extraout_s3_74;
  float extraout_s3_75;
  float extraout_s3_76;
  float extraout_s3_77;
  float extraout_s3_78;
  float extraout_s3_79;
  float extraout_s3_80;
  float extraout_s3_81;
  float extraout_s3_82;
  float extraout_s3_83;
  float extraout_s3_84;
  float extraout_s3_85;
  float extraout_s3_86;
  float extraout_s3_87;
  float extraout_s3_88;
  float extraout_s3_89;
  float extraout_s3_90;
  float extraout_s3_91;
  float extraout_s3_92;
  float extraout_s3_93;
  float extraout_s3_94;
  float extraout_s3_95;
  float extraout_s3_96;
  float extraout_s3_97;
  float extraout_s3_98;
  float extraout_s3_99;
  float extraout_s3_x00100;
  float extraout_s3_x00101;
  float extraout_s3_x00102;
  float extraout_s3_x00103;
  float extraout_s3_x00104;
  float extraout_s3_x00105;
  float extraout_s3_x00106;
  float extraout_s3_x00107;
  float extraout_s3_x00108;
  float extraout_s3_x00109;
  float extraout_s3_x00110;
  float extraout_s3_x00111;
  float extraout_s3_x00112;
  float extraout_s3_x00113;
  float extraout_s3_x00114;
  float extraout_s3_x00115;
  float extraout_s3_x00116;
  float extraout_s3_x00117;
  float extraout_s3_x00118;
  float extraout_s3_x00119;
  float extraout_s3_x00120;
  float extraout_s3_x00121;
  float extraout_s3_x00122;
  float extraout_s3_x00123;
  float extraout_s3_x00124;
  undefined4 extraout_s3_x00125;
  undefined4 extraout_s3_x00126;
  float extraout_s3_x00127;
  float extraout_s3_x00128;
  undefined4 extraout_s3_x00129;
  undefined4 extraout_s3_x00130;
  float extraout_s3_x00131;
  float extraout_s3_x00132;
  undefined4 extraout_s3_x00133;
  undefined4 extraout_s3_x00134;
  float extraout_s3_x00135;
  float extraout_s3_x00136;
  float extraout_s3_x00137;
  float extraout_s3_x00138;
  float extraout_s3_x00139;
  float extraout_s3_x00140;
  float extraout_s3_x00141;
  float extraout_s3_x00142;
  float extraout_s3_x00143;
  float extraout_s3_x00144;
  float extraout_s3_x00145;
  float extraout_s3_x00146;
  float extraout_s3_x00147;
  float extraout_s3_x00148;
  float extraout_s3_x00149;
  float extraout_s3_x00150;
  float extraout_s3_x00151;
  float extraout_s3_x00152;
  float extraout_s3_x00153;
  float extraout_s3_x00154;
  float extraout_s3_x00155;
  float extraout_s3_x00156;
  float extraout_s3_x00157;
  float extraout_s3_x00158;
  float extraout_s3_x00159;
  float extraout_s3_x00160;
  float extraout_s3_x00161;
  float extraout_s3_x00162;
  float extraout_s3_x00163;
  float extraout_s3_x00164;
  float extraout_s3_x00165;
  float extraout_s3_x00166;
  float extraout_s3_x00167;
  float extraout_s3_x00168;
  float extraout_s3_x00169;
  float extraout_s3_x00170;
  float extraout_s3_x00171;
  float extraout_s3_x00172;
  float extraout_s3_x00173;
  float extraout_s3_x00174;
  float extraout_s3_x00175;
  float extraout_s3_x00176;
  float extraout_s3_x00177;
  float extraout_s3_x00178;
  float extraout_s3_x00179;
  float fVar23;
  float extraout_s3_x00180;
  float extraout_s3_x00181;
  float extraout_s3_x00182;
  float extraout_s3_x00183;
  float extraout_s3_x00184;
  float extraout_s3_x00185;
  float extraout_s3_x00186;
  float extraout_s3_x00187;
  float extraout_s3_x00188;
  float extraout_s3_x00189;
  float extraout_s3_x00190;
  float extraout_s3_x00191;
  float extraout_s3_x00192;
  float extraout_s3_x00193;
  float extraout_s3_x00194;
  float extraout_s3_x00195;
  float extraout_s3_x00196;
  float extraout_s3_x00197;
  float extraout_s3_x00198;
  float extraout_s3_x00199;
  float extraout_s3_x00200;
  float extraout_s3_x00201;
  float extraout_s3_x00202;
  float extraout_s3_x00203;
  float extraout_s3_x00204;
  float extraout_s3_x00205;
  float extraout_s3_x00206;
  float extraout_s3_x00207;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float value;
  float value_00;
  float value_01;
  float value_02;
  float extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float extraout_s4_15;
  float extraout_s4_16;
  float extraout_s4_17;
  float extraout_s4_18;
  float extraout_s4_19;
  float extraout_s4_20;
  float extraout_s4_21;
  float extraout_s4_22;
  float fVar24;
  undefined8 in_d2;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float fVar26;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  float extraout_s5_22;
  float extraout_s5_23;
  float extraout_s5_24;
  float extraout_s5_25;
  float extraout_s5_26;
  float extraout_s5_27;
  float extraout_s5_28;
  float extraout_s5_29;
  undefined4 extraout_s5_30;
  undefined8 uVar25;
  undefined8 in_d3;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined8 extraout_d3;
  undefined4 extraout_s7_03;
  undefined4 uVar27;
  undefined8 unaff_d9;
  undefined8 uVar28;
  undefined4 uVar29;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar30;
  undefined8 unaff_d14;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 unaff_d15;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined4 uStack_3b0;
  undefined8 uStack_37c;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined8 uStack_368;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined8 uStack_354;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined8 uStack_340;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined8 uStack_32c;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined8 uStack_21c;
  undefined4 uStack_214;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  UnityEngine_Rect *pUStack_180;
  UISpriteX *pUStack_17c;
  UnityEngine_Rect *pUStack_174;
  UnityEngine_Rect *pUStack_170;
  float fStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [8];
  undefined1 auStack_c4 [8];
  undefined1 auStack_bc [8];
  undefined1 auStack_b4 [44];
  undefined4 uStack_88;
  undefined4 uStack_84;
  float fStack_80;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  UnityEngine_Rect UStack_70;
  
  uVar21 = (undefined4)((ulonglong)in_d3 >> 0x20);
  uVar27 = (undefined4)((ulonglong)in_d2 >> 0x20);
  iVar4 = (int)register0x00000054 + -8;
  if (cRam0141ce04 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar8 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar8;
    cRam0141ce04 = '\x01';
    in_s3 = extraout_s3_31;
    uVar27 = extraout_s5;
    uVar21 = extraout_s7;
  }
  UStack_70.m_YMin = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_70.m_Width = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_70.m_Height = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_70.m_XMin = 0.0;
  uStack_7c = 0;
  uStack_74 = 0;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)PTR_DAT_0127ccd8;
    in_s3 = extraout_s3_32;
    uVar27 = extraout_s5_00;
    uVar21 = extraout_s7_00;
  }
  pfVar10 = *(float **)(iVar8 + 0x50);
  uVar29 = 0x3f800000;
  if (*pfVar10 == 1.0) {
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      pfVar10 = *(float **)(*(int *)PTR_DAT_0127ccd8 + 0x50);
      uVar29 = extraout_s1_35;
      uVar27 = extraout_s5_01;
      uVar21 = extraout_s7_01;
    }
    in_s3 = 1.0;
    if (pfVar10[1] != 1.0) goto LAB_000fa790;
    pUVar12 = (UnityEngine_Rect *)0x0;
    iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uVar29 = extraout_s1_36;
    in_s3 = extraout_s3_33;
    uVar27 = extraout_s5_02;
    uVar21 = extraout_s7_02;
    if (iVar8 == 0x470) goto LAB_000fa790;
    fVar24 = (__this->m_Size).x;
    fStack_160 = (__this->m_Size).y;
    uVar33 = FloatVectorMult(CONCAT44(extraout_s3_33,fVar24),0x3f0000003f000000,2,0x20);
    uVar35 = FloatVectorMult(CONCAT44(extraout_s1_36,fStack_160),0x3f0000003f000000,2,0x20);
    uVar33 = FloatVectorSub(CONCAT44(extraout_s5_02,(__this->m_Position).x),uVar33,2,0x20);
    uVar35 = FloatVectorSub(CONCAT44(extraout_s7_02,(__this->m_Position).y),uVar35,2,0x20);
    uVar33 = FPToFixed(uVar33,0,0,3,0x20);
    uVar35 = FPToFixed(uVar35,0,0,3,0x20);
    uVar33 = FixedToFP(uVar33,0,0,0,0x20);
    uVar35 = FixedToFP(uVar35,0,0,0,0x20);
    uVar27 = extraout_s1_36;
    fVar19 = extraout_s3_33;
  }
  else {
LAB_000fa790:
    fVar19 = (__this->m_Size).x;
    fStack_160 = (__this->m_Size).y;
    uVar35 = FloatVectorMult(CONCAT44(uVar29,fVar19),0x3f0000003f000000,2,0x20);
    uVar33 = FloatVectorMult(CONCAT44(in_s3,fStack_160),0x3f0000003f000000,2,0x20);
    uStack_15c = 0;
    uVar35 = FloatVectorSub(CONCAT44(uVar27,(__this->m_Position).x),uVar35,2,0x20);
    uVar33 = FloatVectorSub(CONCAT44(uVar21,(__this->m_Position).y),uVar33,2,0x20);
    __this_40.m_YMin = (float)uVar29;
    __this_40.m_XMin = fVar19;
    __this_40.m_Width = fStack_160;
    __this_40.m_Height = in_s3;
    UnityEngine.Rect::_ctor
              (__this_40,(float)uVar35,(float)((ulonglong)uVar35 >> 0x20),(float)uVar33,
               (float)((ulonglong)uVar33 >> 0x20),&UStack_70);
    pUVar12 = (UnityEngine_Rect *)PTR_DAT_0127ccd8;
    iVar8 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)pUVar12;
    }
    uVar21 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    uVar27 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8);
    uVar29 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc);
    iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    __this_41.m_YMin = (float)extraout_s1_37;
    __this_41.m_XMin = (float)extraout_s0_31;
    __this_41.m_Width = (float)extraout_s2_19;
    __this_41.m_Height = extraout_s3_34;
    UnityEngine.Rect::get_xMin(__this_41,&UStack_70);
    uVar31 = FloatVectorMult(CONCAT44(uVar21,uVar27),0x3f0000003f000000,2,0x20);
    uVar27 = **(undefined4 **)(*(int *)pUVar12 + 0x50);
    iVar9 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    __this_42.m_YMin = (float)extraout_s1_38;
    __this_42.m_XMin = (float)extraout_s0_32;
    __this_42.m_Width = (float)extraout_s2_20;
    __this_42.m_Height = extraout_s3_35;
    UnityEngine.Rect::get_xMax(__this_42,&UStack_70);
    uVar33 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar35 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar31,2,0x20);
    unaff_d10 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar29),
                                0x3f0000003f000000,2,0x20);
    unaff_d12 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
    uVar29 = **(undefined4 **)(*(int *)pUVar12 + 0x50);
    uVar33 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    uVar31 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar31,2,0x20);
    iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    __this_43.m_YMin = (float)extraout_s1_39;
    __this_43.m_XMin = (float)extraout_s0_33;
    __this_43.m_Width = (float)extraout_s2_21;
    __this_43.m_Height = extraout_s3_36;
    UnityEngine.Rect::get_yMin(__this_43,&UStack_70);
    uVar34 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar36 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d10,2,0x20);
    unaff_d9 = FloatVectorMult(uVar35,CONCAT44(uVar21,uVar27),2,0x20);
    unaff_d11 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
    unaff_d14 = FloatVectorMult(uVar31,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uVar29),2,0x20);
    unaff_d13 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
    unaff_d15 = FloatVectorMult(uVar36,CONCAT44(extraout_s1_40,
                                                *(undefined4 *)
                                                 (*(int *)(*(int *)pUVar12 + 0x50) + 4)),2,0x20);
    unaff_r6 = (float)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    __this_44.m_YMin = (float)extraout_s1_41;
    __this_44.m_XMin = (float)extraout_s0_34;
    __this_44.m_Width = (float)extraout_s2_22;
    __this_44.m_Height = extraout_s3_37;
    UnityEngine.Rect::get_yMax(__this_44,&UStack_70);
    uVar35 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
    uVar36 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d10,2,0x20);
    uVar33 = FloatVectorAdd(unaff_d12,unaff_d9,2);
    fVar24 = (float)uVar33;
    fVar19 = (float)((ulonglong)uVar33 >> 0x20);
    uVar34 = FloatVectorAdd(unaff_d11,unaff_d14,2);
    uVar31 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
    uVar35 = FloatVectorAdd(unaff_d13,unaff_d15,2);
    uVar36 = FloatVectorMult(uVar36,CONCAT44(extraout_s5_03,
                                             *(undefined4 *)(*(int *)(*(int *)pUVar12 + 0x50) + 4)),
                             2,0x20);
    uVar31 = FloatVectorAdd(uVar31,uVar36,2);
    if (__this->m_bScaleWithInt == false) {
      uVar33 = FloatVectorSub(uVar34,uVar33,2,0x20);
      uVar35 = FloatVectorSub(uVar31,uVar35,2,0x20);
      fStack_160 = (float)uVar35;
      uVar27 = (undefined4)((ulonglong)uVar35 >> 0x20);
      uVar35 = extraout_d3;
    }
    else {
      uVar34 = FloatVectorSub(uVar34,uVar33,2,0x20);
      uVar33 = FPToFixed(uVar33,0,0,3,0x20);
      uVar36 = FPToFixed(uVar35,0,0,3,0x20);
      uVar31 = FloatVectorSub(uVar31,uVar35,2,0x20);
      uVar34 = FPToFixed(uVar34,0,0,3,0x20);
      uVar35 = FixedToFP(uVar33,0,0,0,0x20);
      fVar24 = (float)uVar35;
      fVar19 = (float)((ulonglong)uVar35 >> 0x20);
      uVar33 = FixedToFP(uVar36,0,0,0,0x20);
      uVar31 = FPToFixed(uVar31,0,0,3,0x20);
      uVar35 = FixedToFP(uVar34,0,0,0,0x20);
      uVar31 = FixedToFP(uVar31,0,0,0,0x20);
      fStack_160 = (float)uVar31;
      uVar27 = (undefined4)((ulonglong)uVar31 >> 0x20);
    }
  }
  uStack_15c = 0;
  __this_45.m_YMin = (float)uVar27;
  __this_45.m_XMin = fStack_160;
  __this_45.m_Width = fVar24;
  __this_45.m_Height = fVar19;
  UnityEngine.Rect::_ctor
            (__this_45,(float)uVar33,(float)((ulonglong)uVar33 >> 0x20),(float)uVar35,
             (float)((ulonglong)uVar35 >> 0x20),&UStack_70);
  method_00 = &__this->m_ClipRect;
  __this_46.m_YMin = (float)extraout_s1_42;
  __this_46.m_XMin = (float)extraout_s0_35;
  __this_46.m_Width = (float)extraout_s2_23;
  __this_46.m_Height = extraout_s3_38;
  fVar19 = UnityEngine.Rect::get_xMin(__this_46,method_00);
  uVar35 = CONCAT44(extraout_r0_07,extraout_r0_07);
  __this_47.m_YMin = (float)extraout_s1_43;
  __this_47.m_XMin = fVar19;
  __this_47.m_Width = (float)extraout_s2_24;
  __this_47.m_Height = extraout_s3_39;
  UnityEngine.Rect::get_xMax(__this_47,&UStack_70);
  fVar19 = extraout_r0_08;
  fVar24 = extraout_s2_25;
  fVar22 = extraout_s3_40;
  fVar23 = extraout_s4;
  fVar26 = extraout_s5_04;
  if (extraout_r0_08 < extraout_r0_07) {
LAB_000faa1e:
    pUVar18 = __this->m_Vertices;
    if (pUVar18 != (UnityEngine_Rect *)0x0) {
      pUVar12 = pUVar18;
      fVar20 = fVar19;
      if (pUVar18->m_Height == 0.0) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar12 = __this->m_Vertices;
        fVar19 = extraout_s0_36;
        fVar20 = extraout_s1_47;
        fVar24 = extraout_s2_32;
        fVar22 = extraout_s3_47;
        fVar23 = extraout_s4_03;
        fVar26 = extraout_s5_08;
        if (pUVar12 == (UnityEngine_Rect *)0x0) goto LAB_000fb384;
      }
      method_00 = pUVar12;
      if ((uint)pUVar12->m_Height < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        method_00 = __this->m_Vertices;
        fVar19 = extraout_s0_37;
        fVar20 = extraout_s1_48;
        fVar24 = extraout_s2_33;
        fVar22 = extraout_s3_48;
        fVar23 = extraout_s4_04;
        fVar26 = extraout_s5_09;
      }
      if (method_00 != (UnityEngine_Rect *)0x0) {
        pUVar16 = method_00;
        if (2 < (uint)method_00->m_Height) {
LAB_000faa78:
          if ((uint)pUVar16->m_Height < 4) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar19 = extraout_s0_39;
            fVar20 = extraout_s1_50;
            fVar24 = extraout_s2_35;
            fVar22 = extraout_s3_50;
            fVar23 = extraout_s4_06;
            fVar26 = extraout_s5_11;
          }
          uStack_84 = 0;
          uStack_88 = 0;
          fStack_80 = 0.0;
          fStack_160 = 0.0;
          UVar2.y = fVar20;
          UVar2.x = fVar19;
          UVar2.z = fVar24;
          UnityEngine.Vector3::_ctor(UVar2,fVar22,fVar23,fVar26,&uStack_88);
          pUVar16[3].m_Height = fStack_80;
          pUVar16[3].m_YMin = (float)uStack_88;
          pUVar16[3].m_Width = (float)uStack_84;
          method_00[3].m_XMin = fStack_80;
          method_00[2].m_Width = (float)uStack_88;
          method_00[2].m_Height = (float)uStack_84;
          pUVar12[2].m_YMin = fStack_80;
          *(ulonglong *)&pUVar12[1].m_Height = CONCAT44(uStack_84,uStack_88);
          pUVar18[1].m_Width = fStack_80;
          pUVar18[1].m_XMin = (float)uStack_88;
          pUVar18[1].m_YMin = (float)uStack_84;
          __this->m_UpdateVertices = false;
          return;
        }
        func_0x00e89b48();
        func_0x00e89944();
        pUVar16 = __this->m_Vertices;
        unaff_r6 = 0.0;
        fVar19 = extraout_s0_38;
        fVar20 = extraout_s1_49;
        fVar24 = extraout_s2_34;
        fVar22 = extraout_s3_49;
        fVar23 = extraout_s4_05;
        fVar26 = extraout_s5_10;
        if (pUVar16 != (UnityEngine_Rect *)0x0) goto LAB_000faa78;
      }
    }
  }
  else {
    __this_48.m_YMin = extraout_r0_08;
    __this_48.m_XMin = extraout_r0_08;
    __this_48.m_Width = extraout_s2_25;
    __this_48.m_Height = extraout_s3_40;
    fVar19 = UnityEngine.Rect::get_xMax(__this_48,method_00);
    uVar35 = CONCAT44(extraout_r0_09,extraout_r0_09);
    __this_49.m_YMin = (float)extraout_s1_44;
    __this_49.m_XMin = fVar19;
    __this_49.m_Width = (float)extraout_s2_26;
    __this_49.m_Height = extraout_s3_41;
    UnityEngine.Rect::get_xMin(__this_49,&UStack_70);
    fVar19 = extraout_r0_10;
    fVar24 = extraout_s2_27;
    fVar22 = extraout_s3_42;
    fVar23 = extraout_s4_00;
    fVar26 = extraout_s5_05;
    if (extraout_r0_09 < extraout_r0_10) goto LAB_000faa1e;
    __this_50.m_YMin = extraout_r0_10;
    __this_50.m_XMin = extraout_r0_10;
    __this_50.m_Width = extraout_s2_27;
    __this_50.m_Height = extraout_s3_42;
    fVar19 = UnityEngine.Rect::get_yMin(__this_50,method_00);
    uVar35 = CONCAT44(extraout_r0_11,extraout_r0_11);
    __this_51.m_YMin = (float)extraout_s1_45;
    __this_51.m_XMin = fVar19;
    __this_51.m_Width = (float)extraout_s2_28;
    __this_51.m_Height = extraout_s3_43;
    UnityEngine.Rect::get_yMax(__this_51,&UStack_70);
    fVar19 = extraout_r0_12;
    fVar24 = extraout_s2_29;
    fVar22 = extraout_s3_44;
    fVar23 = extraout_s4_01;
    fVar26 = extraout_s5_06;
    if (extraout_r0_12 < extraout_r0_11) goto LAB_000faa1e;
    __this_52.m_YMin = extraout_r0_12;
    __this_52.m_XMin = extraout_r0_12;
    __this_52.m_Width = extraout_s2_29;
    __this_52.m_Height = extraout_s3_44;
    fVar19 = UnityEngine.Rect::get_yMax(__this_52,method_00);
    uVar35 = CONCAT44(extraout_r0_13,extraout_r0_13);
    __this_53.m_YMin = (float)extraout_s1_46;
    __this_53.m_XMin = fVar19;
    __this_53.m_Width = (float)extraout_s2_30;
    __this_53.m_Height = extraout_s3_45;
    UnityEngine.Rect::get_yMin(__this_53,&UStack_70);
    fVar19 = extraout_r0_14;
    fVar24 = extraout_s2_31;
    fVar22 = extraout_s3_46;
    fVar23 = extraout_s4_02;
    fVar26 = extraout_s5_07;
    if (extraout_r0_13 < extraout_r0_14) goto LAB_000faa1e;
    __this_54.m_YMin = extraout_r0_14;
    __this_54.m_XMin = extraout_r0_14;
    __this_54.m_Width = extraout_s2_31;
    __this_54.m_Height = extraout_s3_46;
    fVar19 = UnityEngine.Rect::get_xMin(__this_54,method_00);
    __this_55.m_YMin = (float)extraout_s1_51;
    __this_55.m_XMin = fVar19;
    __this_55.m_Width = (float)extraout_s2_36;
    __this_55.m_Height = extraout_s3_51;
    UnityEngine.Rect::get_xMin(__this_55,&UStack_70);
    fVar19 = extraout_r0_16;
    fVar24 = extraout_r0_16;
    uVar27 = extraout_s2_37;
    fVar22 = extraout_s3_52;
    if (extraout_r0_16 < extraout_r0_15) {
      __this_56.m_YMin = extraout_r0_16;
      __this_56.m_XMin = extraout_r0_16;
      __this_56.m_Width = (float)extraout_s2_37;
      __this_56.m_Height = extraout_s3_52;
      fVar19 = UnityEngine.Rect::get_xMin(__this_56,method_00);
      __this_57.m_YMin = (float)extraout_s1_52;
      __this_57.m_XMin = fVar19;
      __this_57.m_Width = (float)extraout_s2_38;
      __this_57.m_Height = extraout_s3_53;
      UnityEngine.Rect::set_xMin(__this_57,value,&UStack_70);
      fVar19 = extraout_s0_40;
      fVar24 = extraout_s1_53;
      uVar27 = extraout_s2_39;
      fVar22 = extraout_s3_54;
    }
    __this_58.m_YMin = fVar24;
    __this_58.m_XMin = fVar19;
    __this_58.m_Width = (float)uVar27;
    __this_58.m_Height = fVar22;
    fVar19 = UnityEngine.Rect::get_xMax(__this_58,method_00);
    __this_59.m_YMin = (float)extraout_s1_54;
    __this_59.m_XMin = fVar19;
    __this_59.m_Width = (float)extraout_s2_40;
    __this_59.m_Height = extraout_s3_55;
    UnityEngine.Rect::get_xMax(__this_59,&UStack_70);
    fVar19 = extraout_r0_18;
    fVar24 = extraout_r0_18;
    uVar27 = extraout_s2_41;
    fVar22 = extraout_s3_56;
    if (extraout_r0_17 < extraout_r0_18) {
      __this_60.m_YMin = extraout_r0_18;
      __this_60.m_XMin = extraout_r0_18;
      __this_60.m_Width = (float)extraout_s2_41;
      __this_60.m_Height = extraout_s3_56;
      fVar19 = UnityEngine.Rect::get_xMax(__this_60,method_00);
      __this_61.m_YMin = (float)extraout_s1_55;
      __this_61.m_XMin = fVar19;
      __this_61.m_Width = (float)extraout_s2_42;
      __this_61.m_Height = extraout_s3_57;
      UnityEngine.Rect::set_xMax(__this_61,value_00,&UStack_70);
      fVar19 = extraout_s0_41;
      fVar24 = extraout_s1_56;
      uVar27 = extraout_s2_43;
      fVar22 = extraout_s3_58;
    }
    __this_62.m_YMin = fVar24;
    __this_62.m_XMin = fVar19;
    __this_62.m_Width = (float)uVar27;
    __this_62.m_Height = fVar22;
    fVar19 = UnityEngine.Rect::get_yMin(__this_62,method_00);
    __this_63.m_YMin = (float)extraout_s1_57;
    __this_63.m_XMin = fVar19;
    __this_63.m_Width = (float)extraout_s2_44;
    __this_63.m_Height = extraout_s3_59;
    UnityEngine.Rect::get_yMin(__this_63,&UStack_70);
    fVar19 = extraout_r0_20;
    fVar24 = extraout_r0_20;
    uVar27 = extraout_s2_45;
    fVar22 = extraout_s3_60;
    if (extraout_r0_20 < extraout_r0_19) {
      __this_64.m_YMin = extraout_r0_20;
      __this_64.m_XMin = extraout_r0_20;
      __this_64.m_Width = (float)extraout_s2_45;
      __this_64.m_Height = extraout_s3_60;
      fVar19 = UnityEngine.Rect::get_yMin(__this_64,method_00);
      __this_65.m_YMin = (float)extraout_s1_58;
      __this_65.m_XMin = fVar19;
      __this_65.m_Width = (float)extraout_s2_46;
      __this_65.m_Height = extraout_s3_61;
      UnityEngine.Rect::set_yMin(__this_65,value_01,&UStack_70);
      fVar19 = extraout_s0_42;
      fVar24 = extraout_s1_59;
      uVar27 = extraout_s2_47;
      fVar22 = extraout_s3_62;
    }
    __this_66.m_YMin = fVar24;
    __this_66.m_XMin = fVar19;
    __this_66.m_Width = (float)uVar27;
    __this_66.m_Height = fVar22;
    fVar19 = UnityEngine.Rect::get_yMax(__this_66,method_00);
    __this_67.m_YMin = (float)extraout_s1_60;
    __this_67.m_XMin = fVar19;
    __this_67.m_Width = (float)extraout_s2_48;
    __this_67.m_Height = extraout_s3_63;
    UnityEngine.Rect::get_yMax(__this_67,&UStack_70);
    if (extraout_r0_21 < extraout_r0_22) {
      __this_68.m_YMin = extraout_r0_22;
      __this_68.m_XMin = extraout_r0_22;
      __this_68.m_Width = (float)extraout_s2_49;
      __this_68.m_Height = extraout_s3_64;
      fVar19 = UnityEngine.Rect::get_yMax(__this_68,method_00);
      __this_69.m_YMin = (float)extraout_s1_61;
      __this_69.m_XMin = fVar19;
      __this_69.m_Width = (float)extraout_s2_50;
      __this_69.m_Height = extraout_s3_65;
      UnityEngine.Rect::set_yMax(__this_69,value_02,&UStack_70);
    }
    UVar1 = UnityEngine.Vector2::get_zero(auStack_b4,(void *)0x0);
    __this_70.m_Width = (float)extraout_s2_51;
    __this_70.m_XMin = UVar1.x;
    __this_70.m_YMin = UVar1.y;
    __this_70.m_Height = extraout_s3_66;
    fVar19 = UnityEngine.Rect::get_xMin(__this_70,&UStack_70);
    __this_71.m_YMin = (float)extraout_s1_62;
    __this_71.m_XMin = fVar19;
    __this_71.m_Width = (float)extraout_s2_52;
    __this_71.m_Height = extraout_s3_67;
    UnityEngine.Rect::get_yMax(__this_71,&UStack_70);
    UVar1 = UnityEngine.Vector2::get_zero(auStack_bc,(void *)0x0);
    __this_72.m_Width = (float)extraout_s2_53;
    __this_72.m_XMin = UVar1.x;
    __this_72.m_YMin = UVar1.y;
    __this_72.m_Height = extraout_s3_68;
    fVar19 = UnityEngine.Rect::get_xMax(__this_72,&UStack_70);
    uStack_138 = CONCAT44(uStack_138._4_4_,extraout_r0_25);
    __this_73.m_YMin = (float)extraout_s1_63;
    __this_73.m_XMin = fVar19;
    __this_73.m_Width = (float)extraout_s2_54;
    __this_73.m_Height = extraout_s3_69;
    UnityEngine.Rect::get_yMax(__this_73,&UStack_70);
    uStack_140 = CONCAT44(uStack_140._4_4_,extraout_r0_26);
    UVar1 = UnityEngine.Vector2::get_zero(auStack_c4,(void *)0x0);
    __this_74.m_Width = (float)extraout_s2_55;
    __this_74.m_XMin = UVar1.x;
    __this_74.m_YMin = UVar1.y;
    __this_74.m_Height = extraout_s3_70;
    fVar19 = UnityEngine.Rect::get_xMax(__this_74,&UStack_70);
    __this_75.m_YMin = (float)extraout_s1_64;
    __this_75.m_XMin = fVar19;
    __this_75.m_Width = (float)extraout_s2_56;
    __this_75.m_Height = extraout_s3_71;
    uStack_144 = extraout_r0_27;
    UnityEngine.Rect::get_yMin(__this_75,&UStack_70);
    uStack_148 = extraout_r0_28;
    UVar1 = UnityEngine.Vector2::get_zero(auStack_cc,(void *)0x0);
    __this_76.m_Width = (float)extraout_s2_57;
    __this_76.m_XMin = UVar1.x;
    __this_76.m_YMin = UVar1.y;
    __this_76.m_Height = extraout_s3_72;
    fVar19 = UnityEngine.Rect::get_xMin(__this_76,&UStack_70);
    __this_77.m_YMin = (float)extraout_s1_65;
    __this_77.m_XMin = fVar19;
    __this_77.m_Width = (float)extraout_s2_58;
    __this_77.m_Height = extraout_s3_73;
    uStack_14c = extraout_r0_29;
    fVar19 = UnityEngine.Rect::get_yMin(__this_77,&UStack_70);
    __this_78.m_YMin = (float)extraout_s1_66;
    __this_78.m_XMin = fVar19;
    __this_78.m_Width = (float)extraout_s2_59;
    __this_78.m_Height = extraout_s3_74;
    UnityEngine.Rect::get_xMin(__this_78,method_00);
    pvVar7 = __this->m_ClipOffs;
    pUVar12 = (UnityEngine_Rect *)0x0;
    unaff_r6 = extraout_r0_23;
    pUVar18 = extraout_r0_30;
    uVar35 = CONCAT44(extraout_r0_21,extraout_r0_21);
    if (pvVar7 != (void *)0x0) {
      unaff_d10 = CONCAT44(extraout_r0_31,extraout_r0_31);
      uVar33 = CONCAT44(extraout_r0_23,extraout_r0_23);
      uVar27 = extraout_s1_67;
      uVar21 = extraout_s2_60;
      fVar19 = extraout_s3_75;
      if (*(int *)((int)pvVar7 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar27 = extraout_s1_68;
        uVar21 = extraout_s2_61;
        fVar19 = extraout_s3_76;
      }
      uVar35 = FloatVectorAdd(unaff_d10,CONCAT44(uVar27,*(undefined4 *)((int)pvVar7 + 0x10)),2);
      __this_79.m_YMin = (float)uVar27;
      __this_79.m_XMin = (float)*(undefined4 *)((int)pvVar7 + 0x10);
      __this_79.m_Width = (float)uVar21;
      __this_79.m_Height = fVar19;
      UnityEngine.Rect::get_xMin(__this_79,&UStack_70);
      fVar19 = extraout_r0_32;
      fVar24 = extraout_r0_32;
      uVar27 = extraout_s2_62;
      fVar22 = extraout_s3_77;
      if (extraout_r0_32 < (float)uVar35) {
        __this_80.m_YMin = extraout_r0_32;
        __this_80.m_XMin = extraout_r0_32;
        __this_80.m_Width = (float)extraout_s2_62;
        __this_80.m_Height = extraout_s3_77;
        UnityEngine.Rect::get_xMin(__this_80,method_00);
        pvVar7 = __this->m_ClipOffs;
        pUVar12 = (UnityEngine_Rect *)0x0;
        unaff_d9 = uVar33;
        if (pvVar7 == (void *)0x0) goto LAB_000fb384;
        uVar35 = CONCAT44(extraout_r0_33,extraout_r0_33);
        fVar24 = extraout_s1_69;
        uVar27 = extraout_s2_63;
        fVar22 = extraout_s3_78;
        if (*(int *)((int)pvVar7 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar24 = extraout_s1_70;
          uVar27 = extraout_s2_64;
          fVar22 = extraout_s3_79;
        }
        fVar19 = *(float *)((int)pvVar7 + 0x10);
        uVar33 = FloatVectorAdd(uVar35,CONCAT44(fVar24,fVar19),2);
      }
      __this_81.m_YMin = fVar24;
      __this_81.m_XMin = fVar19;
      __this_81.m_Width = (float)uVar27;
      __this_81.m_Height = fVar22;
      UnityEngine.Rect::get_yMax(__this_81,method_00);
      pvVar7 = __this->m_ClipOffs;
      pUVar12 = (UnityEngine_Rect *)0x0;
      unaff_d9 = uVar33;
      if (pvVar7 != (void *)0x0) {
        unaff_d10 = CONCAT44(extraout_r0_34,extraout_r0_34);
        uVar31 = CONCAT44(extraout_r0_24,extraout_r0_24);
        uVar27 = extraout_s1_71;
        uVar21 = extraout_s2_65;
        fVar19 = extraout_s3_80;
        if (*(int *)((int)pvVar7 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar27 = extraout_s1_72;
          uVar21 = extraout_s2_66;
          fVar19 = extraout_s3_81;
        }
        uVar35 = FloatVectorAdd(unaff_d10,CONCAT44(uVar27,*(undefined4 *)((int)pvVar7 + 0x14)),2);
        __this_82.m_YMin = (float)uVar27;
        __this_82.m_XMin = (float)*(undefined4 *)((int)pvVar7 + 0x14);
        __this_82.m_Width = (float)uVar21;
        __this_82.m_Height = fVar19;
        UnityEngine.Rect::get_yMax(__this_82,&UStack_70);
        fVar19 = extraout_r0_35;
        fVar24 = extraout_r0_35;
        uVar27 = extraout_s2_67;
        fVar22 = extraout_s3_82;
        if ((float)uVar35 < extraout_r0_35) {
          __this_83.m_YMin = extraout_r0_35;
          __this_83.m_XMin = extraout_r0_35;
          __this_83.m_Width = (float)extraout_s2_67;
          __this_83.m_Height = extraout_s3_82;
          UnityEngine.Rect::get_yMax(__this_83,method_00);
          pvVar7 = __this->m_ClipOffs;
          pUVar12 = (UnityEngine_Rect *)0x0;
          unaff_d15 = uVar31;
          if (pvVar7 == (void *)0x0) goto LAB_000fb384;
          uVar35 = CONCAT44(extraout_r0_36,extraout_r0_36);
          fVar24 = extraout_s1_73;
          uVar27 = extraout_s2_68;
          fVar22 = extraout_s3_83;
          if (*(int *)((int)pvVar7 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar24 = extraout_s1_74;
            uVar27 = extraout_s2_69;
            fVar22 = extraout_s3_84;
          }
          fVar19 = *(float *)((int)pvVar7 + 0x14);
          uVar31 = FloatVectorAdd(uVar35,CONCAT44(fVar24,fVar19),2);
        }
        __this_84.m_YMin = fVar24;
        __this_84.m_XMin = fVar19;
        __this_84.m_Width = (float)uVar27;
        __this_84.m_Height = fVar22;
        UnityEngine.Rect::get_xMax(__this_84,method_00);
        pvVar7 = __this->m_ClipOffs;
        pUVar12 = (UnityEngine_Rect *)0x0;
        unaff_d15 = uVar31;
        if (pvVar7 != (void *)0x0) {
          unaff_d12 = CONCAT44(extraout_r0_37,extraout_r0_37);
          uVar34 = CONCAT44((undefined4)uStack_138,(undefined4)uStack_138);
          uVar27 = extraout_s1_75;
          uVar21 = extraout_s2_70;
          fVar19 = extraout_s3_85;
          if (*(uint *)((int)pvVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar27 = extraout_s1_76;
            uVar21 = extraout_s2_71;
            fVar19 = extraout_s3_86;
          }
          uVar35 = FloatVectorAdd(unaff_d12,CONCAT44(uVar27,*(undefined4 *)((int)pvVar7 + 0x18)),2);
          __this_85.m_YMin = (float)uVar27;
          __this_85.m_XMin = (float)*(undefined4 *)((int)pvVar7 + 0x18);
          __this_85.m_Width = (float)uVar21;
          __this_85.m_Height = fVar19;
          UnityEngine.Rect::get_xMax(__this_85,&UStack_70);
          fVar19 = extraout_r0_38;
          fVar24 = extraout_r0_38;
          uVar27 = extraout_s2_72;
          fVar22 = extraout_s3_87;
          if ((float)uVar35 < extraout_r0_38) {
            __this_86.m_YMin = extraout_r0_38;
            __this_86.m_XMin = extraout_r0_38;
            __this_86.m_Width = (float)extraout_s2_72;
            __this_86.m_Height = extraout_s3_87;
            UnityEngine.Rect::get_xMax(__this_86,method_00);
            pvVar7 = __this->m_ClipOffs;
            pUVar12 = (UnityEngine_Rect *)0x0;
            unaff_d10 = uVar34;
            if (pvVar7 == (void *)0x0) goto LAB_000fb384;
            uVar35 = CONCAT44(extraout_r0_39,extraout_r0_39);
            fVar24 = extraout_s1_77;
            uVar27 = extraout_s2_73;
            fVar22 = extraout_s3_88;
            if (*(uint *)((int)pvVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar24 = extraout_s1_78;
              uVar27 = extraout_s2_74;
              fVar22 = extraout_s3_89;
            }
            fVar19 = *(float *)((int)pvVar7 + 0x18);
            uVar34 = FloatVectorAdd(uVar35,CONCAT44(fVar24,fVar19),2);
          }
          __this_87.m_YMin = fVar24;
          __this_87.m_XMin = fVar19;
          __this_87.m_Width = (float)uVar27;
          __this_87.m_Height = fVar22;
          UnityEngine.Rect::get_yMax(__this_87,method_00);
          pvVar7 = __this->m_ClipOffs;
          pUVar12 = (UnityEngine_Rect *)0x0;
          unaff_d10 = uVar34;
          if (pvVar7 != (void *)0x0) {
            unaff_d12 = CONCAT44(extraout_r0_40,extraout_r0_40);
            unaff_d11 = CONCAT44((undefined4)uStack_140,(undefined4)uStack_140);
            uVar27 = extraout_s1_79;
            uVar21 = extraout_s2_75;
            fVar19 = extraout_s3_90;
            if (*(uint *)((int)pvVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar27 = extraout_s1_80;
              uVar21 = extraout_s2_76;
              fVar19 = extraout_s3_91;
            }
            uVar35 = FloatVectorAdd(unaff_d12,CONCAT44(uVar27,*(undefined4 *)((int)pvVar7 + 0x1c)),2
                                   );
            __this_88.m_YMin = (float)uVar27;
            __this_88.m_XMin = (float)*(undefined4 *)((int)pvVar7 + 0x1c);
            __this_88.m_Width = (float)uVar21;
            __this_88.m_Height = fVar19;
            UnityEngine.Rect::get_yMax(__this_88,&UStack_70);
            fVar19 = extraout_r0_41;
            fVar24 = extraout_r0_41;
            uVar27 = extraout_s2_77;
            fVar22 = extraout_s3_92;
            if ((float)uVar35 < extraout_r0_41) {
              __this_89.m_YMin = extraout_r0_41;
              __this_89.m_XMin = extraout_r0_41;
              __this_89.m_Width = (float)extraout_s2_77;
              __this_89.m_Height = extraout_s3_92;
              UnityEngine.Rect::get_yMax(__this_89,method_00);
              pvVar7 = __this->m_ClipOffs;
              pUVar12 = (UnityEngine_Rect *)0x0;
              if (pvVar7 == (void *)0x0) goto LAB_000fb384;
              uVar35 = CONCAT44(extraout_r0_42,extraout_r0_42);
              fVar24 = extraout_s1_81;
              uVar27 = extraout_s2_78;
              fVar22 = extraout_s3_93;
              if (*(uint *)((int)pvVar7 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                fVar24 = extraout_s1_82;
                uVar27 = extraout_s2_79;
                fVar22 = extraout_s3_94;
              }
              fVar19 = *(float *)((int)pvVar7 + 0x1c);
              unaff_d11 = FloatVectorAdd(uVar35,CONCAT44(fVar24,fVar19),2);
            }
            __this_90.m_YMin = fVar24;
            __this_90.m_XMin = fVar19;
            __this_90.m_Width = (float)uVar27;
            __this_90.m_Height = fVar22;
            UnityEngine.Rect::get_xMax(__this_90,method_00);
            pvVar7 = __this->m_ClipOffs;
            pUVar12 = (UnityEngine_Rect *)0x0;
            if (pvVar7 != (void *)0x0) {
              unaff_d14 = CONCAT44(extraout_r0_43,extraout_r0_43);
              uVar36 = CONCAT44(uStack_144,uStack_144);
              uVar27 = extraout_s1_83;
              uVar21 = extraout_s2_80;
              fVar19 = extraout_s3_95;
              if (*(uint *)((int)pvVar7 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar27 = extraout_s1_84;
                uVar21 = extraout_s2_81;
                fVar19 = extraout_s3_96;
              }
              uVar35 = FloatVectorAdd(unaff_d14,CONCAT44(uVar27,*(undefined4 *)((int)pvVar7 + 0x20))
                                      ,2);
              __this_91.m_YMin = (float)uVar27;
              __this_91.m_XMin = (float)*(undefined4 *)((int)pvVar7 + 0x20);
              __this_91.m_Width = (float)uVar21;
              __this_91.m_Height = fVar19;
              UnityEngine.Rect::get_xMax(__this_91,&UStack_70);
              fVar19 = extraout_r0_44;
              fVar24 = extraout_r0_44;
              uVar27 = extraout_s2_82;
              fVar22 = extraout_s3_97;
              if ((float)uVar35 < extraout_r0_44) {
                __this_92.m_YMin = extraout_r0_44;
                __this_92.m_XMin = extraout_r0_44;
                __this_92.m_Width = (float)extraout_s2_82;
                __this_92.m_Height = extraout_s3_97;
                UnityEngine.Rect::get_xMax(__this_92,method_00);
                pvVar7 = __this->m_ClipOffs;
                pUVar12 = (UnityEngine_Rect *)0x0;
                unaff_d12 = uVar36;
                if (pvVar7 == (void *)0x0) goto LAB_000fb384;
                uVar35 = CONCAT44(extraout_r0_45,extraout_r0_45);
                fVar24 = extraout_s1_85;
                uVar27 = extraout_s2_83;
                fVar22 = extraout_s3_98;
                if (*(uint *)((int)pvVar7 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar24 = extraout_s1_86;
                  uVar27 = extraout_s2_84;
                  fVar22 = extraout_s3_99;
                }
                fVar19 = *(float *)((int)pvVar7 + 0x20);
                uVar36 = FloatVectorAdd(uVar35,CONCAT44(fVar24,fVar19),2);
              }
              __this_93.m_YMin = fVar24;
              __this_93.m_XMin = fVar19;
              __this_93.m_Width = (float)uVar27;
              __this_93.m_Height = fVar22;
              UnityEngine.Rect::get_yMin(__this_93,method_00);
              pvVar7 = __this->m_ClipOffs;
              pUVar12 = (UnityEngine_Rect *)0x0;
              unaff_d12 = uVar36;
              if (pvVar7 != (void *)0x0) {
                unaff_d14 = CONCAT44(extraout_r0_46,extraout_r0_46);
                unaff_d13 = CONCAT44(uStack_148,uStack_148);
                uVar27 = extraout_s1_87;
                uVar21 = extraout_s2_85;
                fVar19 = extraout_s3_x00100;
                if (*(uint *)((int)pvVar7 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar27 = extraout_s1_88;
                  uVar21 = extraout_s2_86;
                  fVar19 = extraout_s3_x00101;
                }
                uVar35 = FloatVectorAdd(unaff_d14,
                                        CONCAT44(uVar27,*(undefined4 *)((int)pvVar7 + 0x24)),2);
                __this_94.m_YMin = (float)uVar27;
                __this_94.m_XMin = (float)*(undefined4 *)((int)pvVar7 + 0x24);
                __this_94.m_Width = (float)uVar21;
                __this_94.m_Height = fVar19;
                uStack_138 = unaff_d11;
                UnityEngine.Rect::get_yMin(__this_94,&UStack_70);
                fVar19 = extraout_r0_47;
                fVar24 = extraout_r0_47;
                uVar27 = extraout_s2_87;
                fVar22 = extraout_s3_x00102;
                if (extraout_r0_47 < (float)uVar35) {
                  __this_95.m_YMin = extraout_r0_47;
                  __this_95.m_XMin = extraout_r0_47;
                  __this_95.m_Width = (float)extraout_s2_87;
                  __this_95.m_Height = extraout_s3_x00102;
                  UnityEngine.Rect::get_yMin(__this_95,method_00);
                  pvVar7 = __this->m_ClipOffs;
                  pUVar12 = (UnityEngine_Rect *)0x0;
                  if (pvVar7 == (void *)0x0) goto LAB_000fb384;
                  uVar35 = CONCAT44(extraout_r0_48,extraout_r0_48);
                  fVar24 = extraout_s1_89;
                  uVar27 = extraout_s2_88;
                  fVar22 = extraout_s3_x00103;
                  if (*(uint *)((int)pvVar7 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    fVar24 = extraout_s1_90;
                    uVar27 = extraout_s2_89;
                    fVar22 = extraout_s3_x00104;
                  }
                  fVar19 = *(float *)((int)pvVar7 + 0x24);
                  unaff_d13 = FloatVectorAdd(uVar35,CONCAT44(fVar24,fVar19),2);
                }
                __this_96.m_YMin = fVar24;
                __this_96.m_XMin = fVar19;
                __this_96.m_Width = (float)uVar27;
                __this_96.m_Height = fVar22;
                UnityEngine.Rect::get_xMin(__this_96,method_00);
                pvVar7 = __this->m_ClipOffs;
                pUVar12 = (UnityEngine_Rect *)0x0;
                unaff_d11 = uVar31;
                if (pvVar7 != (void *)0x0) {
                  unaff_d15 = CONCAT44(extraout_r0_49,extraout_r0_49);
                  unaff_d14 = CONCAT44(uStack_14c,uStack_14c);
                  uVar27 = extraout_s1_91;
                  uVar21 = extraout_s2_90;
                  fVar19 = extraout_s3_x00105;
                  if (*(uint *)((int)pvVar7 + 0xc) < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar27 = extraout_s1_92;
                    uVar21 = extraout_s2_91;
                    fVar19 = extraout_s3_x00106;
                  }
                  uVar35 = FloatVectorAdd(unaff_d15,
                                          CONCAT44(uVar27,*(undefined4 *)((int)pvVar7 + 0x28)),2);
                  __this_97.m_YMin = (float)uVar27;
                  __this_97.m_XMin = (float)*(undefined4 *)((int)pvVar7 + 0x28);
                  __this_97.m_Width = (float)uVar21;
                  __this_97.m_Height = fVar19;
                  uStack_140 = unaff_d13;
                  UnityEngine.Rect::get_xMin(__this_97,&UStack_70);
                  fVar19 = extraout_r0_50;
                  fVar24 = extraout_r0_50;
                  uVar27 = extraout_s2_92;
                  fVar22 = extraout_s3_x00107;
                  if (extraout_r0_50 < (float)uVar35) {
                    __this_98.m_YMin = extraout_r0_50;
                    __this_98.m_XMin = extraout_r0_50;
                    __this_98.m_Width = (float)extraout_s2_92;
                    __this_98.m_Height = extraout_s3_x00107;
                    UnityEngine.Rect::get_xMin(__this_98,method_00);
                    pvVar7 = __this->m_ClipOffs;
                    pUVar12 = (UnityEngine_Rect *)0x0;
                    if (pvVar7 == (void *)0x0) goto LAB_000fb384;
                    uVar35 = CONCAT44(extraout_r0_51,extraout_r0_51);
                    fVar24 = extraout_s1_93;
                    uVar27 = extraout_s2_93;
                    fVar22 = extraout_s3_x00108;
                    if (*(uint *)((int)pvVar7 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar24 = extraout_s1_94;
                      uVar27 = extraout_s2_94;
                      fVar22 = extraout_s3_x00109;
                    }
                    fVar19 = *(float *)((int)pvVar7 + 0x28);
                    unaff_d14 = FloatVectorAdd(uVar35,CONCAT44(fVar24,fVar19),2);
                  }
                  __this_99.m_YMin = fVar24;
                  __this_99.m_XMin = fVar19;
                  __this_99.m_Width = (float)uVar27;
                  __this_99.m_Height = fVar22;
                  UnityEngine.Rect::get_yMin(__this_99,method_00);
                  pvVar7 = __this->m_ClipOffs;
                  pUVar12 = (UnityEngine_Rect *)0x0;
                  unaff_d13 = uVar36;
                  if (pvVar7 != (void *)0x0) {
                    unaff_d15 = CONCAT44(extraout_r0_30,extraout_r0_30);
                    uVar27 = extraout_s1_95;
                    uVar21 = extraout_s2_95;
                    fVar19 = extraout_s3_x00110;
                    if (*(uint *)((int)pvVar7 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar27 = extraout_s1_96;
                      uVar21 = extraout_s2_96;
                      fVar19 = extraout_s3_x00111;
                    }
                    uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_52,extraout_r0_52),
                                            CONCAT44(uVar27,*(undefined4 *)((int)pvVar7 + 0x2c)),2);
                    __this_x00100.m_YMin = (float)uVar27;
                    __this_x00100.m_XMin = (float)*(undefined4 *)((int)pvVar7 + 0x2c);
                    __this_x00100.m_Width = (float)uVar21;
                    __this_x00100.m_Height = fVar19;
                    UnityEngine.Rect::get_yMin(__this_x00100,&UStack_70);
                    fVar19 = extraout_r0_53;
                    fVar24 = extraout_r0_53;
                    fVar22 = extraout_s2_97;
                    fVar23 = extraout_s3_x00112;
                    fVar26 = extraout_s4_07;
                    fVar20 = extraout_s5_12;
                    unaff_d10 = uVar33;
                    unaff_d12 = uVar34;
                    if (extraout_r0_53 < (float)uVar35) {
                      __this_x00101.m_YMin = extraout_r0_53;
                      __this_x00101.m_XMin = extraout_r0_53;
                      __this_x00101.m_Width = extraout_s2_97;
                      __this_x00101.m_Height = extraout_s3_x00112;
                      UnityEngine.Rect::get_yMin(__this_x00101,method_00);
                      pvVar7 = __this->m_ClipOffs;
                      pUVar12 = (UnityEngine_Rect *)0x0;
                      if (pvVar7 == (void *)0x0) goto LAB_000fb384;
                      uVar35 = CONCAT44(extraout_r0_54,extraout_r0_54);
                      fVar24 = extraout_s1_97;
                      fVar22 = extraout_s2_98;
                      fVar23 = extraout_s3_x00113;
                      fVar26 = extraout_s4_08;
                      fVar20 = extraout_s5_13;
                      if (*(uint *)((int)pvVar7 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        fVar24 = extraout_s1_98;
                        fVar22 = extraout_s2_99;
                        fVar23 = extraout_s3_x00114;
                        fVar26 = extraout_s4_09;
                        fVar20 = extraout_s5_14;
                      }
                      fVar19 = *(float *)((int)pvVar7 + 0x2c);
                      unaff_d15 = FloatVectorAdd(uVar35,CONCAT44(fVar24,fVar19),2);
                    }
                    uVar27 = (undefined4)((ulonglong)uVar33 >> 0x20);
                    unaff_r6 = __this->m_Rotation;
                    unaff_d9 = CONCAT44(uVar27,unaff_r6);
                    if (unaff_r6 == 0.0) {
                      pvVar7 = __this->m_Vertices;
                      pUVar12 = (UnityEngine_Rect *)0x0;
                      unaff_r6 = extraout_r0_23;
                      if (pvVar7 != (void *)0x0) {
                        if (*(int *)((int)pvVar7 + 0xc) == 0) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          fVar19 = extraout_s0_43;
                          fVar24 = extraout_s1_99;
                          fVar22 = extraout_s2_x00100;
                          fVar23 = extraout_s3_x00115;
                          fVar26 = extraout_s4_10;
                          fVar20 = extraout_s5_15;
                        }
                        uStack_d4 = 0;
                        uStack_d8 = 0;
                        uStack_d0 = 0;
                        fStack_160 = 0.0;
                        __this_36.y = fVar24;
                        __this_36.x = fVar19;
                        __this_36.z = fVar22;
                        UnityEngine.Vector3::_ctor(__this_36,fVar23,fVar26,fVar20,&uStack_d8);
                        uVar33 = uStack_138;
                        *(undefined4 *)((int)pvVar7 + 0x18) = uStack_d0;
                        *(ulonglong *)((int)pvVar7 + 0x10) = CONCAT44(uStack_d4,uStack_d8);
                        pvVar7 = __this->m_Vertices;
                        pUVar12 = (UnityEngine_Rect *)0x0;
                        if (pvVar7 != (void *)0x0) {
                          uVar27 = extraout_s0_44;
                          uVar21 = extraout_s1_x00100;
                          fVar19 = extraout_s2_x00101;
                          fVar24 = extraout_s3_x00116;
                          fVar22 = extraout_s4_11;
                          fVar23 = extraout_s5_16;
                          if (*(uint *)((int)pvVar7 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar27 = extraout_s0_45;
                            uVar21 = extraout_s1_x00101;
                            fVar19 = extraout_s2_x00102;
                            fVar24 = extraout_s3_x00117;
                            fVar22 = extraout_s4_12;
                            fVar23 = extraout_s5_17;
                          }
                          uStack_e0 = 0;
                          uStack_e4 = 0;
                          uStack_dc = 0;
                          fStack_160 = 0.0;
                          __this_37.y = (float)uVar21;
                          __this_37.x = (float)uVar27;
                          __this_37.z = fVar19;
                          UnityEngine.Vector3::_ctor(__this_37,fVar24,fVar22,fVar23,&uStack_e4);
                          *(undefined4 *)((int)pvVar7 + 0x24) = uStack_dc;
                          *(ulonglong *)((int)pvVar7 + 0x1c) = CONCAT44(uStack_e0,uStack_e4);
                          pvVar7 = __this->m_Vertices;
                          pUVar12 = (UnityEngine_Rect *)0x0;
                          uVar35 = uVar33;
                          if (pvVar7 != (void *)0x0) {
                            fVar19 = extraout_s2_x00103;
                            fVar24 = extraout_s3_x00118;
                            fVar22 = extraout_s4_13;
                            fVar23 = extraout_s5_18;
                            if (*(uint *)((int)pvVar7 + 0xc) < 3) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              fVar19 = extraout_s2_x00104;
                              fVar24 = extraout_s3_x00119;
                              fVar22 = extraout_s4_14;
                              fVar23 = extraout_s5_19;
                            }
                            uStack_ec = 0;
                            uStack_f0 = 0;
                            uStack_e8 = 0;
                            fStack_160 = 0.0;
                            __this_38.z = fVar19;
                            __this_38.x = (float)(undefined4)uStack_140;
                            __this_38.y = (float)uStack_140._4_4_;
                            UnityEngine.Vector3::_ctor(__this_38,fVar24,fVar22,fVar23,&uStack_f0);
                            *(undefined4 *)((int)pvVar7 + 0x30) = uStack_e8;
                            *(ulonglong *)((int)pvVar7 + 0x28) = CONCAT44(uStack_ec,uStack_f0);
                            pvVar7 = __this->m_Vertices;
                            pUVar12 = (UnityEngine_Rect *)0x0;
                            if (pvVar7 != (void *)0x0) {
                              uVar27 = extraout_s0_46;
                              uVar21 = extraout_s1_x00102;
                              fVar19 = extraout_s2_x00105;
                              fVar24 = extraout_s3_x00120;
                              fVar22 = extraout_s4_15;
                              fVar23 = extraout_s5_20;
                              if (*(uint *)((int)pvVar7 + 0xc) < 4) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar27 = extraout_s0_47;
                                uVar21 = extraout_s1_x00103;
                                fVar19 = extraout_s2_x00106;
                                fVar24 = extraout_s3_x00121;
                                fVar22 = extraout_s4_16;
                                fVar23 = extraout_s5_21;
                              }
                              uStack_f8 = 0;
                              uStack_fc = 0;
                              uStack_f4 = 0;
                              fStack_160 = 0.0;
                              __this_39.y = (float)uVar21;
                              __this_39.x = (float)uVar27;
                              __this_39.z = fVar19;
                              UnityEngine.Vector3::_ctor(__this_39,fVar24,fVar22,fVar23,&uStack_fc);
                              uVar35 = CONCAT44(uStack_f8,uStack_fc);
LAB_000fb374:
                              *(undefined4 *)((int)pvVar7 + 0x3c) = uStack_f4;
                              *(undefined8 *)((int)pvVar7 + 0x34) = uVar35;
                              __this->m_UpdateVertices = false;
                              return;
                            }
                          }
                        }
                      }
                    }
                    else {
                      uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),(__this->m_Position).x);
                      __this_x00102.m_YMin = fVar24;
                      __this_x00102.m_XMin = fVar19;
                      __this_x00102.m_Width = fVar22;
                      __this_x00102.m_Height = fVar23;
                      fVar19 = UnityEngine.Rect::get_xMin(__this_x00102,&UStack_70);
                      unaff_d12 = CONCAT44(extraout_r0_55,extraout_r0_55);
                      __this_x00103.m_YMin = (float)extraout_s1_x00104;
                      __this_x00103.m_XMin = fVar19;
                      __this_x00103.m_Width = (float)extraout_s2_x00107;
                      __this_x00103.m_Height = extraout_s3_x00122;
                      UnityEngine.Rect::get_yMax(__this_x00103,&UStack_70);
                      unaff_d14 = CONCAT44(extraout_r0_56,extraout_r0_56);
                      unaff_d10 = CONCAT44(uVar27,(__this->m_Position).y);
                      pUVar16 = (UnityEngine_Rect *)_sinf(unaff_r6);
                      fVar19 = (float)_cosf(unaff_r6);
                      pvVar7 = __this->m_Vertices;
                      pUVar12 = (UnityEngine_Rect *)0x0;
                      method_00 = pUVar16;
                      if (pvVar7 != (void *)0x0) {
                        uVar33 = FloatVectorSub(uVar35,unaff_d12,2,0x20);
                        unaff_d12 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
                        uVar35 = CONCAT44(fVar19,fVar19);
                        unaff_d9 = CONCAT44(pUVar16,pUVar16);
                        uVar21 = extraout_s1_x00105;
                        fVar24 = extraout_s4_17;
                        fVar22 = extraout_s5_22;
                        if (*(int *)((int)pvVar7 + 0xc) == 0) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          unaff_d10 = CONCAT44(uVar27,(__this->m_Position).y);
                          uVar21 = extraout_s1_x00106;
                          fVar24 = extraout_s4_18;
                          fVar22 = extraout_s5_23;
                        }
                        uVar31 = FloatVectorMult(unaff_d9,uVar33,2,0x20);
                        uVar34 = FloatVectorMult(uVar35,unaff_d12,2,0x20);
                        uVar36 = FloatVectorMult(unaff_d9,unaff_d12,2,0x20);
                        uVar31 = FloatVectorSub(uVar34,uVar31,2,0x20);
                        uVar36 = FloatVectorSub(CONCAT44(uVar21,-((float)uVar33 * fVar19)),uVar36,2,
                                                0x20);
                        uStack_104 = 0;
                        uStack_108 = 0;
                        uVar34 = FloatVectorAdd(uVar31,unaff_d10,2);
                        uStack_100 = 0;
                        uVar31 = FloatVectorAdd(uVar36,CONCAT44(uVar21,(__this->m_Position).x),2);
                        fStack_160 = 0.0;
                        __this_32.z = (float)uVar34;
                        __this_32.x = (float)(int)uVar31;
                        __this_32.y = (float)(int)((ulonglong)uVar31 >> 0x20);
                        UnityEngine.Vector3::_ctor
                                  (__this_32,(float)((ulonglong)uVar34 >> 0x20),fVar24,fVar22,
                                   &uStack_108);
                        method_00 = &UStack_70;
                        *(undefined4 *)((int)pvVar7 + 0x18) = uStack_100;
                        *(ulonglong *)((int)pvVar7 + 0x10) = CONCAT44(uStack_104,uStack_108);
                        __this_x00104.m_YMin = (float)extraout_s1_x00107;
                        __this_x00104.m_XMin = (float)extraout_s0_48;
                        __this_x00104.m_Width = (float)extraout_s2_x00108;
                        __this_x00104.m_Height = extraout_s3_x00123;
                        fVar19 = UnityEngine.Rect::get_xMax(__this_x00104,method_00);
                        unaff_d10 = CONCAT44(extraout_r0_57,extraout_r0_57);
                        uVar27 = (undefined4)((ulonglong)uVar33 >> 0x20);
                        unaff_d11 = CONCAT44(uVar27,(__this->m_Position).x);
                        __this_x00105.m_YMin = (float)extraout_s1_x00108;
                        __this_x00105.m_XMin = fVar19;
                        __this_x00105.m_Width = (float)extraout_s2_x00109;
                        __this_x00105.m_Height = extraout_s3_x00124;
                        UnityEngine.Rect::get_yMax(__this_x00105,method_00);
                        pvVar7 = __this->m_Vertices;
                        fVar19 = (__this->m_Position).y;
                        pUVar12 = (UnityEngine_Rect *)0x0;
                        if (pvVar7 != (void *)0x0) {
                          uVar33 = FloatVectorSub(unaff_d10,unaff_d11,2,0x20);
                          uVar31 = FloatVectorSub(CONCAT44(extraout_r0_58,extraout_r0_58),
                                                  CONCAT44(extraout_s1_x00109,fVar19),2,0x20);
                          uVar21 = extraout_s1_x00109;
                          uVar29 = extraout_s3_x00125;
                          fVar24 = extraout_s4_19;
                          fVar22 = extraout_s5_24;
                          if (*(uint *)((int)pvVar7 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            fVar19 = (__this->m_Position).y;
                            uVar21 = extraout_s1_x00110;
                            uVar29 = extraout_s3_x00126;
                            fVar24 = extraout_s4_20;
                            fVar22 = extraout_s5_25;
                          }
                          uVar34 = FloatVectorMult(unaff_d9,uVar31,2,0x20);
                          uVar36 = FloatVectorMult(uVar35,uVar33,2,0x20);
                          uVar32 = FloatVectorMult(uVar35,uVar31,2,0x20);
                          uStack_110 = 0;
                          uVar30 = FloatVectorMult(unaff_d9,uVar33,2,0x20);
                          uStack_114 = 0;
                          uStack_10c = 0;
                          uVar31 = FloatVectorSub(uVar36,uVar34,2,0x20);
                          fStack_160 = 0.0;
                          uVar36 = FloatVectorAdd(uVar30,uVar32,2);
                          uVar34 = FloatVectorAdd(uVar31,CONCAT44(uVar29,(__this->m_Position).x),2);
                          uVar31 = FloatVectorAdd(uVar36,CONCAT44(uVar21,fVar19),2);
                          __this_33.z = (float)uVar34;
                          __this_33.x = (float)(int)uVar31;
                          __this_33.y = (float)(int)((ulonglong)uVar31 >> 0x20);
                          UnityEngine.Vector3::_ctor
                                    (__this_33,(float)((ulonglong)uVar34 >> 0x20),fVar24,fVar22,
                                     &uStack_114);
                          method_00 = &UStack_70;
                          *(undefined4 *)((int)pvVar7 + 0x24) = uStack_10c;
                          *(ulonglong *)((int)pvVar7 + 0x1c) = CONCAT44(uStack_110,uStack_114);
                          __this_x00106.m_YMin = (float)extraout_s1_x00111;
                          __this_x00106.m_XMin = (float)extraout_s0_49;
                          __this_x00106.m_Width = (float)extraout_s2_x00110;
                          __this_x00106.m_Height = extraout_s3_x00127;
                          fVar19 = UnityEngine.Rect::get_xMax(__this_x00106,method_00);
                          unaff_d12 = CONCAT44(extraout_r0_59,extraout_r0_59);
                          unaff_d10 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),
                                               (__this->m_Position).x);
                          unaff_d11 = CONCAT44(uVar27,(__this->m_Position).y);
                          __this_x00107.m_YMin = (float)extraout_s1_x00112;
                          __this_x00107.m_XMin = fVar19;
                          __this_x00107.m_Width = (float)extraout_s2_x00111;
                          __this_x00107.m_Height = extraout_s3_x00128;
                          UnityEngine.Rect::get_yMin(__this_x00107,method_00);
                          pvVar7 = __this->m_Vertices;
                          pUVar12 = (UnityEngine_Rect *)0x0;
                          if (pvVar7 != (void *)0x0) {
                            uVar33 = FloatVectorSub(unaff_d12,unaff_d10,2,0x20);
                            uVar31 = FloatVectorSub(unaff_d11,
                                                    CONCAT44(extraout_r0_60,extraout_r0_60),2,0x20);
                            uVar21 = extraout_s1_x00113;
                            uVar29 = extraout_s3_x00129;
                            fVar19 = extraout_s4_21;
                            fVar24 = extraout_s5_26;
                            if (*(uint *)((int)pvVar7 + 0xc) < 3) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar21 = extraout_s1_x00114;
                              uVar29 = extraout_s3_x00130;
                              fVar19 = extraout_s4_22;
                              fVar24 = extraout_s5_27;
                            }
                            uVar34 = FloatVectorMult(unaff_d9,uVar31,2,0x20);
                            uVar30 = FloatVectorMult(uVar35,uVar33,2,0x20);
                            uVar36 = FloatVectorMult(uVar35,uVar31,2,0x20);
                            uVar32 = FloatVectorMult(unaff_d9,uVar33,2,0x20);
                            uStack_11c = 0;
                            uStack_120 = 0;
                            uVar31 = FloatVectorAdd(uVar30,uVar34,2);
                            uStack_118 = 0;
                            fStack_160 = 0.0;
                            uVar34 = FloatVectorSub(uVar32,uVar36,2,0x20);
                            uVar31 = FloatVectorAdd(uVar31,CONCAT44(uVar21,(__this->m_Position).x),2
                                                   );
                            uVar34 = FloatVectorAdd(uVar34,CONCAT44(uVar29,(__this->m_Position).y),2
                                                   );
                            __this_34.z = (float)uVar34;
                            __this_34.x = (float)(int)uVar31;
                            __this_34.y = (float)(int)((ulonglong)uVar31 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_34,(float)((ulonglong)uVar34 >> 0x20),fVar19,fVar24,
                                       &uStack_120);
                            method_00 = &UStack_70;
                            *(undefined4 *)((int)pvVar7 + 0x30) = uStack_118;
                            *(ulonglong *)((int)pvVar7 + 0x28) = CONCAT44(uStack_11c,uStack_120);
                            unaff_d10 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),
                                                 (__this->m_Position).x);
                            __this_x00108.m_YMin = (float)extraout_s1_x00115;
                            __this_x00108.m_XMin = (float)extraout_s0_50;
                            __this_x00108.m_Width = (float)extraout_s2_x00112;
                            __this_x00108.m_Height = extraout_s3_x00131;
                            fVar19 = UnityEngine.Rect::get_xMin(__this_x00108,method_00);
                            unaff_d12 = CONCAT44(extraout_r0_61,extraout_r0_61);
                            unaff_d11 = CONCAT44(uVar27,(__this->m_Position).y);
                            __this_x00109.m_YMin = (float)extraout_s1_x00116;
                            __this_x00109.m_XMin = fVar19;
                            __this_x00109.m_Width = (float)extraout_s2_x00113;
                            __this_x00109.m_Height = extraout_s3_x00132;
                            UnityEngine.Rect::get_yMin(__this_x00109,method_00);
                            pvVar7 = __this->m_Vertices;
                            pUVar12 = (UnityEngine_Rect *)0x0;
                            if (pvVar7 != (void *)0x0) {
                              uVar33 = FloatVectorSub(unaff_d10,unaff_d12,2,0x20);
                              uVar31 = FloatVectorSub(unaff_d11,
                                                      CONCAT44(extraout_r0_62,extraout_r0_62),2,0x20
                                                     );
                              uVar27 = extraout_s1_x00117;
                              uVar21 = extraout_s3_x00133;
                              fVar19 = extraout_s5_28;
                              if (*(uint *)((int)pvVar7 + 0xc) < 4) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar27 = extraout_s1_x00118;
                                uVar21 = extraout_s3_x00134;
                                fVar19 = extraout_s5_29;
                              }
                              uVar34 = FloatVectorMult(uVar35,uVar33,2,0x20);
                              fVar24 = (__this->m_Position).y;
                              uVar36 = FloatVectorMult(unaff_d9,uVar31,2,0x20);
                              uVar31 = FloatVectorMult(uVar35,uVar31,2,0x20);
                              uStack_128 = 0;
                              uStack_12c = 0;
                              uStack_124 = 0;
                              uVar35 = FloatVectorSub(uVar36,uVar34,2,0x20);
                              fStack_160 = 0.0;
                              uVar33 = FloatVectorSub(CONCAT44(uVar27,-((float)uVar33 *
                                                                       (float)pUVar16)),uVar31,2,
                                                      0x20);
                              uVar35 = FloatVectorAdd(uVar35,CONCAT44(uVar21,(__this->m_Position).x)
                                                      ,2);
                              uVar33 = FloatVectorAdd(uVar33,CONCAT44(fVar19,fVar24),2);
                              __this_35.z = (float)uVar33;
                              __this_35.x = (float)(int)uVar35;
                              __this_35.y = (float)(int)((ulonglong)uVar35 >> 0x20);
                              UnityEngine.Vector3::_ctor
                                        (__this_35,(float)((ulonglong)uVar33 >> 0x20),fVar24,fVar19,
                                         &uStack_12c);
                              uVar35 = CONCAT44(uStack_128,uStack_12c);
                              uStack_f4 = uStack_124;
                              goto LAB_000fb374;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000fb384:
  iVar8 = func_0x00e899f0();
  pUStack_180 = pUVar18;
  pUStack_17c = __this;
  pUStack_174 = pUVar12;
  pUStack_170 = method_00;
  fStack_16c = unaff_r6;
  iStack_168 = iVar4;
  if (*(char *)(iVar8 + 0x6d) != '\0') {
    uStack_164 = 0xfb389;
    uStack_1d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_1d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_1cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_1e0 = 0;
    uStack_1d8 = 0;
    uStack_1e4 = 0;
    uStack_1dc = 0;
    uStack_3b0 = *(undefined4 *)(iVar8 + 0x18);
    uVar31 = FloatVectorMult(CONCAT44(extraout_s3_x00135,*(undefined4 *)(iVar8 + 0x14)),
                             0x3f0000003f000000,2,0x20);
    uVar33 = FloatVectorMult(CONCAT44(extraout_s1_x00119,uStack_3b0),0x3f0000003f000000,2,0x20);
    uVar31 = FloatVectorSub(CONCAT44(extraout_s5_30,*(undefined4 *)(iVar8 + 0x1c)),uVar31,2,0x20);
    uVar33 = FloatVectorSub(CONCAT44(extraout_s7_03,*(undefined4 *)(iVar8 + 0x20)),uVar33,2,0x20);
    uVar34 = FPToFixed(uVar31,0,0,3,0x20);
    uVar31 = FPToFixed(uVar33,0,0,3,0x20);
    uVar33 = FixedToFP(uVar34,0,0,0,0x20);
    uVar31 = FixedToFP(uVar31,0,0,0,0x20);
    __this_x00110.m_YMin = (float)extraout_s1_x00119;
    __this_x00110.m_XMin = (float)uStack_3b0;
    __this_x00110.m_Width = (float)*(undefined4 *)(iVar8 + 0x14);
    __this_x00110.m_Height = extraout_s3_x00135;
    uStack_1c0 = uVar35;
    uStack_1b8 = unaff_d9;
    uStack_1b0 = unaff_d10;
    uStack_1a8 = unaff_d11;
    uStack_1a0 = unaff_d12;
    uStack_198 = unaff_d13;
    uStack_190 = unaff_d14;
    uStack_188 = unaff_d15;
    UnityEngine.Rect::_ctor
              (__this_x00110,(float)uVar33,(float)((ulonglong)uVar33 >> 0x20),(float)uVar31,
               (float)((ulonglong)uVar31 >> 0x20),&uStack_1d8);
    pvVar7 = (void *)(iVar8 + 0x84);
    __this_x00111.m_YMin = (float)extraout_s1_x00120;
    __this_x00111.m_XMin = (float)extraout_s0_51;
    __this_x00111.m_Width = (float)extraout_s2_x00114;
    __this_x00111.m_Height = extraout_s3_x00136;
    fVar19 = UnityEngine.Rect::get_xMin(__this_x00111,pvVar7);
    __this_x00112.m_YMin = (float)extraout_s1_x00121;
    __this_x00112.m_XMin = fVar19;
    __this_x00112.m_Width = (float)extraout_s2_x00115;
    __this_x00112.m_Height = extraout_s3_x00137;
    UnityEngine.Rect::get_xMax(__this_x00112,&uStack_1d8);
    fVar19 = extraout_r0_64;
    fVar24 = extraout_s2_x00116;
    fVar22 = extraout_s3_x00138;
    if (extraout_r0_63 <= extraout_r0_64) {
      __this_x00113.m_YMin = extraout_r0_64;
      __this_x00113.m_XMin = extraout_r0_64;
      __this_x00113.m_Width = extraout_s2_x00116;
      __this_x00113.m_Height = extraout_s3_x00138;
      fVar19 = UnityEngine.Rect::get_xMax(__this_x00113,pvVar7);
      __this_x00114.m_YMin = (float)extraout_s1_x00122;
      __this_x00114.m_XMin = fVar19;
      __this_x00114.m_Width = (float)extraout_s2_x00117;
      __this_x00114.m_Height = extraout_s3_x00139;
      UnityEngine.Rect::get_xMin(__this_x00114,&uStack_1d8);
      fVar19 = extraout_r0_66;
      fVar24 = extraout_s2_x00118;
      fVar22 = extraout_s3_x00140;
      if (extraout_r0_66 <= extraout_r0_65) {
        __this_x00115.m_YMin = extraout_r0_66;
        __this_x00115.m_XMin = extraout_r0_66;
        __this_x00115.m_Width = extraout_s2_x00118;
        __this_x00115.m_Height = extraout_s3_x00140;
        fVar19 = UnityEngine.Rect::get_yMin(__this_x00115,pvVar7);
        __this_x00116.m_YMin = (float)extraout_s1_x00123;
        __this_x00116.m_XMin = fVar19;
        __this_x00116.m_Width = (float)extraout_s2_x00119;
        __this_x00116.m_Height = extraout_s3_x00141;
        UnityEngine.Rect::get_yMax(__this_x00116,&uStack_1d8);
        fVar19 = extraout_r0_68;
        fVar24 = extraout_s2_x00120;
        fVar22 = extraout_s3_x00142;
        if (extraout_r0_67 <= extraout_r0_68) {
          __this_x00117.m_YMin = extraout_r0_68;
          __this_x00117.m_XMin = extraout_r0_68;
          __this_x00117.m_Width = extraout_s2_x00120;
          __this_x00117.m_Height = extraout_s3_x00142;
          fVar19 = UnityEngine.Rect::get_yMax(__this_x00117,pvVar7);
          __this_x00118.m_YMin = (float)extraout_s1_x00124;
          __this_x00118.m_XMin = fVar19;
          __this_x00118.m_Width = (float)extraout_s2_x00121;
          __this_x00118.m_Height = extraout_s3_x00143;
          UnityEngine.Rect::get_yMin(__this_x00118,&uStack_1d8);
          fVar19 = extraout_r0_70;
          fVar24 = extraout_s2_x00122;
          fVar22 = extraout_s3_x00144;
          if (extraout_r0_70 <= extraout_r0_69) {
            UVar1 = UnityEngine.Vector2::get_zero(&uStack_224,(void *)0x0);
            pvVar14 = (void *)(iVar8 + 0x3c);
            __this_x00119.m_Width = (float)extraout_s2_x00127;
            __this_x00119.m_XMin = UVar1.x;
            __this_x00119.m_YMin = UVar1.y;
            __this_x00119.m_Height = extraout_s3_x00149;
            fVar19 = UnityEngine.Rect::get_xMin(__this_x00119,pvVar14);
            __this_x00120.m_YMin = (float)extraout_s1_x00130;
            __this_x00120.m_XMin = fVar19;
            __this_x00120.m_Width = (float)extraout_s2_x00128;
            __this_x00120.m_Height = extraout_s3_x00150;
            UnityEngine.Rect::get_yMax(__this_x00120,pvVar14);
            UVar1 = UnityEngine.Vector2::get_zero((void *)((int)&uStack_230 + 4),(void *)0x0);
            __this_x00121.m_Width = (float)extraout_s2_x00129;
            __this_x00121.m_XMin = UVar1.x;
            __this_x00121.m_YMin = UVar1.y;
            __this_x00121.m_Height = extraout_s3_x00151;
            fVar19 = UnityEngine.Rect::get_xMax(__this_x00121,pvVar14);
            __this_x00122.m_YMin = (float)extraout_s1_x00131;
            __this_x00122.m_XMin = fVar19;
            __this_x00122.m_Width = (float)extraout_s2_x00130;
            __this_x00122.m_Height = extraout_s3_x00152;
            UnityEngine.Rect::get_yMax(__this_x00122,pvVar14);
            UVar1 = UnityEngine.Vector2::get_zero(&uStack_234,(void *)0x0);
            __this_x00123.m_Width = (float)extraout_s2_x00131;
            __this_x00123.m_XMin = UVar1.x;
            __this_x00123.m_YMin = UVar1.y;
            __this_x00123.m_Height = extraout_s3_x00153;
            fVar19 = UnityEngine.Rect::get_xMax(__this_x00123,pvVar14);
            __this_x00124.m_YMin = (float)extraout_s1_x00132;
            __this_x00124.m_XMin = fVar19;
            __this_x00124.m_Width = (float)extraout_s2_x00132;
            __this_x00124.m_Height = extraout_s3_x00154;
            UnityEngine.Rect::get_yMin(__this_x00124,pvVar14);
            UVar1 = UnityEngine.Vector2::get_zero(&uStack_23c,(void *)0x0);
            __this_x00125.m_Width = (float)extraout_s2_x00133;
            __this_x00125.m_XMin = UVar1.x;
            __this_x00125.m_YMin = UVar1.y;
            __this_x00125.m_Height = extraout_s3_x00155;
            fVar19 = UnityEngine.Rect::get_xMin(__this_x00125,pvVar14);
            __this_x00126.m_YMin = (float)extraout_s1_x00133;
            __this_x00126.m_XMin = fVar19;
            __this_x00126.m_Width = (float)extraout_s2_x00134;
            __this_x00126.m_Height = extraout_s3_x00156;
            fVar19 = UnityEngine.Rect::get_yMin(__this_x00126,pvVar14);
            __this_x00127.m_YMin = (float)extraout_s1_x00134;
            __this_x00127.m_XMin = fVar19;
            __this_x00127.m_Width = (float)extraout_s2_x00135;
            __this_x00127.m_Height = extraout_s3_x00157;
            UnityEngine.Rect::get_xMin(__this_x00127,pvVar7);
            iVar4 = *(int *)(iVar8 + 0x70);
            if (iVar4 == 0) goto LAB_000fbe80;
            uVar27 = extraout_s1_x00135;
            uVar21 = extraout_s2_x00136;
            fVar19 = extraout_s3_x00158;
            if (*(int *)(iVar4 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar27 = extraout_s1_x00136;
              uVar21 = extraout_s2_x00137;
              fVar19 = extraout_s3_x00159;
            }
            uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_79,extraout_r0_79),
                                    CONCAT44(uVar27,*(undefined4 *)(iVar4 + 0x10)),2);
            __this_x00128.m_YMin = (float)uVar27;
            __this_x00128.m_XMin = (float)*(undefined4 *)(iVar4 + 0x10);
            __this_x00128.m_Width = (float)uVar21;
            __this_x00128.m_Height = fVar19;
            UnityEngine.Rect::get_xMin(__this_x00128,&uStack_1d8);
            uVar35 = FloatVectorSub(uVar35,CONCAT44(extraout_r0_80,extraout_r0_80),2,0x20);
            uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_71,extraout_r0_71),uVar35,2);
            __this_x00129.m_Width = (float)extraout_s2_x00138;
            __this_x00129.m_XMin = (float)(int)uVar35;
            __this_x00129.m_YMin = (float)(int)((ulonglong)uVar35 >> 0x20);
            __this_x00129.m_Height = extraout_s3_x00160;
            UnityEngine.Rect::get_yMin(__this_x00129,pvVar7);
            iVar4 = *(int *)(iVar8 + 0x70);
            if (iVar4 == 0) goto LAB_000fbe80;
            uVar27 = extraout_s1_x00137;
            uVar21 = extraout_s2_x00139;
            fVar19 = extraout_s3_x00161;
            if (*(uint *)(iVar4 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar27 = extraout_s1_x00138;
              uVar21 = extraout_s2_x00140;
              fVar19 = extraout_s3_x00162;
            }
            uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_81,extraout_r0_81),
                                    CONCAT44(uVar27,*(undefined4 *)(iVar4 + 0x2c)),2);
            __this_x00130.m_YMin = (float)uVar27;
            __this_x00130.m_XMin = (float)*(undefined4 *)(iVar4 + 0x2c);
            __this_x00130.m_Width = (float)uVar21;
            __this_x00130.m_Height = fVar19;
            UnityEngine.Rect::get_yMin(__this_x00130,&uStack_1d8);
            uVar35 = FloatVectorSub(uVar35,CONCAT44(extraout_r0_82,extraout_r0_82),2,0x20);
            uVar31 = FloatVectorSub(CONCAT44(extraout_r0_72,extraout_r0_72),uVar35,2,0x20);
            __this_x00131.m_Width = (float)extraout_s2_x00141;
            __this_x00131.m_XMin = (float)(int)uVar35;
            __this_x00131.m_YMin = (float)(int)((ulonglong)uVar35 >> 0x20);
            __this_x00131.m_Height = extraout_s3_x00163;
            fVar19 = UnityEngine.Rect::get_xMax(__this_x00131,&uStack_1d8);
            __this_x00132.m_YMin = (float)extraout_s1_x00139;
            __this_x00132.m_XMin = fVar19;
            __this_x00132.m_Width = (float)extraout_s2_x00142;
            __this_x00132.m_Height = extraout_s3_x00164;
            UnityEngine.Rect::get_xMax(__this_x00132,pvVar7);
            iVar4 = *(int *)(iVar8 + 0x70);
            if (iVar4 == 0) goto LAB_000fbe80;
            uVar27 = extraout_s1_x00140;
            uVar21 = extraout_s2_x00143;
            fVar19 = extraout_s3_x00165;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              func_0x00e89b48(*(uint *)(iVar4 + 0xc),extraout_r0_73);
              func_0x00e89944();
              uVar27 = extraout_s1_x00141;
              uVar21 = extraout_s2_x00144;
              fVar19 = extraout_s3_x00166;
            }
            uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_84,extraout_r0_84),
                                    CONCAT44(uVar27,*(undefined4 *)(iVar4 + 0x18)),2);
            uVar35 = FloatVectorSub(CONCAT44(extraout_r0_83,extraout_r0_83),uVar35,2,0x20);
            uVar34 = FloatVectorSub(CONCAT44(extraout_r0_73,extraout_r0_73),uVar35,2,0x20);
            __this_x00133.m_Width = (float)uVar21;
            __this_x00133.m_XMin = (float)(int)uVar35;
            __this_x00133.m_YMin = (float)(int)((ulonglong)uVar35 >> 0x20);
            __this_x00133.m_Height = fVar19;
            UnityEngine.Rect::get_yMin(__this_x00133,pvVar7);
            iVar4 = *(int *)(iVar8 + 0x70);
            if (iVar4 == 0) goto LAB_000fbe80;
            uVar27 = extraout_s1_x00142;
            uVar21 = extraout_s2_x00145;
            fVar19 = extraout_s3_x00167;
            if (*(uint *)(iVar4 + 0xc) < 3) {
              func_0x00e89b48(*(uint *)(iVar4 + 0xc),extraout_r0_74);
              func_0x00e89944();
              uVar27 = extraout_s1_x00143;
              uVar21 = extraout_s2_x00146;
              fVar19 = extraout_s3_x00168;
            }
            uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_85,extraout_r0_85),
                                    CONCAT44(uVar27,*(undefined4 *)(iVar4 + 0x24)),2);
            __this_x00134.m_YMin = (float)uVar27;
            __this_x00134.m_XMin = (float)*(undefined4 *)(iVar4 + 0x24);
            __this_x00134.m_Width = (float)uVar21;
            __this_x00134.m_Height = fVar19;
            UnityEngine.Rect::get_yMin(__this_x00134,&uStack_1d8);
            uVar35 = FloatVectorSub(uVar35,CONCAT44(extraout_r0_86,extraout_r0_86),2,0x20);
            uVar36 = FloatVectorSub(CONCAT44(extraout_r0_74,extraout_r0_74),uVar35,2,0x20);
            __this_x00135.m_Width = (float)extraout_s2_x00147;
            __this_x00135.m_XMin = (float)(int)uVar35;
            __this_x00135.m_YMin = (float)(int)((ulonglong)uVar35 >> 0x20);
            __this_x00135.m_Height = extraout_s3_x00169;
            fVar19 = UnityEngine.Rect::get_xMax(__this_x00135,&uStack_1d8);
            __this_x00136.m_YMin = (float)extraout_s1_x00144;
            __this_x00136.m_XMin = fVar19;
            __this_x00136.m_Width = (float)extraout_s2_x00148;
            __this_x00136.m_Height = extraout_s3_x00170;
            UnityEngine.Rect::get_xMax(__this_x00136,pvVar7);
            iVar4 = *(int *)(iVar8 + 0x70);
            if (iVar4 == 0) goto LAB_000fbe80;
            uVar27 = extraout_s1_x00145;
            uVar21 = extraout_s2_x00149;
            fVar19 = extraout_s3_x00171;
            if (*(uint *)(iVar4 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar27 = extraout_s1_x00146;
              uVar21 = extraout_s2_x00150;
              fVar19 = extraout_s3_x00172;
            }
            uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_88,extraout_r0_88),
                                    CONCAT44(uVar27,*(undefined4 *)(iVar4 + 0x20)),2);
            uVar35 = FloatVectorSub(CONCAT44(extraout_r0_87,extraout_r0_87),uVar35,2,0x20);
            uVar32 = FloatVectorSub(CONCAT44(extraout_r0_75,extraout_r0_75),uVar35,2,0x20);
            __this_x00137.m_Width = (float)uVar21;
            __this_x00137.m_XMin = (float)(int)uVar35;
            __this_x00137.m_YMin = (float)(int)((ulonglong)uVar35 >> 0x20);
            __this_x00137.m_Height = fVar19;
            fVar19 = UnityEngine.Rect::get_yMax(__this_x00137,&uStack_1d8);
            __this_x00138.m_YMin = (float)extraout_s1_x00147;
            __this_x00138.m_XMin = fVar19;
            __this_x00138.m_Width = (float)extraout_s2_x00151;
            __this_x00138.m_Height = extraout_s3_x00173;
            UnityEngine.Rect::get_yMax(__this_x00138,pvVar7);
            iVar4 = *(int *)(iVar8 + 0x70);
            if (iVar4 == 0) goto LAB_000fbe80;
            uVar27 = extraout_s1_x00148;
            uVar21 = extraout_s2_x00152;
            fVar19 = extraout_s3_x00174;
            if (*(uint *)(iVar4 + 0xc) < 2) {
              func_0x00e89b48(*(uint *)(iVar4 + 0xc),extraout_r0_76);
              func_0x00e89944();
              uVar27 = extraout_s1_x00149;
              uVar21 = extraout_s2_x00153;
              fVar19 = extraout_s3_x00175;
            }
            uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_90,extraout_r0_90),
                                    CONCAT44(uVar27,*(undefined4 *)(iVar4 + 0x1c)),2);
            uVar35 = FloatVectorSub(CONCAT44(extraout_r0_89,extraout_r0_89),uVar35,2,0x20);
            uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_76,extraout_r0_76),uVar35,2);
            __this_x00139.m_Width = (float)uVar21;
            __this_x00139.m_XMin = (float)(int)uVar35;
            __this_x00139.m_YMin = (float)(int)((ulonglong)uVar35 >> 0x20);
            __this_x00139.m_Height = fVar19;
            UnityEngine.Rect::get_xMin(__this_x00139,pvVar7);
            iVar4 = *(int *)(iVar8 + 0x70);
            if (iVar4 == 0) goto LAB_000fbe80;
            uVar27 = extraout_s1_x00150;
            uVar21 = extraout_s2_x00154;
            fVar19 = extraout_s3_x00176;
            if (*(uint *)(iVar4 + 0xc) < 4) {
              func_0x00e89b48(*(uint *)(iVar4 + 0xc),extraout_r0_77);
              func_0x00e89944();
              uVar27 = extraout_s1_x00151;
              uVar21 = extraout_s2_x00155;
              fVar19 = extraout_s3_x00177;
            }
            uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_91,extraout_r0_91),
                                    CONCAT44(uVar27,*(undefined4 *)(iVar4 + 0x28)),2);
            __this_x00140.m_YMin = (float)uVar27;
            __this_x00140.m_XMin = (float)*(undefined4 *)(iVar4 + 0x28);
            __this_x00140.m_Width = (float)uVar21;
            __this_x00140.m_Height = fVar19;
            UnityEngine.Rect::get_xMin(__this_x00140,&uStack_1d8);
            uVar35 = FloatVectorSub(uVar35,CONCAT44(extraout_r0_92,extraout_r0_92),2,0x20);
            uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_77,extraout_r0_77),uVar35,2);
            __this_x00141.m_Width = (float)extraout_s2_x00156;
            __this_x00141.m_XMin = (float)(int)uVar35;
            __this_x00141.m_YMin = (float)(int)((ulonglong)uVar35 >> 0x20);
            __this_x00141.m_Height = extraout_s3_x00178;
            fVar19 = UnityEngine.Rect::get_yMax(__this_x00141,&uStack_1d8);
            __this_x00142.m_YMin = (float)extraout_s1_x00152;
            __this_x00142.m_XMin = fVar19;
            __this_x00142.m_Width = (float)extraout_s2_x00157;
            __this_x00142.m_Height = extraout_s3_x00179;
            UnityEngine.Rect::get_yMax(__this_x00142,pvVar7);
            pvVar7 = *(void **)(iVar8 + 0x70);
            if (pvVar7 == (void *)0x0) goto LAB_000fbe80;
            pvVar14 = extraout_r1;
            uVar27 = extraout_s1_x00153;
            if (*(int *)((int)pvVar7 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar14 = extraout_r1_00;
              uVar27 = extraout_s1_x00154;
            }
            uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_94,extraout_r0_94),
                                    CONCAT44(uVar27,*(undefined4 *)((int)pvVar7 + 0x14)),2);
            uVar35 = FloatVectorSub(CONCAT44(extraout_r0_93,extraout_r0_93),uVar35,2,0x20);
            uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_78,extraout_r0_78),uVar35,2);
            if ((void *)(uint)*(byte *)(iVar8 + 0x38) == (void *)0x0) {
LAB_000fb95a:
              if ((*(UnityEngine_Material **)(iVar8 + 0x30) == (UnityEngine_Material *)0x0) ||
                 (pUVar6 = UnityEngine.Material::get_mainTexture
                                     (*(UnityEngine_Material **)(iVar8 + 0x30),(void *)0x0),
                 pUVar6 == (UnityEngine_Texture *)0x0)) goto LAB_000fbe80;
              func_0x00e97d5c(&uStack_1c8,4);
              pvVar14 = (void *)(*(code *)*puStack_1c4)(uStack_1c8);
              if ((*(UnityEngine_Material **)(iVar8 + 0x30) == (UnityEngine_Material *)0x0) ||
                 (pUVar6 = UnityEngine.Material::get_mainTexture
                                     (*(UnityEngine_Material **)(iVar8 + 0x30),(void *)0x0),
                 pUVar6 == (UnityEngine_Texture *)0x0)) goto LAB_000fbe80;
            }
            else {
              pRVar3 = Res2DManager::GetInstance((void *)(uint)*(byte *)(iVar8 + 0x38),pvVar14);
              if (pRVar3 != (Res2DManager *)0x0) {
                pvVar7 = pRVar3->vMaterial;
              }
              if (pRVar3 == (Res2DManager *)0x0 || pvVar7 == (void *)0x0) goto LAB_000fbe80;
              uVar13 = *(uint *)(iVar8 + 0x34);
              if (*(uint *)((int)pvVar7 + 0xc) <= uVar13) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)((int)pvVar7 + uVar13 * 4 + 0x10);
              pUVar5 = (UnityEngine_Material *)0x0;
              if (iVar4 != 0) {
                pUVar5 = *(UnityEngine_Material **)(iVar4 + 0xc);
              }
              if ((iVar4 == 0 || pUVar5 == (UnityEngine_Material *)0x0) ||
                 (pUVar6 = UnityEngine.Material::get_mainTexture(pUVar5,(void *)0x0),
                 pUVar6 == (UnityEngine_Texture *)0x0)) goto LAB_000fbe80;
              func_0x00e97d5c(&uStack_1c8,4);
              uVar37 = (*(code *)*puStack_1c4)(uStack_1c8);
              pvVar14 = (void *)uVar37;
              pRVar3 = Res2DManager::GetInstance(pvVar14,(void *)((ulonglong)uVar37 >> 0x20));
              if (pRVar3 != (Res2DManager *)0x0) {
                pvVar7 = pRVar3->vMaterial;
              }
              if (pRVar3 == (Res2DManager *)0x0 || pvVar7 == (void *)0x0) goto LAB_000fbe80;
              uVar13 = *(uint *)(iVar8 + 0x34);
              if (*(uint *)((int)pvVar7 + 0xc) <= uVar13) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)((int)pvVar7 + uVar13 * 4 + 0x10);
              pUVar5 = (UnityEngine_Material *)0x0;
              if (iVar4 != 0) {
                pUVar5 = *(UnityEngine_Material **)(iVar4 + 0xc);
              }
              if (iVar4 == 0 || pUVar5 == (UnityEngine_Material *)0x0) goto LAB_000fbe80;
              pUVar6 = UnityEngine.Material::get_mainTexture(pUVar5,(void *)0x0);
              if (pUVar6 == (UnityEngine_Texture *)0x0) {
                func_0x00e899f0();
                goto LAB_000fb95a;
              }
            }
            func_0x00e97d5c(&uStack_1c8,5);
            uVar27 = (*(code *)*puStack_1c4)(uStack_1c8);
            uVar37 = FixedToFP(CONCAT44(uVar27,uVar27),0,0,0,0x20);
            fVar23 = (float)((ulonglong)uVar37 >> 0x20);
            fVar19 = 1.0;
            fVar24 = 1.0;
            iVar4 = *(int *)(iVar8 + 0x68);
            uVar25 = FixedToFP(CONCAT44(pvVar14,pvVar14),0,0,0,0x20);
            fVar22 = 1.0 / (float)uVar37;
            uVar37 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),1.0 / (float)uVar25);
            uVar36 = FloatVectorMult(uVar36,CONCAT44(fVar23,fVar22),2,0x20);
            FloatVectorMult(uVar32,uVar37,2,0x20);
            FloatVectorMult(uVar28,uVar37,2,0x20);
            uVar32 = FloatVectorMult(uVar31,CONCAT44(fVar23,fVar22),2,0x20);
            FloatVectorSub(0x3f8000003f800000,uVar36,2,0x20);
            uVar31 = FloatVectorMult(uVar30,CONCAT44(fVar23,fVar22),2,0x20);
            FloatVectorMult(uVar33,uVar37,2,0x20);
            FloatVectorMult(uVar34,uVar37,2,0x20);
            FloatVectorSub(0x3f8000003f800000,uVar32,2,0x20);
            FloatVectorSub(0x3f8000003f800000,uVar31,2,0x20);
            uVar35 = FloatVectorMult(uVar35,CONCAT44(fVar23,fVar22),2,0x20);
            FloatVectorSub(0x3f8000003f800000,uVar35,2,0x20);
            if (*(char *)(iVar8 + 0x4c) == '\0') {
              if (*(char *)(iVar8 + 0x4d) == '\0') {
                if (iVar4 != 0) {
                  if (*(int *)(iVar4 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    fVar19 = extraout_s0_81;
                    fVar24 = extraout_s1_x00179;
                    fVar22 = extraout_s2_x00170;
                    fVar23 = extraout_s3_x00201;
                  }
                  uStack_240 = 0;
                  uStack_244 = 0;
                  UVar1.y = fVar24;
                  UVar1.x = fVar19;
                  UnityEngine.Vector2::_ctor(UVar1,fVar22,fVar23,&uStack_244);
                  uStack_3b0 = 0;
                  v.y = extraout_s1_x00180;
                  v.x = extraout_s0_82;
                  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_250,v,(void *)0x0);
                  fVar19 = UVar2.x;
                  fVar24 = UVar2.y;
                  fVar22 = UVar2.z;
                  *(undefined4 *)(iVar4 + 0x18) = uStack_248;
                  *(ulonglong *)(iVar4 + 0x10) = CONCAT44(uStack_24c,uStack_250);
                  iVar4 = *(int *)(iVar8 + 0x68);
                  if (iVar4 != 0) {
                    fVar23 = extraout_s3_x00202;
                    if (*(uint *)(iVar4 + 0xc) < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar19 = extraout_s0_83;
                      fVar24 = extraout_s1_x00181;
                      fVar22 = extraout_s2_x00171;
                      fVar23 = extraout_s3_x00203;
                    }
                    uStack_254 = 0;
                    uStack_258 = 0;
                    __this_00.y = fVar24;
                    __this_00.x = fVar19;
                    UnityEngine.Vector2::_ctor(__this_00,fVar22,fVar23,&uStack_258);
                    uStack_3b0 = 0;
                    v_00.y = extraout_s1_x00182;
                    v_00.x = extraout_s0_84;
                    UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_264,v_00,(void *)0x0);
                    fVar19 = UVar2.x;
                    fVar24 = UVar2.y;
                    fVar22 = UVar2.z;
                    *(undefined4 *)(iVar4 + 0x24) = uStack_25c;
                    *(ulonglong *)(iVar4 + 0x1c) = CONCAT44(uStack_260,uStack_264);
                    iVar4 = *(int *)(iVar8 + 0x68);
                    if (iVar4 != 0) {
                      fVar23 = extraout_s3_x00204;
                      if (*(uint *)(iVar4 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        fVar19 = extraout_s0_85;
                        fVar24 = extraout_s1_x00183;
                        fVar22 = extraout_s2_x00172;
                        fVar23 = extraout_s3_x00205;
                      }
                      uStack_268 = 0;
                      uStack_26c = 0;
                      __this_01.y = fVar24;
                      __this_01.x = fVar19;
                      UnityEngine.Vector2::_ctor(__this_01,fVar22,fVar23,&uStack_26c);
                      uStack_3b0 = 0;
                      v_01.y = extraout_s1_x00184;
                      v_01.x = extraout_s0_86;
                      UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_278,v_01,(void *)0x0);
                      fVar19 = UVar2.x;
                      fVar24 = UVar2.y;
                      fVar22 = UVar2.z;
                      *(undefined4 *)(iVar4 + 0x30) = uStack_270;
                      *(ulonglong *)(iVar4 + 0x28) = CONCAT44(uStack_274,uStack_278);
                      iVar4 = *(int *)(iVar8 + 0x68);
                      if (iVar4 != 0) {
                        fVar23 = extraout_s3_x00206;
                        if (*(uint *)(iVar4 + 0xc) < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          fVar19 = extraout_s0_87;
                          fVar24 = extraout_s1_x00185;
                          fVar22 = extraout_s2_x00173;
                          fVar23 = extraout_s3_x00207;
                        }
                        uStack_27c = 0;
                        uStack_280 = 0;
                        __this_02.y = fVar24;
                        __this_02.x = fVar19;
                        UnityEngine.Vector2::_ctor(__this_02,fVar22,fVar23,&uStack_280);
                        v_02.y = extraout_s1_x00186;
                        v_02.x = extraout_s0_88;
                        UnityEngine.Vector2::op_Implicit(&uStack_28c,v_02,(void *)0x0);
                        uStack_37c = CONCAT44(uStack_288,uStack_28c);
                        uStack_374 = uStack_284;
                        goto LAB_000fbe70;
                      }
                    }
                  }
                }
              }
              else if (iVar4 != 0) {
                if (*(int *)(iVar4 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar19 = extraout_s0_65;
                  fVar24 = extraout_s1_x00163;
                  fVar22 = extraout_s2_x00162;
                  fVar23 = extraout_s3_x00187;
                }
                uStack_2e0 = 0;
                uStack_2e4 = 0;
                __this_03.y = fVar24;
                __this_03.x = fVar19;
                UnityEngine.Vector2::_ctor(__this_03,fVar22,fVar23,&uStack_2e4);
                uStack_3b0 = 0;
                v_03.y = extraout_s1_x00164;
                v_03.x = extraout_s0_66;
                UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_2f0,v_03,(void *)0x0);
                fVar19 = UVar2.x;
                fVar24 = UVar2.y;
                fVar22 = UVar2.z;
                *(undefined4 *)(iVar4 + 0x18) = uStack_2e8;
                *(ulonglong *)(iVar4 + 0x10) = CONCAT44(uStack_2ec,uStack_2f0);
                iVar4 = *(int *)(iVar8 + 0x68);
                if (iVar4 != 0) {
                  fVar23 = extraout_s3_x00188;
                  if (*(uint *)(iVar4 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    fVar19 = extraout_s0_67;
                    fVar24 = extraout_s1_x00165;
                    fVar22 = extraout_s2_x00163;
                    fVar23 = extraout_s3_x00189;
                  }
                  uStack_2f4 = 0;
                  uStack_2f8 = 0;
                  __this_04.y = fVar24;
                  __this_04.x = fVar19;
                  UnityEngine.Vector2::_ctor(__this_04,fVar22,fVar23,&uStack_2f8);
                  uStack_3b0 = 0;
                  v_04.y = extraout_s1_x00166;
                  v_04.x = extraout_s0_68;
                  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_304,v_04,(void *)0x0);
                  fVar19 = UVar2.x;
                  fVar24 = UVar2.y;
                  fVar22 = UVar2.z;
                  *(undefined4 *)(iVar4 + 0x24) = uStack_2fc;
                  *(ulonglong *)(iVar4 + 0x1c) = CONCAT44(uStack_300,uStack_304);
                  iVar4 = *(int *)(iVar8 + 0x68);
                  if (iVar4 != 0) {
                    fVar23 = extraout_s3_x00190;
                    if (*(uint *)(iVar4 + 0xc) < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar19 = extraout_s0_69;
                      fVar24 = extraout_s1_x00167;
                      fVar22 = extraout_s2_x00164;
                      fVar23 = extraout_s3_x00191;
                    }
                    uStack_308 = 0;
                    uStack_30c = 0;
                    __this_05.y = fVar24;
                    __this_05.x = fVar19;
                    UnityEngine.Vector2::_ctor(__this_05,fVar22,fVar23,&uStack_30c);
                    uStack_3b0 = 0;
                    v_05.y = extraout_s1_x00168;
                    v_05.x = extraout_s0_70;
                    UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_318,v_05,(void *)0x0);
                    fVar19 = UVar2.x;
                    fVar24 = UVar2.y;
                    fVar22 = UVar2.z;
                    *(undefined4 *)(iVar4 + 0x30) = uStack_310;
                    *(undefined8 *)(iVar4 + 0x28) = uStack_318;
                    iVar4 = *(int *)(iVar8 + 0x68);
                    if (iVar4 != 0) {
                      fVar23 = extraout_s3_x00192;
                      if (*(uint *)(iVar4 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        fVar19 = extraout_s0_71;
                        fVar24 = extraout_s1_x00169;
                        fVar22 = extraout_s2_x00165;
                        fVar23 = extraout_s3_x00193;
                      }
                      uStack_31c = 0;
                      uStack_320 = 0;
                      __this_06.y = fVar24;
                      __this_06.x = fVar19;
                      UnityEngine.Vector2::_ctor(__this_06,fVar22,fVar23,&uStack_320);
                      v_06.y = extraout_s1_x00170;
                      v_06.x = extraout_s0_72;
                      UnityEngine.Vector2::op_Implicit(&uStack_32c,v_06,(void *)0x0);
                      uStack_374 = uStack_324;
                      uStack_37c = uStack_32c;
                      goto LAB_000fbe70;
                    }
                  }
                }
              }
            }
            else if (*(char *)(iVar8 + 0x4d) == '\0') {
              if (iVar4 != 0) {
                if (*(int *)(iVar4 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar19 = extraout_s0_73;
                  fVar24 = extraout_s1_x00171;
                  fVar22 = extraout_s2_x00166;
                  fVar23 = extraout_s3_x00194;
                }
                uStack_290 = 0;
                uStack_294 = 0;
                __this_07.y = fVar24;
                __this_07.x = fVar19;
                UnityEngine.Vector2::_ctor(__this_07,fVar22,fVar23,&uStack_294);
                uStack_3b0 = 0;
                v_07.y = extraout_s1_x00172;
                v_07.x = extraout_s0_74;
                UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_2a0,v_07,(void *)0x0);
                fVar19 = UVar2.x;
                fVar24 = UVar2.y;
                fVar22 = UVar2.z;
                *(undefined4 *)(iVar4 + 0x18) = uStack_298;
                *(ulonglong *)(iVar4 + 0x10) = CONCAT44(uStack_29c,uStack_2a0);
                iVar4 = *(int *)(iVar8 + 0x68);
                if (iVar4 != 0) {
                  fVar23 = extraout_s3_x00195;
                  if (*(uint *)(iVar4 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    fVar19 = extraout_s0_75;
                    fVar24 = extraout_s1_x00173;
                    fVar22 = extraout_s2_x00167;
                    fVar23 = extraout_s3_x00196;
                  }
                  uStack_2a4 = 0;
                  uStack_2a8 = 0;
                  __this_08.y = fVar24;
                  __this_08.x = fVar19;
                  UnityEngine.Vector2::_ctor(__this_08,fVar22,fVar23,&uStack_2a8);
                  uStack_3b0 = 0;
                  v_08.y = extraout_s1_x00174;
                  v_08.x = extraout_s0_76;
                  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_2b4,v_08,(void *)0x0);
                  fVar19 = UVar2.x;
                  fVar24 = UVar2.y;
                  fVar22 = UVar2.z;
                  *(undefined4 *)(iVar4 + 0x24) = uStack_2ac;
                  *(ulonglong *)(iVar4 + 0x1c) = CONCAT44(uStack_2b0,uStack_2b4);
                  iVar4 = *(int *)(iVar8 + 0x68);
                  if (iVar4 != 0) {
                    fVar23 = extraout_s3_x00197;
                    if (*(uint *)(iVar4 + 0xc) < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar19 = extraout_s0_77;
                      fVar24 = extraout_s1_x00175;
                      fVar22 = extraout_s2_x00168;
                      fVar23 = extraout_s3_x00198;
                    }
                    uStack_2b8 = 0;
                    uStack_2bc = 0;
                    __this_09.y = fVar24;
                    __this_09.x = fVar19;
                    UnityEngine.Vector2::_ctor(__this_09,fVar22,fVar23,&uStack_2bc);
                    uStack_3b0 = 0;
                    v_09.y = extraout_s1_x00176;
                    v_09.x = extraout_s0_78;
                    UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_2c8,v_09,(void *)0x0);
                    fVar19 = UVar2.x;
                    fVar24 = UVar2.y;
                    fVar22 = UVar2.z;
                    *(undefined4 *)(iVar4 + 0x30) = uStack_2c0;
                    *(ulonglong *)(iVar4 + 0x28) = CONCAT44(uStack_2c4,uStack_2c8);
                    iVar4 = *(int *)(iVar8 + 0x68);
                    if (iVar4 != 0) {
                      fVar23 = extraout_s3_x00199;
                      if (*(uint *)(iVar4 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        fVar19 = extraout_s0_79;
                        fVar24 = extraout_s1_x00177;
                        fVar22 = extraout_s2_x00169;
                        fVar23 = extraout_s3_x00200;
                      }
                      uStack_2cc = 0;
                      uStack_2d0 = 0;
                      __this_10.y = fVar24;
                      __this_10.x = fVar19;
                      UnityEngine.Vector2::_ctor(__this_10,fVar22,fVar23,&uStack_2d0);
                      v_10.y = extraout_s1_x00178;
                      v_10.x = extraout_s0_80;
                      UnityEngine.Vector2::op_Implicit(&uStack_2dc,v_10,(void *)0x0);
                      uStack_37c = CONCAT44(uStack_2d8,uStack_2dc);
                      uStack_374 = uStack_2d4;
                      goto LAB_000fbe70;
                    }
                  }
                }
              }
            }
            else if (iVar4 != 0) {
              if (*(int *)(iVar4 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                fVar19 = extraout_s0_57;
                fVar24 = extraout_s1_x00155;
                fVar22 = extraout_s2_x00158;
                fVar23 = extraout_s3_x00180;
              }
              uStack_330 = 0;
              uStack_334 = 0;
              __this_11.y = fVar24;
              __this_11.x = fVar19;
              UnityEngine.Vector2::_ctor(__this_11,fVar22,fVar23,&uStack_334);
              uStack_3b0 = 0;
              v_11.y = extraout_s1_x00156;
              v_11.x = extraout_s0_58;
              UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_340,v_11,(void *)0x0);
              fVar19 = UVar2.x;
              fVar24 = UVar2.y;
              fVar22 = UVar2.z;
              *(undefined4 *)(iVar4 + 0x18) = uStack_338;
              *(undefined8 *)(iVar4 + 0x10) = uStack_340;
              iVar4 = *(int *)(iVar8 + 0x68);
              if (iVar4 != 0) {
                fVar23 = extraout_s3_x00181;
                if (*(uint *)(iVar4 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar19 = extraout_s0_59;
                  fVar24 = extraout_s1_x00157;
                  fVar22 = extraout_s2_x00159;
                  fVar23 = extraout_s3_x00182;
                }
                uStack_344 = 0;
                uStack_348 = 0;
                __this_12.y = fVar24;
                __this_12.x = fVar19;
                UnityEngine.Vector2::_ctor(__this_12,fVar22,fVar23,&uStack_348);
                uStack_3b0 = 0;
                v_12.y = extraout_s1_x00158;
                v_12.x = extraout_s0_60;
                UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_354,v_12,(void *)0x0);
                fVar19 = UVar2.x;
                fVar24 = UVar2.y;
                fVar22 = UVar2.z;
                *(undefined4 *)(iVar4 + 0x24) = uStack_34c;
                *(undefined8 *)(iVar4 + 0x1c) = uStack_354;
                iVar4 = *(int *)(iVar8 + 0x68);
                if (iVar4 != 0) {
                  fVar23 = extraout_s3_x00183;
                  if (*(uint *)(iVar4 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    fVar19 = extraout_s0_61;
                    fVar24 = extraout_s1_x00159;
                    fVar22 = extraout_s2_x00160;
                    fVar23 = extraout_s3_x00184;
                  }
                  uStack_358 = 0;
                  uStack_35c = 0;
                  __this_13.y = fVar24;
                  __this_13.x = fVar19;
                  UnityEngine.Vector2::_ctor(__this_13,fVar22,fVar23,&uStack_35c);
                  uStack_3b0 = 0;
                  v_13.y = extraout_s1_x00160;
                  v_13.x = extraout_s0_62;
                  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_368,v_13,(void *)0x0);
                  fVar19 = UVar2.x;
                  fVar24 = UVar2.y;
                  fVar22 = UVar2.z;
                  *(undefined4 *)(iVar4 + 0x30) = uStack_360;
                  *(undefined8 *)(iVar4 + 0x28) = uStack_368;
                  iVar4 = *(int *)(iVar8 + 0x68);
                  if (iVar4 != 0) {
                    fVar23 = extraout_s3_x00185;
                    if (*(uint *)(iVar4 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar19 = extraout_s0_63;
                      fVar24 = extraout_s1_x00161;
                      fVar22 = extraout_s2_x00161;
                      fVar23 = extraout_s3_x00186;
                    }
                    uStack_36c = 0;
                    uStack_370 = 0;
                    __this_14.y = fVar24;
                    __this_14.x = fVar19;
                    UnityEngine.Vector2::_ctor(__this_14,fVar22,fVar23,&uStack_370);
                    v_14.y = extraout_s1_x00162;
                    v_14.x = extraout_s0_64;
                    UnityEngine.Vector2::op_Implicit(&uStack_37c,v_14,(void *)0x0);
LAB_000fbe70:
                    *(undefined4 *)(iVar4 + 0x3c) = uStack_374;
                    *(undefined8 *)(iVar4 + 0x34) = uStack_37c;
                    *(undefined1 *)(iVar8 + 0x6c) = 0;
                    return;
                  }
                }
              }
            }
            goto LAB_000fbe80;
          }
        }
      }
    }
    iVar4 = *(int *)(iVar8 + 0x68);
    if (iVar4 != 0) {
      iVar9 = iVar4;
      fVar23 = fVar19;
      if (*(int *)(iVar4 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar9 = *(int *)(iVar8 + 0x68);
        fVar19 = extraout_s0_52;
        fVar23 = extraout_s1_x00125;
        fVar24 = extraout_s2_x00123;
        fVar22 = extraout_s3_x00145;
        if (iVar9 == 0) goto LAB_000fbe80;
      }
      iVar15 = iVar9;
      if (*(uint *)(iVar9 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar15 = *(int *)(iVar8 + 0x68);
        fVar19 = extraout_s0_53;
        fVar23 = extraout_s1_x00126;
        fVar24 = extraout_s2_x00124;
        fVar22 = extraout_s3_x00146;
      }
      if (iVar15 != 0) {
        iVar17 = iVar15;
        if (*(uint *)(iVar15 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar17 = *(int *)(iVar8 + 0x68);
          fVar19 = extraout_s0_54;
          fVar23 = extraout_s1_x00127;
          fVar24 = extraout_s2_x00125;
          fVar22 = extraout_s3_x00147;
          if (iVar17 == 0) goto LAB_000fbe80;
        }
        if (*(uint *)(iVar17 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar19 = extraout_s0_55;
          fVar23 = extraout_s1_x00128;
          fVar24 = extraout_s2_x00126;
          fVar22 = extraout_s3_x00148;
        }
        uStack_1e8 = 0;
        uStack_1ec = 0;
        __this_15.y = fVar23;
        __this_15.x = fVar19;
        UnityEngine.Vector2::_ctor(__this_15,fVar24,fVar22,&uStack_1ec);
        v_15.y = extraout_s1_x00129;
        v_15.x = extraout_s0_56;
        UnityEngine.Vector2::op_Implicit(&uStack_1f8,v_15,(void *)0x0);
        *(undefined4 *)(iVar17 + 0x3c) = uStack_1f0;
        *(ulonglong *)(iVar17 + 0x34) = CONCAT44(uStack_1f4,uStack_1f8);
        *(undefined4 *)(iVar15 + 0x30) = uStack_1f0;
        *(ulonglong *)(iVar15 + 0x28) = CONCAT44(uStack_1f4,uStack_1f8);
        *(undefined4 *)(iVar9 + 0x24) = uStack_1f0;
        *(ulonglong *)(iVar9 + 0x1c) = CONCAT44(uStack_1f4,uStack_1f8);
        *(undefined4 *)(iVar4 + 0x18) = uStack_1f0;
        *(ulonglong *)(iVar4 + 0x10) = CONCAT44(uStack_1f4,uStack_1f8);
        *(undefined1 *)(iVar8 + 100) = 0;
        return;
      }
    }
LAB_000fbe80:
    uVar35 = func_0x00e899f0();
    iVar4 = (int)uVar35;
    *(int *)(iVar4 + 0x10) = (int)((ulonglong)uVar35 >> 0x20);
    *(undefined4 *)(iVar4 + 0x14) = extraout_r2;
    *(undefined4 *)(iVar4 + 0x18) = extraout_r3;
    *(undefined4 *)(iVar4 + 0x1c) = uStack_3b0;
    return;
  }
  uStack_164 = 0xfb389;
  puVar11 = &uStack_1b0;
  uStack_1b0 = uVar35;
  uStack_1a8 = unaff_d9;
  uStack_1a0 = unaff_d10;
  uStack_198 = unaff_d11;
  uStack_190 = unaff_d12;
  uStack_188 = unaff_d14;
  if ((void *)(uint)*(byte *)(iVar8 + 0x38) == (void *)0x0) {
LAB_000f6204:
    if ((*(UnityEngine_Material **)(iVar8 + 0x30) == (UnityEngine_Material *)0x0) ||
       (pUVar6 = UnityEngine.Material::get_mainTexture
                           (*(UnityEngine_Material **)(iVar8 + 0x30),(void *)0x0),
       pUVar6 == (UnityEngine_Texture *)0x0)) goto LAB_000f6750;
    func_0x00e97d5c(&uStack_1b8,4);
    pvVar7 = (void *)(*(code *)*uStack_1b8._4_4_)((undefined4)uStack_1b8);
    if ((*(UnityEngine_Material **)(iVar8 + 0x30) == (UnityEngine_Material *)0x0) ||
       (pUVar6 = UnityEngine.Material::get_mainTexture
                           (*(UnityEngine_Material **)(iVar8 + 0x30),(void *)0x0),
       pUVar6 == (UnityEngine_Texture *)0x0)) goto LAB_000f6750;
  }
  else {
    pRVar3 = Res2DManager::GetInstance((void *)(uint)*(byte *)(iVar8 + 0x38),(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      puVar11 = pRVar3->vMaterial;
    }
    if (pRVar3 == (Res2DManager *)0x0 || puVar11 == (undefined8 *)0x0) goto LAB_000f6750;
    uVar13 = *(uint *)(iVar8 + 0x34);
    if (*(uint *)((int)puVar11 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)((int)puVar11 + uVar13 * 4 + 0x10);
    pUVar5 = (UnityEngine_Material *)0x0;
    if (iVar4 != 0) {
      pUVar5 = *(UnityEngine_Material **)(iVar4 + 0xc);
    }
    if ((iVar4 == 0 || pUVar5 == (UnityEngine_Material *)0x0) ||
       (pUVar6 = UnityEngine.Material::get_mainTexture(pUVar5,(void *)0x0),
       pUVar6 == (UnityEngine_Texture *)0x0)) goto LAB_000f6750;
    func_0x00e97d5c(&uStack_1b8,4);
    uVar33 = (*(code *)*uStack_1b8._4_4_)((undefined4)uStack_1b8);
    pvVar7 = (void *)uVar33;
    pRVar3 = Res2DManager::GetInstance(pvVar7,(void *)((ulonglong)uVar33 >> 0x20));
    if (pRVar3 != (Res2DManager *)0x0) {
      puVar11 = pRVar3->vMaterial;
    }
    if (pRVar3 == (Res2DManager *)0x0 || puVar11 == (undefined8 *)0x0) goto LAB_000f6750;
    uVar13 = *(uint *)(iVar8 + 0x34);
    if (*(uint *)((int)puVar11 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)((int)puVar11 + uVar13 * 4 + 0x10);
    pUVar5 = (UnityEngine_Material *)0x0;
    if (iVar4 != 0) {
      pUVar5 = *(UnityEngine_Material **)(iVar4 + 0xc);
    }
    if (iVar4 == 0 || pUVar5 == (UnityEngine_Material *)0x0) goto LAB_000f6750;
    pUVar6 = UnityEngine.Material::get_mainTexture(pUVar5,(void *)0x0);
    if (pUVar6 == (UnityEngine_Texture *)0x0) {
      func_0x00e899f0();
      goto LAB_000f6204;
    }
  }
  func_0x00e97d5c(&uStack_1b8,5);
  uVar27 = (*(code *)*uStack_1b8._4_4_)((undefined4)uStack_1b8);
  pvVar14 = (void *)(iVar8 + 0x3c);
  uVar33 = FixedToFP(CONCAT44(uVar27,uVar27),0,0,0,0x20);
  uVar31 = FixedToFP(CONCAT44(pvVar7,pvVar7),0,0,0,0x20);
  uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),1.0 / (float)uVar33);
  uVar34 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),1.0 / (float)uVar31);
  __this_x00143.m_Width = (float)uVar31;
  __this_x00143.m_XMin = (float)(int)uVar33;
  __this_x00143.m_YMin = (float)(int)((ulonglong)uVar33 >> 0x20);
  __this_x00143.m_Height = (float)((ulonglong)uVar31 >> 0x20);
  fVar19 = UnityEngine.Rect::get_xMin(__this_x00143,pvVar14);
  __this_x00144.m_YMin = (float)extraout_s1;
  __this_x00144.m_XMin = fVar19;
  __this_x00144.m_Width = (float)extraout_s2;
  __this_x00144.m_Height = extraout_s3;
  fVar19 = UnityEngine.Rect::get_xMax(__this_x00144,pvVar14);
  __this_x00145.m_YMin = (float)extraout_s1_00;
  __this_x00145.m_XMin = fVar19;
  __this_x00145.m_Width = (float)extraout_s2_00;
  __this_x00145.m_Height = extraout_s3_00;
  fVar19 = UnityEngine.Rect::get_yMax(__this_x00145,pvVar14);
  __this_x00146.m_YMin = (float)extraout_s1_01;
  __this_x00146.m_XMin = fVar19;
  __this_x00146.m_Width = (float)extraout_s2_01;
  __this_x00146.m_Height = extraout_s3_01;
  fVar19 = UnityEngine.Rect::get_yMin(__this_x00146,pvVar14);
  uVar33 = FloatVectorMult(uVar35,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  iVar4 = *(int *)(iVar8 + 0x68);
  uVar35 = FloatVectorMult(uVar35,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
  FloatVectorMult(uVar34,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
  FloatVectorMult(uVar34,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  FloatVectorSub(0x3f8000003f800000,uVar35,2,0x20);
  FloatVectorSub(0x3f8000003f800000,uVar33,2,0x20);
  if (*(char *)(iVar8 + 0x4c) == '\0') {
    if (*(char *)(iVar8 + 0x4d) == '\0') {
      if (iVar4 != 0) {
        fVar24 = extraout_s1_02;
        fVar22 = extraout_s2_02;
        fVar23 = extraout_s3_02;
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar19 = extraout_s0_23;
          fVar24 = extraout_s1_27;
          fVar22 = extraout_s2_15;
          fVar23 = extraout_s3_24;
        }
        uStack_1c0 = 0;
        __this_16.y = fVar24;
        __this_16.x = fVar19;
        UnityEngine.Vector2::_ctor(__this_16,fVar22,fVar23,&uStack_1c0);
        uStack_300 = 0;
        v_16.y = extraout_s1_28;
        v_16.x = extraout_s0_24;
        UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_1cc,v_16,(void *)0x0);
        fVar19 = UVar2.x;
        fVar24 = UVar2.y;
        fVar22 = UVar2.z;
        *(undefined4 **)(iVar4 + 0x18) = puStack_1c4;
        *(ulonglong *)(iVar4 + 0x10) = CONCAT44(uStack_1c8,uStack_1cc);
        iVar4 = *(int *)(iVar8 + 0x68);
        if (iVar4 != 0) {
          fVar23 = extraout_s3_25;
          if (*(uint *)(iVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar19 = extraout_s0_25;
            fVar24 = extraout_s1_29;
            fVar22 = extraout_s2_16;
            fVar23 = extraout_s3_26;
          }
          uStack_1d0 = 0;
          uStack_1d4 = 0;
          __this_17.y = fVar24;
          __this_17.x = fVar19;
          UnityEngine.Vector2::_ctor(__this_17,fVar22,fVar23,&uStack_1d4);
          uStack_300 = 0;
          v_17.y = extraout_s1_30;
          v_17.x = extraout_s0_26;
          UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_1e0,v_17,(void *)0x0);
          fVar19 = UVar2.x;
          fVar24 = UVar2.y;
          fVar22 = UVar2.z;
          *(undefined4 *)(iVar4 + 0x24) = uStack_1d8;
          *(ulonglong *)(iVar4 + 0x1c) = CONCAT44(uStack_1dc,uStack_1e0);
          iVar4 = *(int *)(iVar8 + 0x68);
          if (iVar4 != 0) {
            fVar23 = extraout_s3_27;
            if (*(uint *)(iVar4 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar19 = extraout_s0_27;
              fVar24 = extraout_s1_31;
              fVar22 = extraout_s2_17;
              fVar23 = extraout_s3_28;
            }
            uStack_1e4 = 0;
            uStack_1e8 = 0;
            __this_18.y = fVar24;
            __this_18.x = fVar19;
            UnityEngine.Vector2::_ctor(__this_18,fVar22,fVar23,&uStack_1e8);
            uStack_300 = 0;
            v_18.y = extraout_s1_32;
            v_18.x = extraout_s0_28;
            UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_1f4,v_18,(void *)0x0);
            fVar19 = UVar2.x;
            fVar24 = UVar2.y;
            fVar22 = UVar2.z;
            *(undefined4 *)(iVar4 + 0x30) = uStack_1ec;
            *(ulonglong *)(iVar4 + 0x28) = CONCAT44(uStack_1f0,uStack_1f4);
            iVar4 = *(int *)(iVar8 + 0x68);
            if (iVar4 != 0) {
              fVar23 = extraout_s3_29;
              if (*(uint *)(iVar4 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                fVar19 = extraout_s0_29;
                fVar24 = extraout_s1_33;
                fVar22 = extraout_s2_18;
                fVar23 = extraout_s3_30;
              }
              uStack_1f8 = 0;
              uStack_1fc = 0;
              __this_19.y = fVar24;
              __this_19.x = fVar19;
              UnityEngine.Vector2::_ctor(__this_19,fVar22,fVar23,&uStack_1fc);
              uStack_300 = 0;
              v_19.y = extraout_s1_34;
              v_19.x = extraout_s0_30;
              UnityEngine.Vector2::op_Implicit(&uStack_208,v_19,(void *)0x0);
              uVar35 = CONCAT44(uStack_204,uStack_208);
              uStack_2f0 = uStack_200;
              goto LAB_000f672a;
            }
          }
        }
      }
    }
    else if (iVar4 != 0) {
      fVar24 = extraout_s1_02;
      fVar22 = extraout_s2_02;
      fVar23 = extraout_s3_02;
      if (*(int *)(iVar4 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar19 = extraout_s0_07;
        fVar24 = extraout_s1_11;
        fVar22 = extraout_s2_07;
        fVar23 = extraout_s3_10;
      }
      uStack_25c = 0;
      uStack_260 = 0;
      __this_20.y = fVar24;
      __this_20.x = fVar19;
      UnityEngine.Vector2::_ctor(__this_20,fVar22,fVar23,&uStack_260);
      uStack_300 = 0;
      v_20.y = extraout_s1_12;
      v_20.x = extraout_s0_08;
      UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_26c,v_20,(void *)0x0);
      fVar19 = UVar2.x;
      fVar24 = UVar2.y;
      fVar22 = UVar2.z;
      *(undefined4 *)(iVar4 + 0x18) = uStack_264;
      *(ulonglong *)(iVar4 + 0x10) = CONCAT44(uStack_268,uStack_26c);
      iVar4 = *(int *)(iVar8 + 0x68);
      if (iVar4 != 0) {
        fVar23 = extraout_s3_11;
        if (*(uint *)(iVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar19 = extraout_s0_09;
          fVar24 = extraout_s1_13;
          fVar22 = extraout_s2_08;
          fVar23 = extraout_s3_12;
        }
        uStack_270 = 0;
        uStack_274 = 0;
        __this_21.y = fVar24;
        __this_21.x = fVar19;
        UnityEngine.Vector2::_ctor(__this_21,fVar22,fVar23,&uStack_274);
        uStack_300 = 0;
        v_21.y = extraout_s1_14;
        v_21.x = extraout_s0_10;
        UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_280,v_21,(void *)0x0);
        fVar19 = UVar2.x;
        fVar24 = UVar2.y;
        fVar22 = UVar2.z;
        *(undefined4 *)(iVar4 + 0x24) = uStack_278;
        *(ulonglong *)(iVar4 + 0x1c) = CONCAT44(uStack_27c,uStack_280);
        iVar4 = *(int *)(iVar8 + 0x68);
        if (iVar4 != 0) {
          fVar23 = extraout_s3_13;
          if (*(uint *)(iVar4 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar19 = extraout_s0_11;
            fVar24 = extraout_s1_15;
            fVar22 = extraout_s2_09;
            fVar23 = extraout_s3_14;
          }
          uStack_284 = 0;
          uStack_288 = 0;
          __this_22.y = fVar24;
          __this_22.x = fVar19;
          UnityEngine.Vector2::_ctor(__this_22,fVar22,fVar23,&uStack_288);
          uStack_300 = 0;
          v_22.y = extraout_s1_16;
          v_22.x = extraout_s0_12;
          UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_294,v_22,(void *)0x0);
          fVar19 = UVar2.x;
          fVar24 = UVar2.y;
          fVar22 = UVar2.z;
          *(undefined4 *)(iVar4 + 0x30) = uStack_28c;
          *(ulonglong *)(iVar4 + 0x28) = CONCAT44(uStack_290,uStack_294);
          iVar4 = *(int *)(iVar8 + 0x68);
          if (iVar4 != 0) {
            fVar23 = extraout_s3_15;
            if (*(uint *)(iVar4 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar19 = extraout_s0_13;
              fVar24 = extraout_s1_17;
              fVar22 = extraout_s2_10;
              fVar23 = extraout_s3_16;
            }
            uStack_298 = 0;
            uStack_29c = 0;
            __this_23.y = fVar24;
            __this_23.x = fVar19;
            UnityEngine.Vector2::_ctor(__this_23,fVar22,fVar23,&uStack_29c);
            uStack_300 = 0;
            v_23.y = extraout_s1_18;
            v_23.x = extraout_s0_14;
            UnityEngine.Vector2::op_Implicit(&uStack_2a8,v_23,(void *)0x0);
            uVar35 = CONCAT44(uStack_2a4,uStack_2a8);
            uStack_2f0 = uStack_2a0;
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (*(char *)(iVar8 + 0x4d) == '\0') {
    if (iVar4 != 0) {
      fVar24 = extraout_s1_02;
      fVar22 = extraout_s2_02;
      fVar23 = extraout_s3_02;
      if (*(int *)(iVar4 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar19 = extraout_s0_15;
        fVar24 = extraout_s1_19;
        fVar22 = extraout_s2_11;
        fVar23 = extraout_s3_17;
      }
      uStack_210 = 0;
      __this_24.y = fVar24;
      __this_24.x = fVar19;
      UnityEngine.Vector2::_ctor(__this_24,fVar22,fVar23,&uStack_210);
      uStack_300 = 0;
      v_24.y = extraout_s1_20;
      v_24.x = extraout_s0_16;
      UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_21c,v_24,(void *)0x0);
      fVar19 = UVar2.x;
      fVar24 = UVar2.y;
      fVar22 = UVar2.z;
      *(undefined4 *)(iVar4 + 0x18) = uStack_214;
      *(undefined8 *)(iVar4 + 0x10) = uStack_21c;
      iVar4 = *(int *)(iVar8 + 0x68);
      if (iVar4 != 0) {
        fVar23 = extraout_s3_18;
        if (*(uint *)(iVar4 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar19 = extraout_s0_17;
          fVar24 = extraout_s1_21;
          fVar22 = extraout_s2_12;
          fVar23 = extraout_s3_19;
        }
        uStack_220 = 0;
        uStack_224 = 0;
        __this_25.y = fVar24;
        __this_25.x = fVar19;
        UnityEngine.Vector2::_ctor(__this_25,fVar22,fVar23,&uStack_224);
        uStack_300 = 0;
        v_25.y = extraout_s1_22;
        v_25.x = extraout_s0_18;
        UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_230,v_25,(void *)0x0);
        fVar19 = UVar2.x;
        fVar24 = UVar2.y;
        fVar22 = UVar2.z;
        *(undefined4 *)(iVar4 + 0x24) = uStack_228;
        *(undefined8 *)(iVar4 + 0x1c) = uStack_230;
        iVar4 = *(int *)(iVar8 + 0x68);
        if (iVar4 != 0) {
          fVar23 = extraout_s3_20;
          if (*(uint *)(iVar4 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar19 = extraout_s0_19;
            fVar24 = extraout_s1_23;
            fVar22 = extraout_s2_13;
            fVar23 = extraout_s3_21;
          }
          uStack_234 = 0;
          uStack_238 = 0;
          __this_26.y = fVar24;
          __this_26.x = fVar19;
          UnityEngine.Vector2::_ctor(__this_26,fVar22,fVar23,&uStack_238);
          uStack_300 = 0;
          v_26.y = extraout_s1_24;
          v_26.x = extraout_s0_20;
          UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_244,v_26,(void *)0x0);
          fVar19 = UVar2.x;
          fVar24 = UVar2.y;
          fVar22 = UVar2.z;
          *(undefined4 *)(iVar4 + 0x30) = uStack_23c;
          *(ulonglong *)(iVar4 + 0x28) = CONCAT44(uStack_240,uStack_244);
          iVar4 = *(int *)(iVar8 + 0x68);
          if (iVar4 != 0) {
            fVar23 = extraout_s3_22;
            if (*(uint *)(iVar4 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar19 = extraout_s0_21;
              fVar24 = extraout_s1_25;
              fVar22 = extraout_s2_14;
              fVar23 = extraout_s3_23;
            }
            uStack_248 = 0;
            uStack_24c = 0;
            __this_27.y = fVar24;
            __this_27.x = fVar19;
            UnityEngine.Vector2::_ctor(__this_27,fVar22,fVar23,&uStack_24c);
            uStack_300 = 0;
            v_27.y = extraout_s1_26;
            v_27.x = extraout_s0_22;
            UnityEngine.Vector2::op_Implicit(&uStack_258,v_27,(void *)0x0);
            uVar35 = CONCAT44(uStack_254,uStack_258);
            uStack_2f0 = uStack_250;
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (iVar4 != 0) {
    fVar24 = extraout_s1_02;
    fVar22 = extraout_s2_02;
    fVar23 = extraout_s3_02;
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      fVar19 = extraout_s0;
      fVar24 = extraout_s1_03;
      fVar22 = extraout_s2_03;
      fVar23 = extraout_s3_03;
    }
    uStack_2ac = 0;
    uStack_2b0 = 0;
    __this_28.y = fVar24;
    __this_28.x = fVar19;
    UnityEngine.Vector2::_ctor(__this_28,fVar22,fVar23,&uStack_2b0);
    uStack_300 = 0;
    v_28.y = extraout_s1_04;
    v_28.x = extraout_s0_00;
    UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_2bc,v_28,(void *)0x0);
    fVar19 = UVar2.x;
    fVar24 = UVar2.y;
    fVar22 = UVar2.z;
    *(undefined4 *)(iVar4 + 0x18) = uStack_2b4;
    *(ulonglong *)(iVar4 + 0x10) = CONCAT44(uStack_2b8,uStack_2bc);
    iVar4 = *(int *)(iVar8 + 0x68);
    if (iVar4 != 0) {
      fVar23 = extraout_s3_04;
      if (*(uint *)(iVar4 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar19 = extraout_s0_01;
        fVar24 = extraout_s1_05;
        fVar22 = extraout_s2_04;
        fVar23 = extraout_s3_05;
      }
      uStack_2c0 = 0;
      uStack_2c4 = 0;
      __this_29.y = fVar24;
      __this_29.x = fVar19;
      UnityEngine.Vector2::_ctor(__this_29,fVar22,fVar23,&uStack_2c4);
      uStack_300 = 0;
      v_29.y = extraout_s1_06;
      v_29.x = extraout_s0_02;
      UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_2d0,v_29,(void *)0x0);
      fVar19 = UVar2.x;
      fVar24 = UVar2.y;
      fVar22 = UVar2.z;
      *(undefined4 *)(iVar4 + 0x24) = uStack_2c8;
      *(ulonglong *)(iVar4 + 0x1c) = CONCAT44(uStack_2cc,uStack_2d0);
      iVar4 = *(int *)(iVar8 + 0x68);
      if (iVar4 != 0) {
        fVar23 = extraout_s3_06;
        if (*(uint *)(iVar4 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar19 = extraout_s0_03;
          fVar24 = extraout_s1_07;
          fVar22 = extraout_s2_05;
          fVar23 = extraout_s3_07;
        }
        uStack_2d4 = 0;
        uStack_2d8 = 0;
        __this_30.y = fVar24;
        __this_30.x = fVar19;
        UnityEngine.Vector2::_ctor(__this_30,fVar22,fVar23,&uStack_2d8);
        uStack_300 = 0;
        v_30.y = extraout_s1_08;
        v_30.x = extraout_s0_04;
        UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_2e4,v_30,(void *)0x0);
        fVar19 = UVar2.x;
        fVar24 = UVar2.y;
        fVar22 = UVar2.z;
        *(undefined4 *)(iVar4 + 0x30) = uStack_2dc;
        *(ulonglong *)(iVar4 + 0x28) = CONCAT44(uStack_2e0,uStack_2e4);
        iVar4 = *(int *)(iVar8 + 0x68);
        if (iVar4 != 0) {
          fVar23 = extraout_s3_08;
          if (*(uint *)(iVar4 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar19 = extraout_s0_05;
            fVar24 = extraout_s1_09;
            fVar22 = extraout_s2_06;
            fVar23 = extraout_s3_09;
          }
          uStack_2e8 = 0;
          uStack_2ec = 0;
          __this_31.y = fVar24;
          __this_31.x = fVar19;
          UnityEngine.Vector2::_ctor(__this_31,fVar22,fVar23,&uStack_2ec);
          uStack_300 = 0;
          v_31.y = extraout_s1_10;
          v_31.x = extraout_s0_06;
          UnityEngine.Vector2::op_Implicit(&uStack_2f8,v_31,(void *)0x0);
          uVar35 = CONCAT44(uStack_2f4,uStack_2f8);
LAB_000f672a:
          *(undefined4 *)(iVar4 + 0x3c) = uStack_2f0;
          *(undefined8 *)(iVar4 + 0x34) = uVar35;
          *(undefined1 *)(iVar8 + 0x6c) = 0;
          return;
        }
      }
    }
  }
LAB_000f6750:
  func_0x00e899f0();
  return;
}



// void UISpriteX__UpdateUV (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xf7388

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::UpdateUV(UISpriteX *__this,void *method)

{
  UnityEngine_Vector2 v;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 v_00;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 v_01;
  UnityEngine_Vector2 __this_02;
  UnityEngine_Vector2 v_02;
  UnityEngine_Vector2 __this_03;
  UnityEngine_Vector2 v_03;
  UnityEngine_Vector2 __this_04;
  UnityEngine_Vector2 v_04;
  UnityEngine_Vector2 __this_05;
  UnityEngine_Vector2 v_05;
  UnityEngine_Vector2 __this_06;
  UnityEngine_Vector2 v_06;
  UnityEngine_Vector2 __this_07;
  UnityEngine_Vector2 v_07;
  UnityEngine_Vector2 __this_08;
  UnityEngine_Vector2 v_08;
  UnityEngine_Vector2 __this_09;
  UnityEngine_Vector2 v_09;
  UnityEngine_Vector2 __this_10;
  UnityEngine_Vector2 v_10;
  UnityEngine_Vector2 __this_11;
  UnityEngine_Vector2 v_11;
  UnityEngine_Vector2 __this_12;
  UnityEngine_Vector2 v_12;
  UnityEngine_Vector2 __this_13;
  UnityEngine_Vector2 v_13;
  UnityEngine_Vector2 __this_14;
  UnityEngine_Vector2 v_14;
  UnityEngine_Vector2 __this_15;
  UnityEngine_Vector2 v_15;
  UnityEngine_Vector2 __this_16;
  UnityEngine_Vector2 v_16;
  UnityEngine_Vector2 __this_17;
  UnityEngine_Vector2 v_17;
  UnityEngine_Vector2 __this_18;
  UnityEngine_Vector2 v_18;
  UnityEngine_Vector2 __this_19;
  UnityEngine_Vector2 v_19;
  UnityEngine_Vector2 __this_20;
  UnityEngine_Vector2 v_20;
  UnityEngine_Vector2 __this_21;
  UnityEngine_Vector2 v_21;
  UnityEngine_Vector2 __this_22;
  UnityEngine_Vector2 v_22;
  UnityEngine_Vector2 __this_23;
  UnityEngine_Vector2 v_23;
  UnityEngine_Vector2 __this_24;
  UnityEngine_Vector2 v_24;
  UnityEngine_Vector2 __this_25;
  UnityEngine_Vector2 v_25;
  UnityEngine_Vector2 __this_26;
  UnityEngine_Vector2 v_26;
  UnityEngine_Vector2 __this_27;
  UnityEngine_Vector2 v_27;
  UnityEngine_Vector2 __this_28;
  UnityEngine_Vector2 v_28;
  UnityEngine_Vector2 __this_29;
  UnityEngine_Vector2 v_29;
  UnityEngine_Vector2 __this_30;
  UnityEngine_Vector2 v_30;
  UnityEngine_Vector2 __this_31;
  UnityEngine_Vector2 v_31;
  UnityEngine_Rect __this_32;
  UnityEngine_Rect __this_33;
  UnityEngine_Rect __this_34;
  UnityEngine_Rect __this_35;
  UnityEngine_Rect __this_36;
  UnityEngine_Rect __this_37;
  UnityEngine_Rect __this_38;
  UnityEngine_Rect __this_39;
  UnityEngine_Rect __this_40;
  UnityEngine_Rect __this_41;
  UnityEngine_Rect __this_42;
  UnityEngine_Rect __this_43;
  UnityEngine_Rect __this_44;
  UnityEngine_Rect __this_45;
  UnityEngine_Rect __this_46;
  UnityEngine_Rect __this_47;
  UnityEngine_Rect __this_48;
  UnityEngine_Rect __this_49;
  UnityEngine_Rect __this_50;
  UnityEngine_Rect __this_51;
  UnityEngine_Rect __this_52;
  UnityEngine_Rect __this_53;
  UnityEngine_Rect __this_54;
  UnityEngine_Rect __this_55;
  UnityEngine_Rect __this_56;
  UnityEngine_Rect __this_57;
  UnityEngine_Rect __this_58;
  UnityEngine_Rect __this_59;
  UnityEngine_Rect __this_60;
  UnityEngine_Rect __this_61;
  UnityEngine_Rect __this_62;
  UnityEngine_Rect __this_63;
  UnityEngine_Rect __this_64;
  UnityEngine_Rect __this_65;
  UnityEngine_Rect __this_66;
  UnityEngine_Rect __this_67;
  UnityEngine_Rect __this_68;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  Res2DManager *pRVar3;
  int iVar4;
  UnityEngine_Material *pUVar5;
  UnityEngine_Texture *pUVar6;
  void *pvVar7;
  undefined4 uVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  float extraout_r0_09;
  float extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  undefined4 extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  undefined4 extraout_r0_33;
  undefined4 extraout_r0_34;
  void *extraout_r1;
  void *extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *pvVar9;
  uint uVar10;
  UnityEngine_Rect *pUVar11;
  void *pvVar12;
  void *pvVar13;
  UnityEngine_Rect *method_00;
  float fVar14;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  float extraout_s0_16;
  float extraout_s0_17;
  float extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  float extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  float extraout_s0_24;
  float extraout_s0_25;
  float extraout_s0_26;
  float extraout_s0_27;
  float extraout_s0_28;
  float extraout_s0_29;
  float extraout_s0_30;
  undefined4 extraout_s0_31;
  float extraout_s0_32;
  float extraout_s0_33;
  float extraout_s0_34;
  float extraout_s0_35;
  float extraout_s0_36;
  float extraout_s0_37;
  float extraout_s0_38;
  float extraout_s0_39;
  float extraout_s0_40;
  float extraout_s0_41;
  float extraout_s0_42;
  float extraout_s0_43;
  float extraout_s0_44;
  float extraout_s0_45;
  float extraout_s0_46;
  float extraout_s0_47;
  float extraout_s0_48;
  float extraout_s0_49;
  float extraout_s0_50;
  float extraout_s0_51;
  float extraout_s0_52;
  float extraout_s0_53;
  float extraout_s0_54;
  float extraout_s0_55;
  float extraout_s0_56;
  float extraout_s0_57;
  float extraout_s0_58;
  float extraout_s0_59;
  float extraout_s0_60;
  float extraout_s0_61;
  float extraout_s0_62;
  float extraout_s0_63;
  float extraout_s0_64;
  float extraout_s0_65;
  float extraout_s0_66;
  float extraout_s0_67;
  float extraout_s0_68;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  float extraout_s1_17;
  float extraout_s1_18;
  float extraout_s1_19;
  float extraout_s1_20;
  float extraout_s1_21;
  float extraout_s1_22;
  float extraout_s1_23;
  float extraout_s1_24;
  float extraout_s1_25;
  float extraout_s1_26;
  float extraout_s1_27;
  float extraout_s1_28;
  float extraout_s1_29;
  float extraout_s1_30;
  float extraout_s1_31;
  float extraout_s1_32;
  float extraout_s1_33;
  float extraout_s1_34;
  undefined4 in_s1;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  float extraout_s1_40;
  float extraout_s1_41;
  float extraout_s1_42;
  float extraout_s1_43;
  float extraout_s1_44;
  undefined4 extraout_s1_45;
  undefined4 extraout_s1_46;
  undefined4 extraout_s1_47;
  undefined4 extraout_s1_48;
  undefined4 extraout_s1_49;
  undefined4 extraout_s1_50;
  undefined4 extraout_s1_51;
  undefined4 extraout_s1_52;
  undefined4 extraout_s1_53;
  undefined4 extraout_s1_54;
  undefined4 extraout_s1_55;
  undefined4 extraout_s1_56;
  undefined4 extraout_s1_57;
  undefined4 extraout_s1_58;
  undefined4 extraout_s1_59;
  undefined4 extraout_s1_60;
  undefined4 extraout_s1_61;
  undefined4 extraout_s1_62;
  undefined4 extraout_s1_63;
  undefined4 extraout_s1_64;
  undefined4 extraout_s1_65;
  undefined4 extraout_s1_66;
  undefined4 extraout_s1_67;
  undefined4 extraout_s1_68;
  undefined4 extraout_s1_69;
  float fVar15;
  float extraout_s1_70;
  float extraout_s1_71;
  float extraout_s1_72;
  float extraout_s1_73;
  float extraout_s1_74;
  float extraout_s1_75;
  float extraout_s1_76;
  float extraout_s1_77;
  float extraout_s1_78;
  float extraout_s1_79;
  float extraout_s1_80;
  float extraout_s1_81;
  float extraout_s1_82;
  float extraout_s1_83;
  float extraout_s1_84;
  float extraout_s1_85;
  float extraout_s1_86;
  float extraout_s1_87;
  float extraout_s1_88;
  float extraout_s1_89;
  float extraout_s1_90;
  float extraout_s1_91;
  float extraout_s1_92;
  float extraout_s1_93;
  float extraout_s1_94;
  float extraout_s1_95;
  float extraout_s1_96;
  float extraout_s1_97;
  float extraout_s1_98;
  float extraout_s1_99;
  float extraout_s1_x00100;
  float extraout_s1_x00101;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  float extraout_s2_21;
  undefined4 extraout_s2_22;
  float extraout_s2_23;
  undefined4 extraout_s2_24;
  float extraout_s2_25;
  undefined4 extraout_s2_26;
  float extraout_s2_27;
  float extraout_s2_28;
  float extraout_s2_29;
  float extraout_s2_30;
  float extraout_s2_31;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 extraout_s2_35;
  undefined4 extraout_s2_36;
  undefined4 extraout_s2_37;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  undefined4 extraout_s2_41;
  undefined4 extraout_s2_42;
  undefined4 extraout_s2_43;
  undefined4 extraout_s2_44;
  undefined4 extraout_s2_45;
  undefined4 extraout_s2_46;
  undefined4 extraout_s2_47;
  undefined4 extraout_s2_48;
  undefined4 extraout_s2_49;
  undefined4 extraout_s2_50;
  undefined4 extraout_s2_51;
  undefined4 extraout_s2_52;
  undefined4 extraout_s2_53;
  undefined4 extraout_s2_54;
  undefined4 extraout_s2_55;
  undefined4 extraout_s2_56;
  undefined4 extraout_s2_57;
  undefined4 extraout_s2_58;
  undefined4 extraout_s2_59;
  undefined4 extraout_s2_60;
  undefined4 uVar16;
  undefined4 extraout_s2_61;
  undefined4 extraout_s2_62;
  float fVar17;
  float extraout_s2_63;
  float extraout_s2_64;
  float extraout_s2_65;
  float extraout_s2_66;
  float extraout_s2_67;
  float extraout_s2_68;
  float extraout_s2_69;
  float extraout_s2_70;
  float extraout_s2_71;
  float extraout_s2_72;
  float extraout_s2_73;
  float extraout_s2_74;
  float extraout_s2_75;
  float extraout_s2_76;
  float extraout_s2_77;
  float extraout_s2_78;
  float extraout_s3;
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
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float extraout_s3_29;
  float extraout_s3_30;
  float in_s3;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float extraout_s3_41;
  float extraout_s3_42;
  float extraout_s3_43;
  float extraout_s3_44;
  float extraout_s3_45;
  float extraout_s3_46;
  float extraout_s3_47;
  float extraout_s3_48;
  float extraout_s3_49;
  float extraout_s3_50;
  float extraout_s3_51;
  float extraout_s3_52;
  float extraout_s3_53;
  float extraout_s3_54;
  float extraout_s3_55;
  float extraout_s3_56;
  float extraout_s3_57;
  float extraout_s3_58;
  float extraout_s3_59;
  float extraout_s3_60;
  float extraout_s3_61;
  float extraout_s3_62;
  float extraout_s3_63;
  float extraout_s3_64;
  float extraout_s3_65;
  float extraout_s3_66;
  float extraout_s3_67;
  float extraout_s3_68;
  float extraout_s3_69;
  float extraout_s3_70;
  float extraout_s3_71;
  float extraout_s3_72;
  float extraout_s3_73;
  float extraout_s3_74;
  float fVar18;
  float extraout_s3_75;
  float extraout_s3_76;
  float extraout_s3_77;
  float extraout_s3_78;
  float extraout_s3_79;
  float extraout_s3_80;
  float extraout_s3_81;
  float extraout_s3_82;
  float extraout_s3_83;
  float extraout_s3_84;
  float extraout_s3_85;
  float extraout_s3_86;
  float extraout_s3_87;
  float extraout_s3_88;
  float extraout_s3_89;
  float extraout_s3_90;
  float extraout_s3_91;
  float extraout_s3_92;
  float extraout_s3_93;
  float extraout_s3_94;
  float extraout_s3_95;
  float extraout_s3_96;
  float extraout_s3_97;
  float extraout_s3_98;
  float extraout_s3_99;
  float extraout_s3_x00100;
  float extraout_s3_x00101;
  float extraout_s3_x00102;
  undefined8 in_d2;
  undefined8 uVar19;
  undefined8 in_d3;
  undefined8 unaff_d8;
  undefined8 uVar20;
  undefined8 unaff_d11;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  float fStack_250;
  undefined8 uStack_21c;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined8 uStack_208;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 in_stack_ffffffa8;
  undefined4 *puVar29;
  
  if (__this->m_Clip != false) {
    uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_84 = 0;
    uStack_7c = 0;
    fVar14 = (__this->m_Size).x;
    fStack_250 = (__this->m_Size).y;
    uVar25 = FloatVectorMult(CONCAT44(in_s3,fVar14),0x3f0000003f000000,2,0x20);
    uVar27 = FloatVectorMult(CONCAT44(in_s1,fStack_250),0x3f0000003f000000,2,0x20);
    uVar25 = FloatVectorSub(CONCAT44((int)((ulonglong)in_d2 >> 0x20),(__this->m_Position).x),uVar25,
                            2,0x20);
    uVar27 = FloatVectorSub(CONCAT44((int)((ulonglong)in_d3 >> 0x20),(__this->m_Position).y),uVar27,
                            2,0x20);
    uVar26 = FPToFixed(uVar25,0,0,3,0x20);
    uVar25 = FPToFixed(uVar27,0,0,3,0x20);
    uVar27 = FixedToFP(uVar26,0,0,0,0x20);
    uVar25 = FixedToFP(uVar25,0,0,0,0x20);
    __this_32.m_YMin = (float)in_s1;
    __this_32.m_XMin = fStack_250;
    __this_32.m_Width = fVar14;
    __this_32.m_Height = in_s3;
    UnityEngine.Rect::_ctor
              (__this_32,(float)uVar27,(float)((ulonglong)uVar27 >> 0x20),(float)uVar25,
               (float)((ulonglong)uVar25 >> 0x20),&uStack_78);
    pUVar11 = &__this->m_UVClipRect;
    __this_33.m_YMin = (float)extraout_s1_35;
    __this_33.m_XMin = (float)extraout_s0_31;
    __this_33.m_Width = (float)extraout_s2_19;
    __this_33.m_Height = extraout_s3_31;
    fVar14 = UnityEngine.Rect::get_xMin(__this_33,pUVar11);
    __this_34.m_YMin = (float)extraout_s1_36;
    __this_34.m_XMin = fVar14;
    __this_34.m_Width = (float)extraout_s2_20;
    __this_34.m_Height = extraout_s3_32;
    UnityEngine.Rect::get_xMax(__this_34,&uStack_78);
    fVar14 = extraout_r0_04;
    fVar15 = extraout_s2_21;
    fVar17 = extraout_s3_33;
    if (extraout_r0_03 <= extraout_r0_04) {
      __this_35.m_YMin = extraout_r0_04;
      __this_35.m_XMin = extraout_r0_04;
      __this_35.m_Width = extraout_s2_21;
      __this_35.m_Height = extraout_s3_33;
      fVar14 = UnityEngine.Rect::get_xMax(__this_35,pUVar11);
      __this_36.m_YMin = (float)extraout_s1_37;
      __this_36.m_XMin = fVar14;
      __this_36.m_Width = (float)extraout_s2_22;
      __this_36.m_Height = extraout_s3_34;
      UnityEngine.Rect::get_xMin(__this_36,&uStack_78);
      fVar14 = extraout_r0_06;
      fVar15 = extraout_s2_23;
      fVar17 = extraout_s3_35;
      if (extraout_r0_06 <= extraout_r0_05) {
        __this_37.m_YMin = extraout_r0_06;
        __this_37.m_XMin = extraout_r0_06;
        __this_37.m_Width = extraout_s2_23;
        __this_37.m_Height = extraout_s3_35;
        fVar14 = UnityEngine.Rect::get_yMin(__this_37,pUVar11);
        __this_38.m_YMin = (float)extraout_s1_38;
        __this_38.m_XMin = fVar14;
        __this_38.m_Width = (float)extraout_s2_24;
        __this_38.m_Height = extraout_s3_36;
        UnityEngine.Rect::get_yMax(__this_38,&uStack_78);
        fVar14 = extraout_r0_08;
        fVar15 = extraout_s2_25;
        fVar17 = extraout_s3_37;
        if (extraout_r0_07 <= extraout_r0_08) {
          __this_39.m_YMin = extraout_r0_08;
          __this_39.m_XMin = extraout_r0_08;
          __this_39.m_Width = extraout_s2_25;
          __this_39.m_Height = extraout_s3_37;
          fVar14 = UnityEngine.Rect::get_yMax(__this_39,pUVar11);
          __this_40.m_YMin = (float)extraout_s1_39;
          __this_40.m_XMin = fVar14;
          __this_40.m_Width = (float)extraout_s2_26;
          __this_40.m_Height = extraout_s3_38;
          UnityEngine.Rect::get_yMin(__this_40,&uStack_78);
          fVar14 = extraout_r0_10;
          fVar15 = extraout_s2_27;
          fVar17 = extraout_s3_39;
          if (extraout_r0_10 <= extraout_r0_09) {
            UVar1 = UnityEngine.Vector2::get_zero(&uStack_c4,(void *)0x0);
            method_00 = &__this->m_TextureRect;
            __this_41.m_Width = (float)extraout_s2_32;
            __this_41.m_XMin = UVar1.x;
            __this_41.m_YMin = UVar1.y;
            __this_41.m_Height = extraout_s3_44;
            fVar14 = UnityEngine.Rect::get_xMin(__this_41,method_00);
            __this_42.m_YMin = (float)extraout_s1_45;
            __this_42.m_XMin = fVar14;
            __this_42.m_Width = (float)extraout_s2_33;
            __this_42.m_Height = extraout_s3_45;
            UnityEngine.Rect::get_yMax(__this_42,method_00);
            UVar1 = UnityEngine.Vector2::get_zero((void *)((int)&uStack_d0 + 4),(void *)0x0);
            __this_43.m_Width = (float)extraout_s2_34;
            __this_43.m_XMin = UVar1.x;
            __this_43.m_YMin = UVar1.y;
            __this_43.m_Height = extraout_s3_46;
            fVar14 = UnityEngine.Rect::get_xMax(__this_43,method_00);
            __this_44.m_YMin = (float)extraout_s1_46;
            __this_44.m_XMin = fVar14;
            __this_44.m_Width = (float)extraout_s2_35;
            __this_44.m_Height = extraout_s3_47;
            UnityEngine.Rect::get_yMax(__this_44,method_00);
            UVar1 = UnityEngine.Vector2::get_zero(&uStack_d4,(void *)0x0);
            __this_45.m_Width = (float)extraout_s2_36;
            __this_45.m_XMin = UVar1.x;
            __this_45.m_YMin = UVar1.y;
            __this_45.m_Height = extraout_s3_48;
            fVar14 = UnityEngine.Rect::get_xMax(__this_45,method_00);
            __this_46.m_YMin = (float)extraout_s1_47;
            __this_46.m_XMin = fVar14;
            __this_46.m_Width = (float)extraout_s2_37;
            __this_46.m_Height = extraout_s3_49;
            UnityEngine.Rect::get_yMin(__this_46,method_00);
            UVar1 = UnityEngine.Vector2::get_zero(&uStack_dc,(void *)0x0);
            __this_47.m_Width = (float)extraout_s2_38;
            __this_47.m_XMin = UVar1.x;
            __this_47.m_YMin = UVar1.y;
            __this_47.m_Height = extraout_s3_50;
            fVar14 = UnityEngine.Rect::get_xMin(__this_47,method_00);
            __this_48.m_YMin = (float)extraout_s1_48;
            __this_48.m_XMin = fVar14;
            __this_48.m_Width = (float)extraout_s2_39;
            __this_48.m_Height = extraout_s3_51;
            fVar14 = UnityEngine.Rect::get_yMin(__this_48,method_00);
            __this_49.m_YMin = (float)extraout_s1_49;
            __this_49.m_XMin = fVar14;
            __this_49.m_Width = (float)extraout_s2_40;
            __this_49.m_Height = extraout_s3_52;
            UnityEngine.Rect::get_xMin(__this_49,pUVar11);
            pvVar9 = __this->m_ClipOffs;
            if (pvVar9 == (void *)0x0) goto LAB_000fbe80;
            uVar8 = extraout_s1_50;
            uVar16 = extraout_s2_41;
            fVar14 = extraout_s3_53;
            if (*(int *)((int)pvVar9 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = extraout_s1_51;
              uVar16 = extraout_s2_42;
              fVar14 = extraout_s3_54;
            }
            uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_19,extraout_r0_19),
                                    CONCAT44(uVar8,*(undefined4 *)((int)pvVar9 + 0x10)),2);
            __this_50.m_YMin = (float)uVar8;
            __this_50.m_XMin = (float)*(undefined4 *)((int)pvVar9 + 0x10);
            __this_50.m_Width = (float)uVar16;
            __this_50.m_Height = fVar14;
            UnityEngine.Rect::get_xMin(__this_50,&uStack_78);
            uVar27 = FloatVectorSub(uVar27,CONCAT44(extraout_r0_20,extraout_r0_20),2,0x20);
            uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),uVar27,2);
            __this_51.m_Width = (float)extraout_s2_43;
            __this_51.m_XMin = (float)(int)uVar27;
            __this_51.m_YMin = (float)(int)((ulonglong)uVar27 >> 0x20);
            __this_51.m_Height = extraout_s3_55;
            UnityEngine.Rect::get_yMin(__this_51,pUVar11);
            pvVar9 = __this->m_ClipOffs;
            if (pvVar9 == (void *)0x0) goto LAB_000fbe80;
            uVar8 = extraout_s1_52;
            uVar16 = extraout_s2_44;
            fVar14 = extraout_s3_56;
            if (*(uint *)((int)pvVar9 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = extraout_s1_53;
              uVar16 = extraout_s2_45;
              fVar14 = extraout_s3_57;
            }
            uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_21,extraout_r0_21),
                                    CONCAT44(uVar8,*(undefined4 *)((int)pvVar9 + 0x2c)),2);
            __this_52.m_YMin = (float)uVar8;
            __this_52.m_XMin = (float)*(undefined4 *)((int)pvVar9 + 0x2c);
            __this_52.m_Width = (float)uVar16;
            __this_52.m_Height = fVar14;
            UnityEngine.Rect::get_yMin(__this_52,&uStack_78);
            uVar27 = FloatVectorSub(uVar27,CONCAT44(extraout_r0_22,extraout_r0_22),2,0x20);
            uVar26 = FloatVectorSub(CONCAT44(extraout_r0_12,extraout_r0_12),uVar27,2,0x20);
            __this_53.m_Width = (float)extraout_s2_46;
            __this_53.m_XMin = (float)(int)uVar27;
            __this_53.m_YMin = (float)(int)((ulonglong)uVar27 >> 0x20);
            __this_53.m_Height = extraout_s3_58;
            fVar14 = UnityEngine.Rect::get_xMax(__this_53,&uStack_78);
            __this_54.m_YMin = (float)extraout_s1_54;
            __this_54.m_XMin = fVar14;
            __this_54.m_Width = (float)extraout_s2_47;
            __this_54.m_Height = extraout_s3_59;
            UnityEngine.Rect::get_xMax(__this_54,pUVar11);
            pvVar9 = __this->m_ClipOffs;
            if (pvVar9 == (void *)0x0) goto LAB_000fbe80;
            uVar8 = extraout_s1_55;
            uVar16 = extraout_s2_48;
            fVar14 = extraout_s3_60;
            if (*(uint *)((int)pvVar9 + 0xc) < 2) {
              func_0x00e89b48(*(uint *)((int)pvVar9 + 0xc),extraout_r0_13);
              func_0x00e89944();
              uVar8 = extraout_s1_56;
              uVar16 = extraout_s2_49;
              fVar14 = extraout_s3_61;
            }
            uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_24,extraout_r0_24),
                                    CONCAT44(uVar8,*(undefined4 *)((int)pvVar9 + 0x18)),2);
            uVar27 = FloatVectorSub(CONCAT44(extraout_r0_23,extraout_r0_23),uVar27,2,0x20);
            uVar24 = FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),uVar27,2,0x20);
            __this_55.m_Width = (float)uVar16;
            __this_55.m_XMin = (float)(int)uVar27;
            __this_55.m_YMin = (float)(int)((ulonglong)uVar27 >> 0x20);
            __this_55.m_Height = fVar14;
            UnityEngine.Rect::get_yMin(__this_55,pUVar11);
            pvVar9 = __this->m_ClipOffs;
            if (pvVar9 == (void *)0x0) goto LAB_000fbe80;
            uVar8 = extraout_s1_57;
            uVar16 = extraout_s2_50;
            fVar14 = extraout_s3_62;
            if (*(uint *)((int)pvVar9 + 0xc) < 3) {
              func_0x00e89b48(*(uint *)((int)pvVar9 + 0xc),extraout_r0_14);
              func_0x00e89944();
              uVar8 = extraout_s1_58;
              uVar16 = extraout_s2_51;
              fVar14 = extraout_s3_63;
            }
            uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_25,extraout_r0_25),
                                    CONCAT44(uVar8,*(undefined4 *)((int)pvVar9 + 0x24)),2);
            __this_56.m_YMin = (float)uVar8;
            __this_56.m_XMin = (float)*(undefined4 *)((int)pvVar9 + 0x24);
            __this_56.m_Width = (float)uVar16;
            __this_56.m_Height = fVar14;
            UnityEngine.Rect::get_yMin(__this_56,&uStack_78);
            uVar27 = FloatVectorSub(uVar27,CONCAT44(extraout_r0_26,extraout_r0_26),2,0x20);
            uVar21 = FloatVectorSub(CONCAT44(extraout_r0_14,extraout_r0_14),uVar27,2,0x20);
            __this_57.m_Width = (float)extraout_s2_52;
            __this_57.m_XMin = (float)(int)uVar27;
            __this_57.m_YMin = (float)(int)((ulonglong)uVar27 >> 0x20);
            __this_57.m_Height = extraout_s3_64;
            fVar14 = UnityEngine.Rect::get_xMax(__this_57,&uStack_78);
            __this_58.m_YMin = (float)extraout_s1_59;
            __this_58.m_XMin = fVar14;
            __this_58.m_Width = (float)extraout_s2_53;
            __this_58.m_Height = extraout_s3_65;
            UnityEngine.Rect::get_xMax(__this_58,pUVar11);
            pvVar9 = __this->m_ClipOffs;
            if (pvVar9 == (void *)0x0) goto LAB_000fbe80;
            uVar8 = extraout_s1_60;
            uVar16 = extraout_s2_54;
            fVar14 = extraout_s3_66;
            if (*(uint *)((int)pvVar9 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = extraout_s1_61;
              uVar16 = extraout_s2_55;
              fVar14 = extraout_s3_67;
            }
            uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_28,extraout_r0_28),
                                    CONCAT44(uVar8,*(undefined4 *)((int)pvVar9 + 0x20)),2);
            uVar27 = FloatVectorSub(CONCAT44(extraout_r0_27,extraout_r0_27),uVar27,2,0x20);
            uVar23 = FloatVectorSub(CONCAT44(extraout_r0_15,extraout_r0_15),uVar27,2,0x20);
            __this_59.m_Width = (float)uVar16;
            __this_59.m_XMin = (float)(int)uVar27;
            __this_59.m_YMin = (float)(int)((ulonglong)uVar27 >> 0x20);
            __this_59.m_Height = fVar14;
            fVar14 = UnityEngine.Rect::get_yMax(__this_59,&uStack_78);
            __this_60.m_YMin = (float)extraout_s1_62;
            __this_60.m_XMin = fVar14;
            __this_60.m_Width = (float)extraout_s2_56;
            __this_60.m_Height = extraout_s3_68;
            UnityEngine.Rect::get_yMax(__this_60,pUVar11);
            pvVar9 = __this->m_ClipOffs;
            if (pvVar9 == (void *)0x0) goto LAB_000fbe80;
            uVar8 = extraout_s1_63;
            uVar16 = extraout_s2_57;
            fVar14 = extraout_s3_69;
            if (*(uint *)((int)pvVar9 + 0xc) < 2) {
              func_0x00e89b48(*(uint *)((int)pvVar9 + 0xc),extraout_r0_16);
              func_0x00e89944();
              uVar8 = extraout_s1_64;
              uVar16 = extraout_s2_58;
              fVar14 = extraout_s3_70;
            }
            uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_30,extraout_r0_30),
                                    CONCAT44(uVar8,*(undefined4 *)((int)pvVar9 + 0x1c)),2);
            uVar27 = FloatVectorSub(CONCAT44(extraout_r0_29,extraout_r0_29),uVar27,2,0x20);
            uVar22 = FloatVectorAdd(CONCAT44(extraout_r0_16,extraout_r0_16),uVar27,2);
            __this_61.m_Width = (float)uVar16;
            __this_61.m_XMin = (float)(int)uVar27;
            __this_61.m_YMin = (float)(int)((ulonglong)uVar27 >> 0x20);
            __this_61.m_Height = fVar14;
            UnityEngine.Rect::get_xMin(__this_61,pUVar11);
            pvVar9 = __this->m_ClipOffs;
            if (pvVar9 == (void *)0x0) goto LAB_000fbe80;
            uVar8 = extraout_s1_65;
            uVar16 = extraout_s2_59;
            fVar14 = extraout_s3_71;
            if (*(uint *)((int)pvVar9 + 0xc) < 4) {
              func_0x00e89b48(*(uint *)((int)pvVar9 + 0xc),extraout_r0_17);
              func_0x00e89944();
              uVar8 = extraout_s1_66;
              uVar16 = extraout_s2_60;
              fVar14 = extraout_s3_72;
            }
            uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_31,extraout_r0_31),
                                    CONCAT44(uVar8,*(undefined4 *)((int)pvVar9 + 0x28)),2);
            __this_62.m_YMin = (float)uVar8;
            __this_62.m_XMin = (float)*(undefined4 *)((int)pvVar9 + 0x28);
            __this_62.m_Width = (float)uVar16;
            __this_62.m_Height = fVar14;
            UnityEngine.Rect::get_xMin(__this_62,&uStack_78);
            uVar27 = FloatVectorSub(uVar27,CONCAT44(extraout_r0_32,extraout_r0_32),2,0x20);
            uVar20 = FloatVectorAdd(CONCAT44(extraout_r0_17,extraout_r0_17),uVar27,2);
            __this_63.m_Width = (float)extraout_s2_61;
            __this_63.m_XMin = (float)(int)uVar27;
            __this_63.m_YMin = (float)(int)((ulonglong)uVar27 >> 0x20);
            __this_63.m_Height = extraout_s3_73;
            fVar14 = UnityEngine.Rect::get_yMax(__this_63,&uStack_78);
            __this_64.m_YMin = (float)extraout_s1_67;
            __this_64.m_XMin = fVar14;
            __this_64.m_Width = (float)extraout_s2_62;
            __this_64.m_Height = extraout_s3_74;
            UnityEngine.Rect::get_yMax(__this_64,pUVar11);
            pvVar9 = __this->m_ClipOffs;
            if (pvVar9 == (void *)0x0) goto LAB_000fbe80;
            pvVar7 = extraout_r1;
            uVar8 = extraout_s1_68;
            if (*(int *)((int)pvVar9 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar7 = extraout_r1_00;
              uVar8 = extraout_s1_69;
            }
            uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_34,extraout_r0_34),
                                    CONCAT44(uVar8,*(undefined4 *)((int)pvVar9 + 0x14)),2);
            uVar27 = FloatVectorSub(CONCAT44(extraout_r0_33,extraout_r0_33),uVar27,2,0x20);
            uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_18,extraout_r0_18),uVar27,2);
            if ((void *)(uint)__this->m_bLoadMateMode == (void *)0x0) {
LAB_000fb95a:
              if ((__this->m_Material == (UnityEngine_Material *)0x0) ||
                 (pUVar6 = UnityEngine.Material::get_mainTexture(__this->m_Material,(void *)0x0),
                 pUVar6 == (UnityEngine_Texture *)0x0)) goto LAB_000fbe80;
              func_0x00e97d5c(&uStack_68,4);
              pvVar7 = (void *)(*(code *)*uStack_64)(uStack_68);
              if ((__this->m_Material == (UnityEngine_Material *)0x0) ||
                 (pUVar6 = UnityEngine.Material::get_mainTexture(__this->m_Material,(void *)0x0),
                 pUVar6 == (UnityEngine_Texture *)0x0)) goto LAB_000fbe80;
            }
            else {
              pRVar3 = Res2DManager::GetInstance((void *)(uint)__this->m_bLoadMateMode,pvVar7);
              if (pRVar3 != (Res2DManager *)0x0) {
                pvVar9 = pRVar3->vMaterial;
              }
              if (pRVar3 == (Res2DManager *)0x0 || pvVar9 == (void *)0x0) goto LAB_000fbe80;
              uVar10 = __this->m_MaterialId;
              if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)((int)pvVar9 + uVar10 * 4 + 0x10);
              pUVar5 = (UnityEngine_Material *)0x0;
              if (iVar4 != 0) {
                pUVar5 = *(UnityEngine_Material **)(iVar4 + 0xc);
              }
              if ((iVar4 == 0 || pUVar5 == (UnityEngine_Material *)0x0) ||
                 (pUVar6 = UnityEngine.Material::get_mainTexture(pUVar5,(void *)0x0),
                 pUVar6 == (UnityEngine_Texture *)0x0)) goto LAB_000fbe80;
              func_0x00e97d5c(&uStack_68,4);
              uVar28 = (*(code *)*uStack_64)(uStack_68);
              pvVar7 = (void *)uVar28;
              pRVar3 = Res2DManager::GetInstance(pvVar7,(void *)((ulonglong)uVar28 >> 0x20));
              if (pRVar3 != (Res2DManager *)0x0) {
                pvVar9 = pRVar3->vMaterial;
              }
              if (pRVar3 == (Res2DManager *)0x0 || pvVar9 == (void *)0x0) goto LAB_000fbe80;
              uVar10 = __this->m_MaterialId;
              if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)((int)pvVar9 + uVar10 * 4 + 0x10);
              pUVar5 = (UnityEngine_Material *)0x0;
              if (iVar4 != 0) {
                pUVar5 = *(UnityEngine_Material **)(iVar4 + 0xc);
              }
              if (iVar4 == 0 || pUVar5 == (UnityEngine_Material *)0x0) goto LAB_000fbe80;
              pUVar6 = UnityEngine.Material::get_mainTexture(pUVar5,(void *)0x0);
              if (pUVar6 == (UnityEngine_Texture *)0x0) {
                func_0x00e899f0();
                goto LAB_000fb95a;
              }
            }
            func_0x00e97d5c(&uStack_68,5);
            uVar8 = (*(code *)*uStack_64)(uStack_68);
            uVar28 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
            fVar18 = (float)((ulonglong)uVar28 >> 0x20);
            fVar14 = 1.0;
            fVar15 = 1.0;
            pvVar9 = __this->m_UV;
            uVar19 = FixedToFP(CONCAT44(pvVar7,pvVar7),0,0,0,0x20);
            fVar17 = 1.0 / (float)uVar28;
            uVar28 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),1.0 / (float)uVar19);
            uVar21 = FloatVectorMult(uVar21,CONCAT44(fVar18,fVar17),2,0x20);
            FloatVectorMult(uVar23,uVar28,2,0x20);
            FloatVectorMult(uVar20,uVar28,2,0x20);
            uVar23 = FloatVectorMult(uVar26,CONCAT44(fVar18,fVar17),2,0x20);
            FloatVectorSub(0x3f8000003f800000,uVar21,2,0x20);
            uVar26 = FloatVectorMult(uVar22,CONCAT44(fVar18,fVar17),2,0x20);
            FloatVectorMult(uVar25,uVar28,2,0x20);
            FloatVectorMult(uVar24,uVar28,2,0x20);
            FloatVectorSub(0x3f8000003f800000,uVar23,2,0x20);
            FloatVectorSub(0x3f8000003f800000,uVar26,2,0x20);
            uVar27 = FloatVectorMult(uVar27,CONCAT44(fVar18,fVar17),2,0x20);
            FloatVectorSub(0x3f8000003f800000,uVar27,2,0x20);
            if (__this->m_FlipX == false) {
              if (__this->m_FlipY == false) {
                if (pvVar9 != (void *)0x0) {
                  if (*(int *)((int)pvVar9 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    fVar14 = extraout_s0_61;
                    fVar15 = extraout_s1_94;
                    fVar17 = extraout_s2_75;
                    fVar18 = extraout_s3_96;
                  }
                  uStack_e0 = 0;
                  uStack_e4 = 0;
                  UVar1.y = fVar15;
                  UVar1.x = fVar14;
                  UnityEngine.Vector2::_ctor(UVar1,fVar17,fVar18,&uStack_e4);
                  fStack_250 = 0.0;
                  v.y = extraout_s1_95;
                  v.x = extraout_s0_62;
                  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_f0,v,(void *)0x0);
                  fVar14 = UVar2.x;
                  fVar15 = UVar2.y;
                  fVar17 = UVar2.z;
                  *(undefined4 *)((int)pvVar9 + 0x18) = uStack_e8;
                  *(ulonglong *)((int)pvVar9 + 0x10) = CONCAT44(uStack_ec,uStack_f0);
                  pvVar9 = __this->m_UV;
                  if (pvVar9 != (void *)0x0) {
                    fVar18 = extraout_s3_97;
                    if (*(uint *)((int)pvVar9 + 0xc) < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar14 = extraout_s0_63;
                      fVar15 = extraout_s1_96;
                      fVar17 = extraout_s2_76;
                      fVar18 = extraout_s3_98;
                    }
                    uStack_f4 = 0;
                    uStack_f8 = 0;
                    __this_00.y = fVar15;
                    __this_00.x = fVar14;
                    UnityEngine.Vector2::_ctor(__this_00,fVar17,fVar18,&uStack_f8);
                    fStack_250 = 0.0;
                    v_00.y = extraout_s1_97;
                    v_00.x = extraout_s0_64;
                    UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_104,v_00,(void *)0x0);
                    fVar14 = UVar2.x;
                    fVar15 = UVar2.y;
                    fVar17 = UVar2.z;
                    *(undefined4 *)((int)pvVar9 + 0x24) = uStack_fc;
                    *(ulonglong *)((int)pvVar9 + 0x1c) = CONCAT44(uStack_100,uStack_104);
                    pvVar9 = __this->m_UV;
                    if (pvVar9 != (void *)0x0) {
                      fVar18 = extraout_s3_99;
                      if (*(uint *)((int)pvVar9 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        fVar14 = extraout_s0_65;
                        fVar15 = extraout_s1_98;
                        fVar17 = extraout_s2_77;
                        fVar18 = extraout_s3_x00100;
                      }
                      uStack_108 = 0;
                      uStack_10c = 0;
                      __this_01.y = fVar15;
                      __this_01.x = fVar14;
                      UnityEngine.Vector2::_ctor(__this_01,fVar17,fVar18,&uStack_10c);
                      fStack_250 = 0.0;
                      v_01.y = extraout_s1_99;
                      v_01.x = extraout_s0_66;
                      UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_118,v_01,(void *)0x0);
                      fVar14 = UVar2.x;
                      fVar15 = UVar2.y;
                      fVar17 = UVar2.z;
                      *(undefined4 *)((int)pvVar9 + 0x30) = uStack_110;
                      *(ulonglong *)((int)pvVar9 + 0x28) = CONCAT44(uStack_114,uStack_118);
                      pvVar9 = __this->m_UV;
                      if (pvVar9 != (void *)0x0) {
                        fVar18 = extraout_s3_x00101;
                        if (*(uint *)((int)pvVar9 + 0xc) < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          fVar14 = extraout_s0_67;
                          fVar15 = extraout_s1_x00100;
                          fVar17 = extraout_s2_78;
                          fVar18 = extraout_s3_x00102;
                        }
                        uStack_11c = 0;
                        uStack_120 = 0;
                        __this_02.y = fVar15;
                        __this_02.x = fVar14;
                        UnityEngine.Vector2::_ctor(__this_02,fVar17,fVar18,&uStack_120);
                        v_02.y = extraout_s1_x00101;
                        v_02.x = extraout_s0_68;
                        UnityEngine.Vector2::op_Implicit(&uStack_12c,v_02,(void *)0x0);
                        uStack_21c = CONCAT44(uStack_128,uStack_12c);
                        uStack_214 = uStack_124;
                        goto LAB_000fbe70;
                      }
                    }
                  }
                }
              }
              else if (pvVar9 != (void *)0x0) {
                if (*(int *)((int)pvVar9 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar14 = extraout_s0_45;
                  fVar15 = extraout_s1_78;
                  fVar17 = extraout_s2_67;
                  fVar18 = extraout_s3_82;
                }
                uStack_180 = 0;
                uStack_184 = 0;
                __this_03.y = fVar15;
                __this_03.x = fVar14;
                UnityEngine.Vector2::_ctor(__this_03,fVar17,fVar18,&uStack_184);
                fStack_250 = 0.0;
                v_03.y = extraout_s1_79;
                v_03.x = extraout_s0_46;
                UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_190,v_03,(void *)0x0);
                fVar14 = UVar2.x;
                fVar15 = UVar2.y;
                fVar17 = UVar2.z;
                *(undefined4 *)((int)pvVar9 + 0x18) = uStack_188;
                *(ulonglong *)((int)pvVar9 + 0x10) = CONCAT44(uStack_18c,uStack_190);
                pvVar9 = __this->m_UV;
                if (pvVar9 != (void *)0x0) {
                  fVar18 = extraout_s3_83;
                  if (*(uint *)((int)pvVar9 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    fVar14 = extraout_s0_47;
                    fVar15 = extraout_s1_80;
                    fVar17 = extraout_s2_68;
                    fVar18 = extraout_s3_84;
                  }
                  uStack_194 = 0;
                  uStack_198 = 0;
                  __this_04.y = fVar15;
                  __this_04.x = fVar14;
                  UnityEngine.Vector2::_ctor(__this_04,fVar17,fVar18,&uStack_198);
                  fStack_250 = 0.0;
                  v_04.y = extraout_s1_81;
                  v_04.x = extraout_s0_48;
                  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_1a4,v_04,(void *)0x0);
                  fVar14 = UVar2.x;
                  fVar15 = UVar2.y;
                  fVar17 = UVar2.z;
                  *(undefined4 *)((int)pvVar9 + 0x24) = uStack_19c;
                  *(ulonglong *)((int)pvVar9 + 0x1c) = CONCAT44(uStack_1a0,uStack_1a4);
                  pvVar9 = __this->m_UV;
                  if (pvVar9 != (void *)0x0) {
                    fVar18 = extraout_s3_85;
                    if (*(uint *)((int)pvVar9 + 0xc) < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar14 = extraout_s0_49;
                      fVar15 = extraout_s1_82;
                      fVar17 = extraout_s2_69;
                      fVar18 = extraout_s3_86;
                    }
                    uStack_1a8 = 0;
                    uStack_1ac = 0;
                    __this_05.y = fVar15;
                    __this_05.x = fVar14;
                    UnityEngine.Vector2::_ctor(__this_05,fVar17,fVar18,&uStack_1ac);
                    fStack_250 = 0.0;
                    v_05.y = extraout_s1_83;
                    v_05.x = extraout_s0_50;
                    UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_1b8,v_05,(void *)0x0);
                    fVar14 = UVar2.x;
                    fVar15 = UVar2.y;
                    fVar17 = UVar2.z;
                    *(undefined4 *)((int)pvVar9 + 0x30) = uStack_1b0;
                    *(undefined8 *)((int)pvVar9 + 0x28) = uStack_1b8;
                    pvVar9 = __this->m_UV;
                    if (pvVar9 != (void *)0x0) {
                      fVar18 = extraout_s3_87;
                      if (*(uint *)((int)pvVar9 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        fVar14 = extraout_s0_51;
                        fVar15 = extraout_s1_84;
                        fVar17 = extraout_s2_70;
                        fVar18 = extraout_s3_88;
                      }
                      uStack_1bc = 0;
                      uStack_1c0 = 0;
                      __this_06.y = fVar15;
                      __this_06.x = fVar14;
                      UnityEngine.Vector2::_ctor(__this_06,fVar17,fVar18,&uStack_1c0);
                      v_06.y = extraout_s1_85;
                      v_06.x = extraout_s0_52;
                      UnityEngine.Vector2::op_Implicit(&uStack_1cc,v_06,(void *)0x0);
                      uStack_214 = uStack_1c4;
                      uStack_21c = uStack_1cc;
                      goto LAB_000fbe70;
                    }
                  }
                }
              }
            }
            else if (__this->m_FlipY == false) {
              if (pvVar9 != (void *)0x0) {
                if (*(int *)((int)pvVar9 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar14 = extraout_s0_53;
                  fVar15 = extraout_s1_86;
                  fVar17 = extraout_s2_71;
                  fVar18 = extraout_s3_89;
                }
                uStack_130 = 0;
                uStack_134 = 0;
                __this_07.y = fVar15;
                __this_07.x = fVar14;
                UnityEngine.Vector2::_ctor(__this_07,fVar17,fVar18,&uStack_134);
                fStack_250 = 0.0;
                v_07.y = extraout_s1_87;
                v_07.x = extraout_s0_54;
                UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_140,v_07,(void *)0x0);
                fVar14 = UVar2.x;
                fVar15 = UVar2.y;
                fVar17 = UVar2.z;
                *(undefined4 *)((int)pvVar9 + 0x18) = uStack_138;
                *(ulonglong *)((int)pvVar9 + 0x10) = CONCAT44(uStack_13c,uStack_140);
                pvVar9 = __this->m_UV;
                if (pvVar9 != (void *)0x0) {
                  fVar18 = extraout_s3_90;
                  if (*(uint *)((int)pvVar9 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    fVar14 = extraout_s0_55;
                    fVar15 = extraout_s1_88;
                    fVar17 = extraout_s2_72;
                    fVar18 = extraout_s3_91;
                  }
                  uStack_144 = 0;
                  uStack_148 = 0;
                  __this_08.y = fVar15;
                  __this_08.x = fVar14;
                  UnityEngine.Vector2::_ctor(__this_08,fVar17,fVar18,&uStack_148);
                  fStack_250 = 0.0;
                  v_08.y = extraout_s1_89;
                  v_08.x = extraout_s0_56;
                  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_154,v_08,(void *)0x0);
                  fVar14 = UVar2.x;
                  fVar15 = UVar2.y;
                  fVar17 = UVar2.z;
                  *(undefined4 *)((int)pvVar9 + 0x24) = uStack_14c;
                  *(ulonglong *)((int)pvVar9 + 0x1c) = CONCAT44(uStack_150,uStack_154);
                  pvVar9 = __this->m_UV;
                  if (pvVar9 != (void *)0x0) {
                    fVar18 = extraout_s3_92;
                    if (*(uint *)((int)pvVar9 + 0xc) < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar14 = extraout_s0_57;
                      fVar15 = extraout_s1_90;
                      fVar17 = extraout_s2_73;
                      fVar18 = extraout_s3_93;
                    }
                    uStack_158 = 0;
                    uStack_15c = 0;
                    __this_09.y = fVar15;
                    __this_09.x = fVar14;
                    UnityEngine.Vector2::_ctor(__this_09,fVar17,fVar18,&uStack_15c);
                    fStack_250 = 0.0;
                    v_09.y = extraout_s1_91;
                    v_09.x = extraout_s0_58;
                    UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_168,v_09,(void *)0x0);
                    fVar14 = UVar2.x;
                    fVar15 = UVar2.y;
                    fVar17 = UVar2.z;
                    *(undefined4 *)((int)pvVar9 + 0x30) = uStack_160;
                    *(ulonglong *)((int)pvVar9 + 0x28) = CONCAT44(uStack_164,uStack_168);
                    pvVar9 = __this->m_UV;
                    if (pvVar9 != (void *)0x0) {
                      fVar18 = extraout_s3_94;
                      if (*(uint *)((int)pvVar9 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        fVar14 = extraout_s0_59;
                        fVar15 = extraout_s1_92;
                        fVar17 = extraout_s2_74;
                        fVar18 = extraout_s3_95;
                      }
                      uStack_16c = 0;
                      uStack_170 = 0;
                      __this_10.y = fVar15;
                      __this_10.x = fVar14;
                      UnityEngine.Vector2::_ctor(__this_10,fVar17,fVar18,&uStack_170);
                      v_10.y = extraout_s1_93;
                      v_10.x = extraout_s0_60;
                      UnityEngine.Vector2::op_Implicit(&uStack_17c,v_10,(void *)0x0);
                      uStack_21c = CONCAT44(uStack_178,uStack_17c);
                      uStack_214 = uStack_174;
                      goto LAB_000fbe70;
                    }
                  }
                }
              }
            }
            else if (pvVar9 != (void *)0x0) {
              if (*(int *)((int)pvVar9 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                fVar14 = extraout_s0_37;
                fVar15 = extraout_s1_70;
                fVar17 = extraout_s2_63;
                fVar18 = extraout_s3_75;
              }
              uStack_1d0 = 0;
              uStack_1d4 = 0;
              __this_11.y = fVar15;
              __this_11.x = fVar14;
              UnityEngine.Vector2::_ctor(__this_11,fVar17,fVar18,&uStack_1d4);
              fStack_250 = 0.0;
              v_11.y = extraout_s1_71;
              v_11.x = extraout_s0_38;
              UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_1e0,v_11,(void *)0x0);
              fVar14 = UVar2.x;
              fVar15 = UVar2.y;
              fVar17 = UVar2.z;
              *(undefined4 *)((int)pvVar9 + 0x18) = uStack_1d8;
              *(undefined8 *)((int)pvVar9 + 0x10) = uStack_1e0;
              pvVar9 = __this->m_UV;
              if (pvVar9 != (void *)0x0) {
                fVar18 = extraout_s3_76;
                if (*(uint *)((int)pvVar9 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar14 = extraout_s0_39;
                  fVar15 = extraout_s1_72;
                  fVar17 = extraout_s2_64;
                  fVar18 = extraout_s3_77;
                }
                uStack_1e4 = 0;
                uStack_1e8 = 0;
                __this_12.y = fVar15;
                __this_12.x = fVar14;
                UnityEngine.Vector2::_ctor(__this_12,fVar17,fVar18,&uStack_1e8);
                fStack_250 = 0.0;
                v_12.y = extraout_s1_73;
                v_12.x = extraout_s0_40;
                UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_1f4,v_12,(void *)0x0);
                fVar14 = UVar2.x;
                fVar15 = UVar2.y;
                fVar17 = UVar2.z;
                *(undefined4 *)((int)pvVar9 + 0x24) = uStack_1ec;
                *(undefined8 *)((int)pvVar9 + 0x1c) = uStack_1f4;
                pvVar9 = __this->m_UV;
                if (pvVar9 != (void *)0x0) {
                  fVar18 = extraout_s3_78;
                  if (*(uint *)((int)pvVar9 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    fVar14 = extraout_s0_41;
                    fVar15 = extraout_s1_74;
                    fVar17 = extraout_s2_65;
                    fVar18 = extraout_s3_79;
                  }
                  uStack_1f8 = 0;
                  uStack_1fc = 0;
                  __this_13.y = fVar15;
                  __this_13.x = fVar14;
                  UnityEngine.Vector2::_ctor(__this_13,fVar17,fVar18,&uStack_1fc);
                  fStack_250 = 0.0;
                  v_13.y = extraout_s1_75;
                  v_13.x = extraout_s0_42;
                  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_208,v_13,(void *)0x0);
                  fVar14 = UVar2.x;
                  fVar15 = UVar2.y;
                  fVar17 = UVar2.z;
                  *(undefined4 *)((int)pvVar9 + 0x30) = uStack_200;
                  *(undefined8 *)((int)pvVar9 + 0x28) = uStack_208;
                  pvVar9 = __this->m_UV;
                  if (pvVar9 != (void *)0x0) {
                    fVar18 = extraout_s3_80;
                    if (*(uint *)((int)pvVar9 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar14 = extraout_s0_43;
                      fVar15 = extraout_s1_76;
                      fVar17 = extraout_s2_66;
                      fVar18 = extraout_s3_81;
                    }
                    uStack_20c = 0;
                    uStack_210 = 0;
                    __this_14.y = fVar15;
                    __this_14.x = fVar14;
                    UnityEngine.Vector2::_ctor(__this_14,fVar17,fVar18,&uStack_210);
                    v_14.y = extraout_s1_77;
                    v_14.x = extraout_s0_44;
                    UnityEngine.Vector2::op_Implicit(&uStack_21c,v_14,(void *)0x0);
LAB_000fbe70:
                    *(undefined4 *)((int)pvVar9 + 0x3c) = uStack_214;
                    *(undefined8 *)((int)pvVar9 + 0x34) = uStack_21c;
                    __this->m_UpdateUV = false;
                    return;
                  }
                }
              }
            }
            goto LAB_000fbe80;
          }
        }
      }
    }
    pvVar9 = __this->m_UV;
    if (pvVar9 != (void *)0x0) {
      pvVar7 = pvVar9;
      fVar18 = fVar14;
      if (*(int *)((int)pvVar9 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar7 = __this->m_UV;
        fVar14 = extraout_s0_32;
        fVar18 = extraout_s1_40;
        fVar15 = extraout_s2_28;
        fVar17 = extraout_s3_40;
        if (pvVar7 == (void *)0x0) goto LAB_000fbe80;
      }
      pvVar12 = pvVar7;
      if (*(uint *)((int)pvVar7 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar12 = __this->m_UV;
        fVar14 = extraout_s0_33;
        fVar18 = extraout_s1_41;
        fVar15 = extraout_s2_29;
        fVar17 = extraout_s3_41;
      }
      if (pvVar12 != (void *)0x0) {
        pvVar13 = pvVar12;
        if (*(uint *)((int)pvVar12 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar13 = __this->m_UV;
          fVar14 = extraout_s0_34;
          fVar18 = extraout_s1_42;
          fVar15 = extraout_s2_30;
          fVar17 = extraout_s3_42;
          if (pvVar13 == (void *)0x0) goto LAB_000fbe80;
        }
        if (*(uint *)((int)pvVar13 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar14 = extraout_s0_35;
          fVar18 = extraout_s1_43;
          fVar15 = extraout_s2_31;
          fVar17 = extraout_s3_43;
        }
        uStack_88 = 0;
        uStack_8c = 0;
        __this_15.y = fVar18;
        __this_15.x = fVar14;
        UnityEngine.Vector2::_ctor(__this_15,fVar15,fVar17,&uStack_8c);
        v_15.y = extraout_s1_44;
        v_15.x = extraout_s0_36;
        UnityEngine.Vector2::op_Implicit(&uStack_98,v_15,(void *)0x0);
        *(undefined4 *)((int)pvVar13 + 0x3c) = uStack_90;
        *(ulonglong *)((int)pvVar13 + 0x34) = CONCAT44(uStack_94,uStack_98);
        *(undefined4 *)((int)pvVar12 + 0x30) = uStack_90;
        *(ulonglong *)((int)pvVar12 + 0x28) = CONCAT44(uStack_94,uStack_98);
        *(undefined4 *)((int)pvVar7 + 0x24) = uStack_90;
        *(ulonglong *)((int)pvVar7 + 0x1c) = CONCAT44(uStack_94,uStack_98);
        *(undefined4 *)((int)pvVar9 + 0x18) = uStack_90;
        *(ulonglong *)((int)pvVar9 + 0x10) = CONCAT44(uStack_94,uStack_98);
        __this->m_UpdateVertices = false;
        return;
      }
    }
LAB_000fbe80:
    uVar27 = func_0x00e899f0();
    iVar4 = (int)uVar27;
    *(int *)(iVar4 + 0x10) = (int)((ulonglong)uVar27 >> 0x20);
    *(undefined4 *)(iVar4 + 0x14) = extraout_r2;
    *(undefined4 *)(iVar4 + 0x18) = extraout_r3;
    *(float *)(iVar4 + 0x1c) = fStack_250;
    return;
  }
  pvVar9 = (void *)((int)register0x00000054 + -0x50);
  uVar8 = (undefined4)in_stack_ffffffa8;
  puVar29 = (undefined4 *)((ulonglong)in_stack_ffffffa8 >> 0x20);
  if ((void *)(uint)__this->m_bLoadMateMode == (void *)0x0) {
LAB_000f6204:
    if ((__this->m_Material == (UnityEngine_Material *)0x0) ||
       (pUVar6 = UnityEngine.Material::get_mainTexture(__this->m_Material,(void *)0x0),
       pUVar6 == (UnityEngine_Texture *)0x0)) goto LAB_000f6750;
    func_0x00e97d5c((int)register0x00000054 + -0x58,4);
    pvVar7 = (void *)(*(code *)*puVar29)(uVar8);
    if ((__this->m_Material == (UnityEngine_Material *)0x0) ||
       (pUVar6 = UnityEngine.Material::get_mainTexture(__this->m_Material,(void *)0x0),
       pUVar6 == (UnityEngine_Texture *)0x0)) goto LAB_000f6750;
  }
  else {
    pRVar3 = Res2DManager::GetInstance((void *)(uint)__this->m_bLoadMateMode,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      pvVar9 = pRVar3->vMaterial;
    }
    if (pRVar3 == (Res2DManager *)0x0 || pvVar9 == (void *)0x0) goto LAB_000f6750;
    uVar10 = __this->m_MaterialId;
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)((int)pvVar9 + uVar10 * 4 + 0x10);
    pUVar5 = (UnityEngine_Material *)0x0;
    if (iVar4 != 0) {
      pUVar5 = *(UnityEngine_Material **)(iVar4 + 0xc);
    }
    if ((iVar4 == 0 || pUVar5 == (UnityEngine_Material *)0x0) ||
       (pUVar6 = UnityEngine.Material::get_mainTexture(pUVar5,(void *)0x0),
       pUVar6 == (UnityEngine_Texture *)0x0)) goto LAB_000f6750;
    func_0x00e97d5c((int)register0x00000054 + -0x58,4);
    uVar27 = (*(code *)*puVar29)(uVar8);
    pvVar7 = (void *)uVar27;
    pRVar3 = Res2DManager::GetInstance(pvVar7,(void *)((ulonglong)uVar27 >> 0x20));
    if (pRVar3 != (Res2DManager *)0x0) {
      pvVar9 = pRVar3->vMaterial;
    }
    if (pRVar3 == (Res2DManager *)0x0 || pvVar9 == (void *)0x0) goto LAB_000f6750;
    uVar10 = __this->m_MaterialId;
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)((int)pvVar9 + uVar10 * 4 + 0x10);
    pUVar5 = (UnityEngine_Material *)0x0;
    if (iVar4 != 0) {
      pUVar5 = *(UnityEngine_Material **)(iVar4 + 0xc);
    }
    if (iVar4 == 0 || pUVar5 == (UnityEngine_Material *)0x0) goto LAB_000f6750;
    pUVar6 = UnityEngine.Material::get_mainTexture(pUVar5,(void *)0x0);
    if (pUVar6 == (UnityEngine_Texture *)0x0) {
      func_0x00e899f0();
      goto LAB_000f6204;
    }
  }
  func_0x00e97d5c((int)register0x00000054 + -0x58,5);
  uVar8 = (*(code *)*puVar29)(uVar8);
  pUVar11 = &__this->m_TextureRect;
  uVar27 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
  uVar25 = FixedToFP(CONCAT44(pvVar7,pvVar7),0,0,0,0x20);
  uVar26 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),1.0 / (float)uVar27);
  uVar24 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),1.0 / (float)uVar25);
  __this_65.m_Width = (float)uVar25;
  __this_65.m_XMin = (float)(int)uVar27;
  __this_65.m_YMin = (float)(int)((ulonglong)uVar27 >> 0x20);
  __this_65.m_Height = (float)((ulonglong)uVar25 >> 0x20);
  fVar14 = UnityEngine.Rect::get_xMin(__this_65,pUVar11);
  __this_66.m_YMin = (float)extraout_s1;
  __this_66.m_XMin = fVar14;
  __this_66.m_Width = (float)extraout_s2;
  __this_66.m_Height = extraout_s3;
  fVar14 = UnityEngine.Rect::get_xMax(__this_66,pUVar11);
  __this_67.m_YMin = (float)extraout_s1_00;
  __this_67.m_XMin = fVar14;
  __this_67.m_Width = (float)extraout_s2_00;
  __this_67.m_Height = extraout_s3_00;
  fVar14 = UnityEngine.Rect::get_yMax(__this_67,pUVar11);
  __this_68.m_YMin = (float)extraout_s1_01;
  __this_68.m_XMin = fVar14;
  __this_68.m_Width = (float)extraout_s2_01;
  __this_68.m_Height = extraout_s3_01;
  fVar14 = UnityEngine.Rect::get_yMin(__this_68,pUVar11);
  uVar25 = FloatVectorMult(uVar26,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  pvVar9 = __this->m_UV;
  uVar27 = FloatVectorMult(uVar26,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
  FloatVectorMult(uVar24,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
  FloatVectorMult(uVar24,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  FloatVectorSub(0x3f8000003f800000,uVar27,2,0x20);
  FloatVectorSub(0x3f8000003f800000,uVar25,2,0x20);
  if (__this->m_FlipX == false) {
    if (__this->m_FlipY == false) {
      if (pvVar9 != (void *)0x0) {
        fVar15 = extraout_s1_02;
        fVar17 = extraout_s2_02;
        fVar18 = extraout_s3_02;
        if (*(int *)((int)pvVar9 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar14 = extraout_s0_23;
          fVar15 = extraout_s1_27;
          fVar17 = extraout_s2_15;
          fVar18 = extraout_s3_24;
        }
        __this_16.y = fVar15;
        __this_16.x = fVar14;
        UnityEngine.Vector2::_ctor
                  (__this_16,fVar17,fVar18,(void *)((int)register0x00000054 + -0x60));
        uStack_1a0 = 0;
        v_16.y = extraout_s1_28;
        v_16.x = extraout_s0_24;
        UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_6c,v_16,(void *)0x0);
        fVar14 = UVar2.x;
        fVar15 = UVar2.y;
        fVar17 = UVar2.z;
        *(undefined4 **)((int)pvVar9 + 0x18) = uStack_64;
        *(ulonglong *)((int)pvVar9 + 0x10) = CONCAT44(uStack_68,uStack_6c);
        pvVar9 = __this->m_UV;
        if (pvVar9 != (void *)0x0) {
          fVar18 = extraout_s3_25;
          if (*(uint *)((int)pvVar9 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar14 = extraout_s0_25;
            fVar15 = extraout_s1_29;
            fVar17 = extraout_s2_16;
            fVar18 = extraout_s3_26;
          }
          uStack_70 = 0;
          uStack_74 = 0;
          __this_17.y = fVar15;
          __this_17.x = fVar14;
          UnityEngine.Vector2::_ctor(__this_17,fVar17,fVar18,&uStack_74);
          uStack_1a0 = 0;
          v_17.y = extraout_s1_30;
          v_17.x = extraout_s0_26;
          UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_80,v_17,(void *)0x0);
          fVar14 = UVar2.x;
          fVar15 = UVar2.y;
          fVar17 = UVar2.z;
          *(undefined4 *)((int)pvVar9 + 0x24) = uStack_78;
          *(ulonglong *)((int)pvVar9 + 0x1c) = CONCAT44(uStack_7c,uStack_80);
          pvVar9 = __this->m_UV;
          if (pvVar9 != (void *)0x0) {
            fVar18 = extraout_s3_27;
            if (*(uint *)((int)pvVar9 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar14 = extraout_s0_27;
              fVar15 = extraout_s1_31;
              fVar17 = extraout_s2_17;
              fVar18 = extraout_s3_28;
            }
            uStack_84 = 0;
            uStack_88 = 0;
            __this_18.y = fVar15;
            __this_18.x = fVar14;
            UnityEngine.Vector2::_ctor(__this_18,fVar17,fVar18,&uStack_88);
            uStack_1a0 = 0;
            v_18.y = extraout_s1_32;
            v_18.x = extraout_s0_28;
            UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_94,v_18,(void *)0x0);
            fVar14 = UVar2.x;
            fVar15 = UVar2.y;
            fVar17 = UVar2.z;
            *(undefined4 *)((int)pvVar9 + 0x30) = uStack_8c;
            *(ulonglong *)((int)pvVar9 + 0x28) = CONCAT44(uStack_90,uStack_94);
            pvVar9 = __this->m_UV;
            if (pvVar9 != (void *)0x0) {
              fVar18 = extraout_s3_29;
              if (*(uint *)((int)pvVar9 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                fVar14 = extraout_s0_29;
                fVar15 = extraout_s1_33;
                fVar17 = extraout_s2_18;
                fVar18 = extraout_s3_30;
              }
              uStack_98 = 0;
              uStack_9c = 0;
              __this_19.y = fVar15;
              __this_19.x = fVar14;
              UnityEngine.Vector2::_ctor(__this_19,fVar17,fVar18,&uStack_9c);
              uStack_1a0 = 0;
              v_19.y = extraout_s1_34;
              v_19.x = extraout_s0_30;
              UnityEngine.Vector2::op_Implicit(&uStack_a8,v_19,(void *)0x0);
              uVar27 = CONCAT44(uStack_a4,uStack_a8);
              uStack_190 = uStack_a0;
              goto LAB_000f672a;
            }
          }
        }
      }
    }
    else if (pvVar9 != (void *)0x0) {
      fVar15 = extraout_s1_02;
      fVar17 = extraout_s2_02;
      fVar18 = extraout_s3_02;
      if (*(int *)((int)pvVar9 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar14 = extraout_s0_07;
        fVar15 = extraout_s1_11;
        fVar17 = extraout_s2_07;
        fVar18 = extraout_s3_10;
      }
      uStack_fc = 0;
      uStack_100 = 0;
      __this_20.y = fVar15;
      __this_20.x = fVar14;
      UnityEngine.Vector2::_ctor(__this_20,fVar17,fVar18,&uStack_100);
      uStack_1a0 = 0;
      v_20.y = extraout_s1_12;
      v_20.x = extraout_s0_08;
      UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_10c,v_20,(void *)0x0);
      fVar14 = UVar2.x;
      fVar15 = UVar2.y;
      fVar17 = UVar2.z;
      *(undefined4 *)((int)pvVar9 + 0x18) = uStack_104;
      *(ulonglong *)((int)pvVar9 + 0x10) = CONCAT44(uStack_108,uStack_10c);
      pvVar9 = __this->m_UV;
      if (pvVar9 != (void *)0x0) {
        fVar18 = extraout_s3_11;
        if (*(uint *)((int)pvVar9 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar14 = extraout_s0_09;
          fVar15 = extraout_s1_13;
          fVar17 = extraout_s2_08;
          fVar18 = extraout_s3_12;
        }
        uStack_110 = 0;
        uStack_114 = 0;
        __this_21.y = fVar15;
        __this_21.x = fVar14;
        UnityEngine.Vector2::_ctor(__this_21,fVar17,fVar18,&uStack_114);
        uStack_1a0 = 0;
        v_21.y = extraout_s1_14;
        v_21.x = extraout_s0_10;
        UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_120,v_21,(void *)0x0);
        fVar14 = UVar2.x;
        fVar15 = UVar2.y;
        fVar17 = UVar2.z;
        *(undefined4 *)((int)pvVar9 + 0x24) = uStack_118;
        *(ulonglong *)((int)pvVar9 + 0x1c) = CONCAT44(uStack_11c,uStack_120);
        pvVar9 = __this->m_UV;
        if (pvVar9 != (void *)0x0) {
          fVar18 = extraout_s3_13;
          if (*(uint *)((int)pvVar9 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar14 = extraout_s0_11;
            fVar15 = extraout_s1_15;
            fVar17 = extraout_s2_09;
            fVar18 = extraout_s3_14;
          }
          uStack_124 = 0;
          uStack_128 = 0;
          __this_22.y = fVar15;
          __this_22.x = fVar14;
          UnityEngine.Vector2::_ctor(__this_22,fVar17,fVar18,&uStack_128);
          uStack_1a0 = 0;
          v_22.y = extraout_s1_16;
          v_22.x = extraout_s0_12;
          UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_134,v_22,(void *)0x0);
          fVar14 = UVar2.x;
          fVar15 = UVar2.y;
          fVar17 = UVar2.z;
          *(undefined4 *)((int)pvVar9 + 0x30) = uStack_12c;
          *(ulonglong *)((int)pvVar9 + 0x28) = CONCAT44(uStack_130,uStack_134);
          pvVar9 = __this->m_UV;
          if (pvVar9 != (void *)0x0) {
            fVar18 = extraout_s3_15;
            if (*(uint *)((int)pvVar9 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar14 = extraout_s0_13;
              fVar15 = extraout_s1_17;
              fVar17 = extraout_s2_10;
              fVar18 = extraout_s3_16;
            }
            uStack_138 = 0;
            uStack_13c = 0;
            __this_23.y = fVar15;
            __this_23.x = fVar14;
            UnityEngine.Vector2::_ctor(__this_23,fVar17,fVar18,&uStack_13c);
            uStack_1a0 = 0;
            v_23.y = extraout_s1_18;
            v_23.x = extraout_s0_14;
            UnityEngine.Vector2::op_Implicit(&uStack_148,v_23,(void *)0x0);
            uVar27 = CONCAT44(uStack_144,uStack_148);
            uStack_190 = uStack_140;
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (__this->m_FlipY == false) {
    if (pvVar9 != (void *)0x0) {
      fVar15 = extraout_s1_02;
      fVar17 = extraout_s2_02;
      fVar18 = extraout_s3_02;
      if (*(int *)((int)pvVar9 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar14 = extraout_s0_15;
        fVar15 = extraout_s1_19;
        fVar17 = extraout_s2_11;
        fVar18 = extraout_s3_17;
      }
      uStack_b0 = 0;
      __this_24.y = fVar15;
      __this_24.x = fVar14;
      UnityEngine.Vector2::_ctor(__this_24,fVar17,fVar18,&uStack_b0);
      uStack_1a0 = 0;
      v_24.y = extraout_s1_20;
      v_24.x = extraout_s0_16;
      UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_bc,v_24,(void *)0x0);
      fVar14 = UVar2.x;
      fVar15 = UVar2.y;
      fVar17 = UVar2.z;
      *(undefined4 *)((int)pvVar9 + 0x18) = uStack_b4;
      *(undefined8 *)((int)pvVar9 + 0x10) = uStack_bc;
      pvVar9 = __this->m_UV;
      if (pvVar9 != (void *)0x0) {
        fVar18 = extraout_s3_18;
        if (*(uint *)((int)pvVar9 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar14 = extraout_s0_17;
          fVar15 = extraout_s1_21;
          fVar17 = extraout_s2_12;
          fVar18 = extraout_s3_19;
        }
        uStack_c0 = 0;
        uStack_c4 = 0;
        __this_25.y = fVar15;
        __this_25.x = fVar14;
        UnityEngine.Vector2::_ctor(__this_25,fVar17,fVar18,&uStack_c4);
        uStack_1a0 = 0;
        v_25.y = extraout_s1_22;
        v_25.x = extraout_s0_18;
        UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_d0,v_25,(void *)0x0);
        fVar14 = UVar2.x;
        fVar15 = UVar2.y;
        fVar17 = UVar2.z;
        *(undefined4 *)((int)pvVar9 + 0x24) = uStack_c8;
        *(undefined8 *)((int)pvVar9 + 0x1c) = uStack_d0;
        pvVar9 = __this->m_UV;
        if (pvVar9 != (void *)0x0) {
          fVar18 = extraout_s3_20;
          if (*(uint *)((int)pvVar9 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar14 = extraout_s0_19;
            fVar15 = extraout_s1_23;
            fVar17 = extraout_s2_13;
            fVar18 = extraout_s3_21;
          }
          uStack_d4 = 0;
          uStack_d8 = 0;
          __this_26.y = fVar15;
          __this_26.x = fVar14;
          UnityEngine.Vector2::_ctor(__this_26,fVar17,fVar18,&uStack_d8);
          uStack_1a0 = 0;
          v_26.y = extraout_s1_24;
          v_26.x = extraout_s0_20;
          UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_e4,v_26,(void *)0x0);
          fVar14 = UVar2.x;
          fVar15 = UVar2.y;
          fVar17 = UVar2.z;
          *(undefined4 *)((int)pvVar9 + 0x30) = uStack_dc;
          *(ulonglong *)((int)pvVar9 + 0x28) = CONCAT44(uStack_e0,uStack_e4);
          pvVar9 = __this->m_UV;
          if (pvVar9 != (void *)0x0) {
            fVar18 = extraout_s3_22;
            if (*(uint *)((int)pvVar9 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar14 = extraout_s0_21;
              fVar15 = extraout_s1_25;
              fVar17 = extraout_s2_14;
              fVar18 = extraout_s3_23;
            }
            uStack_e8 = 0;
            uStack_ec = 0;
            __this_27.y = fVar15;
            __this_27.x = fVar14;
            UnityEngine.Vector2::_ctor(__this_27,fVar17,fVar18,&uStack_ec);
            uStack_1a0 = 0;
            v_27.y = extraout_s1_26;
            v_27.x = extraout_s0_22;
            UnityEngine.Vector2::op_Implicit(&uStack_f8,v_27,(void *)0x0);
            uVar27 = CONCAT44(uStack_f4,uStack_f8);
            uStack_190 = uStack_f0;
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (pvVar9 != (void *)0x0) {
    fVar15 = extraout_s1_02;
    fVar17 = extraout_s2_02;
    fVar18 = extraout_s3_02;
    if (*(int *)((int)pvVar9 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      fVar14 = extraout_s0;
      fVar15 = extraout_s1_03;
      fVar17 = extraout_s2_03;
      fVar18 = extraout_s3_03;
    }
    uStack_14c = 0;
    uStack_150 = 0;
    __this_28.y = fVar15;
    __this_28.x = fVar14;
    UnityEngine.Vector2::_ctor(__this_28,fVar17,fVar18,&uStack_150);
    uStack_1a0 = 0;
    v_28.y = extraout_s1_04;
    v_28.x = extraout_s0_00;
    UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_15c,v_28,(void *)0x0);
    fVar14 = UVar2.x;
    fVar15 = UVar2.y;
    fVar17 = UVar2.z;
    *(undefined4 *)((int)pvVar9 + 0x18) = uStack_154;
    *(ulonglong *)((int)pvVar9 + 0x10) = CONCAT44(uStack_158,uStack_15c);
    pvVar9 = __this->m_UV;
    if (pvVar9 != (void *)0x0) {
      fVar18 = extraout_s3_04;
      if (*(uint *)((int)pvVar9 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar14 = extraout_s0_01;
        fVar15 = extraout_s1_05;
        fVar17 = extraout_s2_04;
        fVar18 = extraout_s3_05;
      }
      uStack_160 = 0;
      uStack_164 = 0;
      __this_29.y = fVar15;
      __this_29.x = fVar14;
      UnityEngine.Vector2::_ctor(__this_29,fVar17,fVar18,&uStack_164);
      uStack_1a0 = 0;
      v_29.y = extraout_s1_06;
      v_29.x = extraout_s0_02;
      UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_170,v_29,(void *)0x0);
      fVar14 = UVar2.x;
      fVar15 = UVar2.y;
      fVar17 = UVar2.z;
      *(undefined4 *)((int)pvVar9 + 0x24) = uStack_168;
      *(ulonglong *)((int)pvVar9 + 0x1c) = CONCAT44(uStack_16c,uStack_170);
      pvVar9 = __this->m_UV;
      if (pvVar9 != (void *)0x0) {
        fVar18 = extraout_s3_06;
        if (*(uint *)((int)pvVar9 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar14 = extraout_s0_03;
          fVar15 = extraout_s1_07;
          fVar17 = extraout_s2_05;
          fVar18 = extraout_s3_07;
        }
        uStack_174 = 0;
        uStack_178 = 0;
        __this_30.y = fVar15;
        __this_30.x = fVar14;
        UnityEngine.Vector2::_ctor(__this_30,fVar17,fVar18,&uStack_178);
        uStack_1a0 = 0;
        v_30.y = extraout_s1_08;
        v_30.x = extraout_s0_04;
        UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_184,v_30,(void *)0x0);
        fVar14 = UVar2.x;
        fVar15 = UVar2.y;
        fVar17 = UVar2.z;
        *(undefined4 *)((int)pvVar9 + 0x30) = uStack_17c;
        *(ulonglong *)((int)pvVar9 + 0x28) = CONCAT44(uStack_180,uStack_184);
        pvVar9 = __this->m_UV;
        if (pvVar9 != (void *)0x0) {
          fVar18 = extraout_s3_08;
          if (*(uint *)((int)pvVar9 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
            fVar14 = extraout_s0_05;
            fVar15 = extraout_s1_09;
            fVar17 = extraout_s2_06;
            fVar18 = extraout_s3_09;
          }
          uStack_188 = 0;
          uStack_18c = 0;
          __this_31.y = fVar15;
          __this_31.x = fVar14;
          UnityEngine.Vector2::_ctor(__this_31,fVar17,fVar18,&uStack_18c);
          uStack_1a0 = 0;
          v_31.y = extraout_s1_10;
          v_31.x = extraout_s0_06;
          UnityEngine.Vector2::op_Implicit(&uStack_198,v_31,(void *)0x0);
          uVar27 = CONCAT44(uStack_194,uStack_198);
LAB_000f672a:
          *(undefined4 *)((int)pvVar9 + 0x3c) = uStack_190;
          *(undefined8 *)((int)pvVar9 + 0x34) = uVar27;
          __this->m_UpdateUV = false;
          return;
        }
      }
    }
  }
LAB_000f6750:
  func_0x00e899f0();
  return;
}



// void UISpriteX__UpdateClipUV (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xf7398

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::UpdateClipUV(UISpriteX *__this,void *method)

{
  UnityEngine_Vector2 v;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 v_00;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 v_01;
  UnityEngine_Vector2 __this_02;
  UnityEngine_Vector2 v_02;
  UnityEngine_Vector2 __this_03;
  UnityEngine_Vector2 v_03;
  UnityEngine_Vector2 __this_04;
  UnityEngine_Vector2 v_04;
  UnityEngine_Vector2 __this_05;
  UnityEngine_Vector2 v_05;
  UnityEngine_Vector2 __this_06;
  UnityEngine_Vector2 v_06;
  UnityEngine_Vector2 __this_07;
  UnityEngine_Vector2 v_07;
  UnityEngine_Vector2 __this_08;
  UnityEngine_Vector2 v_08;
  UnityEngine_Vector2 __this_09;
  UnityEngine_Vector2 v_09;
  UnityEngine_Vector2 __this_10;
  UnityEngine_Vector2 v_10;
  UnityEngine_Vector2 __this_11;
  UnityEngine_Vector2 v_11;
  UnityEngine_Vector2 __this_12;
  UnityEngine_Vector2 v_12;
  UnityEngine_Vector2 __this_13;
  UnityEngine_Vector2 v_13;
  UnityEngine_Vector2 __this_14;
  UnityEngine_Vector2 v_14;
  UnityEngine_Vector2 __this_15;
  UnityEngine_Vector2 v_15;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect __this_17;
  UnityEngine_Rect __this_18;
  UnityEngine_Rect __this_19;
  UnityEngine_Rect __this_20;
  UnityEngine_Rect __this_21;
  UnityEngine_Rect __this_22;
  UnityEngine_Rect __this_23;
  UnityEngine_Rect __this_24;
  UnityEngine_Rect __this_25;
  UnityEngine_Rect __this_26;
  UnityEngine_Rect __this_27;
  UnityEngine_Rect __this_28;
  UnityEngine_Rect __this_29;
  UnityEngine_Rect __this_30;
  UnityEngine_Rect __this_31;
  UnityEngine_Rect __this_32;
  UnityEngine_Rect __this_33;
  UnityEngine_Rect __this_34;
  UnityEngine_Rect __this_35;
  UnityEngine_Rect __this_36;
  UnityEngine_Rect __this_37;
  UnityEngine_Rect __this_38;
  UnityEngine_Rect __this_39;
  UnityEngine_Rect __this_40;
  UnityEngine_Rect __this_41;
  UnityEngine_Rect __this_42;
  UnityEngine_Rect __this_43;
  UnityEngine_Rect __this_44;
  UnityEngine_Rect __this_45;
  UnityEngine_Rect __this_46;
  UnityEngine_Rect __this_47;
  UnityEngine_Rect __this_48;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  undefined4 extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  undefined4 extraout_r0_30;
  Res2DManager *pRVar3;
  int iVar4;
  UnityEngine_Material *pUVar5;
  UnityEngine_Texture *pUVar6;
  undefined4 uVar7;
  void *extraout_r1;
  void *extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *pvVar8;
  UnityEngine_Rect *method_00;
  void *pvVar9;
  uint uVar10;
  void *pvVar11;
  void *pvVar12;
  UnityEngine_Rect *method_01;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  float extraout_s0_16;
  float extraout_s0_17;
  float extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  float extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  float extraout_s0_24;
  float extraout_s0_25;
  float extraout_s0_26;
  float extraout_s0_27;
  float extraout_s0_28;
  float extraout_s0_29;
  float extraout_s0_30;
  float extraout_s0_31;
  float extraout_s0_32;
  float extraout_s0_33;
  float extraout_s0_34;
  float extraout_s0_35;
  float extraout_s0_36;
  undefined4 in_s1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  float fVar13;
  float extraout_s1_34;
  float extraout_s1_35;
  float extraout_s1_36;
  float extraout_s1_37;
  float extraout_s1_38;
  float extraout_s1_39;
  float extraout_s1_40;
  float extraout_s1_41;
  float extraout_s1_42;
  float extraout_s1_43;
  float extraout_s1_44;
  float extraout_s1_45;
  float extraout_s1_46;
  float extraout_s1_47;
  float extraout_s1_48;
  float extraout_s1_49;
  float extraout_s1_50;
  float extraout_s1_51;
  float extraout_s1_52;
  float extraout_s1_53;
  float extraout_s1_54;
  float extraout_s1_55;
  float extraout_s1_56;
  float extraout_s1_57;
  float extraout_s1_58;
  float extraout_s1_59;
  float extraout_s1_60;
  float extraout_s1_61;
  float extraout_s1_62;
  float extraout_s1_63;
  float extraout_s1_64;
  float extraout_s1_65;
  float fVar14;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 extraout_s2_26;
  undefined4 extraout_s2_27;
  undefined4 extraout_s2_28;
  undefined4 extraout_s2_29;
  undefined4 extraout_s2_30;
  undefined4 extraout_s2_31;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 extraout_s2_35;
  undefined4 extraout_s2_36;
  undefined4 extraout_s2_37;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  undefined4 uVar15;
  undefined4 extraout_s2_41;
  undefined4 extraout_s2_42;
  float fVar16;
  float extraout_s2_43;
  float extraout_s2_44;
  float extraout_s2_45;
  float extraout_s2_46;
  float extraout_s2_47;
  float extraout_s2_48;
  float extraout_s2_49;
  float extraout_s2_50;
  float extraout_s2_51;
  float extraout_s2_52;
  float extraout_s2_53;
  float extraout_s2_54;
  float extraout_s2_55;
  float extraout_s2_56;
  float extraout_s2_57;
  float extraout_s2_58;
  float in_s3;
  float extraout_s3;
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
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float extraout_s3_29;
  float extraout_s3_30;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float extraout_s3_41;
  float extraout_s3_42;
  float fVar17;
  float extraout_s3_43;
  float extraout_s3_44;
  float extraout_s3_45;
  float extraout_s3_46;
  float extraout_s3_47;
  float extraout_s3_48;
  float extraout_s3_49;
  float extraout_s3_50;
  float extraout_s3_51;
  float extraout_s3_52;
  float extraout_s3_53;
  float extraout_s3_54;
  float extraout_s3_55;
  float extraout_s3_56;
  float extraout_s3_57;
  float extraout_s3_58;
  float extraout_s3_59;
  float extraout_s3_60;
  float extraout_s3_61;
  float extraout_s3_62;
  float extraout_s3_63;
  float extraout_s3_64;
  float extraout_s3_65;
  float extraout_s3_66;
  float extraout_s3_67;
  float extraout_s3_68;
  float extraout_s3_69;
  float extraout_s3_70;
  undefined8 in_d2;
  undefined8 uVar18;
  undefined8 in_d3;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  float fStack_250;
  undefined8 uStack_21c;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined8 uStack_208;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined8 uStack_1a4;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined8 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [8];
  undefined1 auStack_d4 [8];
  undefined1 auStack_cc [8];
  undefined1 auStack_c4 [44];
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_78 = 0;
  uStack_84 = 0;
  uStack_7c = 0;
  fVar14 = (__this->m_Size).x;
  fStack_250 = (__this->m_Size).y;
  uVar25 = FloatVectorMult(CONCAT44(in_s3,fVar14),0x3f0000003f000000,2,0x20);
  uVar24 = FloatVectorMult(CONCAT44(in_s1,fStack_250),0x3f0000003f000000,2,0x20);
  uVar25 = FloatVectorSub(CONCAT44((int)((ulonglong)in_d2 >> 0x20),(__this->m_Position).x),uVar25,2,
                          0x20);
  uVar24 = FloatVectorSub(CONCAT44((int)((ulonglong)in_d3 >> 0x20),(__this->m_Position).y),uVar24,2,
                          0x20);
  uVar26 = FPToFixed(uVar25,0,0,3,0x20);
  uVar25 = FPToFixed(uVar24,0,0,3,0x20);
  uVar24 = FixedToFP(uVar26,0,0,0,0x20);
  uVar25 = FixedToFP(uVar25,0,0,0,0x20);
  __this_16.m_YMin = (float)in_s1;
  __this_16.m_XMin = fStack_250;
  __this_16.m_Width = fVar14;
  __this_16.m_Height = in_s3;
  UnityEngine.Rect::_ctor
            (__this_16,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),(float)uVar25,
             (float)((ulonglong)uVar25 >> 0x20),&uStack_78);
  method_00 = &__this->m_UVClipRect;
  __this_17.m_YMin = (float)extraout_s1;
  __this_17.m_XMin = (float)extraout_s0;
  __this_17.m_Width = (float)extraout_s2;
  __this_17.m_Height = extraout_s3;
  fVar14 = UnityEngine.Rect::get_xMin(__this_17,method_00);
  __this_18.m_YMin = (float)extraout_s1_00;
  __this_18.m_XMin = fVar14;
  __this_18.m_Width = (float)extraout_s2_00;
  __this_18.m_Height = extraout_s3_00;
  UnityEngine.Rect::get_xMax(__this_18,&uStack_78);
  fVar14 = extraout_r0_00;
  fVar13 = extraout_s2_01;
  fVar16 = extraout_s3_01;
  if (extraout_r0 <= extraout_r0_00) {
    __this_19.m_YMin = extraout_r0_00;
    __this_19.m_XMin = extraout_r0_00;
    __this_19.m_Width = extraout_s2_01;
    __this_19.m_Height = extraout_s3_01;
    fVar14 = UnityEngine.Rect::get_xMax(__this_19,method_00);
    __this_20.m_YMin = (float)extraout_s1_01;
    __this_20.m_XMin = fVar14;
    __this_20.m_Width = (float)extraout_s2_02;
    __this_20.m_Height = extraout_s3_02;
    UnityEngine.Rect::get_xMin(__this_20,&uStack_78);
    fVar14 = extraout_r0_02;
    fVar13 = extraout_s2_03;
    fVar16 = extraout_s3_03;
    if (extraout_r0_02 <= extraout_r0_01) {
      __this_21.m_YMin = extraout_r0_02;
      __this_21.m_XMin = extraout_r0_02;
      __this_21.m_Width = extraout_s2_03;
      __this_21.m_Height = extraout_s3_03;
      fVar14 = UnityEngine.Rect::get_yMin(__this_21,method_00);
      __this_22.m_YMin = (float)extraout_s1_02;
      __this_22.m_XMin = fVar14;
      __this_22.m_Width = (float)extraout_s2_04;
      __this_22.m_Height = extraout_s3_04;
      UnityEngine.Rect::get_yMax(__this_22,&uStack_78);
      fVar14 = extraout_r0_04;
      fVar13 = extraout_s2_05;
      fVar16 = extraout_s3_05;
      if (extraout_r0_03 <= extraout_r0_04) {
        __this_23.m_YMin = extraout_r0_04;
        __this_23.m_XMin = extraout_r0_04;
        __this_23.m_Width = extraout_s2_05;
        __this_23.m_Height = extraout_s3_05;
        fVar14 = UnityEngine.Rect::get_yMax(__this_23,method_00);
        __this_24.m_YMin = (float)extraout_s1_03;
        __this_24.m_XMin = fVar14;
        __this_24.m_Width = (float)extraout_s2_06;
        __this_24.m_Height = extraout_s3_06;
        UnityEngine.Rect::get_yMin(__this_24,&uStack_78);
        fVar14 = extraout_r0_06;
        fVar13 = extraout_s2_07;
        fVar16 = extraout_s3_07;
        if (extraout_r0_06 <= extraout_r0_05) {
          UVar1 = UnityEngine.Vector2::get_zero(auStack_c4,(void *)0x0);
          method_01 = &__this->m_TextureRect;
          __this_25.m_Width = (float)extraout_s2_12;
          __this_25.m_XMin = UVar1.x;
          __this_25.m_YMin = UVar1.y;
          __this_25.m_Height = extraout_s3_12;
          fVar14 = UnityEngine.Rect::get_xMin(__this_25,method_01);
          __this_26.m_YMin = (float)extraout_s1_09;
          __this_26.m_XMin = fVar14;
          __this_26.m_Width = (float)extraout_s2_13;
          __this_26.m_Height = extraout_s3_13;
          UnityEngine.Rect::get_yMax(__this_26,method_01);
          UVar1 = UnityEngine.Vector2::get_zero(auStack_cc,(void *)0x0);
          __this_27.m_Width = (float)extraout_s2_14;
          __this_27.m_XMin = UVar1.x;
          __this_27.m_YMin = UVar1.y;
          __this_27.m_Height = extraout_s3_14;
          fVar14 = UnityEngine.Rect::get_xMax(__this_27,method_01);
          __this_28.m_YMin = (float)extraout_s1_10;
          __this_28.m_XMin = fVar14;
          __this_28.m_Width = (float)extraout_s2_15;
          __this_28.m_Height = extraout_s3_15;
          UnityEngine.Rect::get_yMax(__this_28,method_01);
          UVar1 = UnityEngine.Vector2::get_zero(auStack_d4,(void *)0x0);
          __this_29.m_Width = (float)extraout_s2_16;
          __this_29.m_XMin = UVar1.x;
          __this_29.m_YMin = UVar1.y;
          __this_29.m_Height = extraout_s3_16;
          fVar14 = UnityEngine.Rect::get_xMax(__this_29,method_01);
          __this_30.m_YMin = (float)extraout_s1_11;
          __this_30.m_XMin = fVar14;
          __this_30.m_Width = (float)extraout_s2_17;
          __this_30.m_Height = extraout_s3_17;
          UnityEngine.Rect::get_yMin(__this_30,method_01);
          UVar1 = UnityEngine.Vector2::get_zero(auStack_dc,(void *)0x0);
          __this_31.m_Width = (float)extraout_s2_18;
          __this_31.m_XMin = UVar1.x;
          __this_31.m_YMin = UVar1.y;
          __this_31.m_Height = extraout_s3_18;
          fVar14 = UnityEngine.Rect::get_xMin(__this_31,method_01);
          __this_32.m_YMin = (float)extraout_s1_12;
          __this_32.m_XMin = fVar14;
          __this_32.m_Width = (float)extraout_s2_19;
          __this_32.m_Height = extraout_s3_19;
          fVar14 = UnityEngine.Rect::get_yMin(__this_32,method_01);
          __this_33.m_YMin = (float)extraout_s1_13;
          __this_33.m_XMin = fVar14;
          __this_33.m_Width = (float)extraout_s2_20;
          __this_33.m_Height = extraout_s3_20;
          UnityEngine.Rect::get_xMin(__this_33,method_00);
          pvVar12 = __this->m_ClipOffs;
          if (pvVar12 == (void *)0x0) goto LAB_000fbe80;
          uVar7 = extraout_s1_14;
          uVar15 = extraout_s2_21;
          fVar14 = extraout_s3_21;
          if (*(int *)((int)pvVar12 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar7 = extraout_s1_15;
            uVar15 = extraout_s2_22;
            fVar14 = extraout_s3_22;
          }
          uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_15,extraout_r0_15),
                                  CONCAT44(uVar7,*(undefined4 *)((int)pvVar12 + 0x10)),2);
          __this_34.m_YMin = (float)uVar7;
          __this_34.m_XMin = (float)*(undefined4 *)((int)pvVar12 + 0x10);
          __this_34.m_Width = (float)uVar15;
          __this_34.m_Height = fVar14;
          UnityEngine.Rect::get_xMin(__this_34,&uStack_78);
          uVar24 = FloatVectorSub(uVar24,CONCAT44(extraout_r0_16,extraout_r0_16),2,0x20);
          uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar24,2);
          __this_35.m_Width = (float)extraout_s2_23;
          __this_35.m_XMin = (float)(int)uVar24;
          __this_35.m_YMin = (float)(int)((ulonglong)uVar24 >> 0x20);
          __this_35.m_Height = extraout_s3_23;
          UnityEngine.Rect::get_yMin(__this_35,method_00);
          pvVar12 = __this->m_ClipOffs;
          if (pvVar12 == (void *)0x0) goto LAB_000fbe80;
          uVar7 = extraout_s1_16;
          uVar15 = extraout_s2_24;
          fVar14 = extraout_s3_24;
          if (*(uint *)((int)pvVar12 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar7 = extraout_s1_17;
            uVar15 = extraout_s2_25;
            fVar14 = extraout_s3_25;
          }
          uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_17,extraout_r0_17),
                                  CONCAT44(uVar7,*(undefined4 *)((int)pvVar12 + 0x2c)),2);
          __this_36.m_YMin = (float)uVar7;
          __this_36.m_XMin = (float)*(undefined4 *)((int)pvVar12 + 0x2c);
          __this_36.m_Width = (float)uVar15;
          __this_36.m_Height = fVar14;
          UnityEngine.Rect::get_yMin(__this_36,&uStack_78);
          uVar24 = FloatVectorSub(uVar24,CONCAT44(extraout_r0_18,extraout_r0_18),2,0x20);
          uVar26 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar24,2,0x20);
          __this_37.m_Width = (float)extraout_s2_26;
          __this_37.m_XMin = (float)(int)uVar24;
          __this_37.m_YMin = (float)(int)((ulonglong)uVar24 >> 0x20);
          __this_37.m_Height = extraout_s3_26;
          fVar14 = UnityEngine.Rect::get_xMax(__this_37,&uStack_78);
          __this_38.m_YMin = (float)extraout_s1_18;
          __this_38.m_XMin = fVar14;
          __this_38.m_Width = (float)extraout_s2_27;
          __this_38.m_Height = extraout_s3_27;
          UnityEngine.Rect::get_xMax(__this_38,method_00);
          pvVar12 = __this->m_ClipOffs;
          if (pvVar12 == (void *)0x0) goto LAB_000fbe80;
          uVar7 = extraout_s1_19;
          uVar15 = extraout_s2_28;
          fVar14 = extraout_s3_28;
          if (*(uint *)((int)pvVar12 + 0xc) < 2) {
            func_0x00e89b48(*(uint *)((int)pvVar12 + 0xc),extraout_r0_09);
            func_0x00e89944();
            uVar7 = extraout_s1_20;
            uVar15 = extraout_s2_29;
            fVar14 = extraout_s3_29;
          }
          uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_20,extraout_r0_20),
                                  CONCAT44(uVar7,*(undefined4 *)((int)pvVar12 + 0x18)),2);
          uVar24 = FloatVectorSub(CONCAT44(extraout_r0_19,extraout_r0_19),uVar24,2,0x20);
          uVar23 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar24,2,0x20);
          __this_39.m_Width = (float)uVar15;
          __this_39.m_XMin = (float)(int)uVar24;
          __this_39.m_YMin = (float)(int)((ulonglong)uVar24 >> 0x20);
          __this_39.m_Height = fVar14;
          UnityEngine.Rect::get_yMin(__this_39,method_00);
          pvVar12 = __this->m_ClipOffs;
          if (pvVar12 == (void *)0x0) goto LAB_000fbe80;
          uVar7 = extraout_s1_21;
          uVar15 = extraout_s2_30;
          fVar14 = extraout_s3_30;
          if (*(uint *)((int)pvVar12 + 0xc) < 3) {
            func_0x00e89b48(*(uint *)((int)pvVar12 + 0xc),extraout_r0_10);
            func_0x00e89944();
            uVar7 = extraout_s1_22;
            uVar15 = extraout_s2_31;
            fVar14 = extraout_s3_31;
          }
          uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_21,extraout_r0_21),
                                  CONCAT44(uVar7,*(undefined4 *)((int)pvVar12 + 0x24)),2);
          __this_40.m_YMin = (float)uVar7;
          __this_40.m_XMin = (float)*(undefined4 *)((int)pvVar12 + 0x24);
          __this_40.m_Width = (float)uVar15;
          __this_40.m_Height = fVar14;
          UnityEngine.Rect::get_yMin(__this_40,&uStack_78);
          uVar24 = FloatVectorSub(uVar24,CONCAT44(extraout_r0_22,extraout_r0_22),2,0x20);
          uVar20 = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),uVar24,2,0x20);
          __this_41.m_Width = (float)extraout_s2_32;
          __this_41.m_XMin = (float)(int)uVar24;
          __this_41.m_YMin = (float)(int)((ulonglong)uVar24 >> 0x20);
          __this_41.m_Height = extraout_s3_32;
          fVar14 = UnityEngine.Rect::get_xMax(__this_41,&uStack_78);
          __this_42.m_YMin = (float)extraout_s1_23;
          __this_42.m_XMin = fVar14;
          __this_42.m_Width = (float)extraout_s2_33;
          __this_42.m_Height = extraout_s3_33;
          UnityEngine.Rect::get_xMax(__this_42,method_00);
          pvVar12 = __this->m_ClipOffs;
          if (pvVar12 == (void *)0x0) goto LAB_000fbe80;
          uVar7 = extraout_s1_24;
          uVar15 = extraout_s2_34;
          fVar14 = extraout_s3_34;
          if (*(uint *)((int)pvVar12 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar7 = extraout_s1_25;
            uVar15 = extraout_s2_35;
            fVar14 = extraout_s3_35;
          }
          uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_24,extraout_r0_24),
                                  CONCAT44(uVar7,*(undefined4 *)((int)pvVar12 + 0x20)),2);
          uVar24 = FloatVectorSub(CONCAT44(extraout_r0_23,extraout_r0_23),uVar24,2,0x20);
          uVar22 = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),uVar24,2,0x20);
          __this_43.m_Width = (float)uVar15;
          __this_43.m_XMin = (float)(int)uVar24;
          __this_43.m_YMin = (float)(int)((ulonglong)uVar24 >> 0x20);
          __this_43.m_Height = fVar14;
          fVar14 = UnityEngine.Rect::get_yMax(__this_43,&uStack_78);
          __this_44.m_YMin = (float)extraout_s1_26;
          __this_44.m_XMin = fVar14;
          __this_44.m_Width = (float)extraout_s2_36;
          __this_44.m_Height = extraout_s3_36;
          UnityEngine.Rect::get_yMax(__this_44,method_00);
          pvVar12 = __this->m_ClipOffs;
          if (pvVar12 == (void *)0x0) goto LAB_000fbe80;
          uVar7 = extraout_s1_27;
          uVar15 = extraout_s2_37;
          fVar14 = extraout_s3_37;
          if (*(uint *)((int)pvVar12 + 0xc) < 2) {
            func_0x00e89b48(*(uint *)((int)pvVar12 + 0xc),extraout_r0_12);
            func_0x00e89944();
            uVar7 = extraout_s1_28;
            uVar15 = extraout_s2_38;
            fVar14 = extraout_s3_38;
          }
          uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_26,extraout_r0_26),
                                  CONCAT44(uVar7,*(undefined4 *)((int)pvVar12 + 0x1c)),2);
          uVar24 = FloatVectorSub(CONCAT44(extraout_r0_25,extraout_r0_25),uVar24,2,0x20);
          uVar21 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),uVar24,2);
          __this_45.m_Width = (float)uVar15;
          __this_45.m_XMin = (float)(int)uVar24;
          __this_45.m_YMin = (float)(int)((ulonglong)uVar24 >> 0x20);
          __this_45.m_Height = fVar14;
          UnityEngine.Rect::get_xMin(__this_45,method_00);
          pvVar12 = __this->m_ClipOffs;
          if (pvVar12 == (void *)0x0) goto LAB_000fbe80;
          uVar7 = extraout_s1_29;
          uVar15 = extraout_s2_39;
          fVar14 = extraout_s3_39;
          if (*(uint *)((int)pvVar12 + 0xc) < 4) {
            func_0x00e89b48(*(uint *)((int)pvVar12 + 0xc),extraout_r0_13);
            func_0x00e89944();
            uVar7 = extraout_s1_30;
            uVar15 = extraout_s2_40;
            fVar14 = extraout_s3_40;
          }
          uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_27,extraout_r0_27),
                                  CONCAT44(uVar7,*(undefined4 *)((int)pvVar12 + 0x28)),2);
          __this_46.m_YMin = (float)uVar7;
          __this_46.m_XMin = (float)*(undefined4 *)((int)pvVar12 + 0x28);
          __this_46.m_Width = (float)uVar15;
          __this_46.m_Height = fVar14;
          UnityEngine.Rect::get_xMin(__this_46,&uStack_78);
          uVar24 = FloatVectorSub(uVar24,CONCAT44(extraout_r0_28,extraout_r0_28),2,0x20);
          uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_13,extraout_r0_13),uVar24,2);
          __this_47.m_Width = (float)extraout_s2_41;
          __this_47.m_XMin = (float)(int)uVar24;
          __this_47.m_YMin = (float)(int)((ulonglong)uVar24 >> 0x20);
          __this_47.m_Height = extraout_s3_41;
          fVar14 = UnityEngine.Rect::get_yMax(__this_47,&uStack_78);
          __this_48.m_YMin = (float)extraout_s1_31;
          __this_48.m_XMin = fVar14;
          __this_48.m_Width = (float)extraout_s2_42;
          __this_48.m_Height = extraout_s3_42;
          UnityEngine.Rect::get_yMax(__this_48,method_00);
          pvVar12 = __this->m_ClipOffs;
          if (pvVar12 == (void *)0x0) goto LAB_000fbe80;
          pvVar8 = extraout_r1;
          uVar7 = extraout_s1_32;
          if (*(int *)((int)pvVar12 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            pvVar8 = extraout_r1_00;
            uVar7 = extraout_s1_33;
          }
          uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_30,extraout_r0_30),
                                  CONCAT44(uVar7,*(undefined4 *)((int)pvVar12 + 0x14)),2);
          uVar24 = FloatVectorSub(CONCAT44(extraout_r0_29,extraout_r0_29),uVar24,2,0x20);
          uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_14,extraout_r0_14),uVar24,2);
          if ((void *)(uint)__this->m_bLoadMateMode == (void *)0x0) {
LAB_000fb95a:
            if ((__this->m_Material == (UnityEngine_Material *)0x0) ||
               (pUVar6 = UnityEngine.Material::get_mainTexture(__this->m_Material,(void *)0x0),
               pUVar6 == (UnityEngine_Texture *)0x0)) goto LAB_000fbe80;
            func_0x00e97d5c(&uStack_68,4);
            pvVar8 = (void *)(*(code *)*puStack_64)(uStack_68);
            if ((__this->m_Material == (UnityEngine_Material *)0x0) ||
               (pUVar6 = UnityEngine.Material::get_mainTexture(__this->m_Material,(void *)0x0),
               pUVar6 == (UnityEngine_Texture *)0x0)) goto LAB_000fbe80;
          }
          else {
            pRVar3 = Res2DManager::GetInstance((void *)(uint)__this->m_bLoadMateMode,pvVar8);
            if (pRVar3 != (Res2DManager *)0x0) {
              pvVar12 = pRVar3->vMaterial;
            }
            if (pRVar3 == (Res2DManager *)0x0 || pvVar12 == (void *)0x0) goto LAB_000fbe80;
            uVar10 = __this->m_MaterialId;
            if (*(uint *)((int)pvVar12 + 0xc) <= uVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)((int)pvVar12 + uVar10 * 4 + 0x10);
            pUVar5 = (UnityEngine_Material *)0x0;
            if (iVar4 != 0) {
              pUVar5 = *(UnityEngine_Material **)(iVar4 + 0xc);
            }
            if ((iVar4 == 0 || pUVar5 == (UnityEngine_Material *)0x0) ||
               (pUVar6 = UnityEngine.Material::get_mainTexture(pUVar5,(void *)0x0),
               pUVar6 == (UnityEngine_Texture *)0x0)) goto LAB_000fbe80;
            func_0x00e97d5c(&uStack_68,4);
            uVar27 = (*(code *)*puStack_64)(uStack_68);
            pvVar8 = (void *)uVar27;
            pRVar3 = Res2DManager::GetInstance(pvVar8,(void *)((ulonglong)uVar27 >> 0x20));
            if (pRVar3 != (Res2DManager *)0x0) {
              pvVar12 = pRVar3->vMaterial;
            }
            if (pRVar3 == (Res2DManager *)0x0 || pvVar12 == (void *)0x0) goto LAB_000fbe80;
            uVar10 = __this->m_MaterialId;
            if (*(uint *)((int)pvVar12 + 0xc) <= uVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)((int)pvVar12 + uVar10 * 4 + 0x10);
            pUVar5 = (UnityEngine_Material *)0x0;
            if (iVar4 != 0) {
              pUVar5 = *(UnityEngine_Material **)(iVar4 + 0xc);
            }
            if (iVar4 == 0 || pUVar5 == (UnityEngine_Material *)0x0) goto LAB_000fbe80;
            pUVar6 = UnityEngine.Material::get_mainTexture(pUVar5,(void *)0x0);
            if (pUVar6 == (UnityEngine_Texture *)0x0) {
              func_0x00e899f0();
              goto LAB_000fb95a;
            }
          }
          func_0x00e97d5c(&uStack_68,5);
          uVar7 = (*(code *)*puStack_64)(uStack_68);
          uVar27 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          fVar17 = (float)((ulonglong)uVar27 >> 0x20);
          fVar14 = 1.0;
          fVar13 = 1.0;
          pvVar12 = __this->m_UV;
          uVar18 = FixedToFP(CONCAT44(pvVar8,pvVar8),0,0,0,0x20);
          fVar16 = 1.0 / (float)uVar27;
          uVar27 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),1.0 / (float)uVar18);
          uVar20 = FloatVectorMult(uVar20,CONCAT44(fVar17,fVar16),2,0x20);
          FloatVectorMult(uVar22,uVar27,2,0x20);
          FloatVectorMult(uVar19,uVar27,2,0x20);
          uVar22 = FloatVectorMult(uVar26,CONCAT44(fVar17,fVar16),2,0x20);
          FloatVectorSub(0x3f8000003f800000,uVar20,2,0x20);
          uVar26 = FloatVectorMult(uVar21,CONCAT44(fVar17,fVar16),2,0x20);
          FloatVectorMult(uVar25,uVar27,2,0x20);
          FloatVectorMult(uVar23,uVar27,2,0x20);
          FloatVectorSub(0x3f8000003f800000,uVar22,2,0x20);
          FloatVectorSub(0x3f8000003f800000,uVar26,2,0x20);
          uVar24 = FloatVectorMult(uVar24,CONCAT44(fVar17,fVar16),2,0x20);
          FloatVectorSub(0x3f8000003f800000,uVar24,2,0x20);
          if (__this->m_FlipX == false) {
            if (__this->m_FlipY == false) {
              if (pvVar12 != (void *)0x0) {
                if (*(int *)((int)pvVar12 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar14 = extraout_s0_29;
                  fVar13 = extraout_s1_58;
                  fVar16 = extraout_s2_55;
                  fVar17 = extraout_s3_64;
                }
                uStack_e0 = 0;
                uStack_e4 = 0;
                UVar1.y = fVar13;
                UVar1.x = fVar14;
                UnityEngine.Vector2::_ctor(UVar1,fVar16,fVar17,&uStack_e4);
                fStack_250 = 0.0;
                v.y = extraout_s1_59;
                v.x = extraout_s0_30;
                UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_f0,v,(void *)0x0);
                fVar14 = UVar2.x;
                fVar13 = UVar2.y;
                fVar16 = UVar2.z;
                *(undefined4 *)((int)pvVar12 + 0x18) = uStack_e8;
                *(undefined8 *)((int)pvVar12 + 0x10) = uStack_f0;
                pvVar12 = __this->m_UV;
                if (pvVar12 != (void *)0x0) {
                  fVar17 = extraout_s3_65;
                  if (*(uint *)((int)pvVar12 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    fVar14 = extraout_s0_31;
                    fVar13 = extraout_s1_60;
                    fVar16 = extraout_s2_56;
                    fVar17 = extraout_s3_66;
                  }
                  uStack_f4 = 0;
                  uStack_f8 = 0;
                  __this_00.y = fVar13;
                  __this_00.x = fVar14;
                  UnityEngine.Vector2::_ctor(__this_00,fVar16,fVar17,&uStack_f8);
                  fStack_250 = 0.0;
                  v_00.y = extraout_s1_61;
                  v_00.x = extraout_s0_32;
                  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_104,v_00,(void *)0x0);
                  fVar14 = UVar2.x;
                  fVar13 = UVar2.y;
                  fVar16 = UVar2.z;
                  *(undefined4 *)((int)pvVar12 + 0x24) = uStack_fc;
                  *(undefined8 *)((int)pvVar12 + 0x1c) = uStack_104;
                  pvVar12 = __this->m_UV;
                  if (pvVar12 != (void *)0x0) {
                    fVar17 = extraout_s3_67;
                    if (*(uint *)((int)pvVar12 + 0xc) < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar14 = extraout_s0_33;
                      fVar13 = extraout_s1_62;
                      fVar16 = extraout_s2_57;
                      fVar17 = extraout_s3_68;
                    }
                    uStack_108 = 0;
                    uStack_10c = 0;
                    __this_01.y = fVar13;
                    __this_01.x = fVar14;
                    UnityEngine.Vector2::_ctor(__this_01,fVar16,fVar17,&uStack_10c);
                    fStack_250 = 0.0;
                    v_01.y = extraout_s1_63;
                    v_01.x = extraout_s0_34;
                    UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_118,v_01,(void *)0x0);
                    fVar14 = UVar2.x;
                    fVar13 = UVar2.y;
                    fVar16 = UVar2.z;
                    *(undefined4 *)((int)pvVar12 + 0x30) = uStack_110;
                    *(undefined8 *)((int)pvVar12 + 0x28) = uStack_118;
                    pvVar12 = __this->m_UV;
                    if (pvVar12 != (void *)0x0) {
                      fVar17 = extraout_s3_69;
                      if (*(uint *)((int)pvVar12 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        fVar14 = extraout_s0_35;
                        fVar13 = extraout_s1_64;
                        fVar16 = extraout_s2_58;
                        fVar17 = extraout_s3_70;
                      }
                      uStack_11c = 0;
                      uStack_120 = 0;
                      __this_02.y = fVar13;
                      __this_02.x = fVar14;
                      UnityEngine.Vector2::_ctor(__this_02,fVar16,fVar17,&uStack_120);
                      v_02.y = extraout_s1_65;
                      v_02.x = extraout_s0_36;
                      UnityEngine.Vector2::op_Implicit(&uStack_12c,v_02,(void *)0x0);
                      uStack_214 = uStack_124;
                      uStack_21c = uStack_12c;
                      goto LAB_000fbe70;
                    }
                  }
                }
              }
            }
            else if (pvVar12 != (void *)0x0) {
              if (*(int *)((int)pvVar12 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                fVar14 = extraout_s0_13;
                fVar13 = extraout_s1_42;
                fVar16 = extraout_s2_47;
                fVar17 = extraout_s3_50;
              }
              uStack_180 = 0;
              uStack_184 = 0;
              __this_03.y = fVar13;
              __this_03.x = fVar14;
              UnityEngine.Vector2::_ctor(__this_03,fVar16,fVar17,&uStack_184);
              fStack_250 = 0.0;
              v_03.y = extraout_s1_43;
              v_03.x = extraout_s0_14;
              UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_190,v_03,(void *)0x0);
              fVar14 = UVar2.x;
              fVar13 = UVar2.y;
              fVar16 = UVar2.z;
              *(undefined4 *)((int)pvVar12 + 0x18) = uStack_188;
              *(undefined8 *)((int)pvVar12 + 0x10) = uStack_190;
              pvVar12 = __this->m_UV;
              if (pvVar12 != (void *)0x0) {
                fVar17 = extraout_s3_51;
                if (*(uint *)((int)pvVar12 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar14 = extraout_s0_15;
                  fVar13 = extraout_s1_44;
                  fVar16 = extraout_s2_48;
                  fVar17 = extraout_s3_52;
                }
                uStack_194 = 0;
                uStack_198 = 0;
                __this_04.y = fVar13;
                __this_04.x = fVar14;
                UnityEngine.Vector2::_ctor(__this_04,fVar16,fVar17,&uStack_198);
                fStack_250 = 0.0;
                v_04.y = extraout_s1_45;
                v_04.x = extraout_s0_16;
                UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_1a4,v_04,(void *)0x0);
                fVar14 = UVar2.x;
                fVar13 = UVar2.y;
                fVar16 = UVar2.z;
                *(undefined4 *)((int)pvVar12 + 0x24) = uStack_19c;
                *(undefined8 *)((int)pvVar12 + 0x1c) = uStack_1a4;
                pvVar12 = __this->m_UV;
                if (pvVar12 != (void *)0x0) {
                  fVar17 = extraout_s3_53;
                  if (*(uint *)((int)pvVar12 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    fVar14 = extraout_s0_17;
                    fVar13 = extraout_s1_46;
                    fVar16 = extraout_s2_49;
                    fVar17 = extraout_s3_54;
                  }
                  uStack_1a8 = 0;
                  uStack_1ac = 0;
                  __this_05.y = fVar13;
                  __this_05.x = fVar14;
                  UnityEngine.Vector2::_ctor(__this_05,fVar16,fVar17,&uStack_1ac);
                  fStack_250 = 0.0;
                  v_05.y = extraout_s1_47;
                  v_05.x = extraout_s0_18;
                  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_1b8,v_05,(void *)0x0);
                  fVar14 = UVar2.x;
                  fVar13 = UVar2.y;
                  fVar16 = UVar2.z;
                  *(undefined4 *)((int)pvVar12 + 0x30) = uStack_1b0;
                  *(undefined8 *)((int)pvVar12 + 0x28) = uStack_1b8;
                  pvVar12 = __this->m_UV;
                  if (pvVar12 != (void *)0x0) {
                    fVar17 = extraout_s3_55;
                    if (*(uint *)((int)pvVar12 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar14 = extraout_s0_19;
                      fVar13 = extraout_s1_48;
                      fVar16 = extraout_s2_50;
                      fVar17 = extraout_s3_56;
                    }
                    uStack_1bc = 0;
                    uStack_1c0 = 0;
                    __this_06.y = fVar13;
                    __this_06.x = fVar14;
                    UnityEngine.Vector2::_ctor(__this_06,fVar16,fVar17,&uStack_1c0);
                    v_06.y = extraout_s1_49;
                    v_06.x = extraout_s0_20;
                    UnityEngine.Vector2::op_Implicit(&uStack_1cc,v_06,(void *)0x0);
                    uStack_214 = uStack_1c4;
                    uStack_21c = uStack_1cc;
                    goto LAB_000fbe70;
                  }
                }
              }
            }
          }
          else if (__this->m_FlipY == false) {
            if (pvVar12 != (void *)0x0) {
              if (*(int *)((int)pvVar12 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                fVar14 = extraout_s0_21;
                fVar13 = extraout_s1_50;
                fVar16 = extraout_s2_51;
                fVar17 = extraout_s3_57;
              }
              uStack_130 = 0;
              uStack_134 = 0;
              __this_07.y = fVar13;
              __this_07.x = fVar14;
              UnityEngine.Vector2::_ctor(__this_07,fVar16,fVar17,&uStack_134);
              fStack_250 = 0.0;
              v_07.y = extraout_s1_51;
              v_07.x = extraout_s0_22;
              UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_140,v_07,(void *)0x0);
              fVar14 = UVar2.x;
              fVar13 = UVar2.y;
              fVar16 = UVar2.z;
              *(undefined4 *)((int)pvVar12 + 0x18) = uStack_138;
              *(undefined8 *)((int)pvVar12 + 0x10) = uStack_140;
              pvVar12 = __this->m_UV;
              if (pvVar12 != (void *)0x0) {
                fVar17 = extraout_s3_58;
                if (*(uint *)((int)pvVar12 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar14 = extraout_s0_23;
                  fVar13 = extraout_s1_52;
                  fVar16 = extraout_s2_52;
                  fVar17 = extraout_s3_59;
                }
                uStack_144 = 0;
                uStack_148 = 0;
                __this_08.y = fVar13;
                __this_08.x = fVar14;
                UnityEngine.Vector2::_ctor(__this_08,fVar16,fVar17,&uStack_148);
                fStack_250 = 0.0;
                v_08.y = extraout_s1_53;
                v_08.x = extraout_s0_24;
                UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_154,v_08,(void *)0x0);
                fVar14 = UVar2.x;
                fVar13 = UVar2.y;
                fVar16 = UVar2.z;
                *(undefined4 *)((int)pvVar12 + 0x24) = uStack_14c;
                *(undefined8 *)((int)pvVar12 + 0x1c) = uStack_154;
                pvVar12 = __this->m_UV;
                if (pvVar12 != (void *)0x0) {
                  fVar17 = extraout_s3_60;
                  if (*(uint *)((int)pvVar12 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    fVar14 = extraout_s0_25;
                    fVar13 = extraout_s1_54;
                    fVar16 = extraout_s2_53;
                    fVar17 = extraout_s3_61;
                  }
                  uStack_158 = 0;
                  uStack_15c = 0;
                  __this_09.y = fVar13;
                  __this_09.x = fVar14;
                  UnityEngine.Vector2::_ctor(__this_09,fVar16,fVar17,&uStack_15c);
                  fStack_250 = 0.0;
                  v_09.y = extraout_s1_55;
                  v_09.x = extraout_s0_26;
                  UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_168,v_09,(void *)0x0);
                  fVar14 = UVar2.x;
                  fVar13 = UVar2.y;
                  fVar16 = UVar2.z;
                  *(undefined4 *)((int)pvVar12 + 0x30) = uStack_160;
                  *(undefined8 *)((int)pvVar12 + 0x28) = uStack_168;
                  pvVar12 = __this->m_UV;
                  if (pvVar12 != (void *)0x0) {
                    fVar17 = extraout_s3_62;
                    if (*(uint *)((int)pvVar12 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar14 = extraout_s0_27;
                      fVar13 = extraout_s1_56;
                      fVar16 = extraout_s2_54;
                      fVar17 = extraout_s3_63;
                    }
                    uStack_16c = 0;
                    uStack_170 = 0;
                    __this_10.y = fVar13;
                    __this_10.x = fVar14;
                    UnityEngine.Vector2::_ctor(__this_10,fVar16,fVar17,&uStack_170);
                    v_10.y = extraout_s1_57;
                    v_10.x = extraout_s0_28;
                    UnityEngine.Vector2::op_Implicit(&uStack_17c,v_10,(void *)0x0);
                    uStack_214 = uStack_174;
                    uStack_21c = uStack_17c;
                    goto LAB_000fbe70;
                  }
                }
              }
            }
          }
          else if (pvVar12 != (void *)0x0) {
            if (*(int *)((int)pvVar12 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar14 = extraout_s0_05;
              fVar13 = extraout_s1_34;
              fVar16 = extraout_s2_43;
              fVar17 = extraout_s3_43;
            }
            uStack_1d0 = 0;
            uStack_1d4 = 0;
            __this_11.y = fVar13;
            __this_11.x = fVar14;
            UnityEngine.Vector2::_ctor(__this_11,fVar16,fVar17,&uStack_1d4);
            fStack_250 = 0.0;
            v_11.y = extraout_s1_35;
            v_11.x = extraout_s0_06;
            UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_1e0,v_11,(void *)0x0);
            fVar14 = UVar2.x;
            fVar13 = UVar2.y;
            fVar16 = UVar2.z;
            *(undefined4 *)((int)pvVar12 + 0x18) = uStack_1d8;
            *(undefined8 *)((int)pvVar12 + 0x10) = uStack_1e0;
            pvVar12 = __this->m_UV;
            if (pvVar12 != (void *)0x0) {
              fVar17 = extraout_s3_44;
              if (*(uint *)((int)pvVar12 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                fVar14 = extraout_s0_07;
                fVar13 = extraout_s1_36;
                fVar16 = extraout_s2_44;
                fVar17 = extraout_s3_45;
              }
              uStack_1e4 = 0;
              uStack_1e8 = 0;
              __this_12.y = fVar13;
              __this_12.x = fVar14;
              UnityEngine.Vector2::_ctor(__this_12,fVar16,fVar17,&uStack_1e8);
              fStack_250 = 0.0;
              v_12.y = extraout_s1_37;
              v_12.x = extraout_s0_08;
              UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_1f4,v_12,(void *)0x0);
              fVar14 = UVar2.x;
              fVar13 = UVar2.y;
              fVar16 = UVar2.z;
              *(undefined4 *)((int)pvVar12 + 0x24) = uStack_1ec;
              *(undefined8 *)((int)pvVar12 + 0x1c) = uStack_1f4;
              pvVar12 = __this->m_UV;
              if (pvVar12 != (void *)0x0) {
                fVar17 = extraout_s3_46;
                if (*(uint *)((int)pvVar12 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  fVar14 = extraout_s0_09;
                  fVar13 = extraout_s1_38;
                  fVar16 = extraout_s2_45;
                  fVar17 = extraout_s3_47;
                }
                uStack_1f8 = 0;
                uStack_1fc = 0;
                __this_13.y = fVar13;
                __this_13.x = fVar14;
                UnityEngine.Vector2::_ctor(__this_13,fVar16,fVar17,&uStack_1fc);
                fStack_250 = 0.0;
                v_13.y = extraout_s1_39;
                v_13.x = extraout_s0_10;
                UVar2 = UnityEngine.Vector2::op_Implicit(&uStack_208,v_13,(void *)0x0);
                fVar14 = UVar2.x;
                fVar13 = UVar2.y;
                fVar16 = UVar2.z;
                *(undefined4 *)((int)pvVar12 + 0x30) = uStack_200;
                *(undefined8 *)((int)pvVar12 + 0x28) = uStack_208;
                pvVar12 = __this->m_UV;
                if (pvVar12 != (void *)0x0) {
                  fVar17 = extraout_s3_48;
                  if (*(uint *)((int)pvVar12 + 0xc) < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    fVar14 = extraout_s0_11;
                    fVar13 = extraout_s1_40;
                    fVar16 = extraout_s2_46;
                    fVar17 = extraout_s3_49;
                  }
                  uStack_20c = 0;
                  uStack_210 = 0;
                  __this_14.y = fVar13;
                  __this_14.x = fVar14;
                  UnityEngine.Vector2::_ctor(__this_14,fVar16,fVar17,&uStack_210);
                  v_14.y = extraout_s1_41;
                  v_14.x = extraout_s0_12;
                  UnityEngine.Vector2::op_Implicit(&uStack_21c,v_14,(void *)0x0);
LAB_000fbe70:
                  *(undefined4 *)((int)pvVar12 + 0x3c) = uStack_214;
                  *(undefined8 *)((int)pvVar12 + 0x34) = uStack_21c;
                  __this->m_UpdateUV = false;
                  return;
                }
              }
            }
          }
          goto LAB_000fbe80;
        }
      }
    }
  }
  pvVar12 = __this->m_UV;
  if (pvVar12 != (void *)0x0) {
    pvVar8 = pvVar12;
    fVar17 = fVar14;
    if (*(int *)((int)pvVar12 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar8 = __this->m_UV;
      fVar14 = extraout_s0_00;
      fVar17 = extraout_s1_04;
      fVar13 = extraout_s2_08;
      fVar16 = extraout_s3_08;
      if (pvVar8 == (void *)0x0) goto LAB_000fbe80;
    }
    pvVar9 = pvVar8;
    if (*(uint *)((int)pvVar8 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar9 = __this->m_UV;
      fVar14 = extraout_s0_01;
      fVar17 = extraout_s1_05;
      fVar13 = extraout_s2_09;
      fVar16 = extraout_s3_09;
    }
    if (pvVar9 != (void *)0x0) {
      pvVar11 = pvVar9;
      if (*(uint *)((int)pvVar9 + 0xc) < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar11 = __this->m_UV;
        fVar14 = extraout_s0_02;
        fVar17 = extraout_s1_06;
        fVar13 = extraout_s2_10;
        fVar16 = extraout_s3_10;
        if (pvVar11 == (void *)0x0) goto LAB_000fbe80;
      }
      if (*(uint *)((int)pvVar11 + 0xc) < 4) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar14 = extraout_s0_03;
        fVar17 = extraout_s1_07;
        fVar13 = extraout_s2_11;
        fVar16 = extraout_s3_11;
      }
      uStack_88 = 0;
      uStack_8c = 0;
      __this_15.y = fVar17;
      __this_15.x = fVar14;
      UnityEngine.Vector2::_ctor(__this_15,fVar13,fVar16,&uStack_8c);
      v_15.y = extraout_s1_08;
      v_15.x = extraout_s0_04;
      UnityEngine.Vector2::op_Implicit(&uStack_98,v_15,(void *)0x0);
      *(undefined4 *)((int)pvVar11 + 0x3c) = uStack_90;
      *(undefined8 *)((int)pvVar11 + 0x34) = uStack_98;
      *(undefined4 *)((int)pvVar9 + 0x30) = uStack_90;
      *(undefined8 *)((int)pvVar9 + 0x28) = uStack_98;
      *(undefined4 *)((int)pvVar8 + 0x24) = uStack_90;
      *(undefined8 *)((int)pvVar8 + 0x1c) = uStack_98;
      *(undefined4 *)((int)pvVar12 + 0x18) = uStack_90;
      *(undefined8 *)((int)pvVar12 + 0x10) = uStack_98;
      __this->m_UpdateVertices = false;
      return;
    }
  }
LAB_000fbe80:
  uVar24 = func_0x00e899f0();
  iVar4 = (int)uVar24;
  *(int *)(iVar4 + 0x10) = (int)((ulonglong)uVar24 >> 0x20);
  *(undefined4 *)(iVar4 + 0x14) = extraout_r2;
  *(undefined4 *)(iVar4 + 0x18) = extraout_r3;
  *(float *)(iVar4 + 0x1c) = fStack_250;
  return;
}



