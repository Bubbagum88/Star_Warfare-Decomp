// CoopBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopBattleHUD__UpdateAllHUDWhenWaitingRebirth (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21cb14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateAllHUDWhenWaitingRebirth(CoopBattleHUD *__this,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Vector2 UVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  PlayerState *pPVar6;
  int iVar7;
  Timer *__this_01;
  float extraout_r0;
  System_String *numeric;
  void *pvVar8;
  UINumeric *pUVar9;
  UnitUI *unaff_r8;
  float extraout_s0;
  float fVar10;
  float timer;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar11;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s4;
  float extraout_s4_00;
  float r;
  float extraout_s5;
  float extraout_s5_00;
  float g;
  float extraout_s6;
  float extraout_s6_00;
  float b;
  float extraout_s7;
  float extraout_s7_00;
  float a;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uStack_48;
  undefined8 uStack_40;
  void *pvStack_38;
  undefined4 uStack_34;
  
  pvVar8 = (void *)0x141e73c;
  if (cRam0141e73c == '\0') {
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    uVar4 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e73c = '\x01';
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    pvVar8 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && pvVar8 != (void *)0x0) {
    if (*(int *)((int)pvVar8 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = *(UnitUI **)((int)pvVar8 + 0x10);
    if (unaff_r8 == (UnitUI *)0x0) {
      return;
    }
    if (__this->player != (Player *)0x0) {
      pPVar6 = Player::get_State(__this->player,(void *)0x0);
      puVar2 = PTR_DAT_0127cc68;
      iVar7 = *(int *)PTR_DAT_0127cc68;
      fVar10 = extraout_s0;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        fVar10 = (float)func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      if (pPVar6 == *(PlayerState **)(*(int *)(iVar7 + 0x50) + 0x24)) goto LAB_00220c26;
      if (__this->useProps != (UIProps *)0x0) {
        UIProps::SetIdleTimer(__this->useProps,fVar10,(void *)0x40400000);
        __this->rebirthTimer = 0.0;
        __this->rebirthAnimaStartTimer = 0.0;
        __this->bRebirthInit = false;
        if (__this->rebirthTimerNum != (UINumeric *)0x0) {
          __this->rebirthTimerNum->m_Visible = false;
          return;
        }
      }
    }
  }
LAB_00220c22:
  func_0x00e899f0();
LAB_00220c26:
  if (__this->bRebirthInit == false) {
    if (__this->useProps == (UIProps *)0x0) goto LAB_00220c22;
    UIProps::SetState(__this->useProps,1,(void *)0x0);
    if (__this->useProps == (UIProps *)0x0) goto LAB_00220c22;
    UIProps::SetIdleTimer(__this->useProps,timer,(void *)0x40a00000);
    __this->rebirthTimer = 1.0;
    __this->rebirthAnimaStartTimer = 0.0;
    __this->bRebirthInit = true;
    if (__this->rebirthTimerNum == (UINumeric *)0x0) goto LAB_00220c22;
    UIControl::set_Visible((UIControl *)__this->rebirthTimerNum,true,(void *)0x0);
  }
  if ((__this->player != (Player *)0x0) &&
     (__this_01 = Player::GetRebirthTimer(__this->player,(void *)0x0), __this_01 != (Timer *)0x0)) {
    bVar3 = Timer::Ready(__this_01,(void *)0x0);
    if (bVar3) {
      return;
    }
    Timer::GetTimeSpan(__this_01,(void *)0x0);
    uVar12 = CONCAT44(extraout_r0,extraout_r0);
    if (__this->rebirthTimer <= extraout_r0) {
      uVar12 = FloatVectorAdd(uVar12,0x3f8000003f800000,2);
      __this->rebirthTimer = (float)uVar12;
      __this->rebirthAnimaStartTimer = extraout_r0;
      return;
    }
    pUVar9 = __this->rebirthTimerNum;
    uVar13 = FloatVectorSub(0x40c0000040c00000,uVar12,2,0x20);
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar13 = FPToFixed(uVar13,0,0,3,0x20);
    numeric = System.Convert::ToString((void *)0x0,(int)uVar13,(void *)0x0);
    if (pUVar9 != (UINumeric *)0x0) {
      UINumeric::SetNumeric(pUVar9,unaff_r8,1,numeric,(void *)0x0);
      uVar12 = FloatVectorSub(uVar12,CONCAT44(extraout_s1,__this->rebirthAnimaStartTimer),2,0x20);
      if (__this->rebirthTimerNum != (UINumeric *)0x0) {
        uVar13 = FloatVectorAdd(uVar12,0x3f8000003f800000,2);
        UIControl::set_Visible((UIControl *)__this->rebirthTimerNum,true,(void *)0x0);
        uVar12 = FloatVectorMult(uVar13,CONCAT44(extraout_s1_00,(__this->rebirthNumSize).x),2,0x20);
        pUVar9 = __this->rebirthTimerNum;
        uVar14 = FloatVectorMult(uVar13,CONCAT44(extraout_s3,(__this->rebirthNumSize).y),2,0x20);
        uStack_34 = 0;
        pvStack_38 = (void *)0x0;
        uVar12 = FPToFixed(uVar12,0,0,3,0x20);
        uVar14 = FPToFixed(uVar14,0,0,3,0x20);
        UVar1 = (UnityEngine_Vector2)FixedToFP(uVar12,0,0,0,0x20);
        uVar12 = FixedToFP(uVar14,0,0,0,0x20);
        UnityEngine.Vector2::_ctor
                  (UVar1,(float)uVar12,(float)((ulonglong)uVar12 >> 0x20),&pvStack_38);
        if (pUVar9 != (UINumeric *)0x0) {
          UVar1.y = extraout_s1_01;
          UVar1.x = extraout_s0_00;
          UINumeric::SetSize(pUVar9,UVar1,pvStack_38);
          puVar2 = PTR_DAT_0127ccd8;
          __this = (CoopBattleHUD *)__this->rebirthTimerNum;
          iVar7 = *(int *)PTR_DAT_0127ccd8;
          uVar4 = extraout_s1_02;
          uVar11 = extraout_s2;
          fVar10 = extraout_s3_00;
          r = extraout_s4;
          g = extraout_s5;
          b = extraout_s6;
          a = extraout_s7;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar2;
            uVar4 = extraout_s1_03;
            uVar11 = extraout_s2_00;
            fVar10 = extraout_s3_01;
            r = extraout_s4_00;
            g = extraout_s5_00;
            b = extraout_s6_00;
            a = extraout_s7_00;
          }
          uVar12 = FloatVectorAdd(CONCAT44(uVar4,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x1e0)),
                                  0x3f8000003f800000,2);
          uStack_48 = 0;
          uStack_40 = 0;
          uVar12 = FloatVectorSub(uVar12,uVar13,2,0x20);
          __this_00.b = (float)uVar11;
          __this_00.r = (float)(int)uVar12;
          __this_00.g = (float)(int)((ulonglong)uVar12 >> 0x20);
          __this_00.a = fVar10;
          UnityEngine.Color::_ctor(__this_00,r,g,b,a,&uStack_48);
          if (__this != (CoopBattleHUD *)0x0) {
            color.g = (float)extraout_s1_04;
            color.r = (float)extraout_s0_01;
            color.b = (float)extraout_s2_01;
            color.a = extraout_s3_02;
            UINumeric::SetColor((UINumeric *)__this,color,(void *)uStack_48);
            return;
          }
        }
      }
    }
  }
  goto LAB_00220c22;
}
