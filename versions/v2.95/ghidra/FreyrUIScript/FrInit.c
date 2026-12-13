// FreyrUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
