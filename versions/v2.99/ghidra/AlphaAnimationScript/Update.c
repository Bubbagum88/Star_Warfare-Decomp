// AlphaAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AlphaAnimationScript__Update (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e30fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlphaAnimationScript::Update(AlphaAnimationScript *__this,void *method)

{
  ushort uVar1;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  float extraout_r0_02;
  float extraout_r0_03;
  UISprite *pUVar5;
  UnityEngine_Material *__this_00;
  System_String *pSVar6;
  bool bVar7;
  bool bVar8;
  undefined1 auVar9 [12];
  UnityEngine_Color value;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  float fVar30;
  float fVar31;
  void *pvStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  UnityEngine_Material UStack_50;
  float fStack_44;
  
  if (cRam00e72cbd == '\0') {
    func_0x00b9583c(0x95);
    cRam00e72cbd = '\x01';
  }
  if (__this->hasColorProperty == false) {
    return;
  }
  fVar30 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  fVar30 = fVar30 + extraout_r0;
  __this->deltaTime = fVar30;
  if (fVar30 < 0.02) {
    return;
  }
  if ((__this->animating == false) && (__this->oneShot != false)) goto LAB_003f36d8;
  value = UnityEngine.Color::get_white(&UStack_50,(void *)0x0);
  uVar1._0_1_ = __this->enableAlphaAnimation;
  uVar1._1_1_ = __this->enableBrightAnimation;
  if (((uVar1 & 0xff) == 0) && (uVar1 < 0x100)) {
    pvStack_5c = UStack_50.klass;
    pvStack_58 = UStack_50.monitor;
    pvStack_54 = UStack_50.m_CachedPtr;
  }
  else {
    pUVar5 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e68948);
    if (pUVar5 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = (System_String *)
             UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pUVar5,(void *)0x0);
    pvVar2 = __this->colorPropertyName;
    if (pSVar6 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    value = UnityEngine.Material::GetColor(&UStack_50,pSVar6,pvVar2);
    pvStack_5c = UStack_50.klass;
    pvStack_58 = UStack_50.monitor;
    pvStack_54 = UStack_50.m_CachedPtr;
    if (__this->enableAlphaAnimation != false) {
      auVar10._4_12_ = value._4_12_;
      auVar10._0_4_ = __this->animationSpeed;
      auVar11._12_4_ = value.a;
      auVar11._0_8_ = auVar10._0_8_;
      auVar11._8_4_ = __this->deltaTime;
      auVar12._4_12_ = auVar11._4_12_;
      auVar12._0_4_ = auVar10._0_4_ * auVar11._8_4_;
      auVar9._0_8_ = auVar12._0_8_;
      auVar9._8_4_ = fStack_44;
      if (__this->increasing == false) {
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          auVar15._0_4_ = func_0x00ba83b8();
          auVar15._4_12_ = extraout_var_01;
          auVar9 = auVar15._0_12_;
        }
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,auVar9._0_4_,auVar9._4_4_,auVar9._8_4_,
                   (void *)(fStack_44 - auVar12._0_4_));
        auVar16._0_8_ = extraout_var_02._0_8_ << 0x20;
        auVar16._12_4_ = extraout_var_02._8_4_;
        auVar16._8_4_ = __this->minAlpha;
        value._4_12_ = auVar16._4_12_;
        value.r = (void *)extraout_r0_01;
        if (extraout_r0_01 == auVar16._8_4_) {
          __this->increasing = true;
        }
      }
      else {
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          auVar13._0_4_ = func_0x00ba83b8();
          auVar13._4_12_ = extraout_var;
          auVar9 = auVar13._0_12_;
        }
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,auVar9._0_4_,auVar9._4_4_,auVar9._8_4_,
                   (void *)(fStack_44 + auVar12._0_4_));
        auVar14._0_8_ = extraout_var_00._0_8_ << 0x20;
        auVar14._12_4_ = extraout_var_00._8_4_;
        auVar14._8_4_ = __this->maxAlpha;
        value._4_12_ = auVar14._4_12_;
        value.r = (void *)extraout_r0_00;
        if (extraout_r0_00 == auVar14._8_4_) {
          __this->increasing = false;
        }
      }
    }
  }
  uVar4 = _DAT_00e63cb8;
  if (__this->enableBrightAnimation != false) {
    auVar17._4_12_ = value._4_12_;
    auVar17._0_4_ = __this->animationSpeed;
    auVar18._12_4_ = value.a;
    auVar18._0_8_ = auVar17._0_8_;
    auVar18._8_4_ = __this->deltaTime;
    auVar19._4_12_ = auVar18._4_12_;
    auVar19._0_4_ = auVar17._0_4_ * auVar18._8_4_;
    auVar20._0_8_ = auVar19._0_8_;
    if (__this->increasing == false) {
      pvStack_5c = (void *)((float)pvStack_5c - auVar19._0_4_);
      auVar25._8_4_ = pvStack_54;
      auVar25._0_8_ = auVar20._0_8_;
      auVar25._12_4_ = auVar18._12_4_;
      fVar30 = (float)pvStack_54 - auVar19._0_4_;
      value._4_12_ = auVar25._4_12_;
      value.r = (void *)__this->minBright;
      bVar7 = fVar30 == (float)value.r;
      bVar8 = (float)value.r <= fVar30;
      if (bVar8 && !bVar7) {
        bVar7 = (float)pvStack_5c == (float)value.r;
        bVar8 = (float)value.r <= (float)pvStack_5c;
      }
      if ((!bVar8 || bVar7) || ((float)pvStack_58 - auVar19._0_4_ <= (float)value.r)) {
        func_0x00b89484(_DAT_00e63cb8);
        pvVar2 = (void *)func_0x00bd28a4(uVar4,3);
        if (pvVar2 == (void *)0x0) {
          func_0x00bbf674();
        }
        uVar3 = *(uint *)((int)pvVar2 + 0xc);
        if (uVar3 == 0) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          uVar3 = *(uint *)((int)pvVar2 + 0xc);
        }
        *(void **)((int)pvVar2 + 0x10) = pvStack_5c;
        if (uVar3 < 2) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          uVar3 = *(uint *)((int)pvVar2 + 0xc);
        }
        *(float *)((int)pvVar2 + 0x14) = (float)pvStack_58 - auVar19._0_4_;
        if (uVar3 < 3) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        *(float *)((int)pvVar2 + 0x18) = fVar30;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Mathf::Min((void *)0x0,pvVar2,(void *)0x0);
        auVar26._4_12_ = extraout_var_04;
        auVar26._0_4_ = extraout_r0_03;
        auVar27._12_4_ = extraout_var_04._8_4_;
        auVar27._0_8_ = auVar26._0_8_;
        auVar27._8_4_ = __this->minBright;
        auVar28._4_12_ = auVar27._4_12_;
        auVar28._0_4_ = auVar27._8_4_ - extraout_r0_03;
        auVar29._0_8_ = auVar28._0_8_;
        auVar29._8_4_ = fVar30 + auVar28._0_4_;
        auVar29._12_4_ = auVar27._12_4_;
        value._4_12_ = auVar29._4_12_;
        value.r = (void *)((float)pvStack_5c + auVar28._0_4_);
        __this->increasing = true;
        __this->animating = false;
        pvStack_5c = value.r;
      }
    }
    else {
      pvStack_5c = (void *)((float)pvStack_5c + auVar19._0_4_);
      auVar20._8_4_ = pvStack_54;
      auVar20._12_4_ = auVar18._12_4_;
      fVar31 = (float)pvStack_54 + auVar19._0_4_;
      fVar30 = (float)pvStack_58 + auVar19._0_4_;
      value._4_12_ = auVar20._4_12_;
      value.r = (void *)__this->maxBright;
      if (fVar31 < (float)value.r) {
        bVar7 = NAN((float)pvStack_5c) || NAN((float)value.r);
        if ((float)pvStack_5c < (float)value.r) {
          bVar7 = NAN(fVar30) || NAN((float)value.r);
        }
        if (((float)pvStack_5c < (float)value.r && fVar30 < (float)value.r) != bVar7)
        goto LAB_003f3624;
      }
      func_0x00b89484(_DAT_00e63cb8);
      pvVar2 = (void *)func_0x00bd28a4(uVar4,3);
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar3 = *(uint *)((int)pvVar2 + 0xc);
      if (uVar3 == 0) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        uVar3 = *(uint *)((int)pvVar2 + 0xc);
      }
      *(void **)((int)pvVar2 + 0x10) = pvStack_5c;
      if (uVar3 < 2) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        uVar3 = *(uint *)((int)pvVar2 + 0xc);
      }
      *(float *)((int)pvVar2 + 0x14) = fVar30;
      if (uVar3 < 3) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      *(float *)((int)pvVar2 + 0x18) = fVar31;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Mathf::Max((void *)0x0,pvVar2,(void *)0x0);
      auVar21._4_12_ = extraout_var_03;
      auVar21._0_4_ = extraout_r0_02;
      auVar22._12_4_ = extraout_var_03._8_4_;
      auVar22._0_8_ = auVar21._0_8_;
      auVar22._8_4_ = __this->maxBright;
      __this->increasing = false;
      auVar23._4_12_ = auVar22._4_12_;
      auVar23._0_4_ = extraout_r0_02 - auVar22._8_4_;
      auVar24._0_8_ = auVar23._0_8_;
      auVar24._8_4_ = fVar31 - auVar23._0_4_;
      auVar24._12_4_ = auVar22._12_4_;
      value._4_12_ = auVar24._4_12_;
      value.r = (void *)((float)pvStack_5c - auVar23._0_4_);
      pvStack_5c = value.r;
    }
  }
LAB_003f3624:
  pUVar5 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (pUVar5 == (UISprite *)0x0) {
    value.r = (void *)func_0x00bbf674();
    value.g = (float)extraout_var_05._0_4_;
    value.b = (float)extraout_var_05._4_4_;
    value.a = (float)extraout_var_05._8_4_;
  }
  pvVar2 = UnityEngine.Renderer::get_materials((UnityEngine_Renderer *)pUVar5,(void *)0x0);
  uVar3 = 0;
  while( true ) {
    if (pvVar2 == (void *)0x0) {
      value.r = (void *)func_0x00bbf674();
      value.g = (float)extraout_var_06._0_4_;
      value.b = (float)extraout_var_06._4_4_;
      value.a = (float)extraout_var_06._8_4_;
    }
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar3) break;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
      uVar4 = func_0x00bc04b4();
      value.r = (void *)func_0x00bbf534(uVar4,0);
      value.g = (float)extraout_var_07._0_4_;
      value.b = (float)extraout_var_07._4_4_;
      value.a = (float)extraout_var_07._8_4_;
    }
    __this_00 = *(UnityEngine_Material **)((int)pvVar2 + uVar3 * 4 + 0x10);
    pSVar6 = __this->colorPropertyName;
    if (__this_00 == (UnityEngine_Material *)0x0) {
      value.r = (void *)func_0x00bbf674();
      value.g = (float)extraout_var_08._0_4_;
      value.b = (float)extraout_var_08._4_4_;
      value.a = (float)extraout_var_08._8_4_;
    }
    UnityEngine.Material::SetColor(__this_00,pSVar6,value,pvStack_5c);
    uVar3 = uVar3 + 1;
  }
LAB_003f36d8:
  __this->deltaTime = 0.0;
  return;
}
