// StateKillInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateKillInfo___ctor (StateKillInfo_o* __this, const MethodInfo* method);
// RVA 0x230198

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateKillInfo::_ctor(StateKillInfo *__this,void *method)

{
  __this->mFadeOutSpeed = 0.2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateKillInfo__Awake (StateKillInfo_o* __this, const MethodInfo* method);
// RVA 0x2301a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateKillInfo::Awake(StateKillInfo *__this,void *method)

{
  __this->mAlpha = 1.0;
  return;
}



// bool StateKillInfo__FadeOut (StateKillInfo_o* __this, const MethodInfo* method);
// RVA 0x2301b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StateKillInfo::FadeOut(StateKillInfo *__this,void *method)

{
  StateKillInfo *__this_00;
  undefined4 extraout_r0;
  float in_s0;
  float a;
  float a_00;
  float fVar1;
  undefined8 unaff_d8;
  float fVar2;
  undefined8 unaff_d9;
  undefined8 uVar3;
  
  SetAlpha(__this,__this->killer,in_s0,(void *)__this->mAlpha);
  SetAlpha(__this_00,__this->action,a,(void *)__this->mAlpha);
  SetAlpha((StateKillInfo *)__this->killed,__this->killed,a_00,(void *)__this->mAlpha);
  fVar1 = __this->mAlpha;
  fVar2 = __this->mFadeOutSpeed;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar2),
                          CONCAT44(extraout_r0,extraout_r0),2,0x20);
  uVar3 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar1),uVar3,2,0x20);
  __this->mAlpha = (float)uVar3;
  return 0.0 < (float)uVar3;
}



// void StateKillInfo__SetAlpha (StateKillInfo_o* __this, UISprite_o* sprite, float a, const MethodInfo* method);
// RVA 0x230224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateKillInfo::SetAlpha(StateKillInfo *__this,UISprite *sprite,float a,void *method)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  StateKillInfo *__this_00;
  undefined4 uVar5;
  System_String *pSVar6;
  StateKillInfo *__this_01;
  StateKillInfo *__this_02;
  UserStateUI *__this_03;
  int iVar7;
  void *pvVar8;
  UISprite *id;
  uint uVar9;
  int extraout_r1;
  UIWidget *actionId;
  UIWidget *extraout_r2;
  void *method_00;
  void *method_01;
  UIWidget *id_00;
  UISprite *pUVar10;
  UISprite *__this_04;
  undefined4 *puVar11;
  UIWidget *pUVar12;
  UISprite *pUVar13;
  UIWidget *pUVar14;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Color UVar15;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  float r;
  float g;
  float b;
  float a_00;
  int iStack_e8;
  UISprite *pUStack_e4;
  UIWidget *pUStack_e0;
  UISprite *pUStack_dc;
  UnityEngine_Transform **ppUStack_d8;
  undefined4 uStack_d4;
  UISprite *pUStack_d0;
  undefined4 uStack_cc;
  UIWidget *pUStack_c8;
  undefined4 auStack_c4 [4];
  undefined4 auStack_b4 [4];
  UnityEngine_Material *apUStack_a4 [3];
  UISprite *pUStack_98;
  UnityEngine_Material *pUStack_94;
  UIPanel *pUStack_90;
  UnityEngine_Transform *pUStack_74;
  UIPanel *pUStack_70;
  UIGeometry *pUStack_6c;
  UnityEngine_GameObject *pUStack_68;
  void *pvStack_64;
  float fStack_60;
  float fStack_5c;
  UIGeometry *pUStack_58;
  undefined1 auStack_54 [16];
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [16];
  
  if (sprite != (UISprite *)0x0) {
    UIWidget::get_color((UIWidget *)auStack_34,sprite);
    UIWidget::get_color((UIWidget *)auStack_44,sprite);
    UVar15 = UIWidget::get_color((UIWidget *)auStack_54,sprite);
    fStack_60 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pUStack_58 = *(UIGeometry **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pUStack_68 = (UnityEngine_GameObject *)0x0;
    pvStack_64 = (void *)0x0;
    pUStack_6c = method;
    UnityEngine.Color::_ctor(UVar15,r,g,b,a_00,&pvStack_64);
    pUStack_6c = pUStack_58;
    pUStack_68 = (UnityEngine_GameObject *)0x0;
    UIWidget::set_color((UIWidget *)sprite,UVar15,pvStack_64);
    return;
  }
  iVar4 = func_0x00e899f0(a,__this);
  UVar15.g = (float)extraout_var._0_4_;
  UVar15.b = (float)extraout_var._4_4_;
  UVar15.a = (float)extraout_var._8_4_;
  UVar15.r = extraout_s0;
  pUStack_70 = (UIPanel *)0x2342a3;
  __this_00 = (StateKillInfo *)(uint)bRam0141e93c;
  pUVar12 = actionId;
  pUStack_74 = (UnityEngine_Transform *)(auStack_34 + 0x2c);
  if (__this_00 == (StateKillInfo *)0x0) {
    uVar5 = func_0x00e8e7f8(0x123);
    UVar15.g = (float)extraout_var_00._0_4_;
    UVar15.b = (float)extraout_var_00._4_4_;
    UVar15.a = (float)extraout_var_00._8_4_;
    UVar15.r = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    __this_00 = (StateKillInfo *)0x1;
    bRam0141e93c = 1;
    pUVar12 = extraout_r2;
  }
  pUVar10 = *(UISprite **)(iVar4 + 0x10);
  pSVar6 = GetSpriteName(__this_00,(int)id,pUVar12);
  __this_04 = (UISprite *)0x0;
  pUVar12 = actionId;
  pUVar13 = id;
  if (pUVar10 == (UISprite *)0x0) {
LAB_0023474a:
    func_0x00e899f0();
  }
  else {
    UISprite::set_spriteName(pUVar10,pSVar6,(void *)0x0);
    pUVar10 = *(UISprite **)(iVar4 + 0x18);
    pSVar6 = GetSpriteName(__this_01,(int)id_00,method_00);
    __this_04 = (UISprite *)0x0;
    if (pUVar10 == (UISprite *)0x0) goto LAB_0023474a;
    UISprite::set_spriteName(pUVar10,pSVar6,(void *)0x0);
    __this_04 = *(UISprite **)(iVar4 + 0x14);
    pSVar6 = GetActionSpriteName(__this_02,(int)actionId,method_01);
    if (__this_04 == (UISprite *)0x0) goto LAB_0023474a;
    UISprite::set_spriteName(__this_04,pSVar6,(void *)0x0);
    __this_03 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this_03 == (UserStateUI *)0x0) goto LAB_0023474a;
    bVar3 = UserStateUI::IsTeamMode(__this_03,(void *)0x0);
    puVar2 = PTR_DAT_0127ccd8;
    if (bVar3) {
      uVar9 = (int)id >> 0x1f;
      uVar1 = (int)id_00 >> 0x1f;
      if (actionId == (UIWidget *)0x4) {
        pUVar12 = *(UIWidget **)(iVar4 + 0x10);
        iVar7 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          UVar15.r = (float)func_0x00e97f1c();
          UVar15.g = (float)extraout_var_03._0_4_;
          UVar15.b = (float)extraout_var_03._4_4_;
          UVar15.a = (float)extraout_var_03._8_4_;
          iVar7 = *(int *)puVar2;
        }
        __this_04 = *(UISprite **)(*(int *)(iVar7 + 0x50) + 600);
        if (__this_04 != (UISprite *)0x0) {
          pUVar13 = (UISprite *)((int)((int)&id->klass + (uVar9 >> 0x1e)) >> 2);
          if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= pUVar13) {
            func_0x00e89b48();
            UVar15.r = (float)func_0x00e89944();
            UVar15.g = (float)extraout_var_04._0_4_;
            UVar15.b = (float)extraout_var_04._4_4_;
            UVar15.a = (float)extraout_var_04._8_4_;
          }
          if (pUVar12 != (UIWidget *)0x0) {
            pUStack_d0 = (UISprite *)(&__this_04->mColor)[(int)pUVar13].g;
            uStack_cc = 0;
            UIWidget::set_color(pUVar12,UVar15,(&__this_04->mMat)[(int)pUVar13 * 4]);
            pUVar12 = *(UIWidget **)(*(int *)(*(int *)puVar2 + 0x50) + 0x25c);
            if (pUVar12 != (UIWidget *)0x0) {
              __this_04 = *(UISprite **)(iVar4 + 0x18);
              pUVar13 = (UISprite *)((int)((int)&id_00->klass + (uVar1 >> 0x1e)) >> 2);
              if ((pUVar12->m_UnityRuntimeReferenceData).cachedPtr <= pUVar13) {
                func_0x00e89b48();
                UVar15.r = (float)func_0x00e89944();
                UVar15.g = (float)extraout_var_05._0_4_;
                UVar15.b = (float)extraout_var_05._4_4_;
                UVar15.a = (float)extraout_var_05._8_4_;
              }
              if (__this_04 != (UISprite *)0x0) {
LAB_002345f0:
                apUStack_a4[0] = (&pUVar12->mMat)[(int)pUVar13 * 4];
                pUStack_d0 = (UISprite *)(&pUVar12->mColor)[(int)pUVar13].g;
LAB_00234604:
                pUVar10 = __this_04;
                goto LAB_00234640;
              }
            }
          }
        }
      }
      else if ((undefined1 *)((int)&actionId[-1].mVisibleFlag + 2U) < (undefined1 *)0x3) {
        pUVar12 = *(UIWidget **)(iVar4 + 0x10);
        iVar7 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          UVar15.r = (float)func_0x00e97f1c();
          UVar15.g = (float)extraout_var_01._0_4_;
          UVar15.b = (float)extraout_var_01._4_4_;
          UVar15.a = (float)extraout_var_01._8_4_;
          iVar7 = *(int *)puVar2;
        }
        __this_04 = *(UISprite **)(*(int *)(iVar7 + 0x50) + 0x25c);
        if (__this_04 != (UISprite *)0x0) {
          pUVar13 = (UISprite *)((int)((int)&id->klass + (uVar9 >> 0x1e)) >> 2);
          if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= pUVar13) {
            func_0x00e89b48();
            UVar15.r = (float)func_0x00e89944();
            UVar15.g = (float)extraout_var_02._0_4_;
            UVar15.b = (float)extraout_var_02._4_4_;
            UVar15.a = (float)extraout_var_02._8_4_;
          }
          if (pUVar12 != (UIWidget *)0x0) {
            pUStack_d0 = (UISprite *)(&__this_04->mColor)[(int)pUVar13].g;
            uStack_cc = 0;
            UIWidget::set_color(pUVar12,UVar15,(&__this_04->mMat)[(int)pUVar13 * 4]);
            if (*(void **)(iVar4 + 0x10) != (void *)0x0) {
              __this_04 = *(UISprite **)(iVar4 + 0x18);
              pUVar12 = (UIWidget *)0x0;
              UVar15 = UIWidget::get_color((UIWidget *)apUStack_a4,*(void **)(iVar4 + 0x10));
              if (__this_04 != (UISprite *)0x0) {
                pUStack_d0 = pUStack_98;
                goto LAB_00234604;
              }
            }
          }
        }
      }
      else {
        pUVar14 = *(UIWidget **)(iVar4 + 0x10);
        pvVar8 = *(void **)PTR_DAT_0127ccd8;
        if (actionId == (UIWidget *)0x5) {
          if (((*(ushort *)((int)pvVar8 + 0xac) & 0x100) != 0) &&
             (*(int *)((int)pvVar8 + 0x60) == 0)) {
            UVar15.r = (float)func_0x00e97f1c();
            UVar15.g = (float)extraout_var_09._0_4_;
            UVar15.b = (float)extraout_var_09._4_4_;
            UVar15.a = (float)extraout_var_09._8_4_;
            pvVar8 = *(void **)puVar2;
          }
          pUStack_c8 = (UIWidget *)puVar2;
          pUVar12 = *(UIWidget **)(*(int *)((int)pvVar8 + 0x50) + 0x25c);
          __this_04 = (UISprite *)puVar2;
          if (pUVar12 != (UIWidget *)0x0) {
            __this_04 = (UISprite *)((int)((int)&id->klass + (uVar9 >> 0x1e)) >> 2);
            if ((pUVar12->m_UnityRuntimeReferenceData).cachedPtr <= __this_04) {
              func_0x00e89b48();
              UVar15.r = (float)func_0x00e89944();
              UVar15.g = (float)extraout_var_10._0_4_;
              UVar15.b = (float)extraout_var_10._4_4_;
              UVar15.a = (float)extraout_var_10._8_4_;
            }
            if (pUVar14 != (UIWidget *)0x0) {
              pUStack_d0 = (UISprite *)(&pUVar12->mColor)[(int)__this_04].g;
              uStack_cc = 0;
              UIWidget::set_color(pUVar14,UVar15,(&pUVar12->mMat)[(int)__this_04 * 4]);
              pUVar12 = *(UIWidget **)(*(int *)((int)pUStack_c8->klass + 0x50) + 600);
              if (pUVar12 != (UIWidget *)0x0) {
                __this_04 = *(UISprite **)(iVar4 + 0x18);
                pUVar13 = (UISprite *)((int)((int)&id_00->klass + (uVar1 >> 0x1e)) >> 2);
                if ((pUVar12->m_UnityRuntimeReferenceData).cachedPtr <= pUVar13) {
                  func_0x00e89b48();
                  UVar15.r = (float)func_0x00e89944();
                  UVar15.g = (float)extraout_var_11._0_4_;
                  UVar15.b = (float)extraout_var_11._4_4_;
                  UVar15.a = (float)extraout_var_11._8_4_;
                }
                if (__this_04 == (UISprite *)0x0) goto LAB_00234752;
                goto LAB_002345f0;
              }
            }
          }
        }
        else {
          pUStack_c8 = (UIWidget *)PTR_DAT_0127ccd8;
          if (((*(ushort *)((int)pvVar8 + 0xac) & 0x100) != 0) &&
             (*(int *)((int)pvVar8 + 0x60) == 0)) {
            UVar15.r = (float)func_0x00e97f1c();
            UVar15.g = (float)extraout_var_13._0_4_;
            UVar15.b = (float)extraout_var_13._4_4_;
            UVar15.a = (float)extraout_var_13._8_4_;
            pvVar8 = pUStack_c8->klass;
          }
          __this_04 = *(UISprite **)(*(int *)((int)pvVar8 + 0x50) + 600);
          if (__this_04 != (UISprite *)0x0) {
            pUVar13 = (UISprite *)((int)((int)&id->klass + (uVar9 >> 0x1e)) >> 2);
            if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= pUVar13) {
              func_0x00e89b48();
              UVar15.r = (float)func_0x00e89944();
              UVar15.g = (float)extraout_var_14._0_4_;
              UVar15.b = (float)extraout_var_14._4_4_;
              UVar15.a = (float)extraout_var_14._8_4_;
            }
            if (pUVar14 != (UIWidget *)0x0) {
              pUStack_d0 = (UISprite *)(&__this_04->mColor)[(int)pUVar13].g;
              uStack_cc = 0;
              UIWidget::set_color(pUVar14,UVar15,(&__this_04->mMat)[(int)pUVar13 * 4]);
              pUVar14 = pUStack_c8;
              pUVar13 = *(UISprite **)(iVar4 + 0x18);
              if (actionId == (UIWidget *)0x0) {
                pvVar8 = pUStack_c8->klass;
                if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar8 + 0x60) == 0)) {
                  UVar15.r = (float)func_0x00e97f1c();
                  UVar15.g = (float)extraout_var_15._0_4_;
                  UVar15.b = (float)extraout_var_15._4_4_;
                  UVar15.a = (float)extraout_var_15._8_4_;
                  pvVar8 = pUVar14->klass;
                }
                __this_04 = *(UISprite **)(*(int *)((int)pvVar8 + 0x50) + 600);
                if (__this_04 != (UISprite *)0x0) {
                  pUVar12 = (UIWidget *)((int)((int)&id_00->klass + (uVar1 >> 0x1e)) >> 2);
                  if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= pUVar12) {
                    func_0x00e89b48();
                    UVar15.r = (float)func_0x00e89944();
                    UVar15.g = (float)extraout_var_16._0_4_;
                    UVar15.b = (float)extraout_var_16._4_4_;
                    UVar15.a = (float)extraout_var_16._8_4_;
                  }
                  if (pUVar13 != (UISprite *)0x0) goto LAB_0023462a;
                }
              }
              else if (*(void **)(iVar4 + 0x10) != (void *)0x0) {
                pUVar12 = (UIWidget *)0x0;
                UVar15 = UIWidget::get_color((UIWidget *)auStack_b4,*(void **)(iVar4 + 0x10));
                if (pUVar13 != (UISprite *)0x0) {
                  puVar11 = auStack_b4;
                  goto LAB_0023451e;
                }
              }
            }
          }
        }
      }
      goto LAB_0023474a;
    }
    __this_04 = *(UISprite **)(iVar4 + 0x10);
    iVar7 = *(int *)PTR_DAT_0127ccd8;
    pUStack_c8 = id_00;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      UVar15.r = (float)func_0x00e97f1c();
      UVar15.g = (float)extraout_var_06._0_4_;
      UVar15.b = (float)extraout_var_06._4_4_;
      UVar15.a = (float)extraout_var_06._8_4_;
      iVar7 = *(int *)puVar2;
    }
    iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 0x254);
    if (iVar7 == 0) goto LAB_0023474a;
    if (*(UISprite **)(iVar7 + 0xc) <= id) {
      func_0x00e89b48();
      UVar15.r = (float)func_0x00e89944();
      UVar15.g = (float)extraout_var_07._0_4_;
      UVar15.b = (float)extraout_var_07._4_4_;
      UVar15.a = (float)extraout_var_07._8_4_;
    }
    if (__this_04 == (UISprite *)0x0) goto LAB_0023474a;
    iVar7 = iVar7 + (int)id * 0x10;
    pUStack_d0 = *(UISprite **)(iVar7 + 0x1c);
    uStack_cc = 0;
    UIWidget::set_color((UIWidget *)__this_04,UVar15,*(void **)(iVar7 + 0x10));
    pUVar12 = pUStack_c8;
    pUVar13 = *(UISprite **)(iVar4 + 0x18);
    if (actionId != (UIWidget *)0x0) {
      pUVar12 = actionId;
      if (*(void **)(iVar4 + 0x10) != (void *)0x0) {
        pUVar12 = (UIWidget *)0x0;
        UVar15 = UIWidget::get_color((UIWidget *)auStack_c4,*(void **)(iVar4 + 0x10));
        if (pUVar13 != (UISprite *)0x0) {
          puVar11 = auStack_c4;
LAB_0023451e:
          pUVar12 = (UIWidget *)0x0;
          apUStack_a4[0] = (UnityEngine_Material *)*puVar11;
          pUStack_d0 = (UISprite *)puVar11[3];
          pUVar10 = pUStack_d0;
          __this_04 = pUVar13;
          goto LAB_0023463e;
        }
      }
      goto LAB_0023474a;
    }
    iVar7 = *(int *)puVar2;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      UVar15.r = (float)func_0x00e97f1c();
      UVar15.g = (float)extraout_var_08._0_4_;
      UVar15.b = (float)extraout_var_08._4_4_;
      UVar15.a = (float)extraout_var_08._8_4_;
      iVar7 = *(int *)puVar2;
    }
    __this_04 = *(UISprite **)(*(int *)(iVar7 + 0x50) + 0x254);
    if (__this_04 == (UISprite *)0x0) goto LAB_0023474a;
    if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= pUVar12) {
      func_0x00e89b48();
      UVar15.r = (float)func_0x00e89944();
      UVar15.g = (float)extraout_var_12._0_4_;
      UVar15.b = (float)extraout_var_12._4_4_;
      UVar15.a = (float)extraout_var_12._8_4_;
    }
    if (pUVar13 != (UISprite *)0x0) {
LAB_0023462a:
      apUStack_a4[0] = (&__this_04->mMat)[(int)pUVar12 * 4];
      pUStack_d0 = (UISprite *)(&__this_04->mColor)[(int)pUVar12].g;
      pUVar10 = __this_04;
      __this_04 = pUVar13;
LAB_0023463e:
      pUVar13 = __this_04;
LAB_00234640:
      uStack_cc = 0;
      UIWidget::set_color((UIWidget *)__this_04,UVar15,apUStack_a4[0]);
      __this_04 = pUVar10;
      if (*(int *)(iVar4 + 0x10) != 0) {
        func_0x00e97d5c(&pUStack_94,0xb);
        (*pUStack_90->klass)(pUStack_94);
        if (*(int *)(iVar4 + 0x18) != 0) {
          func_0x00e97d5c(&pUStack_94,0xb);
          (*pUStack_90->klass)(pUStack_94);
          if (*(int *)(iVar4 + 0x14) != 0) {
            func_0x00e97d5c(&pUStack_94,0xb);
            (*pUStack_90->klass)(pUStack_94);
            return;
          }
        }
      }
      goto LAB_0023474a;
    }
  }
  func_0x00e899f0();
LAB_00234752:
  func_0x00e899f0();
  uStack_d4 = 0x234757;
  pUStack_e4 = __this_04;
  pUStack_e0 = pUVar12;
  pUStack_dc = pUVar13;
  ppUStack_d8 = &pUStack_74;
  if (cRam0141e940 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x51c);
    *(undefined4 *)PTR_DAT_0127f248 = uVar5;
    uVar5 = func_0x00e8f1d0(0x51d);
    *(undefined4 *)PTR_DAT_0127f24c = uVar5;
    uVar5 = func_0x00e8f1d0(0x51e);
    *(undefined4 *)PTR_DAT_0127f250 = uVar5;
    uVar5 = func_0x00e8f1d0(0x51f);
    cRam0141e940 = '\x01';
    *(undefined4 *)PTR_DAT_0127f254 = uVar5;
  }
  if (((extraout_r1 != 10) && (extraout_r1 != 9)) && (extraout_r1 != 8)) {
    iStack_e8 = extraout_r1 + 1;
    pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_e8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f254,pvVar8,(void *)0x0);
  }
  return;
}



// void StateKillInfo__Set (StateKillInfo_o* __this, int32_t killerId, int32_t actionId, int32_t killedId, const MethodInfo* method);
// RVA 0x2302a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateKillInfo::Set(StateKillInfo *__this,int killerId,int actionId,int killedId,void *method)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  StateKillInfo *__this_00;
  undefined4 uVar4;
  System_String *pSVar5;
  StateKillInfo *__this_01;
  StateKillInfo *__this_02;
  UserStateUI *__this_03;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  int extraout_r1;
  void *extraout_r2;
  void *method_00;
  void *method_01;
  UISprite *pUVar9;
  UISprite *__this_04;
  undefined4 *puVar10;
  UISprite *__this_05;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  int iStack_7c;
  UISprite *pUStack_78;
  UISprite *pUStack_74;
  UISprite *pUStack_70;
  UnityEngine_Material **ppUStack_6c;
  undefined4 uStack_68;
  UISprite *pUStack_64;
  undefined4 uStack_60;
  UISprite *pUStack_5c;
  undefined4 auStack_58 [4];
  undefined4 auStack_48 [4];
  UnityEngine_Material *apUStack_38 [3];
  UISprite *pUStack_2c;
  UnityEngine_Material *pUStack_28;
  UIPanel *pUStack_24;
  
  __this_00 = (StateKillInfo *)(uint)bRam0141e93c;
  pvVar7 = (void *)actionId;
  if (__this_00 == (StateKillInfo *)0x0) {
    uVar4 = func_0x00e8e7f8(0x123);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    __this_00 = (StateKillInfo *)0x1;
    bRam0141e93c = 1;
    pvVar7 = extraout_r2;
  }
  pUVar9 = __this->killer;
  pSVar5 = GetSpriteName(__this_00,killerId,pvVar7);
  __this_04 = (UISprite *)0x0;
  __this_05 = (UISprite *)actionId;
  if (pUVar9 == (UISprite *)0x0) {
LAB_0023474a:
    func_0x00e899f0();
  }
  else {
    UISprite::set_spriteName(pUVar9,pSVar5,(void *)0x0);
    pUVar9 = __this->killed;
    pSVar5 = GetSpriteName(__this_01,killedId,method_00);
    __this_04 = (UISprite *)0x0;
    if (pUVar9 == (UISprite *)0x0) goto LAB_0023474a;
    UISprite::set_spriteName(pUVar9,pSVar5,(void *)0x0);
    __this_04 = __this->action;
    pSVar5 = GetActionSpriteName(__this_02,actionId,method_01);
    if (__this_04 == (UISprite *)0x0) goto LAB_0023474a;
    UISprite::set_spriteName(__this_04,pSVar5,(void *)0x0);
    __this_03 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this_03 == (UserStateUI *)0x0) goto LAB_0023474a;
    bVar3 = UserStateUI::IsTeamMode(__this_03,(void *)0x0);
    puVar2 = PTR_DAT_0127ccd8;
    if (bVar3) {
      uVar8 = killerId >> 0x1f;
      uVar1 = killedId >> 0x1f;
      if (actionId == 4) {
        __this_05 = __this->killer;
        iVar6 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          in_q0.r = (float)func_0x00e97f1c();
          in_q0.g = (float)extraout_var_02._0_4_;
          in_q0.b = (float)extraout_var_02._4_4_;
          in_q0.a = (float)extraout_var_02._8_4_;
          iVar6 = *(int *)puVar2;
        }
        __this_04 = *(UISprite **)(*(int *)(iVar6 + 0x50) + 600);
        if (__this_04 != (UISprite *)0x0) {
          killerId = (int)(killerId + (uVar8 >> 0x1e)) >> 2;
          if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= (uint)killerId) {
            func_0x00e89b48();
            in_q0.r = (float)func_0x00e89944();
            in_q0.g = (float)extraout_var_03._0_4_;
            in_q0.b = (float)extraout_var_03._4_4_;
            in_q0.a = (float)extraout_var_03._8_4_;
          }
          if (__this_05 != (UISprite *)0x0) {
            pUStack_64 = (UISprite *)(&__this_04->mColor)[killerId].g;
            uStack_60 = 0;
            UIWidget::set_color((UIWidget *)__this_05,in_q0,(&__this_04->mMat)[killerId * 4]);
            __this_05 = *(UISprite **)(*(int *)(*(int *)puVar2 + 0x50) + 0x25c);
            if (__this_05 != (UISprite *)0x0) {
              __this_04 = __this->killed;
              killerId = (int)(killedId + (uVar1 >> 0x1e)) >> 2;
              if ((__this_05->m_UnityRuntimeReferenceData).cachedPtr <= (uint)killerId) {
                func_0x00e89b48();
                in_q0.r = (float)func_0x00e89944();
                in_q0.g = (float)extraout_var_04._0_4_;
                in_q0.b = (float)extraout_var_04._4_4_;
                in_q0.a = (float)extraout_var_04._8_4_;
              }
              if (__this_04 != (UISprite *)0x0) {
LAB_002345f0:
                apUStack_38[0] = (&__this_05->mMat)[killerId * 4];
                pUStack_64 = (UISprite *)(&__this_05->mColor)[killerId].g;
LAB_00234604:
                pUVar9 = __this_04;
                goto LAB_00234640;
              }
            }
          }
        }
      }
      else if (actionId - 6U < 3) {
        __this_05 = __this->killer;
        iVar6 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          in_q0.r = (float)func_0x00e97f1c();
          in_q0.g = (float)extraout_var_00._0_4_;
          in_q0.b = (float)extraout_var_00._4_4_;
          in_q0.a = (float)extraout_var_00._8_4_;
          iVar6 = *(int *)puVar2;
        }
        __this_04 = *(UISprite **)(*(int *)(iVar6 + 0x50) + 0x25c);
        if (__this_04 != (UISprite *)0x0) {
          killerId = (int)(killerId + (uVar8 >> 0x1e)) >> 2;
          if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= (uint)killerId) {
            func_0x00e89b48();
            in_q0.r = (float)func_0x00e89944();
            in_q0.g = (float)extraout_var_01._0_4_;
            in_q0.b = (float)extraout_var_01._4_4_;
            in_q0.a = (float)extraout_var_01._8_4_;
          }
          if (__this_05 != (UISprite *)0x0) {
            pUStack_64 = (UISprite *)(&__this_04->mColor)[killerId].g;
            uStack_60 = 0;
            UIWidget::set_color((UIWidget *)__this_05,in_q0,(&__this_04->mMat)[killerId * 4]);
            if (__this->killer != (UISprite *)0x0) {
              __this_04 = __this->killed;
              __this_05 = (UISprite *)0x0;
              in_q0 = UIWidget::get_color((UIWidget *)apUStack_38,__this->killer);
              if (__this_04 != (UISprite *)0x0) {
                pUStack_64 = pUStack_2c;
                goto LAB_00234604;
              }
            }
          }
        }
      }
      else {
        pUVar9 = __this->killer;
        pvVar7 = *(void **)PTR_DAT_0127ccd8;
        if (actionId == 5) {
          if (((*(ushort *)((int)pvVar7 + 0xac) & 0x100) != 0) &&
             (*(int *)((int)pvVar7 + 0x60) == 0)) {
            in_q0.r = (float)func_0x00e97f1c();
            in_q0.g = (float)extraout_var_08._0_4_;
            in_q0.b = (float)extraout_var_08._4_4_;
            in_q0.a = (float)extraout_var_08._8_4_;
            pvVar7 = *(void **)puVar2;
          }
          pUStack_5c = (UISprite *)puVar2;
          __this_05 = *(UISprite **)(*(int *)((int)pvVar7 + 0x50) + 0x25c);
          __this_04 = (UISprite *)puVar2;
          if (__this_05 != (UISprite *)0x0) {
            __this_04 = (UISprite *)((int)(killerId + (uVar8 >> 0x1e)) >> 2);
            if ((__this_05->m_UnityRuntimeReferenceData).cachedPtr <= __this_04) {
              func_0x00e89b48();
              in_q0.r = (float)func_0x00e89944();
              in_q0.g = (float)extraout_var_09._0_4_;
              in_q0.b = (float)extraout_var_09._4_4_;
              in_q0.a = (float)extraout_var_09._8_4_;
            }
            if (pUVar9 != (UISprite *)0x0) {
              pUStack_64 = (UISprite *)(&__this_05->mColor)[(int)__this_04].g;
              uStack_60 = 0;
              UIWidget::set_color((UIWidget *)pUVar9,in_q0,(&__this_05->mMat)[(int)__this_04 * 4]);
              __this_05 = *(UISprite **)(*(int *)((int)pUStack_5c->klass + 0x50) + 600);
              if (__this_05 != (UISprite *)0x0) {
                __this_04 = __this->killed;
                killerId = (int)(killedId + (uVar1 >> 0x1e)) >> 2;
                if ((__this_05->m_UnityRuntimeReferenceData).cachedPtr <= (uint)killerId) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_10._0_4_;
                  in_q0.b = (float)extraout_var_10._4_4_;
                  in_q0.a = (float)extraout_var_10._8_4_;
                }
                if (__this_04 == (UISprite *)0x0) goto LAB_00234752;
                goto LAB_002345f0;
              }
            }
          }
        }
        else {
          pUStack_5c = (UISprite *)PTR_DAT_0127ccd8;
          if (((*(ushort *)((int)pvVar7 + 0xac) & 0x100) != 0) &&
             (*(int *)((int)pvVar7 + 0x60) == 0)) {
            in_q0.r = (float)func_0x00e97f1c();
            in_q0.g = (float)extraout_var_12._0_4_;
            in_q0.b = (float)extraout_var_12._4_4_;
            in_q0.a = (float)extraout_var_12._8_4_;
            pvVar7 = pUStack_5c->klass;
          }
          __this_04 = *(UISprite **)(*(int *)((int)pvVar7 + 0x50) + 600);
          if (__this_04 != (UISprite *)0x0) {
            killerId = (int)(killerId + (uVar8 >> 0x1e)) >> 2;
            if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= (uint)killerId) {
              func_0x00e89b48();
              in_q0.r = (float)func_0x00e89944();
              in_q0.g = (float)extraout_var_13._0_4_;
              in_q0.b = (float)extraout_var_13._4_4_;
              in_q0.a = (float)extraout_var_13._8_4_;
            }
            if (pUVar9 != (UISprite *)0x0) {
              pUStack_64 = (UISprite *)(&__this_04->mColor)[killerId].g;
              uStack_60 = 0;
              UIWidget::set_color((UIWidget *)pUVar9,in_q0,(&__this_04->mMat)[killerId * 4]);
              pUVar9 = pUStack_5c;
              killerId = (int)__this->killed;
              if (actionId == 0) {
                pvVar7 = pUStack_5c->klass;
                if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar7 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_14._0_4_;
                  in_q0.b = (float)extraout_var_14._4_4_;
                  in_q0.a = (float)extraout_var_14._8_4_;
                  pvVar7 = pUVar9->klass;
                }
                __this_04 = *(UISprite **)(*(int *)((int)pvVar7 + 0x50) + 600);
                if (__this_04 != (UISprite *)0x0) {
                  __this_05 = (UISprite *)((int)(killedId + (uVar1 >> 0x1e)) >> 2);
                  if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= __this_05) {
                    func_0x00e89b48();
                    in_q0.r = (float)func_0x00e89944();
                    in_q0.g = (float)extraout_var_15._0_4_;
                    in_q0.b = (float)extraout_var_15._4_4_;
                    in_q0.a = (float)extraout_var_15._8_4_;
                  }
                  if ((UISprite *)killerId != (UISprite *)0x0) goto LAB_0023462a;
                }
              }
              else if (__this->killer != (UISprite *)0x0) {
                in_q0 = UIWidget::get_color((UIWidget *)auStack_48,__this->killer);
                __this_05 = (UISprite *)0x0;
                if ((UISprite *)killerId != (UISprite *)0x0) {
                  puVar10 = auStack_48;
                  goto LAB_0023451e;
                }
              }
            }
          }
        }
      }
      goto LAB_0023474a;
    }
    __this_04 = __this->killer;
    iVar6 = *(int *)PTR_DAT_0127ccd8;
    pUStack_5c = (UISprite *)killedId;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_05._0_4_;
      in_q0.b = (float)extraout_var_05._4_4_;
      in_q0.a = (float)extraout_var_05._8_4_;
      iVar6 = *(int *)puVar2;
    }
    iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x254);
    if (iVar6 == 0) goto LAB_0023474a;
    if (*(uint *)(iVar6 + 0xc) <= (uint)killerId) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_06._0_4_;
      in_q0.b = (float)extraout_var_06._4_4_;
      in_q0.a = (float)extraout_var_06._8_4_;
    }
    if (__this_04 == (UISprite *)0x0) goto LAB_0023474a;
    iVar6 = iVar6 + killerId * 0x10;
    pUStack_64 = *(UISprite **)(iVar6 + 0x1c);
    uStack_60 = 0;
    UIWidget::set_color((UIWidget *)__this_04,in_q0,*(void **)(iVar6 + 0x10));
    __this_05 = pUStack_5c;
    killerId = (int)__this->killed;
    if (actionId != 0) {
      __this_05 = (UISprite *)actionId;
      if (__this->killer != (UISprite *)0x0) {
        __this_05 = (UISprite *)0x0;
        in_q0 = UIWidget::get_color((UIWidget *)auStack_58,__this->killer);
        if ((UISprite *)killerId != (UISprite *)0x0) {
          puVar10 = auStack_58;
LAB_0023451e:
          __this_05 = (UISprite *)0x0;
          apUStack_38[0] = (UnityEngine_Material *)*puVar10;
          pUStack_64 = (UISprite *)puVar10[3];
          pUVar9 = pUStack_64;
          __this_04 = (UISprite *)killerId;
          goto LAB_0023463e;
        }
      }
      goto LAB_0023474a;
    }
    iVar6 = *(int *)puVar2;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_07._0_4_;
      in_q0.b = (float)extraout_var_07._4_4_;
      in_q0.a = (float)extraout_var_07._8_4_;
      iVar6 = *(int *)puVar2;
    }
    __this_04 = *(UISprite **)(*(int *)(iVar6 + 0x50) + 0x254);
    if (__this_04 == (UISprite *)0x0) goto LAB_0023474a;
    if ((__this_04->m_UnityRuntimeReferenceData).cachedPtr <= __this_05) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_11._0_4_;
      in_q0.b = (float)extraout_var_11._4_4_;
      in_q0.a = (float)extraout_var_11._8_4_;
    }
    if ((UISprite *)killerId != (UISprite *)0x0) {
LAB_0023462a:
      apUStack_38[0] = (&__this_04->mMat)[(int)__this_05 * 4];
      pUStack_64 = (UISprite *)(&__this_04->mColor)[(int)__this_05].g;
      pUVar9 = __this_04;
      __this_04 = (UISprite *)killerId;
LAB_0023463e:
      killerId = (int)__this_04;
LAB_00234640:
      uStack_60 = 0;
      UIWidget::set_color((UIWidget *)__this_04,in_q0,apUStack_38[0]);
      __this_04 = pUVar9;
      if (__this->killer != (UISprite *)0x0) {
        func_0x00e97d5c(&pUStack_28,0xb);
        (*pUStack_24->klass)(pUStack_28);
        if (__this->killed != (UISprite *)0x0) {
          func_0x00e97d5c(&pUStack_28,0xb);
          (*pUStack_24->klass)(pUStack_28);
          if (__this->action != (UISprite *)0x0) {
            func_0x00e97d5c(&pUStack_28,0xb);
            (*pUStack_24->klass)(pUStack_28);
            return;
          }
        }
      }
      goto LAB_0023474a;
    }
  }
  func_0x00e899f0();
LAB_00234752:
  func_0x00e899f0();
  uStack_68 = 0x234757;
  pUStack_78 = __this_04;
  pUStack_74 = __this_05;
  pUStack_70 = (UISprite *)killerId;
  ppUStack_6c = apUStack_38 + 0xc;
  if (cRam0141e940 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x51c);
    *(undefined4 *)PTR_DAT_0127f248 = uVar4;
    uVar4 = func_0x00e8f1d0(0x51d);
    *(undefined4 *)PTR_DAT_0127f24c = uVar4;
    uVar4 = func_0x00e8f1d0(0x51e);
    *(undefined4 *)PTR_DAT_0127f250 = uVar4;
    uVar4 = func_0x00e8f1d0(0x51f);
    cRam0141e940 = '\x01';
    *(undefined4 *)PTR_DAT_0127f254 = uVar4;
  }
  if (((extraout_r1 != 10) && (extraout_r1 != 9)) && (extraout_r1 != 8)) {
    iStack_7c = extraout_r1 + 1;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_7c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f254,pvVar7,(void *)0x0);
  }
  return;
}



// System_String_o* StateKillInfo__GetSpriteName (StateKillInfo_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x230758

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * StateKillInfo::GetSpriteName(StateKillInfo *__this,int id,void *method)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  void *arg1;
  System_String *pSVar3;
  int iStack_18;
  
  if (cRam0141e940 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x51c);
    *(undefined4 *)PTR_DAT_0127f248 = uVar1;
    uVar1 = func_0x00e8f1d0(0x51d);
    *(undefined4 *)PTR_DAT_0127f24c = uVar1;
    uVar1 = func_0x00e8f1d0(0x51e);
    *(undefined4 *)PTR_DAT_0127f250 = uVar1;
    uVar1 = func_0x00e8f1d0(0x51f);
    cRam0141e940 = '\x01';
    *(undefined4 *)PTR_DAT_0127f254 = uVar1;
  }
  if (id == 10) {
    ppuVar2 = &PTR_DAT_0127f250;
  }
  else if (id == 9) {
    ppuVar2 = &PTR_DAT_0127f24c;
  }
  else {
    if (id != 8) {
      iStack_18 = id + 1;
      arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar3 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f254,arg1,(void *)0x0);
      return pSVar3;
    }
    ppuVar2 = &PTR_DAT_0127f248;
  }
  return *(System_String **)*ppuVar2;
}



// System_String_o* StateKillInfo__GetActionSpriteName (StateKillInfo_o* __this, int32_t actionId, const MethodInfo* method);
// RVA 0x230880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * StateKillInfo::GetActionSpriteName(StateKillInfo *__this,int actionId,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (cRam0141e944 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x520);
    *(undefined4 *)PTR_DAT_0127f258 = uVar2;
    uVar2 = func_0x00e8f1d0(0x521);
    *(undefined4 *)PTR_DAT_0127f25c = uVar2;
    uVar2 = func_0x00e8f1d0(0x522);
    *(undefined4 *)PTR_DAT_0127f260 = uVar2;
    uVar2 = func_0x00e8f1d0(0x523);
    *(undefined4 *)PTR_DAT_0127f264 = uVar2;
    uVar2 = func_0x00e8f1d0(0x524);
    cRam0141e944 = '\x01';
    *(undefined4 *)PTR_DAT_0127f268 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  if ((uint)actionId < 9) {
    puVar3 = *(undefined4 **)(&UNK_01289370 + actionId * 4);
  }
  else {
    iVar4 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    puVar3 = *(undefined4 **)(iVar4 + 0x50);
  }
  return (System_String *)*puVar3;
}



