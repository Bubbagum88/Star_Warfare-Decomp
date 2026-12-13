// BMSymbol - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool BMSymbol__Validate (BMSymbol_o* __this, UIAtlas_o* atlas, const MethodInfo* method);
// RVA 0x251244

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BMSymbol::Validate(BMSymbol *__this,UIAtlas *atlas,void *method)

{
  bool bVar1;
  UnityEngine_Texture *x;
  int iVar2;
  float fVar3;
  void *pvVar4;
  UIAtlas_Sprite *pUVar5;
  UIAtlas_Sprite *pUVar6;
  System_String *pSVar7;
  UIAtlas_Sprite **ppUVar8;
  bool bVar9;
  float f;
  float f_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rect_00;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStack_60;
  float fStack_5c;
  void *pvStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  void *pvStack_48;
  float fStack_44;
  
  if (cRam00e726b5 == '\0') {
    func_0x00b9583c(0x6fd);
    cRam00e726b5 = '\x01';
  }
  bVar9 = false;
  fStack_44 = 0.0;
  pvStack_48 = (void *)0x0;
  fStack_4c = 0.0;
  fStack_50 = 0.0;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)atlas,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    if (__this->mIsValid == false) {
      pSVar7 = __this->spriteName;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar9 = System.String::IsNullOrEmpty((void *)0x0,pSVar7,(void *)0x0);
      if (bVar9) {
        return false;
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar5 = (UIAtlas_Sprite *)0x0;
      bVar9 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)atlas,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar9) {
        pSVar7 = __this->spriteName;
        if (atlas == (UIAtlas *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = UIAtlas::GetSprite(atlas,pSVar7,(void *)0x0);
      }
      if (__this == (BMSymbol *)0x0) {
        func_0x00bbf674();
      }
      ppUVar8 = &__this->mSprite;
      *ppUVar8 = pUVar5;
      if (pUVar5 != (UIAtlas_Sprite *)0x0) {
        if (atlas == (UIAtlas *)0x0) {
          func_0x00bbf674();
        }
        x = UIAtlas::get_texture(atlas,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar9 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar9) {
          *ppUVar8 = (UIAtlas_Sprite *)0x0;
        }
        else {
          pUVar5 = *ppUVar8;
          if (pUVar5 == (UIAtlas_Sprite *)0x0) {
            func_0x00bbf674();
          }
          func_0x00111e3c(&fStack_50,&pUVar5->outer,0x10);
          pvVar4 = pvStack_48;
          fVar10 = fStack_4c;
          fVar3 = fStack_50;
          (__this->mUV).m_XMin = fStack_50;
          (__this->mUV).m_YMin = fStack_4c;
          (__this->mUV).m_Width = (float)pvStack_48;
          (__this->mUV).m_Height = fStack_44;
          if (atlas == (UIAtlas *)0x0) {
            func_0x00bbf674();
          }
          iVar2 = UIAtlas::get_coordinates(atlas,(void *)0x0);
          if (iVar2 == 0) {
            pvVar4 = (void *)(__this->mUV).m_YMin;
            fVar3 = (__this->mUV).m_XMin;
            if (x == (UnityEngine_Texture *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)x->klass + 0xd4))(x,*(undefined4 *)((int)x->klass + 0xd8));
            if (x == (UnityEngine_Texture *)0x0) {
              func_0x00bbf674();
            }
            rect_00.m_XMin =
                 (float)(**(code **)((int)x->klass + 0xdc))(x,*(undefined4 *)((int)x->klass + 0xe0))
            ;
            rect_00.m_YMin = (float)extraout_var_00._0_4_;
            rect_00.m_Width = (float)extraout_var_00._4_4_;
            rect_00.m_Height = (float)extraout_var_00._8_4_;
            NGUIMath::ConvertToTexCoords(&fStack_60,rect_00,0,(int)fVar3,pvVar4);
            (__this->mUV).m_XMin = fStack_60;
            (__this->mUV).m_YMin = fStack_5c;
            (__this->mUV).m_Width = (float)pvStack_58;
            (__this->mUV).m_Height = fStack_54;
          }
          else {
            if (x == (UnityEngine_Texture *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)x->klass + 0xd4))(x,*(undefined4 *)((int)x->klass + 0xd8));
            if (x == (UnityEngine_Texture *)0x0) {
              func_0x00bbf674();
            }
            rect.m_XMin = (float)(**(code **)((int)x->klass + 0xdc))
                                           (x,*(undefined4 *)((int)x->klass + 0xe0));
            rect.m_YMin = (float)extraout_var._0_4_;
            rect.m_Width = (float)extraout_var._4_4_;
            rect.m_Height = (float)extraout_var._8_4_;
            NGUIMath::ConvertToPixels(&fStack_60,rect,0,(int)fVar3,SUB41(fVar10,0),pvVar4);
            fStack_50 = fStack_60;
            fStack_4c = fStack_5c;
            pvStack_48 = pvStack_58;
            fStack_44 = fStack_54;
          }
          pUVar5 = *ppUVar8;
          if (pUVar5 == (UIAtlas_Sprite *)0x0) {
            func_0x00bbf674();
          }
          fVar10 = pUVar5->paddingLeft;
          fVar3 = (float)func_0x00ae9298(&fStack_50,0);
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          fVar10 = fVar10 * fVar3;
          iVar2 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar10,(void *)fVar10);
          __this->mOffsetX = iVar2;
          pUVar5 = __this->mSprite;
          if (pUVar5 == (UIAtlas_Sprite *)0x0) {
            func_0x00bbf674();
          }
          fVar10 = pUVar5->paddingTop;
          fVar3 = (float)func_0x00ae9298(&fStack_50,0);
          fVar10 = fVar10 * fVar3;
          iVar2 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar10,(void *)fVar10);
          __this->mOffsetY = iVar2;
          pvVar4 = (void *)func_0x00ae9298(&fStack_50,0);
          iVar2 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,pvVar4);
          __this->mWidth = iVar2;
          pvVar4 = (void *)func_0x00ae92b8(&fStack_50,0);
          iVar2 = UnityEngine.Mathf::RoundToInt((void *)0x0,f_00,pvVar4);
          __this->mHeight = iVar2;
          fVar3 = (float)func_0x00ae9298(&fStack_50,0);
          pUVar6 = __this->mSprite;
          pUVar5 = pUVar6;
          if (pUVar6 == (UIAtlas_Sprite *)0x0) {
            func_0x00bbf674();
            pUVar5 = *ppUVar8;
            if (pUVar5 == (UIAtlas_Sprite *)0x0) {
              func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
          }
          fVar11 = pUVar5->paddingLeft;
          fVar12 = pUVar6->paddingRight;
          fVar10 = (float)func_0x00ae9298(&fStack_50,0);
          fVar3 = fVar3 + (fVar12 + fVar11) * fVar10;
          iVar2 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar3,(void *)fVar3);
          __this->mAdvance = iVar2;
          __this->mIsValid = true;
        }
      }
    }
    bVar9 = __this->mSprite != (UIAtlas_Sprite *)0x0;
  }
  return bVar9;
}
