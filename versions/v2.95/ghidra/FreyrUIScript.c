// FreyrUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FreyrUIScript___ctor (FreyrUIScript_o* __this, const MethodInfo* method);
// RVA 0x215b2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::_ctor(FreyrUIScript *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141e680 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    method = (void *)0x1;
    cRam0141e680 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar1,method);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->fadeTimer = __this_00;
  __this->nPhasePrevious = -1;
  __this->nPhaseCurrent = -1;
  __this->nPhaseNext = -1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void FreyrUIScript__Awake (FreyrUIScript_o* __this, const MethodInfo* method);
// RVA 0x215b84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::Awake(FreyrUIScript *__this,void *method)

{
  return;
}



// void FreyrUIScript__Start (FreyrUIScript_o* __this, const MethodInfo* method);
// RVA 0x215b88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::Start(FreyrUIScript *__this,void *method)

{
  void *method_00;
  float in_s0;
  
  UnityEngine.Time::set_timeScale((void *)0x0,in_s0,(void *)0x3f800000);
  InitUIManager(__this,method_00);
  UIStateManager::FrGoToPhase((UIStateManager *)__this,0,false,true,true,(void *)0x0);
  return;
}



// void FreyrUIScript__InitUIManager (FreyrUIScript_o* __this, const MethodInfo* method);
// RVA 0x215bbc

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::InitUIManager(FreyrUIScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  UnityEngine_GameObject *pUVar6;
  UIManager *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_Transform *__this_00;
  UIImage *pUVar9;
  FadeAnimationScript *pFVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  UIManager *pUVar15;
  UnitUI *ui;
  undefined *unaff_r8;
  UnityEngine_Object *unaff_r10;
  undefined4 extraout_s0;
  float fVar16;
  UnityEngine_Vector3 UVar17;
  undefined1 extraout_var [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar19 [16];
  undefined1 in_q0 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion UVar20;
  float d;
  UnityEngine_Rect value;
  float y;
  undefined4 extraout_s4;
  float z;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 in_d16;
  undefined8 uVar21;
  UnityEngine_Quaternion rotation;
  void *pvStack_a4;
  void **ppvStack_a0;
  code *pcStack_9c;
  void *pvStack_94;
  float fStack_90;
  undefined1 *puStack_8c;
  float afStack_88 [2];
  undefined1 auStack_80 [4];
  float fStack_7c;
  undefined4 *puStack_78;
  undefined1 **ppuStack_74;
  UnityEngine_Object *pUStack_70;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_3c [8];
  UIManager *pUStack_34;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e684 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar4;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    uVar4 = func_0x00e8f1d0(0x502);
    in_q0._4_12_ = extraout_var_01;
    in_q0._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127f1e0 = uVar4;
    cRam0141e684 = '\x01';
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar15 = (UIManager *)&cRam0141e684;
  if (pRVar5 == (Res2DManager *)0x0) {
LAB_00219dde:
    func_0x00e899f0();
  }
  else {
    Res2DManager::Init(pRVar5,2,(void *)0x0);
    pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_00219dde;
    pUVar15 = (UIManager *)0x0;
    pUVar7 = (UIManager *)
             UnityEngine.GameObject::AddComponent
                       (pUVar6,*(System_String **)PTR_DAT_0127f1dc,(void *)0x0);
    if (pUVar7 != (UIManager *)0x0) {
      uVar12 = (uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
      if ((uVar12 <= *(byte *)((int)pUVar7->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)pUVar7->klass + 0x58) + uVar12 * 4 + -4) ==
          *(int *)PTR_DAT_0127efa0)) {
        __this->m_UIManager = pUVar7;
        if (pUVar7 == (UIManager *)0x0) goto LAB_00219de4;
        UIManager::SetParameter(pUVar7,0x18,1,false,(void *)0x0);
        if (__this->m_UIManager != (UIManager *)0x0) {
          UIManager::SetUIHandler(__this->m_UIManager,__this,(void *)0x0);
          pUVar7 = UIStateManager::GetPopup((UIStateManager *)__this,(void *)0x0);
          __this->m_UIPopupManager = pUVar7;
          pUVar15 = (UIManager *)0x0;
          if (pUVar7 != (UIManager *)0x0) {
            UIManager::SetParameter(pUVar7,0x18,3,false,(void *)0x0);
            unaff_r8 = PTR_DAT_0127cf60;
            pUVar6 = UnityEngine.GameObject::Find
                               ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            bVar3 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (!bVar3) {
              return;
            }
            pUVar8 = UnityEngine.Resources::Load
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f1e0,(void *)0x0);
            unaff_r10 = (UnityEngine_Object *)0x0;
            if (pUVar8 != (UnityEngine_Object *)0x0) {
              if (pUVar8->klass != *(void **)PTR_DAT_0127c750) {
                pUVar8 = (UnityEngine_Object *)0x0;
              }
              unaff_r10 = pUVar8;
            }
            uStack_28 = 0;
            pvStack_2c = (void *)0x0;
            uStack_24 = 0;
            UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y,z,&pvStack_2c);
            UVar20 = UnityEngine.Quaternion::get_identity(auStack_3c,(void *)0x0);
            rotation.x = UVar20.w;
            rotation.y = (float)extraout_s4;
            rotation.w = (float)extraout_s6;
            rotation.z = (float)extraout_s5;
            __this = (FreyrUIScript *)
                     UnityEngine.Object::Instantiate
                               ((void *)0x0,unaff_r10,UVar20._0_12_,rotation,pvStack_2c);
            pUVar15 = pUStack_34;
            if (((__this != (FreyrUIScript *)0x0) && (__this->klass == *(void **)PTR_DAT_0127c750))
               && (__this != (FreyrUIScript *)0x0)) {
              UnityEngine.Object::set_name
                        ((UnityEngine_Object *)__this,*(System_String **)unaff_r8,(void *)0x0);
              UnityEngine.Object::DontDestroyOnLoad
                        ((void *)0x0,(UnityEngine_Object *)__this,(void *)0x0);
              return;
            }
          }
        }
        goto LAB_00219dde;
      }
    }
  }
  __this->m_UIManager = pUVar15;
LAB_00219de4:
  uVar21 = func_0x00e899f0();
  iVar14 = (int)((ulonglong)uVar21 >> 0x20);
  iVar11 = (int)uVar21;
  uStack_58 = 0x219de9;
  ppuStack_74 = (undefined1 **)unaff_r8;
  pUStack_70 = unaff_r10;
  puStack_5c = auStack_3c + 0x34;
  if (cRam0141e688 == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x503);
    *(undefined4 *)PTR_DAT_0127f1e4 = uVar4;
    cRam0141e688 = '\x01';
  }
  if (iVar14 == 0) {
    if (*(UIManager **)(iVar11 + 0x24) != (UIManager *)0x0) {
      UIManager::RemoveAll(*(UIManager **)(iVar11 + 0x24),(void *)0x0);
      if (*(UnityEngine_Component **)(iVar11 + 0x24) != (UnityEngine_Component *)0x0) {
        __this_00 = UnityEngine.Component::get_transform
                              (*(UnityEngine_Component **)(iVar11 + 0x24),(void *)0x0);
        UVar17 = UnityEngine.Vector3::get_up(afStack_88,(void *)0x0);
        UVar17 = UnityEngine.Vector3::op_Multiply(&pvStack_94,UVar17,d,(void *)0x0);
        if (__this_00 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(__this_00,UVar17,pvStack_94);
          pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar5 != (Res2DManager *)0x0) {
            __this_00 = pRVar5->vUI;
          }
          if (pRVar5 != (Res2DManager *)0x0 && __this_00 != (UnityEngine_Transform *)0x0) {
            if ((__this_00->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            ui = (UnitUI *)__this_00[1].m_UnityRuntimeReferenceData.instanceID;
            pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            UIImage::_ctor(pUVar9,(void *)0x0);
            *(UIImage **)(iVar11 + 0x30) = pUVar9;
            if (pUVar9 != (UIImage *)0x0) {
              UIImage::AddObject(pUVar9,ui,0,0,(void *)0x0);
              pUVar9 = *(UIImage **)(iVar11 + 0x30);
              if (pUVar9 != (UIImage *)0x0) {
                value = UIImage::GetObjectRect((UIImage *)&pvStack_a4,pUVar9);
                UIImage::set_Rect(pUVar9,value,pvStack_a4);
                if ((*(UIControl **)(iVar11 + 0x30) != (UIControl *)0x0) &&
                   (UIControl::set_Enable(*(UIControl **)(iVar11 + 0x30),true,(void *)0x0),
                   *(int *)(iVar11 + 0x24) != 0)) {
                  uVar4 = *(undefined4 *)(iVar11 + 0x30);
                  func_0x00e97d5c(&fStack_7c,6);
                  fVar16 = (float)(*(code *)*puStack_78)(fStack_7c,uVar4);
                  pFVar10 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
                  if (pFVar10 != (FadeAnimationScript *)0x0) {
                    FadeAnimationScript::FadeOutBlack(pFVar10,(void *)0x0);
                    if (*(Timer **)(iVar11 + 0x38) != (Timer *)0x0) {
                      Timer::set_Name(*(Timer **)(iVar11 + 0x38),*(System_String **)PTR_DAT_0127f1e4
                                      ,(void *)0x0);
                      if (*(Timer **)(iVar11 + 0x38) != (Timer *)0x0) {
                        Timer::SetTimer(*(Timer **)(iVar11 + 0x38),fVar16,false,(void *)0x0);
                        return;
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
  else {
    if (iVar14 != 0x13) {
      return;
    }
    pFVar10 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
    if (pFVar10 != (FadeAnimationScript *)0x0) {
      FadeAnimationScript::FadeInBlack(pFVar10,(void *)0x0);
      if (*(Timer **)(iVar11 + 0x38) != (Timer *)0x0) {
        Timer::set_Name(*(Timer **)(iVar11 + 0x38),*(System_String **)PTR_DAT_0127f1e4,(void *)0x0);
        iVar11 = *(int *)(iVar11 + 0x38);
        if (iVar11 != 0) {
          iVar13 = *(int *)(iVar11 + 8);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar14 = 0;
          if (iVar13 != 0) {
            *(undefined4 *)(iVar13 + 8) = extraout_r0;
            iVar14 = *(int *)(iVar11 + 8);
          }
          if (iVar13 != 0 && iVar14 != 0) {
            *(undefined4 *)(iVar14 + 0xc) = 0x3f000000;
            *(undefined1 *)(iVar11 + 0xc) = 1;
            return;
          }
          iVar11 = func_0x00e899f0();
          pUStack_70 = (void *)0x199417;
          iVar11 = *(int *)(iVar11 + 8);
          ppuStack_74 = &puStack_5c;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (iVar11 != 0) {
            *(undefined4 *)(iVar11 + 8) = extraout_r0_00;
            return;
          }
          iVar11 = func_0x00e899f0();
          afStack_88[1] = 0.0;
          if (*(char *)(iVar11 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar11 = *(int *)(iVar11 + 8);
            if (iVar11 == 0) {
              iVar11 = func_0x00e899f0();
              afStack_88[0] = 2.34915e-39;
              if (*(int *)(iVar11 + 8) != 0) {
                return;
              }
              puStack_8c = auStack_80;
              iVar11 = func_0x00e899f0(0);
              fStack_90 = 2.349175e-39;
              if (*(char *)(iVar11 + 0xc) == '\0') {
                return;
              }
              fVar16 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar11 = *(int *)(iVar11 + 8);
              if (iVar11 != 0) {
                in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
                fVar16 = *(float *)(iVar11 + 8);
              }
              auVar19._4_12_ = extraout_var_00;
              auVar19._0_4_ = fVar16;
              FloatVectorSub(in_d16,auVar19._0_8_,2,0x20);
              if (iVar11 != 0) {
                return;
              }
              iVar11 = func_0x00e899f0();
              pcStack_9c = TwoUVAnimationScript::_ctor + 1;
              ppvStack_a0 = &pvStack_94;
              if (cRam0141dc80 == '\0') {
                uVar4 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                uVar4 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar11 + 0x10) = 1;
              *(undefined1 *)(iVar11 + 0x11) = 1;
              *(undefined4 *)(iVar11 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar11 + 0x18) = 1;
              *(undefined1 *)(iVar11 + 0x19) = 1;
              *(undefined4 *)(iVar11 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar11 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar11 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar11);
              return;
            }
            auVar18._0_4_ = *(undefined4 *)(iVar11 + 8);
            auVar18._4_12_ = extraout_var;
            uVar21 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar18._0_8_,2,0x20);
            if (*(float *)(iVar11 + 0xc) < (float)uVar21) {
              return;
            }
          }
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void FreyrUIScript__FrInit (FreyrUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x215de8

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::FrInit(FreyrUIScript *__this,int phase,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  float extraout_r0;
  int iVar3;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 uVar4;
  UnityEngine_Transform *__this_00;
  Res2DManager *pRVar5;
  UIImage *pUVar6;
  FadeAnimationScript *pFVar7;
  Timer *pTVar8;
  TimerInfo *pTVar9;
  TimerInfo *pTVar10;
  UnitUI *ui;
  float fVar11;
  undefined8 uVar12;
  UnityEngine_Vector3 UVar13;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  float d;
  UnityEngine_Rect value;
  undefined8 in_d16;
  void *pvStack_50;
  void **ppvStack_4c;
  code *pcStack_48;
  void *pvStack_40;
  float fStack_3c;
  undefined1 *puStack_38;
  float afStack_34 [2];
  undefined1 auStack_2c [4];
  float fStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e688 == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x503);
    *(undefined4 *)PTR_DAT_0127f1e4 = uVar4;
    cRam0141e688 = '\x01';
  }
  if (phase == 0) {
    if (__this->m_UIManager != (UIManager *)0x0) {
      UIManager::RemoveAll(__this->m_UIManager,(void *)0x0);
      if (__this->m_UIManager != (UIManager *)0x0) {
        __this_00 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this->m_UIManager,(void *)0x0);
        UVar13 = UnityEngine.Vector3::get_up(afStack_34,(void *)0x0);
        UVar13 = UnityEngine.Vector3::op_Multiply(&pvStack_40,UVar13,d,(void *)0x0);
        if (__this_00 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(__this_00,UVar13,pvStack_40);
          pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar5 != (Res2DManager *)0x0) {
            __this_00 = pRVar5->vUI;
          }
          if (pRVar5 != (Res2DManager *)0x0 && __this_00 != (UnityEngine_Transform *)0x0) {
            if ((__this_00->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            ui = (UnitUI *)__this_00[1].m_UnityRuntimeReferenceData.instanceID;
            pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            UIImage::_ctor(pUVar6,(void *)0x0);
            __this->splashImg = pUVar6;
            if (pUVar6 != (UIImage *)0x0) {
              UIImage::AddObject(pUVar6,ui,0,0,(void *)0x0);
              pUVar6 = __this->splashImg;
              if (pUVar6 != (UIImage *)0x0) {
                value = UIImage::GetObjectRect((UIImage *)&pvStack_50,pUVar6);
                UIImage::set_Rect(pUVar6,value,pvStack_50);
                if ((__this->splashImg != (UIImage *)0x0) &&
                   (UIControl::set_Enable((UIControl *)__this->splashImg,true,(void *)0x0),
                   __this->m_UIManager != (UIManager *)0x0)) {
                  pUVar6 = __this->splashImg;
                  func_0x00e97d5c(&fStack_28,6);
                  fVar11 = (float)(*(code *)*puStack_24)(fStack_28,pUVar6);
                  pFVar7 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
                  if (pFVar7 != (FadeAnimationScript *)0x0) {
                    FadeAnimationScript::FadeOutBlack(pFVar7,(void *)0x0);
                    if (__this->fadeTimer != (Timer *)0x0) {
                      Timer::set_Name(__this->fadeTimer,*(System_String **)PTR_DAT_0127f1e4,
                                      (void *)0x0);
                      if (__this->fadeTimer != (Timer *)0x0) {
                        Timer::SetTimer(__this->fadeTimer,fVar11,false,(void *)0x0);
                        return;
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
  else {
    if (phase != 0x13) {
      return;
    }
    pFVar7 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
    if (pFVar7 != (FadeAnimationScript *)0x0) {
      FadeAnimationScript::FadeInBlack(pFVar7,(void *)0x0);
      if (__this->fadeTimer != (Timer *)0x0) {
        Timer::set_Name(__this->fadeTimer,*(System_String **)PTR_DAT_0127f1e4,(void *)0x0);
        pTVar8 = __this->fadeTimer;
        if (pTVar8 != (Timer *)0x0) {
          pTVar9 = pTVar8->info;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pTVar10 = (TimerInfo *)0x0;
          if (pTVar9 != (TimerInfo *)0x0) {
            pTVar9->lastDoTime = extraout_r0;
            pTVar10 = pTVar8->info;
          }
          if (pTVar9 != (TimerInfo *)0x0 && pTVar10 != (TimerInfo *)0x0) {
            pTVar10->interval = 0.5;
            pTVar8->start = true;
            return;
          }
          iVar3 = func_0x00e899f0();
          iVar3 = *(int *)(iVar3 + 8);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (iVar3 != 0) {
            *(undefined4 *)(iVar3 + 8) = extraout_r0_00;
            return;
          }
          iVar3 = func_0x00e899f0();
          afStack_34[1] = 0.0;
          if (*(char *)(iVar3 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar3 = *(int *)(iVar3 + 8);
            if (iVar3 == 0) {
              iVar3 = func_0x00e899f0();
              afStack_34[0] = 2.34915e-39;
              if (*(int *)(iVar3 + 8) != 0) {
                return;
              }
              puStack_38 = auStack_2c;
              iVar3 = func_0x00e899f0(0);
              fStack_3c = 2.349175e-39;
              if (*(char *)(iVar3 + 0xc) == '\0') {
                return;
              }
              fVar11 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar3 = *(int *)(iVar3 + 8);
              if (iVar3 != 0) {
                in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
                fVar11 = *(float *)(iVar3 + 8);
              }
              auVar15._4_12_ = extraout_var_00;
              auVar15._0_4_ = fVar11;
              FloatVectorSub(in_d16,auVar15._0_8_,2,0x20);
              if (iVar3 != 0) {
                return;
              }
              iVar3 = func_0x00e899f0();
              pcStack_48 = TwoUVAnimationScript::_ctor + 1;
              ppvStack_4c = &pvStack_40;
              if (cRam0141dc80 == '\0') {
                uVar4 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                uVar4 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar3 + 0x10) = 1;
              *(undefined1 *)(iVar3 + 0x11) = 1;
              *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar3 + 0x18) = 1;
              *(undefined1 *)(iVar3 + 0x19) = 1;
              *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar3);
              return;
            }
            auVar14._0_4_ = *(undefined4 *)(iVar3 + 8);
            auVar14._4_12_ = extraout_var;
            uVar12 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar14._0_8_,2,0x20);
            if (*(float *)(iVar3 + 0xc) < (float)uVar12) {
              return;
            }
          }
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void FreyrUIScript__FrClose (FreyrUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x215fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::FrClose(FreyrUIScript *__this,int phase,void *method)

{
  return;
}



// void FreyrUIScript__FrUpdate (FreyrUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x215fd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::FrUpdate(FreyrUIScript *__this,int phase,void *method)

{
  UITouchInner touch;
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  bool bVar3;
  undefined4 uVar4;
  FadeAnimationScript *pFVar5;
  void *pvVar6;
  Res2DManager *__this_00;
  int phase_00;
  int extraout_r2;
  uint uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e68c == '\0') {
    uVar4 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar4;
    cRam0141e68c = '\x01';
  }
  if (phase < 0x12) {
    if (phase == 0) {
      phase_00 = 0x12;
      bVar3 = false;
    }
    else {
      if (phase != 1) {
        return;
      }
      __this_00 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 == (Res2DManager *)0x0) goto LAB_0021a182;
      bVar3 = Res2DManager::LoadResPro(__this_00,(void *)0x0);
      if (!bVar3) {
        return;
      }
      phase_00 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
      bVar3 = true;
    }
    UIStateManager::FrGoToPhase((UIStateManager *)__this,phase_00,bVar3,false,false,(void *)0x0);
  }
  else if (phase == 0x12) {
    pFVar5 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
    if (pFVar5 == (FadeAnimationScript *)0x0) {
LAB_0021a182:
      uVar9 = func_0x00e899f0();
      if ((void *)((ulonglong)uVar9 >> 0x20) == ((UIStateManager *)uVar9)[1].klass &&
          extraout_r2 == 0) {
        UIStateManager::FrGoToPhase((UIStateManager *)uVar9,0x13,false,false,false,(void *)0x0);
      }
      return;
    }
    bVar3 = FadeAnimationScript::FadeOutComplete(pFVar5,(void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar6 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      if (pvVar6 == (void *)0x0) goto LAB_0021a182;
      puVar8 = (undefined4 *)((int)pvVar6 + 0x2c);
      for (uVar7 = 0; (int)uVar7 < (int)*(uint *)((int)pvVar6 + 0xc); uVar7 = uVar7 + 1) {
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        auVar2 = *(undefined1 (*) [12])(puVar8 + -7);
        auVar1 = *(undefined1 (*) [16])(puVar8 + -4);
        uVar4 = *puVar8;
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar3) {
          if (__this->m_UIManager == (UIManager *)0x0) goto LAB_0021a182;
          touch.phase = uVar4;
          touch._12_16_ = auVar1;
          touch._0_12_ = auVar2;
          UIManager::HandleInput(__this->m_UIManager,touch,(void *)0x0);
        }
        puVar8 = puVar8 + 8;
      }
    }
  }
  else if (phase == 0x13) {
    pFVar5 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
    if (pFVar5 == (FadeAnimationScript *)0x0) goto LAB_0021a182;
    bVar3 = FadeAnimationScript::FadeInComplete(pFVar5,(void *)0x0);
    if (bVar3) {
      func_0x00e97d5c(&uStack_28,7,__this);
      (*(code *)*puStack_24)(uStack_28);
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
    }
  }
  return;
}



// void FreyrUIScript__HandleEvent (FreyrUIScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x216188

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::HandleEvent
               (FreyrUIScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  if ((UIImage *)control == __this->splashImg && command == 0) {
    UIStateManager::FrGoToPhase((UIStateManager *)__this,0x13,false,false,false,(void *)0x0);
  }
  return;
}



// void FreyrUIScript__StartLoading (FreyrUIScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x2161ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::StartLoading(FreyrUIScript *__this,byte mode,int nMax,void *method)

{
  Res2DManager *pRVar1;
  int iVar2;
  undefined4 uVar3;
  UIImage *__this_00;
  void *pvVar4;
  UnitUI *ui;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  void *pvStack_6c;
  undefined4 uStack_68;
  void *apvStack_64 [4];
  void *apvStack_54 [4];
  float fStack_44;
  undefined4 *puStack_40;
  
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 != (Res2DManager *)0x0) {
    Res2DManager::LoadResInit(pRVar1,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
    return;
  }
  iVar2 = func_0x00e899f0();
  pvVar4 = (void *)0x141e690;
  if (cRam0141e690 == '\0') {
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e690 = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar1,2,true,(void *)0x0);
    if (*(UIManager **)(iVar2 + 0x24) != (UIManager *)0x0) {
      UIManager::RemoveAll(*(UIManager **)(iVar2 + 0x24),(void *)0x0);
      pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar1 != (Res2DManager *)0x0) {
        pvVar4 = pRVar1->vUI;
      }
      if (pRVar1 != (Res2DManager *)0x0 && pvVar4 != (void *)0x0) {
        if (*(uint *)((int)pvVar4 + 0xc) < 0x17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ui = *(UnitUI **)((int)pvVar4 + 0x68);
        __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(__this_00,(void *)0x0);
        if (__this_00 != (UIImage *)0x0) {
          UIImage::AddObject(__this_00,ui,0,0,(void *)0x0);
          value = UIImage::GetObjectRect((UIImage *)apvStack_54,__this_00);
          UIImage::set_Rect(__this_00,value,apvStack_54[0]);
          color = UnityEngine.Color::get_black(apvStack_64,(void *)0x0);
          UIImage::SetColor(__this_00,color,apvStack_64[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            color.r = (float)func_0x00e97f1c();
            color.g = (float)extraout_var._0_4_;
            color.b = (float)extraout_var._4_4_;
            color.a = (float)extraout_var._8_4_;
          }
          uStack_68 = 0;
          pvStack_6c = (void *)0x0;
          UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_6c);
          UIImage::SetSize(__this_00,color._0_8_,pvStack_6c);
          if (*(int *)(iVar2 + 0x24) != 0) {
            func_0x00e97d5c(&fStack_44,6);
            (*(code *)*puStack_40)(fStack_44,__this_00);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void FreyrUIScript__FrFree (FreyrUIScript_o* __this, const MethodInfo* method);
// RVA 0x2161f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::FrFree(FreyrUIScript *__this,void *method)

{
  undefined4 uVar1;
  Res2DManager *pRVar2;
  UIImage *__this_00;
  void *pvVar3;
  UnitUI *ui;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 *puStack_20;
  
  pvVar3 = (void *)0x141e690;
  if (cRam0141e690 == '\0') {
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    cRam0141e690 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar2,2,true,(void *)0x0);
    if (__this->m_UIManager != (UIManager *)0x0) {
      UIManager::RemoveAll(__this->m_UIManager,(void *)0x0);
      pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar2 != (Res2DManager *)0x0) {
        pvVar3 = pRVar2->vUI;
      }
      if (pRVar2 != (Res2DManager *)0x0 && pvVar3 != (void *)0x0) {
        if (*(uint *)((int)pvVar3 + 0xc) < 0x17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ui = *(UnitUI **)((int)pvVar3 + 0x68);
        __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(__this_00,(void *)0x0);
        if (__this_00 != (UIImage *)0x0) {
          UIImage::AddObject(__this_00,ui,0,0,(void *)0x0);
          value = UIImage::GetObjectRect((UIImage *)apvStack_34,__this_00);
          UIImage::set_Rect(__this_00,value,apvStack_34[0]);
          color = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
          UIImage::SetColor(__this_00,color,apvStack_44[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            color.r = (float)func_0x00e97f1c();
            color.g = (float)extraout_var._0_4_;
            color.b = (float)extraout_var._4_4_;
            color.a = (float)extraout_var._8_4_;
          }
          uStack_48 = 0;
          pvStack_4c = (void *)0x0;
          UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_4c);
          UIImage::SetSize(__this_00,color._0_8_,pvStack_4c);
          if (__this->m_UIManager != (UIManager *)0x0) {
            func_0x00e97d5c(&fStack_24,6);
            (*(code *)*puStack_20)(fStack_24,__this_00);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



