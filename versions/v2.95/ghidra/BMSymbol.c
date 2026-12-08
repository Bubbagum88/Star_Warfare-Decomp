// BMSymbol - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void BMSymbol___ctor (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a5cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMSymbol::_ctor(BMSymbol *__this,void *method)

{
  return;
}



// int32_t BMSymbol__get_length (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a5d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMSymbol::get_length(BMSymbol *__this,void *method)

{
  int iVar1;
  
  if (__this->mLength != 0) {
    return __this->mLength;
  }
  if (__this->sequence == (System_String *)0x0) {
    iVar1 = func_0x00e899f0();
    return *(int *)(iVar1 + 0x1c);
  }
  iVar1 = System.String::get_Length(__this->sequence,(void *)0x0);
  __this->mLength = iVar1;
  return iVar1;
}



// int32_t BMSymbol__get_offsetX (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a5f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMSymbol::get_offsetX(BMSymbol *__this,void *method)

{
  return __this->mOffsetX;
}



// int32_t BMSymbol__get_offsetY (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a5f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMSymbol::get_offsetY(BMSymbol *__this,void *method)

{
  return __this->mOffsetY;
}



// int32_t BMSymbol__get_width (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a5fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMSymbol::get_width(BMSymbol *__this,void *method)

{
  return __this->mWidth;
}



// int32_t BMSymbol__get_height (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMSymbol::get_height(BMSymbol *__this,void *method)

{
  return __this->mHeight;
}



// int32_t BMSymbol__get_advance (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a604

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMSymbol::get_advance(BMSymbol *__this,void *method)

{
  return __this->mAdvance;
}



// UnityEngine_Rect_o BMSymbol__get_uvRect (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a608

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect BMSymbol::get_uvRect(BMSymbol *__this,void *method)

{
  UnityEngine_Rect in_q0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x30);
  uVar2 = *(undefined8 *)((int)method + 0x38);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->sequence = (void *)(int)uVar2;
  __this->spriteName = (void *)(int)((ulonglong)uVar2 >> 0x20);
  return in_q0;
}



// void BMSymbol__MarkAsDirty (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a614

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMSymbol::MarkAsDirty(BMSymbol *__this,void *method)

{
  __this->mIsValid = false;
  return;
}



// bool BMSymbol__Validate (BMSymbol_o* __this, UIAtlas_o* atlas, const MethodInfo* method);
// RVA 0x3a61c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BMSymbol::Validate(BMSymbol *__this,UIAtlas *atlas,void *method)

{
  UIAtlas_Sprite **ppUVar1;
  float fVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Texture *x;
  int iVar5;
  float fVar6;
  void *method_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 *puVar7;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  System_String *value;
  UIAtlas_Sprite *pUVar8;
  void *method_03;
  bool bVar9;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect rect;
  UnityEngine_Rect UVar10;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_05 [12];
  undefined1 auVar11 [16];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_07 [12];
  undefined1 auVar12 [16];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_08 [12];
  undefined1 auVar13 [16];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_09 [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_10 [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  UnityEngine_Rect __this_09;
  float value_00;
  float value_01;
  float value_02;
  float value_03;
  float fVar18;
  undefined8 unaff_d8;
  undefined8 uVar19;
  undefined4 uStackY_e0;
  undefined4 uStackY_dc;
  void *pvStackY_d8;
  float fStackY_d4;
  undefined1 auStackY_d0 [8];
  void *pvStackY_c8;
  float fStackY_c4;
  undefined8 uStackY_c0;
  void *in_stack_ffffff74;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_68;
  float fStack_64;
  void *pvStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  void *pvStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141bfc8 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    cRam0141bfc8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_40 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_3c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_48 = 0.0;
  bVar9 = false;
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)atlas,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    if (__this->mIsValid == false) {
      value = __this->spriteName;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar3 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
      if (bVar3) {
        return false;
      }
      pUVar8 = (UIAtlas_Sprite *)0x0;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)atlas,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar3) {
        pvStackY_d8 = in_stack_ffffff74;
        if (atlas == (UIAtlas *)0x0) goto LAB_0003e8ea;
        pUVar8 = UIAtlas::GetSprite(atlas,__this->spriteName,(void *)0x0);
      }
      pvStackY_d8 = in_stack_ffffff74;
      if (__this == (BMSymbol *)0x0) goto LAB_0003e8ea;
      ppUVar1 = &__this->mSprite;
      *ppUVar1 = pUVar8;
      if (pUVar8 != (UIAtlas_Sprite *)0x0) {
        if (atlas == (UIAtlas *)0x0) goto LAB_0003e8ea;
        x = UIAtlas::get_texture(atlas,(void *)0x0);
        bVar3 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar3) {
          *ppUVar1 = (UIAtlas_Sprite *)0x0;
        }
        else {
          pUVar8 = *ppUVar1;
          pvStackY_d8 = in_stack_ffffff74;
          if (pUVar8 == (UIAtlas_Sprite *)0x0) {
LAB_0003e8ea:
            puVar7 = (undefined4 *)func_0x00e899f0();
            __this_05.m_YMin = (float)extraout_var_06._0_4_;
            __this_05.m_Width = (float)extraout_var_06._4_4_;
            __this_05.m_Height = (float)extraout_var_06._8_4_;
            __this_05.m_XMin = fStack_84;
            uVar19 = FixedToFP(__this_05._0_8_,0,0,0,0x20);
            fStackY_c4 = fStack_88;
            fVar6 = (float)uVar19;
            fStackY_d4 = fStack_88;
            uStackY_e0 = extraout_r2;
            uStackY_dc = extraout_r3;
            if (fVar6 != 0.0) {
              uVar19 = FixedToFP(CONCAT44(fStack_80,fStack_80),0,0,0,0x20);
              fVar18 = (float)uVar19;
              fStack_88 = fStack_80;
              if (fVar18 != 0.0) {
                pvStackY_c8 = pvStackY_d8;
                uStackY_c0 = unaff_d8;
                UnityEngine.Rect::get_xMin(__this_05,auStackY_d0);
                auVar12._8_8_ = extraout_var_07._4_8_;
                auVar12._4_4_ = extraout_r0_03;
                auVar12._0_4_ = extraout_r0_03;
                __this_06._4_12_ = auVar12._4_12_;
                __this_06.m_XMin = extraout_r0_03 / fVar6;
                UnityEngine.Rect::set_xMin(__this_06,value_00,&uStackY_e0);
                UnityEngine.Rect::get_xMax(__this_06,auStackY_d0);
                auVar13._8_8_ = extraout_var_08._4_8_;
                auVar13._4_4_ = extraout_r0_04;
                auVar13._0_4_ = extraout_r0_04;
                __this_07._4_12_ = auVar13._4_12_;
                __this_07.m_XMin = extraout_r0_04 / fVar6;
                UnityEngine.Rect::set_xMax(__this_07,value_01,&uStackY_e0);
                UnityEngine.Rect::get_yMax(__this_07,auStackY_d0);
                auVar14._8_8_ = extraout_var_09._4_8_;
                auVar14._4_4_ = extraout_r0_05;
                auVar14._0_4_ = extraout_r0_05;
                auVar15._4_12_ = auVar14._4_12_;
                auVar15._0_4_ = extraout_r0_05 / fVar18;
                __this_08._0_8_ = FloatVectorSub(0x3f8000003f800000,auVar15._0_8_,2,0x20);
                __this_08.m_Width = (float)extraout_var_09._4_4_;
                __this_08.m_Height = (float)extraout_var_09._8_4_;
                UnityEngine.Rect::set_yMin(__this_08,value_02,&uStackY_e0);
                UnityEngine.Rect::get_yMin(__this_08,auStackY_d0);
                auVar16._8_8_ = extraout_var_10._4_8_;
                auVar16._4_4_ = extraout_r0_06;
                auVar16._0_4_ = extraout_r0_06;
                auVar17._4_12_ = auVar16._4_12_;
                auVar17._0_4_ = extraout_r0_06 / fVar18;
                __this_09._0_8_ = FloatVectorSub(0x3f8000003f800000,auVar17._0_8_,2,0x20);
                __this_09.m_Width = (float)extraout_var_10._4_4_;
                __this_09.m_Height = (float)extraout_var_10._8_4_;
                UnityEngine.Rect::set_yMax(__this_09,value_03,&uStackY_e0);
                fStack_88 = extraout_r0_07;
              }
            }
            *puVar7 = uStackY_e0;
            puVar7[1] = uStackY_dc;
            puVar7[2] = pvStackY_d8;
            puVar7[3] = fStackY_d4;
            return SUB41(fStack_88,0);
          }
          fStack_48 = (pUVar8->outer).m_XMin;
          fStack_44 = (pUVar8->outer).m_YMin;
          pvStack_40 = (void *)(pUVar8->outer).m_Width;
          fStack_3c = (pUVar8->outer).m_Height;
          (__this->mUV).m_XMin = fStack_48;
          (__this->mUV).m_YMin = fStack_44;
          (__this->mUV).m_Width = (float)pvStack_40;
          (__this->mUV).m_Height = fStack_3c;
          iVar5 = UIAtlas::get_coordinates(atlas,(void *)0x0);
          fVar2 = fStack_3c;
          method_03 = pvStack_40;
          fVar18 = fStack_44;
          fVar6 = fStack_48;
          pvStackY_d8 = in_stack_ffffff74;
          if (iVar5 == 0) {
            if (x == (UnityEngine_Texture *)0x0) goto LAB_0003e8ea;
            fVar6 = (__this->mUV).m_XMin;
            method_00 = (void *)(__this->mUV).m_YMin;
            fStack_88 = (__this->mUV).m_Height;
            method_03 = (void *)(__this->mUV).m_Width;
            func_0x00e97d5c(&uStack_38,4,x);
            fStack_84 = (float)(*(code *)*puStack_34)(uStack_38);
            func_0x00e97d5c(&uStack_38,5,x);
            fStack_80 = (float)(*(code *)*puStack_34)(uStack_38);
            UVar10.m_YMin = (float)extraout_var_00._0_4_;
            UVar10.m_Width = (float)extraout_var_00._4_4_;
            UVar10.m_Height = (float)extraout_var_00._8_4_;
            UVar10.m_XMin = extraout_s0_00;
            UVar10 = NGUIMath::ConvertToTexCoords
                               (&fStack_58,UVar10,(int)fStack_88,(int)fVar6,method_00);
            (__this->mUV).m_XMin = fStack_58;
            (__this->mUV).m_YMin = fStack_54;
            (__this->mUV).m_Width = fStack_50;
            (__this->mUV).m_Height = fStack_4c;
          }
          else {
            if (x == (UnityEngine_Texture *)0x0) goto LAB_0003e8ea;
            func_0x00e97d5c(&uStack_38,4,x);
            fStack_84 = (float)(*(code *)*puStack_34)(uStack_38);
            func_0x00e97d5c(&uStack_38,5,x);
            fStack_80 = (float)(*(code *)*puStack_34)(uStack_38);
            rect.m_YMin = (float)extraout_var._0_4_;
            rect.m_Width = (float)extraout_var._4_4_;
            rect.m_Height = (float)extraout_var._8_4_;
            rect.m_XMin = extraout_s0;
            fStack_88 = fVar2;
            UVar10 = NGUIMath::ConvertToPixels
                               (&fStack_68,rect,1,(int)fVar6,SUB41(fVar18,0),method_03);
            fStack_48 = fStack_68;
            fStack_44 = fStack_64;
            pvStack_40 = pvStack_60;
            fStack_3c = fStack_5c;
          }
          pvStackY_d8 = method_03;
          if (*ppUVar1 == (UIAtlas_Sprite *)0x0) goto LAB_0003e8ea;
          uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          unaff_d8 = CONCAT44(uVar4,(*ppUVar1)->paddingLeft);
          UnityEngine.Rect::get_width(UVar10,&fStack_48);
          __this_00._8_8_ = extraout_var_01._4_8_;
          __this_00._0_8_ = FloatVectorMult(unaff_d8,CONCAT44(extraout_r0,extraout_r0),2,0x20);
          iVar5 = UnityEngine.Mathf::RoundToInt
                            ((void *)0x0,(float)__this_00._0_8_,(void *)(float)__this_00._0_8_);
          __this->mOffsetX = iVar5;
          pvStackY_d8 = method_03;
          if (__this->mSprite == (UIAtlas_Sprite *)0x0) goto LAB_0003e8ea;
          unaff_d8 = CONCAT44(uVar4,__this->mSprite->paddingTop);
          UnityEngine.Rect::get_width(__this_00,&fStack_48);
          __this_01._8_8_ = extraout_var_02._4_8_;
          __this_01._0_8_ = FloatVectorMult(unaff_d8,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20)
          ;
          iVar5 = UnityEngine.Mathf::RoundToInt
                            ((void *)0x0,(float)__this_01._0_8_,(void *)(float)__this_01._0_8_);
          __this->mOffsetY = iVar5;
          __this_02.m_XMin = UnityEngine.Rect::get_width(__this_01,&fStack_48);
          __this_02.m_YMin = (float)extraout_var_03._0_4_;
          __this_02.m_Width = (float)extraout_var_03._4_4_;
          __this_02.m_Height = (float)extraout_var_03._8_4_;
          iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,__this_02.m_XMin,method_01);
          __this->mWidth = iVar5;
          __this_03.m_XMin = UnityEngine.Rect::get_height(__this_02,&fStack_48);
          __this_03.m_YMin = (float)extraout_var_04._0_4_;
          __this_03.m_Width = (float)extraout_var_04._4_4_;
          __this_03.m_Height = (float)extraout_var_04._8_4_;
          iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,__this_03.m_XMin,method_02);
          __this->mHeight = iVar5;
          UnityEngine.Rect::get_width(__this_03,&fStack_48);
          pUVar8 = __this->mSprite;
          pvStackY_d8 = method_03;
          if (pUVar8 == (UIAtlas_Sprite *)0x0) goto LAB_0003e8ea;
          auVar11._0_4_ = pUVar8->paddingLeft;
          auVar11._4_12_ = extraout_var_05;
          __this_04.m_Height = extraout_var_05._8_4_;
          __this_04._0_8_ = auVar11._0_8_;
          __this_04.m_Width = pUVar8->paddingRight;
          uVar19 = FloatVectorAdd(__this_04._8_8_,__this_04._0_8_,2);
          UnityEngine.Rect::get_width(__this_04,&fStack_48);
          uVar19 = FloatVectorMult(uVar19,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
          uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar19,2);
          iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar19,(void *)(float)uVar19);
          __this->mAdvance = iVar5;
          __this->mIsValid = true;
        }
      }
    }
    bVar9 = __this->mSprite != (UIAtlas_Sprite *)0x0;
  }
  return bVar9;
}



