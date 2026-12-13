// UIAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAnimation__Draw (UIAnimation_o* __this, const MethodInfo* method);
// RVA 0xf62e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::Draw(UIAnimation *__this,void *method)

{
  UnityEngine_Rect value;
  undefined4 extraout_r0;
  UIAnimation_Animation *pUVar1;
  uint uVar2;
  UIFrame *__this_00;
  undefined4 uVar3;
  void *extraout_r2;
  int iVar4;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  void *pvVar5;
  void *unaff_r6;
  uint uVar6;
  bool bVar7;
  uint extraout_s0;
  uint extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  int extraout_s2;
  int iVar8;
  int extraout_s2_00;
  int extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float fVar9;
  undefined8 unaff_d8;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  uint uStack_38;
  UIAnimation *pUStack_34;
  void *pvStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  void *pvStack_24;
  undefined1 auStack_20 [4];
  
  if (__this->m_CurrentAnimation == (UIAnimation_Animation *)0x0) {
    return;
  }
  pvVar5 = __this->m_CurrentAnimation->Frames;
  if (pvVar5 != (void *)0x0) {
    uVar6 = __this->m_currentFrame;
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + uVar6 * 4 + 0x10) != 0) {
      puVar10 = (undefined4 *)((ulonglong)unaff_d8 >> 0x20);
      fVar9 = __this->m_AnimationTime;
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      uVar12 = FloatVectorAdd(CONCAT44(puVar10,fVar9),CONCAT44(extraout_r0,extraout_r0),2);
      __this->m_AnimationTime = (float)uVar12;
      pUVar1 = __this->m_CurrentAnimation;
      bVar7 = pUVar1 != (UIAnimation_Animation *)0x0;
      iVar8 = extraout_s2;
      if (bVar7) {
        iVar8 = pUVar1->FrameRate;
      }
      uVar11 = FixedToFP(CONCAT44(extraout_s3,iVar8),0,0,0,0x20);
      uVar12 = FloatVectorMult(uVar12,uVar11,2,0x20);
      uVar12 = FPToFixed(uVar12,0,0,3,0x20);
      uVar6 = (uint)uVar12;
      uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
      pvVar5 = extraout_r2;
      if (bVar7) {
        __this->m_currentFrame = uVar6;
        pvVar5 = pUVar1->Frames;
      }
      if (bVar7 && pvVar5 != (void *)0x0) {
        iVar4 = *(int *)((int)pvVar5 + 0xc);
        uVar2 = uVar6;
        fVar9 = extraout_s3;
        if (iVar4 <= (int)uVar6) {
          if (pUVar1->Loop == false) {
            uVar2 = iVar4 - 1;
          }
          else {
            uVar2 = ___modsi3(uVar6,iVar4);
            uVar6 = extraout_s0;
            uVar3 = extraout_s1;
            iVar8 = extraout_s2_00;
            fVar9 = extraout_s3_00;
          }
          __this->m_currentFrame = uVar2;
        }
        pUVar1 = __this->m_CurrentAnimation;
        if (pUVar1 != (UIAnimation_Animation *)0x0) {
          unaff_r6 = pUVar1->Frames;
        }
        if (pUVar1 != (UIAnimation_Animation *)0x0 && unaff_r6 != (void *)0x0) {
          if (*(uint *)((int)unaff_r6 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar6 = extraout_s0_00;
            uVar3 = extraout_s1_00;
            iVar8 = extraout_s2_01;
            fVar9 = extraout_s3_01;
          }
          __this_00 = *(UIFrame **)((int)unaff_r6 + uVar2 * 4 + 0x10);
          if (__this_00 != (UIFrame *)0x0) {
            unaff_r6 = (void *)(__this->m_Rect).m_Height;
            value.m_YMin = (float)uVar3;
            value.m_XMin = (float)uVar6;
            value.m_Width = (float)iVar8;
            value.m_Height = fVar9;
            pvStack_24 = unaff_r6;
            UIFrame::set_Rect(__this_00,value,(void *)(__this->m_Rect).m_XMin);
            pUVar1 = __this->m_CurrentAnimation;
            if (pUVar1 != (UIAnimation_Animation *)0x0) {
              __this = pUVar1->Frames;
            }
            if (pUVar1 != (UIAnimation_Animation *)0x0 && __this != (UIAnimation *)0x0) {
              if ((uint)__this->m_Id <= uVar2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((&(__this->m_Rect).m_XMin)[uVar2] != 0.0) {
                func_0x00e97d5c(auStack_20 + 4,5);
                (*(code *)*puVar10)((int)unaff_d8);
                return;
              }
            }
          }
        }
        uVar12 = func_0x00e899f0();
        uStack_28 = 0xfa403;
        uStack_38 = uVar2;
        pUStack_34 = __this;
        pvStack_30 = unaff_r6;
        puStack_2c = auStack_20 + 0x18;
        if (cRam0141cdec == '\0') {
          uVar3 = func_0x00e8e7f8(0x150);
          *(undefined4 *)PTR_DAT_0127d394 = uVar3;
          cRam0141cdec = '\x01';
        }
        if (*(int *)((int)uVar12 + 8) != 0) {
          func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_3c)(uStack_40,(int)((ulonglong)uVar12 >> 0x20));
          return;
        }
        uVar12 = func_0x00e899f0();
        if (cRam0141cdf0 == '\0') {
          uVar3 = func_0x00e8e7f8(0x150);
          *(undefined4 *)PTR_DAT_0127d394 = uVar3;
          cRam0141cdf0 = '\x01';
        }
        if (*(int *)((int)uVar12 + 8) == 0) {
          func_0x00e899f0();
          return;
        }
        uVar11 = func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_68)
                  ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uStack_6c,
                   (int)((ulonglong)uVar12 >> 0x20),extraout_r2_00,extraout_r3,uStack_40,puStack_68)
        ;
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
