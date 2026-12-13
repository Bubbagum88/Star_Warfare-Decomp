// FreyrUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
