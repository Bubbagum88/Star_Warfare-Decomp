// CoopBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CoopBattleHUD___ctor (CoopBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x21c994

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::_ctor(CoopBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  void *pvVar5;
  void *extraout_r1;
  
  if (cRam0141e720 == '\0') {
    uVar4 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3d0);
    *(undefined4 *)PTR_DAT_0127ecf0 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar4;
    cRam0141e720 = '\x01';
  }
  puVar3 = PTR_DAT_0127d324;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  puVar2 = PTR_DAT_0127d2e4;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127d2e4);
  __this->playersHpImg = pvVar5;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)puVar2);
  __this->playersHpBGImg = pvVar5;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)puVar2);
  __this->playersFlagImg = pvVar5;
  __this->bossCount = 1;
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127ecf0 + 0xad);
  pvVar5 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (pvVar5 = *(void **)(*(int *)PTR_DAT_0127ecf0 + 0x60), pvVar5 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar5 = extraout_r1;
  }
  BattleHUD::_ctor((BattleHUD *)__this,pvVar5);
  __this->stateMgr = stateMgr;
  return;
}



// void CoopBattleHUD__Close (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ca80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::Close(CoopBattleHUD *__this,void *method)

{
  undefined4 uVar1;
  GameUIManager *pGVar2;
  void *message;
  void *method_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  undefined1 *puVar3;
  undefined4 unaff_lr;
  undefined4 *puVar4;
  ulonglong uVar5;
  
  if (cRam0141e724 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    method = PTR_DAT_0127edac;
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e724 = '\x01';
  }
  BattleHUD::Close((BattleHUD *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameUIManager *)0x0) {
    pGVar2 = (GameUIManager *)func_0x00e899f0();
  }
  uVar5 = ZEXT48(pGVar2);
  puVar3 = (undefined1 *)register0x00000054;
  while( true ) {
    *(undefined4 *)(puVar3 + -4) = unaff_lr;
    *(undefined4 **)(puVar3 + -8) = unaff_r7;
    puVar4 = (undefined4 *)(puVar3 + -0xc);
    *puVar4 = unaff_r5;
    *(undefined4 *)(puVar3 + -0x10) = unaff_r4;
    if (cRam0141ea2c == '\x01') {
      message = *(void **)PTR_DAT_0127f640;
    }
    else {
      message = (void *)func_0x00e8f1d0(0x542,(int)(uVar5 >> 0x20));
      *(void **)PTR_DAT_0127f640 = message;
      cRam0141ea2c = '\x01';
    }
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    GameUIManager::RemoveUI((GameUIManager *)uVar5,1,method_00);
    unaff_r4 = 2;
    unaff_r5 = *puVar4;
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(puVar3 + -4);
    unaff_r7 = (undefined4 *)(puVar3 + -8);
    *unaff_r7 = *(undefined4 *)(puVar3 + -8);
    *puVar4 = *(undefined4 *)(puVar3 + -0x10);
    if (((GameUIManager *)uVar5)->mRemovedStatusList != (void *)0x0) break;
    unaff_lr = 0x23b53f;
    uVar5 = func_0x00e899f0();
    puVar3 = puVar3 + -0x14;
  }
  func_0x00e97d5c(puVar3 + -0x14,0x16);
  (*(code *)**(undefined4 **)(puVar3 + -0x10))(*(undefined4 *)(puVar3 + -0x14),2);
  return;
}



// void CoopBattleHUD__UpdateAllHUD (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21caf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateAllHUD(CoopBattleHUD *__this,void *method)

{
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,__this);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick((BattleHUD *)__this,method_00);
  return;
}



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



// void CoopBattleHUD__UpdateRebirthTimer (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21cb18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateRebirthTimer(CoopBattleHUD *__this,void *method)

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



// bool CoopBattleHUD__Create (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ce00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CoopBattleHUD::Create(CoopBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  bool bVar4;
  byte bVar5;
  undefined4 uVar6;
  GameUIManager *__this_00;
  int iVar7;
  CoopBattleHUD *__this_01;
  GameApp *pGVar8;
  GameMode *__this_02;
  Res2DManager *pRVar9;
  UnitUI *ui;
  GameWorld *__this_03;
  int iVar10;
  UIImage *pUVar11;
  undefined4 extraout_r0;
  UIImage *__this_04;
  Player *pPVar12;
  undefined4 extraout_r0_00;
  UIStateManager *pUVar13;
  uint uVar14;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar15;
  UIManager *pUVar16;
  UnitUI *ui_00;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_08;
  UnityEngine_Rect UVar17;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  float fVar24;
  void *pvStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  void *pvStack_e8;
  undefined4 uStack_e4;
  void *pvStack_e0;
  undefined4 uStack_dc;
  void *pvStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [48];
  longlong lStack_98;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  CoopBattleHUD *pCStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e728 == '\0') {
    uVar6 = func_0x00e8e7f8(0x372);
    method = PTR_DAT_0127edac;
    *(undefined4 *)PTR_DAT_0127edac = uVar6;
    cRam0141e728 = '\x01';
  }
  BattleHUD::Create((BattleHUD *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameUIManager *)0x0) {
    GameUIManager::LoadHUD(__this_00,0,__this->stateMgr,__this,(void *)0x0);
    return true;
  }
  iVar7 = func_0x00e899f0();
  uStack_18 = 0x220e7b;
  pCStack_20 = __this;
  iStack_1c = (int)register0x00000054 + -8;
  if (*(int *)(iVar7 + 0x94) != 0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    if (*(int *)(iVar7 + 0x98) != 0) {
      func_0x00e97d5c(&uStack_28,0x17);
      uVar3 = (*(code *)*puStack_24)(uStack_28);
      return (bool)uVar3;
    }
  }
  __this_01 = (CoopBattleHUD *)func_0x00e899f0();
  pvVar15 = (void *)0x141e72c;
  if (cRam0141e72c == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e72c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  pvVar18 = (void *)0x0;
  fVar19 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar20 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar21 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_98 = (ulonglong)(uint)fVar19 << 0x20;
  fStack_8c = fVar21;
  fStack_90 = fVar20;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (__this_02 = GameApp::GetGameMode(pGVar8,(void *)0x0), __this_02 != (GameMode *)0x0)) {
    bVar4 = GameMode::IsMultiPlayer(__this_02,(void *)0x0);
    uVar14 = (uint)bVar4;
    if (uVar14 != 1) goto LAB_002214a4;
    ClearOtherPlayers(__this_01,method_00);
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      pvVar15 = pRVar9->vUI;
    }
    if (pRVar9 != (Res2DManager *)0x0 && pvVar15 != (void *)0x0) {
      if (*(int *)((int)pvVar15 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui_00 = *(UnitUI **)((int)pvVar15 + 0x10);
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        pvVar15 = pRVar9->vUI;
      }
      if (pRVar9 != (Res2DManager *)0x0 && pvVar15 != (void *)0x0) {
        if (*(uint *)((int)pvVar15 + 0xc) < 0x1c) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (ui_00 != (UnitUI *)0x0) {
          ui = *(UnitUI **)((int)pvVar15 + 0x7c);
          UnitUI::GetModulePositionRect
                    ((UnitUI *)(auStack_c8 + 0x20),(int)ui_00,0,(uint)__this_01->frameIdx,
                     (void *)0x1d);
          lStack_98 = auStack_c8._32_8_;
          fStack_90 = (float)auStack_c8._40_4_;
          fStack_8c = (float)auStack_c8._44_4_;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar8 != (GameApp *)0x0) &&
              (__this_03 = GameApp::GetGameWorld(pGVar8,(void *)0x0), __this_03 != (GameWorld *)0x0)
              ) && (pvVar15 = GameWorld::GetRemotePlayers(__this_03,(void *)0x0),
                   puVar2 = PTR_DAT_0127d3a0, puVar1 = PTR_DAT_0127ccd8, pvVar15 != (void *)0x0)) {
            uVar22 = 0;
            iVar7 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_88,0x14,pvVar15);
              iVar10 = (*(code *)*puStack_84)(uStack_88);
              if (iVar10 <= iVar7) break;
              pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
              UVar17.m_YMin = (float)extraout_var._0_4_;
              UVar17.m_Width = (float)extraout_var._4_4_;
              UVar17.m_Height = (float)extraout_var._8_4_;
              UVar17.m_XMin = extraout_s0;
              UIImage::_ctor(pUVar11,(void *)0x0);
              if (pUVar11 == (UIImage *)0x0) goto LAB_002214a0;
              UIImage::AddObject(pUVar11,ui_00,(uint)__this_01->frameIdx,0x1d,(void *)0x0);
              __this_05.m_XMin = UnityEngine.Rect::get_x(UVar17,&lStack_98);
              __this_05.m_YMin = (float)extraout_var_00._0_4_;
              __this_05.m_Width = (float)extraout_var_00._4_4_;
              __this_05.m_Height = (float)extraout_var_00._8_4_;
              __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,&lStack_98);
              __this_06.m_YMin = (float)extraout_var_01._0_4_;
              __this_06.m_Width = (float)extraout_var_01._4_4_;
              __this_06.m_Height = (float)extraout_var_01._8_4_;
              FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar22,2,0x20);
              __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,&lStack_98);
              __this_07.m_YMin = (float)extraout_var_02._0_4_;
              __this_07.m_Width = (float)extraout_var_02._4_4_;
              __this_07.m_Height = (float)extraout_var_02._8_4_;
              __this_08.m_XMin = UnityEngine.Rect::get_height(__this_07,&lStack_98);
              __this_08.m_YMin = (float)extraout_var_03._0_4_;
              __this_08.m_Width = (float)extraout_var_03._4_4_;
              __this_08.m_Height = (float)extraout_var_03._8_4_;
              auStack_c8._16_4_ = pvVar18;
              auStack_c8._20_4_ = fVar19;
              auStack_c8._24_4_ = fVar20;
              auStack_c8._28_4_ = fVar21;
              UnityEngine.Rect::_ctor(__this_08,left,top,width,height,auStack_c8 + 0x10);
              UIImage::set_Rect(pUVar11,__this_08,(void *)auStack_c8._16_4_);
              __this_04 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(__this_04,(void *)0x0);
              if (__this_04 == (UIImage *)0x0) goto LAB_002214a0;
              UIImage::AddObject(__this_04,ui_00,(uint)__this_01->frameIdx,0x1e,(void *)0x0);
              UVar17 = UIImage::get_Rect((UIImage *)auStack_c8,pUVar11);
              UIImage::set_Rect(__this_04,UVar17,(void *)auStack_c8._0_4_);
              uStack_cc = 0;
              pvStack_d0 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar17._0_8_,UVar17.m_Width,UVar17.m_Height,&pvStack_d0);
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_04,0,UVar17._0_8_,pvStack_d0)
              ;
              uStack_d4 = 0;
              pvStack_d8 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar17._0_8_,UVar17.m_Width,UVar17.m_Height,&pvStack_d8);
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_04,1,UVar17._0_8_,pvStack_d8)
              ;
              uStack_dc = 0;
              pvStack_e0 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar17._0_8_,UVar17.m_Width,UVar17.m_Height,&pvStack_e0);
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_04,2,UVar17._0_8_,pvStack_e0)
              ;
              uStack_e4 = 0;
              pvStack_e8 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar17._0_8_,UVar17.m_Width,UVar17.m_Height,&pvStack_e8);
              uVar6 = 0;
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_04,3,UVar17._0_8_,pvStack_e8)
              ;
              if (__this_01->playersHpBGImg == (void *)0x0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_88,0x16);
              (*(code *)*puStack_84)(uStack_88,pUVar11,puStack_84,(code *)*puStack_84,uVar6);
              if (__this_01->playersHpImg == (void *)0x0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_88,0x16);
              (*(code *)*puStack_84)(uStack_88,__this_04);
              pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(pUVar11,(void *)0x0);
              func_0x00e97d5c(&uStack_88,0x1f,pvVar15);
              pPVar12 = (Player *)(*(code *)*puStack_84)(uStack_88,iVar7);
              if (pPVar12 == (Player *)0x0) goto LAB_002214a0;
              bVar5 = Player::GetSeatID(pPVar12,(void *)0x0);
              if (pUVar11 == (UIImage *)0x0) goto LAB_002214a0;
              UIImage::AddObject(pUVar11,ui,1,(uint)bVar5,(void *)0x0);
              iVar10 = *(int *)puVar1;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar1;
              }
              iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x254);
              func_0x00e97d5c(&uStack_88,0x1f,pvVar15);
              pPVar12 = (Player *)(*(code *)*puStack_84)(uStack_88,iVar7);
              __this_09.m_YMin = (float)extraout_var_04._0_4_;
              __this_09.m_Width = (float)extraout_var_04._4_4_;
              __this_09.m_Height = (float)extraout_var_04._8_4_;
              __this_09.m_XMin = extraout_s0_00;
              if (pPVar12 == (Player *)0x0) goto LAB_002214a0;
              bVar5 = Player::GetSeatID(pPVar12,(void *)0x0);
              if (iVar10 == 0) goto LAB_002214a0;
              if (*(uint *)(iVar10 + 0xc) <= (uint)bVar5) {
                func_0x00e89b48();
                __this_09.m_XMin = (float)func_0x00e89944();
                __this_09.m_YMin = (float)extraout_var_05._0_4_;
                __this_09.m_Width = (float)extraout_var_05._4_4_;
                __this_09.m_Height = (float)extraout_var_05._8_4_;
              }
              UIImage::SetColor(pUVar11,(UnityEngine_Color)__this_09,
                                *(void **)(iVar10 + (uint)bVar5 * 0x10 + 0x10));
              UnityEngine.Rect::get_y(__this_09,&lStack_98);
              uVar23 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),uVar22,2,0x20);
              __this_10._8_8_ = extraout_var_06._4_8_;
              __this_10._0_8_ = FloatVectorAdd(uVar23,0xc1200000c1200000,2);
              pvStack_f8 = pvVar18;
              fStack_f4 = fVar19;
              fStack_f0 = fVar20;
              fStack_ec = fVar21;
              UnityEngine.Rect::_ctor(__this_10,left_00,top_00,width_00,height_00,&pvStack_f8);
              uVar6 = 0;
              fVar24 = fStack_ec;
              UIImage::set_Rect(pUVar11,__this_10,pvStack_f8);
              if (__this_01->playersFlagImg == (void *)0x0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_88,0x16);
              (*(code *)*puStack_84)(uStack_88,pUVar11,puStack_84,(code *)*puStack_84,fVar24,uVar6);
              uVar22 = FloatVectorAdd(uVar22,0x41f0000041f00000,2);
              iVar7 = iVar7 + 1;
            }
            if (__this_01->playersFlagImg != (void *)0x0) {
              iVar7 = 0;
              do {
                func_0x00e97d5c(&uStack_88,0x14);
                iVar10 = (*(code *)*puStack_84)(uStack_88);
                if (iVar10 <= iVar7) goto LAB_002213fc;
                pUVar13 = __this_01->stateMgr;
                pvVar15 = extraout_r2;
                if (pUVar13 != (UIStateManager *)0x0) {
                  pvVar15 = __this_01->playersFlagImg;
                }
                if (pUVar13 == (UIStateManager *)0x0 || pvVar15 == (void *)0x0) goto LAB_002214a0;
                pUVar16 = pUVar13->m_UIManager;
                func_0x00e97d5c(&uStack_88,0x1f);
                uVar6 = (*(code *)*puStack_84)(uStack_88,iVar7);
                if (pUVar16 == (UIManager *)0x0) goto LAB_002214a0;
                func_0x00e97d5c(&uStack_88,6,pUVar16);
                (*(code *)*puStack_84)(uStack_88,uVar6);
                pUVar13 = __this_01->stateMgr;
                pvVar15 = extraout_r2_00;
                if (pUVar13 != (UIStateManager *)0x0) {
                  pvVar15 = __this_01->playersFlagImg;
                }
                if (pUVar13 == (UIStateManager *)0x0 || pvVar15 == (void *)0x0) goto LAB_002214a0;
                pUVar16 = pUVar13->m_UIManager;
                func_0x00e97d5c(&uStack_88,0x1f);
                uVar6 = (*(code *)*puStack_84)(uStack_88,iVar7);
                if (pUVar16 == (UIManager *)0x0) goto LAB_002214a0;
                func_0x00e97d5c(&uStack_88,6,pUVar16);
                (*(code *)*puStack_84)(uStack_88,uVar6);
                iVar7 = iVar7 + 1;
              } while (__this_01->playersFlagImg != (void *)0x0);
            }
            func_0x00e899f0();
LAB_002213fc:
            if (__this_01->playersHpBGImg != (void *)0x0) {
              iVar7 = 0;
              do {
                func_0x00e97d5c(&uStack_88,0x14);
                uVar14 = (*(code *)*puStack_84)(uStack_88);
                if ((int)uVar14 <= iVar7) goto LAB_002214a4;
                pUVar13 = __this_01->stateMgr;
                pvVar15 = extraout_r2_01;
                if (pUVar13 != (UIStateManager *)0x0) {
                  pvVar15 = __this_01->playersHpBGImg;
                }
                if (pUVar13 == (UIStateManager *)0x0 || pvVar15 == (void *)0x0) break;
                pUVar16 = pUVar13->m_UIManager;
                func_0x00e97d5c(&uStack_88,0x1f);
                uVar6 = (*(code *)*puStack_84)(uStack_88,iVar7);
                if (pUVar16 == (UIManager *)0x0) break;
                func_0x00e97d5c(&uStack_88,6,pUVar16);
                (*(code *)*puStack_84)(uStack_88,uVar6);
                pUVar13 = __this_01->stateMgr;
                pvVar15 = extraout_r2_02;
                if (pUVar13 != (UIStateManager *)0x0) {
                  pvVar15 = __this_01->playersHpImg;
                }
                if (pUVar13 == (UIStateManager *)0x0 || pvVar15 == (void *)0x0) break;
                pUVar16 = pUVar13->m_UIManager;
                func_0x00e97d5c(&uStack_88,0x1f);
                uVar6 = (*(code *)*puStack_84)(uStack_88,iVar7);
                if (pUVar16 == (UIManager *)0x0) break;
                func_0x00e97d5c(&uStack_88,6,pUVar16);
                (*(code *)*puStack_84)(uStack_88,uVar6);
                iVar7 = iVar7 + 1;
              } while (__this_01->playersHpBGImg != (void *)0x0);
            }
          }
        }
      }
    }
  }
LAB_002214a0:
  uVar14 = func_0x00e899f0();
LAB_002214a4:
  return SUB41(uVar14,0);
}



// void CoopBattleHUD__ClearOtherPlayers (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ce7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::ClearOtherPlayers(CoopBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  CoopBattleHUD *__this_00;
  undefined4 uVar5;
  GameApp *pGVar6;
  GameMode *__this_01;
  Res2DManager *pRVar7;
  UnitUI *ui;
  GameWorld *__this_02;
  int iVar8;
  UIImage *pUVar9;
  undefined4 extraout_r0;
  UIImage *__this_03;
  Player *pPVar10;
  undefined4 extraout_r0_00;
  UIStateManager *pUVar11;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar12;
  UIManager *pUVar13;
  int iVar14;
  UnitUI *ui_00;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  UnityEngine_Rect UVar15;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_09;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float fVar22;
  void *pvStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  void *pvStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  void *pvStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [48];
  longlong lStack_88;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  uVar21 = CONCAT44(method,__this);
  if (__this->playersHpImg != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x17);
    uVar21 = (*(code *)*puStack_10)(uStack_14);
    if (__this->playersHpBGImg != (void *)0x0) {
      func_0x00e97d5c(&uStack_14,0x17);
      (*(code *)*puStack_10)(uStack_14);
      return;
    }
  }
  __this_00 = (CoopBattleHUD *)func_0x00e899f0((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
  pvVar12 = (void *)0x141e72c;
  if (cRam0141e72c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e72c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  pvVar16 = (void *)0x0;
  fVar17 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar19 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)(uint)fVar17 << 0x20;
  fStack_7c = fVar19;
  fStack_80 = fVar18;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    bVar3 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
    if (!bVar3) {
      return;
    }
    ClearOtherPlayers(__this_00,method_00);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pvVar12 = pRVar7->vUI;
    }
    if (pRVar7 != (Res2DManager *)0x0 && pvVar12 != (void *)0x0) {
      if (*(int *)((int)pvVar12 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui_00 = *(UnitUI **)((int)pvVar12 + 0x10);
      pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar7 != (Res2DManager *)0x0) {
        pvVar12 = pRVar7->vUI;
      }
      if (pRVar7 != (Res2DManager *)0x0 && pvVar12 != (void *)0x0) {
        if (*(uint *)((int)pvVar12 + 0xc) < 0x1c) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (ui_00 != (UnitUI *)0x0) {
          ui = *(UnitUI **)((int)pvVar12 + 0x7c);
          UnitUI::GetModulePositionRect
                    ((UnitUI *)(auStack_b8 + 0x20),(int)ui_00,0,(uint)__this_00->frameIdx,
                     (void *)0x1d);
          lStack_88 = auStack_b8._32_8_;
          fStack_80 = (float)auStack_b8._40_4_;
          fStack_7c = (float)auStack_b8._44_4_;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar6 != (GameApp *)0x0) &&
              (__this_02 = GameApp::GetGameWorld(pGVar6,(void *)0x0), __this_02 != (GameWorld *)0x0)
              ) && (pvVar12 = GameWorld::GetRemotePlayers(__this_02,(void *)0x0),
                   puVar2 = PTR_DAT_0127d3a0, puVar1 = PTR_DAT_0127ccd8, pvVar12 != (void *)0x0)) {
            uVar21 = 0;
            iVar14 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_78,0x14,pvVar12);
              iVar8 = (*(code *)*puStack_74)(uStack_78);
              if (iVar8 <= iVar14) break;
              pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
              UVar15.m_YMin = (float)extraout_var._0_4_;
              UVar15.m_Width = (float)extraout_var._4_4_;
              UVar15.m_Height = (float)extraout_var._8_4_;
              UVar15.m_XMin = extraout_s0;
              UIImage::_ctor(pUVar9,(void *)0x0);
              if (pUVar9 == (UIImage *)0x0) goto LAB_002214a0;
              UIImage::AddObject(pUVar9,ui_00,(uint)__this_00->frameIdx,0x1d,(void *)0x0);
              __this_04.m_XMin = UnityEngine.Rect::get_x(UVar15,&lStack_88);
              __this_04.m_YMin = (float)extraout_var_00._0_4_;
              __this_04.m_Width = (float)extraout_var_00._4_4_;
              __this_04.m_Height = (float)extraout_var_00._8_4_;
              __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,&lStack_88);
              __this_05.m_YMin = (float)extraout_var_01._0_4_;
              __this_05.m_Width = (float)extraout_var_01._4_4_;
              __this_05.m_Height = (float)extraout_var_01._8_4_;
              FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar21,2,0x20);
              __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,&lStack_88);
              __this_06.m_YMin = (float)extraout_var_02._0_4_;
              __this_06.m_Width = (float)extraout_var_02._4_4_;
              __this_06.m_Height = (float)extraout_var_02._8_4_;
              __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,&lStack_88);
              __this_07.m_YMin = (float)extraout_var_03._0_4_;
              __this_07.m_Width = (float)extraout_var_03._4_4_;
              __this_07.m_Height = (float)extraout_var_03._8_4_;
              auStack_b8._16_4_ = pvVar16;
              auStack_b8._20_4_ = fVar17;
              auStack_b8._24_4_ = fVar18;
              auStack_b8._28_4_ = fVar19;
              UnityEngine.Rect::_ctor(__this_07,left,top,width,height,auStack_b8 + 0x10);
              UIImage::set_Rect(pUVar9,__this_07,(void *)auStack_b8._16_4_);
              __this_03 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(__this_03,(void *)0x0);
              if (__this_03 == (UIImage *)0x0) goto LAB_002214a0;
              UIImage::AddObject(__this_03,ui_00,(uint)__this_00->frameIdx,0x1e,(void *)0x0);
              UVar15 = UIImage::get_Rect((UIImage *)auStack_b8,pUVar9);
              UIImage::set_Rect(__this_03,UVar15,(void *)auStack_b8._0_4_);
              uStack_bc = 0;
              pvStack_c0 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar15._0_8_,UVar15.m_Width,UVar15.m_Height,&pvStack_c0);
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_03,0,UVar15._0_8_,pvStack_c0)
              ;
              uStack_c4 = 0;
              pvStack_c8 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar15._0_8_,UVar15.m_Width,UVar15.m_Height,&pvStack_c8);
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_03,1,UVar15._0_8_,pvStack_c8)
              ;
              uStack_cc = 0;
              pvStack_d0 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar15._0_8_,UVar15.m_Width,UVar15.m_Height,&pvStack_d0);
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_03,2,UVar15._0_8_,pvStack_d0)
              ;
              uStack_d4 = 0;
              pvStack_d8 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar15._0_8_,UVar15.m_Width,UVar15.m_Height,&pvStack_d8);
              uVar5 = 0;
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_03,3,UVar15._0_8_,pvStack_d8)
              ;
              if (__this_00->playersHpBGImg == (void *)0x0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_78,0x16);
              (*(code *)*puStack_74)(uStack_78,pUVar9,puStack_74,(code *)*puStack_74,uVar5);
              if (__this_00->playersHpImg == (void *)0x0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_78,0x16);
              (*(code *)*puStack_74)(uStack_78,__this_03);
              pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(pUVar9,(void *)0x0);
              func_0x00e97d5c(&uStack_78,0x1f,pvVar12);
              pPVar10 = (Player *)(*(code *)*puStack_74)(uStack_78,iVar14);
              if (pPVar10 == (Player *)0x0) goto LAB_002214a0;
              bVar4 = Player::GetSeatID(pPVar10,(void *)0x0);
              if (pUVar9 == (UIImage *)0x0) goto LAB_002214a0;
              UIImage::AddObject(pUVar9,ui,1,(uint)bVar4,(void *)0x0);
              iVar8 = *(int *)puVar1;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar1;
              }
              iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 0x254);
              func_0x00e97d5c(&uStack_78,0x1f,pvVar12);
              pPVar10 = (Player *)(*(code *)*puStack_74)(uStack_78,iVar14);
              __this_08.m_YMin = (float)extraout_var_04._0_4_;
              __this_08.m_Width = (float)extraout_var_04._4_4_;
              __this_08.m_Height = (float)extraout_var_04._8_4_;
              __this_08.m_XMin = extraout_s0_00;
              if (pPVar10 == (Player *)0x0) goto LAB_002214a0;
              bVar4 = Player::GetSeatID(pPVar10,(void *)0x0);
              if (iVar8 == 0) goto LAB_002214a0;
              if (*(uint *)(iVar8 + 0xc) <= (uint)bVar4) {
                func_0x00e89b48();
                __this_08.m_XMin = (float)func_0x00e89944();
                __this_08.m_YMin = (float)extraout_var_05._0_4_;
                __this_08.m_Width = (float)extraout_var_05._4_4_;
                __this_08.m_Height = (float)extraout_var_05._8_4_;
              }
              UIImage::SetColor(pUVar9,(UnityEngine_Color)__this_08,
                                *(void **)(iVar8 + (uint)bVar4 * 0x10 + 0x10));
              UnityEngine.Rect::get_y(__this_08,&lStack_88);
              uVar20 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),uVar21,2,0x20);
              __this_09._8_8_ = extraout_var_06._4_8_;
              __this_09._0_8_ = FloatVectorAdd(uVar20,0xc1200000c1200000,2);
              pvStack_e8 = pvVar16;
              fStack_e4 = fVar17;
              fStack_e0 = fVar18;
              fStack_dc = fVar19;
              UnityEngine.Rect::_ctor(__this_09,left_00,top_00,width_00,height_00,&pvStack_e8);
              uVar5 = 0;
              fVar22 = fStack_dc;
              UIImage::set_Rect(pUVar9,__this_09,pvStack_e8);
              if (__this_00->playersFlagImg == (void *)0x0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_78,0x16);
              (*(code *)*puStack_74)(uStack_78,pUVar9,puStack_74,(code *)*puStack_74,fVar22,uVar5);
              uVar21 = FloatVectorAdd(uVar21,0x41f0000041f00000,2);
              iVar14 = iVar14 + 1;
            }
            if (__this_00->playersFlagImg != (void *)0x0) {
              iVar14 = 0;
              do {
                func_0x00e97d5c(&uStack_78,0x14);
                iVar8 = (*(code *)*puStack_74)(uStack_78);
                if (iVar8 <= iVar14) goto LAB_002213fc;
                pUVar11 = __this_00->stateMgr;
                pvVar12 = extraout_r2;
                if (pUVar11 != (UIStateManager *)0x0) {
                  pvVar12 = __this_00->playersFlagImg;
                }
                if (pUVar11 == (UIStateManager *)0x0 || pvVar12 == (void *)0x0) goto LAB_002214a0;
                pUVar13 = pUVar11->m_UIManager;
                func_0x00e97d5c(&uStack_78,0x1f);
                uVar5 = (*(code *)*puStack_74)(uStack_78,iVar14);
                if (pUVar13 == (UIManager *)0x0) goto LAB_002214a0;
                func_0x00e97d5c(&uStack_78,6,pUVar13);
                (*(code *)*puStack_74)(uStack_78,uVar5);
                pUVar11 = __this_00->stateMgr;
                pvVar12 = extraout_r2_00;
                if (pUVar11 != (UIStateManager *)0x0) {
                  pvVar12 = __this_00->playersFlagImg;
                }
                if (pUVar11 == (UIStateManager *)0x0 || pvVar12 == (void *)0x0) goto LAB_002214a0;
                pUVar13 = pUVar11->m_UIManager;
                func_0x00e97d5c(&uStack_78,0x1f);
                uVar5 = (*(code *)*puStack_74)(uStack_78,iVar14);
                if (pUVar13 == (UIManager *)0x0) goto LAB_002214a0;
                func_0x00e97d5c(&uStack_78,6,pUVar13);
                (*(code *)*puStack_74)(uStack_78,uVar5);
                iVar14 = iVar14 + 1;
              } while (__this_00->playersFlagImg != (void *)0x0);
            }
            func_0x00e899f0();
LAB_002213fc:
            if (__this_00->playersHpBGImg != (void *)0x0) {
              iVar14 = 0;
              do {
                func_0x00e97d5c(&uStack_78,0x14);
                iVar8 = (*(code *)*puStack_74)(uStack_78);
                if (iVar8 <= iVar14) {
                  return;
                }
                pUVar11 = __this_00->stateMgr;
                pvVar12 = extraout_r2_01;
                if (pUVar11 != (UIStateManager *)0x0) {
                  pvVar12 = __this_00->playersHpBGImg;
                }
                if (pUVar11 == (UIStateManager *)0x0 || pvVar12 == (void *)0x0) break;
                pUVar13 = pUVar11->m_UIManager;
                func_0x00e97d5c(&uStack_78,0x1f);
                uVar5 = (*(code *)*puStack_74)(uStack_78,iVar14);
                if (pUVar13 == (UIManager *)0x0) break;
                func_0x00e97d5c(&uStack_78,6,pUVar13);
                (*(code *)*puStack_74)(uStack_78,uVar5);
                pUVar11 = __this_00->stateMgr;
                pvVar12 = extraout_r2_02;
                if (pUVar11 != (UIStateManager *)0x0) {
                  pvVar12 = __this_00->playersHpImg;
                }
                if (pUVar11 == (UIStateManager *)0x0 || pvVar12 == (void *)0x0) break;
                pUVar13 = pUVar11->m_UIManager;
                func_0x00e97d5c(&uStack_78,0x1f);
                uVar5 = (*(code *)*puStack_74)(uStack_78,iVar14);
                if (pUVar13 == (UIManager *)0x0) break;
                func_0x00e97d5c(&uStack_78,6,pUVar13);
                (*(code *)*puStack_74)(uStack_78,uVar5);
                iVar14 = iVar14 + 1;
              } while (__this_00->playersHpBGImg != (void *)0x0);
            }
          }
        }
      }
    }
  }
LAB_002214a0:
  func_0x00e899f0();
  return;
}



// void CoopBattleHUD__ResetForOtherPlayers (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ceb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::ResetForOtherPlayers(CoopBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  GameMode *__this_00;
  Res2DManager *pRVar7;
  UnitUI *ui;
  GameWorld *__this_01;
  int iVar8;
  UIImage *pUVar9;
  undefined4 extraout_r0;
  UIImage *__this_02;
  Player *pPVar10;
  undefined4 extraout_r0_00;
  UIStateManager *pUVar11;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar12;
  UIManager *pUVar13;
  int iVar14;
  UnitUI *ui_00;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  UnityEngine_Rect UVar15;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float fVar22;
  void *pvStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  undefined4 uStack_b4;
  void *pvStack_b0;
  undefined4 uStack_ac;
  void *pvStack_a8;
  undefined4 uStack_a4;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [48];
  longlong lStack_68;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  pvVar12 = (void *)0x141e72c;
  if (cRam0141e72c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e72c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  pvVar16 = (void *)0x0;
  fVar17 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar19 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = (ulonglong)(uint)fVar17 << 0x20;
  fStack_5c = fVar19;
  fStack_60 = fVar18;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar3 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
    if (!bVar3) {
      return;
    }
    ClearOtherPlayers(__this,method_00);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pvVar12 = pRVar7->vUI;
    }
    if (pRVar7 != (Res2DManager *)0x0 && pvVar12 != (void *)0x0) {
      if (*(int *)((int)pvVar12 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui_00 = *(UnitUI **)((int)pvVar12 + 0x10);
      pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar7 != (Res2DManager *)0x0) {
        pvVar12 = pRVar7->vUI;
      }
      if (pRVar7 != (Res2DManager *)0x0 && pvVar12 != (void *)0x0) {
        if (*(uint *)((int)pvVar12 + 0xc) < 0x1c) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (ui_00 != (UnitUI *)0x0) {
          ui = *(UnitUI **)((int)pvVar12 + 0x7c);
          UnitUI::GetModulePositionRect
                    ((UnitUI *)(auStack_98 + 0x20),(int)ui_00,0,(uint)__this->frameIdx,(void *)0x1d)
          ;
          lStack_68 = auStack_98._32_8_;
          fStack_60 = (float)auStack_98._40_4_;
          fStack_5c = (float)auStack_98._44_4_;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar6 != (GameApp *)0x0) &&
              (__this_01 = GameApp::GetGameWorld(pGVar6,(void *)0x0), __this_01 != (GameWorld *)0x0)
              ) && (pvVar12 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0),
                   puVar2 = PTR_DAT_0127d3a0, puVar1 = PTR_DAT_0127ccd8, pvVar12 != (void *)0x0)) {
            uVar20 = 0;
            iVar14 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_58,0x14,pvVar12);
              iVar8 = (*(code *)*puStack_54)(uStack_58);
              if (iVar8 <= iVar14) break;
              pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
              UVar15.m_YMin = (float)extraout_var._0_4_;
              UVar15.m_Width = (float)extraout_var._4_4_;
              UVar15.m_Height = (float)extraout_var._8_4_;
              UVar15.m_XMin = extraout_s0;
              UIImage::_ctor(pUVar9,(void *)0x0);
              if (pUVar9 == (UIImage *)0x0) goto LAB_002214a0;
              UIImage::AddObject(pUVar9,ui_00,(uint)__this->frameIdx,0x1d,(void *)0x0);
              __this_03.m_XMin = UnityEngine.Rect::get_x(UVar15,&lStack_68);
              __this_03.m_YMin = (float)extraout_var_00._0_4_;
              __this_03.m_Width = (float)extraout_var_00._4_4_;
              __this_03.m_Height = (float)extraout_var_00._8_4_;
              __this_04.m_XMin = UnityEngine.Rect::get_y(__this_03,&lStack_68);
              __this_04.m_YMin = (float)extraout_var_01._0_4_;
              __this_04.m_Width = (float)extraout_var_01._4_4_;
              __this_04.m_Height = (float)extraout_var_01._8_4_;
              FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar20,2,0x20);
              __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,&lStack_68);
              __this_05.m_YMin = (float)extraout_var_02._0_4_;
              __this_05.m_Width = (float)extraout_var_02._4_4_;
              __this_05.m_Height = (float)extraout_var_02._8_4_;
              __this_06.m_XMin = UnityEngine.Rect::get_height(__this_05,&lStack_68);
              __this_06.m_YMin = (float)extraout_var_03._0_4_;
              __this_06.m_Width = (float)extraout_var_03._4_4_;
              __this_06.m_Height = (float)extraout_var_03._8_4_;
              auStack_98._16_4_ = pvVar16;
              auStack_98._20_4_ = fVar17;
              auStack_98._24_4_ = fVar18;
              auStack_98._28_4_ = fVar19;
              UnityEngine.Rect::_ctor(__this_06,left,top,width,height,auStack_98 + 0x10);
              UIImage::set_Rect(pUVar9,__this_06,(void *)auStack_98._16_4_);
              __this_02 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(__this_02,(void *)0x0);
              if (__this_02 == (UIImage *)0x0) goto LAB_002214a0;
              UIImage::AddObject(__this_02,ui_00,(uint)__this->frameIdx,0x1e,(void *)0x0);
              UVar15 = UIImage::get_Rect((UIImage *)auStack_98,pUVar9);
              UIImage::set_Rect(__this_02,UVar15,(void *)auStack_98._0_4_);
              uStack_9c = 0;
              pvStack_a0 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar15._0_8_,UVar15.m_Width,UVar15.m_Height,&pvStack_a0);
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_02,0,UVar15._0_8_,pvStack_a0)
              ;
              uStack_a4 = 0;
              pvStack_a8 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar15._0_8_,UVar15.m_Width,UVar15.m_Height,&pvStack_a8);
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_02,1,UVar15._0_8_,pvStack_a8)
              ;
              uStack_ac = 0;
              pvStack_b0 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar15._0_8_,UVar15.m_Width,UVar15.m_Height,&pvStack_b0);
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_02,2,UVar15._0_8_,pvStack_b0)
              ;
              uStack_b4 = 0;
              pvStack_b8 = (void *)0x0;
              UnityEngine.Vector2::_ctor(UVar15._0_8_,UVar15.m_Width,UVar15.m_Height,&pvStack_b8);
              uVar5 = 0;
              UIControlVisible::SetClipOffs((UIControlVisible *)__this_02,3,UVar15._0_8_,pvStack_b8)
              ;
              if (__this->playersHpBGImg == (void *)0x0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_58,0x16);
              (*(code *)*puStack_54)(uStack_58,pUVar9,puStack_54,(code *)*puStack_54,uVar5);
              if (__this->playersHpImg == (void *)0x0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_58,0x16);
              (*(code *)*puStack_54)(uStack_58,__this_02);
              pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
              UIImage::_ctor(pUVar9,(void *)0x0);
              func_0x00e97d5c(&uStack_58,0x1f,pvVar12);
              pPVar10 = (Player *)(*(code *)*puStack_54)(uStack_58,iVar14);
              if (pPVar10 == (Player *)0x0) goto LAB_002214a0;
              bVar4 = Player::GetSeatID(pPVar10,(void *)0x0);
              if (pUVar9 == (UIImage *)0x0) goto LAB_002214a0;
              UIImage::AddObject(pUVar9,ui,1,(uint)bVar4,(void *)0x0);
              iVar8 = *(int *)puVar1;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar1;
              }
              iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 0x254);
              func_0x00e97d5c(&uStack_58,0x1f,pvVar12);
              pPVar10 = (Player *)(*(code *)*puStack_54)(uStack_58,iVar14);
              __this_07.m_YMin = (float)extraout_var_04._0_4_;
              __this_07.m_Width = (float)extraout_var_04._4_4_;
              __this_07.m_Height = (float)extraout_var_04._8_4_;
              __this_07.m_XMin = extraout_s0_00;
              if (pPVar10 == (Player *)0x0) goto LAB_002214a0;
              bVar4 = Player::GetSeatID(pPVar10,(void *)0x0);
              if (iVar8 == 0) goto LAB_002214a0;
              if (*(uint *)(iVar8 + 0xc) <= (uint)bVar4) {
                func_0x00e89b48();
                __this_07.m_XMin = (float)func_0x00e89944();
                __this_07.m_YMin = (float)extraout_var_05._0_4_;
                __this_07.m_Width = (float)extraout_var_05._4_4_;
                __this_07.m_Height = (float)extraout_var_05._8_4_;
              }
              UIImage::SetColor(pUVar9,(UnityEngine_Color)__this_07,
                                *(void **)(iVar8 + (uint)bVar4 * 0x10 + 0x10));
              UnityEngine.Rect::get_y(__this_07,&lStack_68);
              uVar21 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),uVar20,2,0x20);
              __this_08._8_8_ = extraout_var_06._4_8_;
              __this_08._0_8_ = FloatVectorAdd(uVar21,0xc1200000c1200000,2);
              pvStack_c8 = pvVar16;
              fStack_c4 = fVar17;
              fStack_c0 = fVar18;
              fStack_bc = fVar19;
              UnityEngine.Rect::_ctor(__this_08,left_00,top_00,width_00,height_00,&pvStack_c8);
              uVar5 = 0;
              fVar22 = fStack_bc;
              UIImage::set_Rect(pUVar9,__this_08,pvStack_c8);
              if (__this->playersFlagImg == (void *)0x0) goto LAB_002214a0;
              func_0x00e97d5c(&uStack_58,0x16);
              (*(code *)*puStack_54)(uStack_58,pUVar9,puStack_54,(code *)*puStack_54,fVar22,uVar5);
              uVar20 = FloatVectorAdd(uVar20,0x41f0000041f00000,2);
              iVar14 = iVar14 + 1;
            }
            if (__this->playersFlagImg != (void *)0x0) {
              iVar14 = 0;
              do {
                func_0x00e97d5c(&uStack_58,0x14);
                iVar8 = (*(code *)*puStack_54)(uStack_58);
                if (iVar8 <= iVar14) goto LAB_002213fc;
                pUVar11 = __this->stateMgr;
                pvVar12 = extraout_r2;
                if (pUVar11 != (UIStateManager *)0x0) {
                  pvVar12 = __this->playersFlagImg;
                }
                if (pUVar11 == (UIStateManager *)0x0 || pvVar12 == (void *)0x0) goto LAB_002214a0;
                pUVar13 = pUVar11->m_UIManager;
                func_0x00e97d5c(&uStack_58,0x1f);
                uVar5 = (*(code *)*puStack_54)(uStack_58,iVar14);
                if (pUVar13 == (UIManager *)0x0) goto LAB_002214a0;
                func_0x00e97d5c(&uStack_58,6,pUVar13);
                (*(code *)*puStack_54)(uStack_58,uVar5);
                pUVar11 = __this->stateMgr;
                pvVar12 = extraout_r2_00;
                if (pUVar11 != (UIStateManager *)0x0) {
                  pvVar12 = __this->playersFlagImg;
                }
                if (pUVar11 == (UIStateManager *)0x0 || pvVar12 == (void *)0x0) goto LAB_002214a0;
                pUVar13 = pUVar11->m_UIManager;
                func_0x00e97d5c(&uStack_58,0x1f);
                uVar5 = (*(code *)*puStack_54)(uStack_58,iVar14);
                if (pUVar13 == (UIManager *)0x0) goto LAB_002214a0;
                func_0x00e97d5c(&uStack_58,6,pUVar13);
                (*(code *)*puStack_54)(uStack_58,uVar5);
                iVar14 = iVar14 + 1;
              } while (__this->playersFlagImg != (void *)0x0);
            }
            func_0x00e899f0();
LAB_002213fc:
            if (__this->playersHpBGImg != (void *)0x0) {
              iVar14 = 0;
              do {
                func_0x00e97d5c(&uStack_58,0x14);
                iVar8 = (*(code *)*puStack_54)(uStack_58);
                if (iVar8 <= iVar14) {
                  return;
                }
                pUVar11 = __this->stateMgr;
                pvVar12 = extraout_r2_01;
                if (pUVar11 != (UIStateManager *)0x0) {
                  pvVar12 = __this->playersHpBGImg;
                }
                if (pUVar11 == (UIStateManager *)0x0 || pvVar12 == (void *)0x0) break;
                pUVar13 = pUVar11->m_UIManager;
                func_0x00e97d5c(&uStack_58,0x1f);
                uVar5 = (*(code *)*puStack_54)(uStack_58,iVar14);
                if (pUVar13 == (UIManager *)0x0) break;
                func_0x00e97d5c(&uStack_58,6,pUVar13);
                (*(code *)*puStack_54)(uStack_58,uVar5);
                pUVar11 = __this->stateMgr;
                pvVar12 = extraout_r2_02;
                if (pUVar11 != (UIStateManager *)0x0) {
                  pvVar12 = __this->playersHpImg;
                }
                if (pUVar11 == (UIStateManager *)0x0 || pvVar12 == (void *)0x0) break;
                pUVar13 = pUVar11->m_UIManager;
                func_0x00e97d5c(&uStack_58,0x1f);
                uVar5 = (*(code *)*puStack_54)(uStack_58,iVar14);
                if (pUVar13 == (UIManager *)0x0) break;
                func_0x00e97d5c(&uStack_58,6,pUVar13);
                (*(code *)*puStack_54)(uStack_58,uVar5);
                iVar14 = iVar14 + 1;
              } while (__this->playersHpBGImg != (void *)0x0);
            }
          }
        }
      }
    }
  }
LAB_002214a0:
  func_0x00e899f0();
  return;
}



// void CoopBattleHUD__UpdateHP (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21d4c0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateHP(BattleHUD *__this,void *method)

{
  uint uVar1;
  UserStateUI *pUVar2;
  int iVar3;
  undefined4 *puVar4;
  float extraout_r2;
  float extraout_r3;
  float unaff_r4;
  float unaff_r5;
  undefined4 unaff_r7;
  undefined4 extraout_s1;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 extraout_s13;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if (__this->player != (Player *)0x0) {
    uVar1 = Player::get_Hp(__this->player,(void *)0x0);
    if (0x7fffffff < uVar1) {
      if (__this->player == (Player *)0x0) goto LAB_0021e534;
      Player::set_Hp(__this->player,0,(void *)0x0);
    }
    pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((__this->player != (Player *)0x0) &&
       (iVar3 = Player::get_Hp(__this->player,(void *)0x0), pUVar2 != (UserStateUI *)0x0)) {
      pUVar2->mHp = iVar3;
      return;
    }
  }
LAB_0021e534:
  puVar4 = (undefined4 *)func_0x00e899f0();
  uVar11 = CONCAT44(extraout_s1,unaff_r4);
  uVar5 = CONCAT44(extraout_r2,extraout_r2);
  uVar6 = CONCAT44(extraout_r3,extraout_r3);
  if (extraout_r2 == unaff_r4) {
    uVar8 = FloatVectorSub(uVar6,CONCAT44(extraout_s13,unaff_r7),2,0x20);
    uVar7 = FloatVectorAdd(uVar6,CONCAT44(extraout_s13,unaff_r7),2);
    uVar6 = uVar8;
    uVar8 = uVar5;
  }
  else if (extraout_r3 == unaff_r5) {
    uVar8 = FloatVectorSub(uVar5,CONCAT44(extraout_s13,unaff_r7),2,0x20);
    uVar5 = FloatVectorAdd(uVar5,CONCAT44(extraout_s13,unaff_r7),2);
    uVar7 = uVar6;
  }
  else {
    uVar10 = FloatVectorSub(uVar5,uVar11,2,0x20);
    uVar12 = FloatVectorSub(uVar6,CONCAT44(unaff_r5,unaff_r5),2,0x20);
    uVar15 = FloatVectorAdd(uVar6,uVar6,2);
    uVar13 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),(float)uVar12 / (float)uVar10);
    uVar10 = FloatVectorMult(uVar5,uVar13,2,0x20);
    uVar12 = FloatVectorMult(uVar13,uVar13,2,0x20);
    uVar15 = FloatVectorMult(uVar15,uVar13,2,0x20);
    uVar9 = FloatVectorSub(uVar6,uVar10,2,0x20);
    uVar10 = FloatVectorSub(uVar9,uVar6,2,0x20);
    uVar14 = FloatVectorAdd(uVar9,uVar9,2);
    uVar12 = FloatVectorAdd(uVar12,0x3f8000003f800000,2);
    uVar17 = FloatVectorMult(uVar5,uVar5,2,0x20);
    uVar16 = FloatVectorMult(CONCAT44(extraout_s13,unaff_r7),CONCAT44(extraout_s13,unaff_r7),2,0x20)
    ;
    uVar10 = FloatVectorMult(uVar10,uVar10,2,0x20);
    uVar14 = FloatVectorMult(uVar13,uVar14,2,0x20);
    uVar10 = FloatVectorAdd(uVar17,uVar10,2);
    uVar15 = FloatVectorSub(uVar14,uVar15,2,0x20);
    uVar17 = FloatVectorAdd(uVar5,uVar5,2);
    uVar14 = FloatVectorMult(uVar12,0xc0800000c0800000,2,0x20);
    uVar10 = FloatVectorSub(uVar10,uVar16,2,0x20);
    uVar15 = FloatVectorSub(uVar15,uVar17,2,0x20);
    uVar10 = FloatVectorMult(uVar14,uVar10,2,0x20);
    uVar14 = FloatVectorMult(uVar15,uVar15,2,0x20);
    uVar10 = FloatVectorAdd(uVar14,uVar10,2);
    uVar14 = FloatVectorNeg(uVar15,2,2);
    uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),SQRT((float)uVar10));
    uVar15 = FloatVectorSub(uVar10,uVar15,2,0x20);
    uVar10 = FloatVectorSub(uVar14,uVar10,2,0x20);
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar10 >> 0x20),(float)uVar10 / (float)uVar12)
                            ,0x3f0000003f000000,2,0x20);
    uVar8 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar15 >> 0x20),(float)uVar15 / (float)uVar12)
                            ,0x3f0000003f000000,2,0x20);
    uVar12 = FloatVectorMult(uVar13,uVar5,2,0x20);
    uVar10 = FloatVectorMult(uVar13,uVar8,2,0x20);
    uVar7 = FloatVectorAdd(uVar9,uVar12,2);
    uVar6 = FloatVectorAdd(uVar9,uVar10,2);
  }
  uVar10 = FloatVectorSub(uVar8,uVar11,2,0x20);
  uVar12 = FloatVectorSub(uVar6,CONCAT44(unaff_r5,unaff_r5),2,0x20);
  uVar13 = FloatVectorSub(uVar5,uVar11,2,0x20);
  uVar15 = FloatVectorSub(uVar7,CONCAT44(unaff_r5,unaff_r5),2,0x20);
  uVar11 = FloatVectorMult(uVar10,uVar10,2,0x20);
  uVar10 = FloatVectorMult(uVar12,uVar12,2,0x20);
  uVar12 = FloatVectorMult(uVar13,uVar13,2,0x20);
  uVar13 = FloatVectorMult(uVar15,uVar15,2,0x20);
  uVar11 = FloatVectorAdd(uVar10,uVar11,2);
  uVar10 = FloatVectorAdd(uVar13,uVar12,2);
  if ((float)uVar11 < (float)uVar10) {
    uVar5 = uVar8 & 0xffffffff;
    uVar7 = uVar6 & 0xffffffff;
  }
  *puVar4 = (int)uVar5;
  puVar4[1] = (int)uVar7;
  return;
}



// void CoopBattleHUD__UpdateAimIcon (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21d4c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateAimIcon(CoopBattleHUD *__this,void *method)

{
  char cVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  bool bVar2;
  undefined4 uVar3;
  undefined4 extraout_r0;
  float extraout_r0_00;
  UnityEngine_Camera *__this_02;
  UnityEngine_Camera *__this_03;
  CoopBattleHUD *__this_04;
  int iVar4;
  void *pvVar5;
  UnityEngine_Collider *__this_05;
  UnityEngine_GameObject *pUVar6;
  BattleHUD *__this_06;
  GameApp *pGVar7;
  GameMode *__this_07;
  GameWorld *__this_08;
  int iVar8;
  Player *pPVar9;
  UIControl *pUVar10;
  undefined *extraout_r1;
  undefined *puVar11;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *puVar12;
  UIImage *__this_09;
  float unaff_r8;
  UnityEngine_Transform *unaff_r10;
  UnityEngine_Vector3 UVar13;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined8 uVar19;
  undefined8 extraout_d1;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color UVar18;
  undefined1 extraout_var_02 [12];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a;
  undefined4 uStackY_148;
  undefined4 *puStackY_144;
  float fStackY_140;
  UnityEngine_Transform *pUStackY_13c;
  undefined4 *puStackY_138;
  CoopBattleHUD *pCStackY_134;
  int iStackY_130;
  undefined4 uStackY_12c;
  undefined4 uStackY_128;
  UnityEngine_Transform *pUVar20;
  float fVar21;
  float fVar22;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar23;
  int *method_00;
  void *apvStack_100 [4];
  void *apvStack_f0 [3];
  UnityEngine_Transform *pUStack_e4;
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  undefined1 auStack_d4 [12];
  UnityEngine_Transform UStack_c8;
  undefined4 uStack_b8;
  void *pvStack_b4;
  undefined8 uStack_b0;
  float fStack_a8;
  undefined1 auStack_a4 [24];
  void *pvStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  void *pvStack_7c;
  undefined1 auStack_78 [8];
  UnityEngine_RaycastHit UStack_70;
  float fStack_44;
  void *pvStack_40;
  float fStack_3c;
  UnityEngine_Transform *pUStack_38;
  float fStack_34;
  float fStack_30;
  undefined8 uStack_2c;
  float fStack_24;
  
  puVar12 = (undefined4 *)0x141e730;
  if (cRam0141e730 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
    cRam0141e730 = '\x01';
  }
  UStack_70.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_70.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_70.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_44 = 0.0;
  uStack_2c._0_4_ = 0.0;
  uStack_2c._4_4_ = 0.0;
  fStack_30 = 0.0;
  fStack_24 = 0.0;
  fStack_34 = 0.0;
  UStack_70.m_Normal.y = 0.0;
  UStack_70.m_Point.x = 0.0;
  UStack_70.m_Normal.z = UStack_70.m_Point.y;
  UStack_70.m_FaceID = (int)UStack_70.m_Point.z;
  UStack_70.m_Distance = UStack_70.m_Normal.x;
  UStack_70.m_UV.x = UStack_70.m_Point.y;
  UStack_70.m_UV.y = UStack_70.m_Point.z;
  UStack_70.m_Collider = (UnityEngine_Collider *)UStack_70.m_Normal.x;
  pvStack_40 = (void *)UStack_70.m_Point.y;
  fStack_3c = UStack_70.m_Point.z;
  pUStack_38 = (UnityEngine_Transform *)UStack_70.m_Normal.x;
  BattleHUD::UpdateAimIcon((BattleHUD *)__this,&UStack_70);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar14._0_8_ = extraout_var._0_8_ << 0x20;
  auVar14._12_4_ = extraout_var._8_4_;
  auVar14._8_4_ = __this->mLastUpdateAimTime;
  uVar19 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar14._8_8_,2,0x20);
  if ((float)uVar19 <= 0.2) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastUpdateAimTime = extraout_r0_00;
  __this_02 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  __this_04 = __this;
  if (__this_02 != (UnityEngine_Camera *)0x0) {
    unaff_r10 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_02,(void *)0x0)
    ;
    __this_03 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_03 != (UnityEngine_Camera *)0x0) &&
       (__this_04 = (CoopBattleHUD *)
                    UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_03,*(void **)PTR_DAT_0127ca88),
       __this_04 != (CoopBattleHUD *)0x0)) {
      unaff_r8 = 0.0;
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_78,__this_04);
      puVar12 = (undefined4 *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      auVar15._0_8_ =
           ThirdPersonStandardCameraScript::get_ReticlePosition
                     ((ThirdPersonStandardCameraScript *)auStack_80,__this_04);
      auVar15._8_8_ = extraout_d1;
      auVar16._4_12_ = auVar15._4_12_;
      auVar16._0_4_ = pvStack_7c;
      uVar19 = FixedToFP(CONCAT44(puVar12,puVar12),0,0,0,0x20);
      uStack_88 = 0;
      pvStack_8c = (void *)0x0;
      auVar17._0_8_ = FloatVectorSub(uVar19,auVar16._0_8_,2,0x20);
      auVar17._8_8_ = extraout_d1;
      uStack_84 = 0;
      UnityEngine.Vector3::_ctor
                (auVar17._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_8c);
      UnityEngine.Camera::ScreenToWorldPoint
                ((UnityEngine_Camera *)(auStack_a4 + 0xc),auVar17._0_12_,__this_02);
      if (unaff_r10 != (UnityEngine_Transform *)0x0) {
        UVar13 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a4,unaff_r10);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UVar13 = UnityEngine.Vector3::op_Subtraction(&uStack_b0,UVar13,b,(void *)0x0);
        fStack_24 = fStack_a8;
        uStack_2c._0_4_ = (float)uStack_b0;
        uStack_2c._4_4_ = uStack_b0._4_4_;
        UnityEngine.Vector3::get_normalized(UVar13,&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr)
        ;
        UVar13 = UnityEngine.Transform::get_position(&UStack_c8,unaff_r10);
        a.z = extraout_s3_00;
        a.x = UVar13.y;
        a.y = UVar13.z;
        UVar13 = UnityEngine.Vector3::op_Multiply(auStack_d4,UVar13.x,a,(void *)0x0);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)a.z;
        b_00.z = extraout_s5_00;
        UVar18._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_e0,UVar13,b_00,(void *)0x0);
        __this_00.m_Direction.z = (float)uStack_b8;
        __this_00.m_Direction.y = (float)UStack_c8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.y = (float)uStack_e0;
        __this_00.m_Origin.x = (float)&fStack_44;
        __this_00.m_Origin.z = (float)(undefined4)uStack_dc;
        __this_00.m_Direction.x = (float)uStack_dc._4_4_;
        UVar13.y = (float)b_00.y;
        UVar13.x = extraout_s3_01;
        UVar13.z = b_00.z;
        UVar18.a = extraout_s3_01;
        UnityEngine.Ray::_ctor(__this_00,UVar18._0_12_,UVar13,pvStack_b4);
        unaff_r8 = fStack_30;
        fVar21 = fStack_34;
        unaff_r10 = pUStack_38;
        iVar4 = *(int *)PTR_DAT_0127cc1c;
        ray.m_Origin.y = (float)pvStack_40;
        ray.m_Origin.x = fStack_44;
        ray.m_Origin.z = fStack_3c;
        method_00 = (int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          UVar18.r = (float)func_0x00e97f1c();
          UVar18.g = (float)extraout_var_00._0_4_;
          UVar18.b = (float)extraout_var_00._4_4_;
          UVar18.a = (float)extraout_var_00._8_4_;
          iVar4 = *method_00;
        }
        iVar4 = *(int *)(iVar4 + 0x50);
        puVar12 = *(undefined4 **)(iVar4 + 8);
        uVar23 = 0;
        uVar3 = 0x447a0000;
        hitInfo = &UStack_70;
        __this_04 = (CoopBattleHUD *)(*(uint *)(iVar4 + 0xc) & 0x1f);
        pvVar5 = (void *)(1 << (*(uint *)(iVar4 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar4 + 4) & 0x1f)
                          | 1 << ((uint)puVar12 & 0x1f) | 1 << (int)__this_04);
        ray.m_Direction.y = fVar21;
        ray.m_Direction.x = (float)unaff_r10;
        ray.m_Direction.z = unaff_r8;
        pUVar20 = unaff_r10;
        fVar22 = unaff_r8;
        bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,UVar18.r,0x447a0000,pvVar5);
        if (bVar2) {
          __this_01.m_Normal.z = fVar21;
          __this_01.m_Normal.y = (float)pUVar20;
          __this_01.m_FaceID = (int)fVar22;
          __this_01.m_Distance = (float)hitInfo;
          __this_01.m_UV.x = (float)uVar3;
          __this_01.m_UV.y = (float)pvVar5;
          __this_01.m_Collider = (UnityEngine_Collider *)uVar23;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)&UStack_70;
          __this_01.m_Normal.x = (float)extraout_r3;
          __this_01.m_Point.z = (float)extraout_r2;
          __this_05 = UnityEngine.RaycastHit::get_collider(__this_01,method_00);
          if ((__this_05 != (UnityEngine_Collider *)0x0) &&
             (pUVar6 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)__this_05,(void *)0x0),
             pUVar6 != (UnityEngine_GameObject *)0x0)) {
            puVar12 = (undefined4 *)UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
            iVar4 = *method_00;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              UVar18.r = (float)func_0x00e97f1c();
              UVar18.g = (float)extraout_var_01._0_4_;
              UVar18.b = (float)extraout_var_01._4_4_;
              UVar18.a = (float)extraout_var_01._8_4_;
              iVar4 = *method_00;
            }
            __this_04 = (CoopBattleHUD *)__this->aimImg;
            if (puVar12 != *(undefined4 **)(*(int *)(iVar4 + 0x50) + 0xc)) goto LAB_002217fc;
            UVar18 = UnityEngine.Color::get_red(apvStack_f0,(void *)0x0);
            if (__this_04 != (CoopBattleHUD *)0x0) {
              UIImage::SetColor((UIImage *)__this_04,UVar18,apvStack_f0[0]);
              __this_09 = __this->aimOnFireImg;
              UVar18 = UnityEngine.Color::get_red(apvStack_100,(void *)0x0);
              puVar12 = (undefined4 *)0x0;
              unaff_r10 = pUStack_e4;
              if (__this_09 != (UIImage *)0x0) goto LAB_0022184c;
            }
          }
        }
        else {
          __this_04 = (CoopBattleHUD *)__this->aimImg;
LAB_002217fc:
          puVar12 = (undefined4 *)PTR_DAT_0127ccd8;
          iVar4 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            UVar18.r = (float)func_0x00e97f1c();
            UVar18.g = (float)extraout_var_02._0_4_;
            UVar18.b = (float)extraout_var_02._4_4_;
            UVar18.a = (float)extraout_var_02._8_4_;
            iVar4 = *puVar12;
          }
          if (__this_04 != (CoopBattleHUD *)0x0) {
            unaff_r10 = *(UnityEngine_Transform **)(*(int *)(iVar4 + 0x50) + 0x1a0);
            UIImage::SetColor((UIImage *)__this_04,UVar18,*(void **)(*(int *)(iVar4 + 0x50) + 0x194)
                             );
            __this_09 = __this->aimOnFireImg;
            if (__this_09 != (UIImage *)0x0) {
              apvStack_100[0] = *(void **)(*(int *)(*puVar12 + 0x50) + 0x194);
LAB_0022184c:
              UIImage::SetColor(__this_09,UVar18,apvStack_100[0]);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  __this_06 = (BattleHUD *)*puVar12;
  uStackY_12c = puVar12[4];
  puStackY_138 = puVar12 + 5;
  iStackY_130 = puVar12[3] + -0x4c;
  uStackY_128 = 0x22185d;
  puVar11 = extraout_r1;
  fStackY_140 = unaff_r8;
  pUStackY_13c = unaff_r10;
  pCStackY_134 = __this_04;
  if (cRam0141e734 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd,extraout_r1,puVar12[1],puVar12[2]);
    puVar11 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e734 = '\x01';
  }
  BattleHUD::HideUI(__this_06,puVar11);
  puVar11 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (__this_07 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_07 == (GameMode *)0x0))
  goto LAB_00221b42;
  bVar2 = GameMode::IsCoopMode(__this_07,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar7 == (GameApp *)0x0) ||
        (__this_08 = GameApp::GetGameWorld(pGVar7,(void *)0x0), __this_08 == (GameWorld *)0x0)) ||
       (pvVar5 = GameWorld::GetRemotePlayers(__this_08,(void *)0x0), pvVar5 == (void *)0x0))
    goto LAB_00221b42;
    iVar4 = 0;
    while( true ) {
      func_0x00e97d5c(&uStackY_148,0x14,pvVar5);
      iVar8 = (*(code *)*puStackY_144)(uStackY_148);
      if (iVar8 <= iVar4) break;
      func_0x00e97d5c(&uStackY_148,0x1f,pvVar5);
      pPVar9 = (Player *)(*(code *)*puStackY_144)(uStackY_148,iVar4);
      if (pPVar9 == (Player *)0x0) goto LAB_00221b42;
      pUVar6 = Player::GetGameObject(pPVar9,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_00221b42;
        bVar2 = UnityEngine.GameObject::get_active(pUVar6,(void *)0x0);
        if (bVar2) {
          if (__this_06[1].klass == (void *)0x0) goto LAB_00221b42;
          func_0x00e97d5c(&uStackY_148,0x1f);
          pUVar10 = (UIControl *)(*(code *)*puStackY_144)(uStackY_148,iVar4);
          if ((pUVar10 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar10,false,(void *)0x0), __this_06[1].monitor == (void *)0x0
             )) goto LAB_00221b42;
          func_0x00e97d5c(&uStackY_148,0x1f);
          pUVar10 = (UIControl *)(*(code *)*puStackY_144)(uStackY_148,iVar4);
          if ((pUVar10 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar10,false,(void *)0x0),
             __this_06[1].stateMgr == (UIStateManager *)0x0)) goto LAB_00221b42;
          func_0x00e97d5c(&uStackY_148,0x1f);
          pUVar10 = (UIControl *)(*(code *)*puStackY_144)(uStackY_148,iVar4);
          if (pUVar10 == (UIControl *)0x0) goto LAB_00221b42;
          UIControl::set_Visible(pUVar10,false,(void *)0x0);
        }
      }
      iVar4 = iVar4 + 1;
    }
  }
  if (__this_06[1].shootjoystickbgimg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this_06[1].shootjoystickbgimg,false,(void *)0x0);
  if (__this_06[1].userState == (UserState *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this_06[1].userState,false,(void *)0x0);
  if (__this_06[1].joystickbgimg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this_06[1].joystickbgimg,false,(void *)0x0);
  if (__this_06[1].battleImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this_06[1].battleImg,false,(void *)0x0);
  if (__this_06[1].joystickImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this_06[1].joystickImg,false,(void *)0x0);
  if (__this_06[1].shootjoystickInnerImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this_06[1].shootjoystickInnerImg,false,(void *)0x0);
  if (__this_06[1].shootjoystickOuterImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this_06[1].shootjoystickOuterImg,false,(void *)0x0);
  if (__this_06[1].shootjoystickImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this_06[1].shootjoystickImg,false,(void *)0x0);
  if ((char)__this_06[1].joystick == '\0') {
LAB_00221abc:
    pUVar10 = (UIControl *)__this_06[1].guideClip.m_XMin;
    if (pUVar10 == (UIControl *)0x0) goto LAB_00221b42;
    UIControl::set_Visible(pUVar10,false,(void *)0x0);
    pUVar10 = (UIControl *)__this_06[1].vsFrameIdx;
    if (pUVar10 == (UIControl *)0x0) goto LAB_00221b42;
  }
  else {
    if (*(UIControl **)&__this_06[1].state == (UIControl *)0x0) goto LAB_00221b42;
    UIControl::set_Visible(*(UIControl **)&__this_06[1].state,false,(void *)0x0);
    if ((UIControl *)__this_06[1].timer == (UIControl *)0x0) goto LAB_00221b42;
    UIControl::set_Visible((UIControl *)__this_06[1].timer,false,(void *)0x0);
    pUVar10 = *(UIControl **)&__this_06[1].isIpad;
    if (pUVar10 == (UIControl *)0x0) {
      func_0x00e899f0();
      goto LAB_00221abc;
    }
  }
  UIControl::set_Visible(pUVar10,false,(void *)0x0);
  if (*(char *)&__this_06[1].guideClip.m_YMin == '\0') {
    return;
  }
  pUVar10 = (UIControl *)__this_06[1].guideClip.m_Width;
  if (pUVar10 != (UIControl *)0x0) {
    cVar1 = *(char *)&__this_06[2].joystickImg;
    UIControl::set_Visible(pUVar10,false,(void *)0x0);
    if (cVar1 == '\x01') {
      if ((UIControl *)__this_06[1].mLastUpdateAimTime == (UIControl *)0x0) goto LAB_00221b42;
      UIControl::set_Visible((UIControl *)__this_06[1].mLastUpdateAimTime,false,(void *)0x0);
      pUVar10 = (UIControl *)__this_06[1].guideClip.m_Height;
      if (pUVar10 != (UIControl *)0x0) goto LAB_00221b32;
      func_0x00e899f0();
    }
    if (__this_06[2].player != (Player *)0x0) {
      UIControl::set_Visible((UIControl *)__this_06[2].player,false,(void *)0x0);
      if ((UIControl *)__this_06[1].mLastUpdateAimTime != (UIControl *)0x0) {
        UIControl::set_Visible((UIControl *)__this_06[1].mLastUpdateAimTime,false,(void *)0x0);
        pUVar10 = (UIControl *)__this_06[1].guideClip.m_Height;
        if (pUVar10 != (UIControl *)0x0) {
LAB_00221b32:
          UIControl::set_Visible(pUVar10,false,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00221b42:
  uVar19 = func_0x00e899f0();
  BattleHUD::HideUIWhenWaitingRebirth((BattleHUD *)uVar19,(void *)((ulonglong)uVar19 >> 0x20));
  pPVar9 = ((BattleHUD *)uVar19)[1].player;
  if (pPVar9 == (Player *)0x0) {
    pPVar9 = (Player *)func_0x00e899f0();
  }
  *(undefined1 *)&pPVar9->weaponList = 0;
  return;
}



// void CoopBattleHUD__HideUI (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21d860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::HideUI(CoopBattleHUD *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameMode *__this_00;
  GameWorld *__this_01;
  void *pvVar6;
  int iVar7;
  Player *pPVar8;
  UnityEngine_GameObject *x;
  UIControl *pUVar9;
  UIImage *pUVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141e734 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    method = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e734 = '\x01';
  }
  BattleHUD::HideUI((BattleHUD *)__this,method);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 == (GameApp *)0x0) ||
     (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 == (GameMode *)0x0))
  goto LAB_00221b42;
  bVar3 = GameMode::IsCoopMode(__this_00,(void *)0x0);
  if (bVar3) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar5 == (GameApp *)0x0) ||
        (__this_01 = GameApp::GetGameWorld(pGVar5,(void *)0x0), __this_01 == (GameWorld *)0x0)) ||
       (pvVar6 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0), pvVar6 == (void *)0x0))
    goto LAB_00221b42;
    iVar11 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_24,0x14,pvVar6);
      iVar7 = (*(code *)*puStack_20)(uStack_24);
      if (iVar7 <= iVar11) break;
      func_0x00e97d5c(&uStack_24,0x1f,pvVar6);
      pPVar8 = (Player *)(*(code *)*puStack_20)(uStack_24,iVar11);
      if (pPVar8 == (Player *)0x0) goto LAB_00221b42;
      x = Player::GetGameObject(pPVar8,(void *)0x0);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        if (x == (UnityEngine_GameObject *)0x0) goto LAB_00221b42;
        bVar3 = UnityEngine.GameObject::get_active(x,(void *)0x0);
        if (bVar3) {
          if (__this->playersHpImg == (void *)0x0) goto LAB_00221b42;
          func_0x00e97d5c(&uStack_24,0x1f);
          pUVar9 = (UIControl *)(*(code *)*puStack_20)(uStack_24,iVar11);
          if ((pUVar9 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar9,false,(void *)0x0),
             __this->playersHpBGImg == (void *)0x0)) goto LAB_00221b42;
          func_0x00e97d5c(&uStack_24,0x1f);
          pUVar9 = (UIControl *)(*(code *)*puStack_20)(uStack_24,iVar11);
          if ((pUVar9 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar9,false,(void *)0x0),
             __this->playersFlagImg == (void *)0x0)) goto LAB_00221b42;
          func_0x00e97d5c(&uStack_24,0x1f);
          pUVar9 = (UIControl *)(*(code *)*puStack_20)(uStack_24,iVar11);
          if (pUVar9 == (UIControl *)0x0) goto LAB_00221b42;
          UIControl::set_Visible(pUVar9,false,(void *)0x0);
        }
      }
      iVar11 = iVar11 + 1;
    }
  }
  if (__this->energyEFXImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this->energyEFXImg,false,(void *)0x0);
  if (__this->energyImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this->energyImg,false,(void *)0x0);
  if (__this->energyNum == (UINumeric *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this->energyNum,false,(void *)0x0);
  if (__this->energyBGImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this->energyBGImg,false,(void *)0x0);
  if (__this->comboImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this->comboImg,false,(void *)0x0);
  if (__this->comboNum == (UINumeric *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this->comboNum,false,(void *)0x0);
  if (__this->comboEFXImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this->comboEFXImg,false,(void *)0x0);
  if (__this->comboEFXNum == (UINumeric *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this->comboEFXNum,false,(void *)0x0);
  if (__this->bStageProcess == false) {
LAB_00221abc:
    if (__this->enemyCountNum == (UINumeric *)0x0) goto LAB_00221b42;
    UIControl::set_Visible((UIControl *)__this->enemyCountNum,false,(void *)0x0);
    pUVar10 = __this->bugSurvivalImg;
    if (pUVar10 == (UIImage *)0x0) goto LAB_00221b42;
  }
  else {
    if (__this->stageProcessImg == (UIImage *)0x0) goto LAB_00221b42;
    UIControl::set_Visible((UIControl *)__this->stageProcessImg,false,(void *)0x0);
    if (__this->bugImg == (UIImage *)0x0) goto LAB_00221b42;
    UIControl::set_Visible((UIControl *)__this->bugImg,false,(void *)0x0);
    pUVar10 = __this->stageProcessMarkImg;
    if (pUVar10 == (UIImage *)0x0) {
      func_0x00e899f0();
      goto LAB_00221abc;
    }
  }
  UIControl::set_Visible((UIControl *)pUVar10,false,(void *)0x0);
  if (__this->bHasBoss == false) {
    return;
  }
  if (__this->bossHPImg != (UIImage *)0x0) {
    bVar1 = __this->bossCount;
    UIControl::set_Visible((UIControl *)__this->bossHPImg,false,(void *)0x0);
    if (bVar1 == 1) {
      if (__this->bossImg == (UIImage *)0x0) goto LAB_00221b42;
      UIControl::set_Visible((UIControl *)__this->bossImg,false,(void *)0x0);
      pUVar10 = __this->bossMarkHPImg;
      if (pUVar10 != (UIImage *)0x0) goto LAB_00221b32;
      func_0x00e899f0();
    }
    if (__this->otherbossHPImg != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->otherbossHPImg,false,(void *)0x0);
      if (__this->bossImg != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->bossImg,false,(void *)0x0);
        pUVar10 = __this->bossMarkHPImg;
        if (pUVar10 != (UIImage *)0x0) {
LAB_00221b32:
          UIControl::set_Visible((UIControl *)pUVar10,false,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00221b42:
  uVar12 = func_0x00e899f0();
  BattleHUD::HideUIWhenWaitingRebirth((BattleHUD *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
  pPVar8 = ((BattleHUD *)uVar12)[1].player;
  if (pPVar8 == (Player *)0x0) {
    pPVar8 = (Player *)func_0x00e899f0();
  }
  *(undefined1 *)&pPVar8->weaponList = 0;
  return;
}



// void CoopBattleHUD__HideUIWhenWaitingRebirth (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21db48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::HideUIWhenWaitingRebirth(CoopBattleHUD *__this,void *method)

{
  UINumeric *pUVar1;
  
  BattleHUD::HideUIWhenWaitingRebirth((BattleHUD *)__this,method);
  pUVar1 = __this->hpNum;
  if (pUVar1 == (UINumeric *)0x0) {
    pUVar1 = (UINumeric *)func_0x00e899f0();
  }
  pUVar1->m_Visible = false;
  return;
}



// void CoopBattleHUD__InitEnergyMax (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21db6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::InitEnergyMax(CoopBattleHUD *__this,void *method)

{
  UnityEngine_Vector2 size;
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Color __this_01;
  UnityEngine_Color color_00;
  UnityEngine_Vector2 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  UserStateUI *pUVar6;
  int iVar7;
  undefined4 uVar8;
  Res2DManager *pRVar9;
  System_String *pSVar10;
  void *pvVar11;
  UIImage *pUVar12;
  UINumeric *pUVar13;
  UnitUI *unaff_r8;
  int unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 uVar14;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar15;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s4;
  float extraout_s4_00;
  float r;
  float r_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float g;
  float g_00;
  float extraout_s6;
  float extraout_s6_00;
  float b;
  float b_00;
  float extraout_s7;
  float extraout_s7_00;
  float a;
  float a_00;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  void *apvStack_98 [4];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [32];
  
  if (__this->userState != (UserState *)0x0) {
    iVar5 = UserState::get_Enegy(__this->userState,(void *)0x0);
    if (iVar5 < 1) {
      iVar5 = 500;
    }
    __this->energyMax = iVar5;
    pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this->userState != (UserState *)0x0) {
      iVar5 = UserState::get_Enegy(__this->userState,(void *)0x0);
      if ((__this->userState != (UserState *)0x0) &&
         (iVar7 = UserState::get_Enegy(__this->userState,(void *)0x0), pUVar6 != (UserStateUI *)0x0)
         ) {
        pUVar6->mAmmo = iVar5;
        pUVar6->mMaxAmmo = iVar7;
        return;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((*(UserState **)(iVar5 + 0x10) != (UserState *)0x0) &&
     (iVar5 = UserState::get_Enegy(*(UserState **)(iVar5 + 0x10),(void *)0x0),
     pUVar6 != (UserStateUI *)0x0)) {
    pUVar6->mAmmo = iVar5;
    return;
  }
  iVar5 = func_0x00e899f0();
  pvVar11 = (void *)0x141e738;
  if (cRam0141e738 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4ed);
    cRam0141e738 = '\x01';
    *(undefined4 *)PTR_DAT_0127f190 = uVar8;
  }
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pvVar11 = pRVar9->vUI;
  }
  if (pRVar9 != (Res2DManager *)0x0 && pvVar11 != (void *)0x0) {
    if (*(int *)((int)pvVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = *(UnitUI **)((int)pvVar11 + 0x10);
    if (unaff_r8 == (UnitUI *)0x0) {
      return;
    }
    if (*(Player **)(iVar5 + 0xc) != (Player *)0x0) {
      unaff_r11 = Player::GetCombo(*(Player **)(iVar5 + 0xc),(void *)0x0);
      if (1 < unaff_r11) goto LAB_00221d16;
      *(undefined4 *)(iVar5 + 0xd4) = 0x3f800000;
      *(undefined4 *)(iVar5 + 0xd8) = 0;
      if (*(UIControl **)(iVar5 + 0xb4) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)(iVar5 + 0xb4),false,(void *)0x0);
        if (*(UIControl **)(iVar5 + 0xb8) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar5 + 0xb8),false,(void *)0x0);
          if (*(UIControl **)(iVar5 + 0xbc) != (UIControl *)0x0) {
            UIControl::set_Visible(*(UIControl **)(iVar5 + 0xbc),false,(void *)0x0);
            if (*(int *)(iVar5 + 0xc0) != 0) {
              *(undefined1 *)(*(int *)(iVar5 + 0xc0) + 0x20) = 0;
              return;
            }
          }
        }
      }
    }
  }
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_00221d16:
                    } while (*(UIControl **)(iVar5 + 0xb4) == (UIControl *)0x0);
                    UIControl::set_Visible(*(UIControl **)(iVar5 + 0xb4),true,(void *)0x0);
                  } while (*(UIControl **)(iVar5 + 0xb8) == (UIControl *)0x0);
                  UIControl::set_Visible(*(UIControl **)(iVar5 + 0xb8),true,(void *)0x0);
                  puVar2 = PTR_DAT_0127c318;
                  pUVar13 = *(UINumeric **)(iVar5 + 0xb8);
                  pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_64);
                  puVar3 = PTR_DAT_0127c380;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar4 = PTR_DAT_0127f190;
                  pSVar10 = System.String::Format
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f190,pvVar11,
                                       (void *)0x0);
                } while (pUVar13 == (UINumeric *)0x0);
                UINumeric::SetNumeric(pUVar13,unaff_r8,1,pSVar10,(void *)0x0);
                if (*(int *)(iVar5 + 0xd8) == unaff_r11) {
                  uVar16 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0xd4)),
                                          CONCAT44(extraout_s1,0x3d4ccccd),2);
                  uVar14 = (undefined4)uVar16;
                  uVar8 = (undefined4)((ulonglong)uVar16 >> 0x20);
                }
                else {
                  uVar14 = 0x3f866666;
                  *(undefined4 *)(iVar5 + 0xd4) = 0x3f800000;
                  *(int *)(iVar5 + 0xd8) = unaff_r11;
                  uVar8 = extraout_s1;
                }
                uVar16 = FloatVectorMin(0,CONCAT44(uVar8,uVar14),2,0x20);
                *(int *)(iVar5 + 0xd4) = (int)uVar16;
              } while (*(UIControl **)(iVar5 + 0xbc) == (UIControl *)0x0);
              UIControl::set_Visible(*(UIControl **)(iVar5 + 0xbc),true,(void *)0x0);
            } while (*(UIControl **)(iVar5 + 0xc0) == (UIControl *)0x0);
            UIControl::set_Visible(*(UIControl **)(iVar5 + 0xc0),true,(void *)0x0);
            pUVar13 = *(UINumeric **)(iVar5 + 0xc0);
            pvVar11 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_68);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar10 = System.String::Format
                                ((void *)0x0,*(System_String **)puVar4,pvVar11,(void *)0x0);
          } while (pUVar13 == (UINumeric *)0x0);
          UINumeric::SetNumeric(pUVar13,unaff_r8,1,pSVar10,(void *)0x0);
          uVar17 = FloatVectorMult(CONCAT44(extraout_s5,*(undefined4 *)(iVar5 + 0xd4)),
                                   CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 200)),2,0x20);
          pUVar12 = *(UIImage **)(iVar5 + 0xbc);
          uVar16 = FloatVectorMult(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0xc4)),
                                   CONCAT44(extraout_s5,*(undefined4 *)(iVar5 + 0xd4)),2,0x20);
          uVar18 = FPToFixed(uVar17,0,0,3,0x20);
          uVar17 = FPToFixed(uVar16,0,0,3,0x20);
          uVar16 = FixedToFP(uVar18,0,0,0,0x20);
          UVar1 = (UnityEngine_Vector2)FixedToFP(uVar17,0,0,0,0x20);
          UnityEngine.Vector2::_ctor
                    (UVar1,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),auStack_70);
        } while (pUVar12 == (UIImage *)0x0);
        UVar1.y = extraout_s1_01;
        UVar1.x = extraout_s0;
        UIImage::SetSize(pUVar12,UVar1,(void *)0x0);
        uVar16 = FloatVectorMult(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar5 + 0xcc)),
                                 CONCAT44(extraout_s5_00,*(undefined4 *)(iVar5 + 0xd4)),2,0x20);
        pUVar13 = *(UINumeric **)(iVar5 + 0xc0);
        uVar17 = FloatVectorMult(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar5 + 0xd4)),
                                 CONCAT44(extraout_s3_01,*(undefined4 *)(iVar5 + 0xd0)),2,0x20);
        uVar16 = FPToFixed(uVar16,0,0,3,0x20);
        uVar17 = FPToFixed(uVar17,0,0,3,0x20);
        UVar1 = (UnityEngine_Vector2)FixedToFP(uVar16,0,0,0,0x20);
        uVar16 = FixedToFP(uVar17,0,0,0,0x20);
        UnityEngine.Vector2::_ctor
                  (UVar1,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),auStack_78);
      } while (pUVar13 == (UINumeric *)0x0);
      unaff_r8 = (UnitUI *)0x0;
      size.y = extraout_s1_03;
      size.x = extraout_s0_00;
      UINumeric::SetSize(pUVar13,size,(void *)0x0);
      puVar2 = PTR_DAT_0127ccd8;
      pUVar12 = *(UIImage **)(iVar5 + 0xbc);
      iVar7 = *(int *)PTR_DAT_0127ccd8;
      uVar8 = extraout_s1_04;
      fVar15 = extraout_s3_02;
      r = extraout_s4;
      g = extraout_s5_01;
      b = extraout_s6;
      a = extraout_s7;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
        uVar8 = extraout_s1_05;
        fVar15 = extraout_s3_03;
        r = extraout_s4_00;
        g = extraout_s5_02;
        b = extraout_s6_00;
        a = extraout_s7_00;
      }
      pvVar11 = (void *)0x0;
      uVar14 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x1b0);
      uVar16 = FloatVectorAdd(CONCAT44(fVar15,uVar14),0x3f8000003f800000,2);
      uVar16 = FloatVectorSub(uVar16,CONCAT44(uVar8,*(undefined4 *)(iVar5 + 0xd4)),2,0x20);
      __this_00.b = (float)uVar14;
      __this_00.r = (float)(int)uVar16;
      __this_00.g = (float)(int)((ulonglong)uVar16 >> 0x20);
      __this_00.a = fVar15;
      UnityEngine.Color::_ctor(__this_00,r,g,b,a,auStack_88);
    } while (pUVar12 == (UIImage *)0x0);
    unaff_r11 = 0;
    color.g = (float)extraout_s1_06;
    color.r = (float)extraout_s0_01;
    color.b = (float)extraout_s2;
    color.a = extraout_s3_04;
    UIImage::SetColor(pUVar12,color,(void *)0x0);
    pUVar13 = *(UINumeric **)(iVar5 + 0xc0);
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1b0);
    uVar16 = FloatVectorAdd(CONCAT44(extraout_s3_05,uVar8),0x3f8000003f800000,2);
    uVar16 = FloatVectorSub(uVar16,CONCAT44(extraout_s1_07,*(undefined4 *)(iVar5 + 0xd4)),2,0x20);
    __this_01.b = (float)uVar8;
    __this_01.r = (float)(int)uVar16;
    __this_01.g = (float)(int)((ulonglong)uVar16 >> 0x20);
    __this_01.a = extraout_s3_05;
    apvStack_98[0] = pvVar11;
    UnityEngine.Color::_ctor(__this_01,r_00,g_00,b_00,a_00,apvStack_98);
  } while (pUVar13 == (UINumeric *)0x0);
  color_00.g = (float)extraout_s1_08;
  color_00.r = (float)extraout_s0_02;
  color_00.b = (float)extraout_s2_00;
  color_00.a = extraout_s3_06;
  UINumeric::SetColor(pUVar13,color_00,apvStack_98[0]);
  return;
}



// void CoopBattleHUD__UpdateEnergy (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21dbc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateEnergy(CoopBattleHUD *__this,void *method)

{
  UnityEngine_Vector2 size;
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Color __this_01;
  UnityEngine_Color color_00;
  UnityEngine_Vector2 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  UserStateUI *pUVar5;
  int iVar6;
  undefined4 uVar7;
  Res2DManager *pRVar8;
  System_String *pSVar9;
  int iVar10;
  void *pvVar11;
  UIImage *pUVar12;
  UINumeric *pUVar13;
  UnitUI *unaff_r8;
  int unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 uVar14;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar15;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s4;
  float extraout_s4_00;
  float r;
  float r_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float g;
  float g_00;
  float extraout_s6;
  float extraout_s6_00;
  float b;
  float b_00;
  float extraout_s7;
  float extraout_s7_00;
  float a;
  float a_00;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [20];
  
  pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->userState != (UserState *)0x0) &&
     (iVar6 = UserState::get_Enegy(__this->userState,(void *)0x0), pUVar5 != (UserStateUI *)0x0)) {
    pUVar5->mAmmo = iVar6;
    return;
  }
  iVar6 = func_0x00e899f0();
  pvVar11 = (void *)0x141e738;
  if (cRam0141e738 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4ed);
    cRam0141e738 = '\x01';
    *(undefined4 *)PTR_DAT_0127f190 = uVar7;
  }
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    pvVar11 = pRVar8->vUI;
  }
  if (pRVar8 != (Res2DManager *)0x0 && pvVar11 != (void *)0x0) {
    if (*(int *)((int)pvVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = *(UnitUI **)((int)pvVar11 + 0x10);
    if (unaff_r8 == (UnitUI *)0x0) {
      return;
    }
    if (*(Player **)(iVar6 + 0xc) != (Player *)0x0) {
      unaff_r11 = Player::GetCombo(*(Player **)(iVar6 + 0xc),(void *)0x0);
      if (1 < unaff_r11) goto LAB_00221d16;
      *(undefined4 *)(iVar6 + 0xd4) = 0x3f800000;
      *(undefined4 *)(iVar6 + 0xd8) = 0;
      if (*(UIControl **)(iVar6 + 0xb4) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)(iVar6 + 0xb4),false,(void *)0x0);
        if (*(UIControl **)(iVar6 + 0xb8) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar6 + 0xb8),false,(void *)0x0);
          if (*(UIControl **)(iVar6 + 0xbc) != (UIControl *)0x0) {
            UIControl::set_Visible(*(UIControl **)(iVar6 + 0xbc),false,(void *)0x0);
            if (*(int *)(iVar6 + 0xc0) != 0) {
              *(undefined1 *)(*(int *)(iVar6 + 0xc0) + 0x20) = 0;
              return;
            }
          }
        }
      }
    }
  }
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_00221d16:
                    } while (*(UIControl **)(iVar6 + 0xb4) == (UIControl *)0x0);
                    UIControl::set_Visible(*(UIControl **)(iVar6 + 0xb4),true,(void *)0x0);
                  } while (*(UIControl **)(iVar6 + 0xb8) == (UIControl *)0x0);
                  UIControl::set_Visible(*(UIControl **)(iVar6 + 0xb8),true,(void *)0x0);
                  puVar2 = PTR_DAT_0127c318;
                  pUVar13 = *(UINumeric **)(iVar6 + 0xb8);
                  pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_44);
                  puVar3 = PTR_DAT_0127c380;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar4 = PTR_DAT_0127f190;
                  pSVar9 = System.String::Format
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127f190,pvVar11,
                                      (void *)0x0);
                } while (pUVar13 == (UINumeric *)0x0);
                UINumeric::SetNumeric(pUVar13,unaff_r8,1,pSVar9,(void *)0x0);
                if (*(int *)(iVar6 + 0xd8) == unaff_r11) {
                  uVar16 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0xd4)),
                                          CONCAT44(extraout_s1,0x3d4ccccd),2);
                  uVar14 = (undefined4)uVar16;
                  uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
                }
                else {
                  uVar14 = 0x3f866666;
                  *(undefined4 *)(iVar6 + 0xd4) = 0x3f800000;
                  *(int *)(iVar6 + 0xd8) = unaff_r11;
                  uVar7 = extraout_s1;
                }
                uVar16 = FloatVectorMin(0,CONCAT44(uVar7,uVar14),2,0x20);
                *(int *)(iVar6 + 0xd4) = (int)uVar16;
              } while (*(UIControl **)(iVar6 + 0xbc) == (UIControl *)0x0);
              UIControl::set_Visible(*(UIControl **)(iVar6 + 0xbc),true,(void *)0x0);
            } while (*(UIControl **)(iVar6 + 0xc0) == (UIControl *)0x0);
            UIControl::set_Visible(*(UIControl **)(iVar6 + 0xc0),true,(void *)0x0);
            pUVar13 = *(UINumeric **)(iVar6 + 0xc0);
            pvVar11 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_48);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar9 = System.String::Format
                               ((void *)0x0,*(System_String **)puVar4,pvVar11,(void *)0x0);
          } while (pUVar13 == (UINumeric *)0x0);
          UINumeric::SetNumeric(pUVar13,unaff_r8,1,pSVar9,(void *)0x0);
          uVar17 = FloatVectorMult(CONCAT44(extraout_s5,*(undefined4 *)(iVar6 + 0xd4)),
                                   CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 200)),2,0x20);
          pUVar12 = *(UIImage **)(iVar6 + 0xbc);
          uVar16 = FloatVectorMult(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar6 + 0xc4)),
                                   CONCAT44(extraout_s5,*(undefined4 *)(iVar6 + 0xd4)),2,0x20);
          uVar18 = FPToFixed(uVar17,0,0,3,0x20);
          uVar17 = FPToFixed(uVar16,0,0,3,0x20);
          uVar16 = FixedToFP(uVar18,0,0,0,0x20);
          UVar1 = (UnityEngine_Vector2)FixedToFP(uVar17,0,0,0,0x20);
          UnityEngine.Vector2::_ctor
                    (UVar1,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),auStack_50);
        } while (pUVar12 == (UIImage *)0x0);
        UVar1.y = extraout_s1_01;
        UVar1.x = extraout_s0;
        UIImage::SetSize(pUVar12,UVar1,(void *)0x0);
        uVar16 = FloatVectorMult(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar6 + 0xcc)),
                                 CONCAT44(extraout_s5_00,*(undefined4 *)(iVar6 + 0xd4)),2,0x20);
        pUVar13 = *(UINumeric **)(iVar6 + 0xc0);
        uVar17 = FloatVectorMult(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar6 + 0xd4)),
                                 CONCAT44(extraout_s3_01,*(undefined4 *)(iVar6 + 0xd0)),2,0x20);
        uVar16 = FPToFixed(uVar16,0,0,3,0x20);
        uVar17 = FPToFixed(uVar17,0,0,3,0x20);
        UVar1 = (UnityEngine_Vector2)FixedToFP(uVar16,0,0,0,0x20);
        uVar16 = FixedToFP(uVar17,0,0,0,0x20);
        UnityEngine.Vector2::_ctor
                  (UVar1,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),auStack_58);
      } while (pUVar13 == (UINumeric *)0x0);
      unaff_r8 = (UnitUI *)0x0;
      size.y = extraout_s1_03;
      size.x = extraout_s0_00;
      UINumeric::SetSize(pUVar13,size,(void *)0x0);
      puVar2 = PTR_DAT_0127ccd8;
      pUVar12 = *(UIImage **)(iVar6 + 0xbc);
      iVar10 = *(int *)PTR_DAT_0127ccd8;
      uVar7 = extraout_s1_04;
      fVar15 = extraout_s3_02;
      r = extraout_s4;
      g = extraout_s5_01;
      b = extraout_s6;
      a = extraout_s7;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar2;
        uVar7 = extraout_s1_05;
        fVar15 = extraout_s3_03;
        r = extraout_s4_00;
        g = extraout_s5_02;
        b = extraout_s6_00;
        a = extraout_s7_00;
      }
      pvVar11 = (void *)0x0;
      uVar14 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x1b0);
      uVar16 = FloatVectorAdd(CONCAT44(fVar15,uVar14),0x3f8000003f800000,2);
      uVar16 = FloatVectorSub(uVar16,CONCAT44(uVar7,*(undefined4 *)(iVar6 + 0xd4)),2,0x20);
      __this_00.b = (float)uVar14;
      __this_00.r = (float)(int)uVar16;
      __this_00.g = (float)(int)((ulonglong)uVar16 >> 0x20);
      __this_00.a = fVar15;
      UnityEngine.Color::_ctor(__this_00,r,g,b,a,auStack_68);
    } while (pUVar12 == (UIImage *)0x0);
    unaff_r11 = 0;
    color.g = (float)extraout_s1_06;
    color.r = (float)extraout_s0_01;
    color.b = (float)extraout_s2;
    color.a = extraout_s3_04;
    UIImage::SetColor(pUVar12,color,(void *)0x0);
    pUVar13 = *(UINumeric **)(iVar6 + 0xc0);
    uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1b0);
    uVar16 = FloatVectorAdd(CONCAT44(extraout_s3_05,uVar7),0x3f8000003f800000,2);
    uVar16 = FloatVectorSub(uVar16,CONCAT44(extraout_s1_07,*(undefined4 *)(iVar6 + 0xd4)),2,0x20);
    __this_01.b = (float)uVar7;
    __this_01.r = (float)(int)uVar16;
    __this_01.g = (float)(int)((ulonglong)uVar16 >> 0x20);
    __this_01.a = extraout_s3_05;
    UnityEngine.Color::_ctor(__this_01,r_00,g_00,b_00,a_00,auStack_78);
  } while (pUVar13 == (UINumeric *)0x0);
  color_00.g = (float)extraout_s1_08;
  color_00.r = (float)extraout_s0_02;
  color_00.b = (float)extraout_s2_00;
  color_00.a = extraout_s3_06;
  UINumeric::SetColor(pUVar13,color_00,pvVar11);
  return;
}



// void CoopBattleHUD__UpdateCombo (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21dbf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateCombo(CoopBattleHUD *__this,void *method)

{
  UnityEngine_Vector2 size;
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Color __this_01;
  UnityEngine_Color color_00;
  UnityEngine_Vector2 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  System_String *pSVar7;
  int iVar8;
  void *pvVar9;
  UIImage *pUVar10;
  UINumeric *pUVar11;
  UnitUI *unaff_r8;
  int unaff_r11;
  undefined4 uVar12;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 uVar13;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar14;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s4;
  float extraout_s4_00;
  float r;
  float r_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float g;
  float g_00;
  float extraout_s6;
  float extraout_s6_00;
  float b;
  float b_00;
  float extraout_s7;
  float extraout_s7_00;
  float a;
  float a_00;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int aiStack_34 [5];
  
  pvVar9 = (void *)0x141e738;
  if (cRam0141e738 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4ed);
    cRam0141e738 = '\x01';
    *(undefined4 *)PTR_DAT_0127f190 = uVar5;
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pvVar9 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pvVar9 != (void *)0x0) {
    if (*(int *)((int)pvVar9 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = *(UnitUI **)((int)pvVar9 + 0x10);
    if (unaff_r8 == (UnitUI *)0x0) {
      return;
    }
    if (__this->player != (Player *)0x0) {
      unaff_r11 = Player::GetCombo(__this->player,(void *)0x0);
      if (1 < unaff_r11) goto LAB_00221d16;
      __this->comboZoom = 1.0;
      __this->prevCombo = 0;
      if (__this->comboImg != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->comboImg,false,(void *)0x0);
        if (__this->comboNum != (UINumeric *)0x0) {
          UIControl::set_Visible((UIControl *)__this->comboNum,false,(void *)0x0);
          if (__this->comboEFXImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this->comboEFXImg,false,(void *)0x0);
            if (__this->comboEFXNum != (UINumeric *)0x0) {
              __this->comboEFXNum->m_Visible = false;
              return;
            }
          }
        }
      }
    }
  }
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_00221d16:
                    } while (__this->comboImg == (UIImage *)0x0);
                    UIControl::set_Visible((UIControl *)__this->comboImg,true,(void *)0x0);
                  } while (__this->comboNum == (UINumeric *)0x0);
                  UIControl::set_Visible((UIControl *)__this->comboNum,true,(void *)0x0);
                  puVar2 = PTR_DAT_0127c318;
                  pUVar11 = __this->comboNum;
                  aiStack_34[0] = unaff_r11;
                  pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_34);
                  puVar3 = PTR_DAT_0127c380;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar4 = PTR_DAT_0127f190;
                  pSVar7 = System.String::Format
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127f190,pvVar9,
                                      (void *)0x0);
                } while (pUVar11 == (UINumeric *)0x0);
                UINumeric::SetNumeric(pUVar11,unaff_r8,1,pSVar7,(void *)0x0);
                if (__this->prevCombo == unaff_r11) {
                  uVar17 = FloatVectorAdd(CONCAT44(extraout_s3,__this->comboZoom),
                                          CONCAT44(extraout_s1,0x3d4ccccd),2);
                  uVar12 = (undefined4)uVar17;
                  uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
                }
                else {
                  uVar12 = 0x3f866666;
                  __this->comboZoom = 1.0;
                  __this->prevCombo = unaff_r11;
                  uVar5 = extraout_s1;
                }
                uVar17 = FloatVectorMin(0,CONCAT44(uVar5,uVar12),2,0x20);
                __this->comboZoom = (float)uVar17;
              } while (__this->comboEFXImg == (UIImage *)0x0);
              UIControl::set_Visible((UIControl *)__this->comboEFXImg,true,(void *)0x0);
            } while (__this->comboEFXNum == (UINumeric *)0x0);
            UIControl::set_Visible((UIControl *)__this->comboEFXNum,true,(void *)0x0);
            pUVar11 = __this->comboEFXNum;
            iStack_38 = unaff_r11;
            pvVar9 = (void *)func_0x00e91990(*(undefined4 *)puVar2,&iStack_38);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar7 = System.String::Format((void *)0x0,*(System_String **)puVar4,pvVar9,(void *)0x0)
            ;
          } while (pUVar11 == (UINumeric *)0x0);
          UINumeric::SetNumeric(pUVar11,unaff_r8,1,pSVar7,(void *)0x0);
          uVar18 = FloatVectorMult(CONCAT44(extraout_s5,__this->comboZoom),
                                   CONCAT44(extraout_s1_00,(__this->comboSize).y),2,0x20);
          pUVar10 = __this->comboEFXImg;
          uVar17 = FloatVectorMult(CONCAT44(extraout_s3_00,(__this->comboSize).x),
                                   CONCAT44(extraout_s5,__this->comboZoom),2,0x20);
          uStack_3c = 0;
          pvStack_40 = (void *)0x0;
          uVar19 = FPToFixed(uVar18,0,0,3,0x20);
          uVar18 = FPToFixed(uVar17,0,0,3,0x20);
          uVar17 = FixedToFP(uVar19,0,0,0,0x20);
          UVar1 = (UnityEngine_Vector2)FixedToFP(uVar18,0,0,0,0x20);
          UnityEngine.Vector2::_ctor
                    (UVar1,(float)uVar17,(float)((ulonglong)uVar17 >> 0x20),&pvStack_40);
        } while (pUVar10 == (UIImage *)0x0);
        UVar1.y = extraout_s1_01;
        UVar1.x = extraout_s0;
        UIImage::SetSize(pUVar10,UVar1,pvStack_40);
        uVar17 = FloatVectorMult(CONCAT44(extraout_s1_02,(__this->comboNumSize).x),
                                 CONCAT44(extraout_s5_00,__this->comboZoom),2,0x20);
        pUVar11 = __this->comboEFXNum;
        uVar18 = FloatVectorMult(CONCAT44(extraout_s5_00,__this->comboZoom),
                                 CONCAT44(extraout_s3_01,(__this->comboNumSize).y),2,0x20);
        uStack_44 = 0;
        pvStack_48 = (void *)0x0;
        uVar17 = FPToFixed(uVar17,0,0,3,0x20);
        uVar18 = FPToFixed(uVar18,0,0,3,0x20);
        UVar1 = (UnityEngine_Vector2)FixedToFP(uVar17,0,0,0,0x20);
        uVar17 = FixedToFP(uVar18,0,0,0,0x20);
        UnityEngine.Vector2::_ctor
                  (UVar1,(float)uVar17,(float)((ulonglong)uVar17 >> 0x20),&pvStack_48);
      } while (pUVar11 == (UINumeric *)0x0);
      unaff_r8 = (UnitUI *)0x0;
      size.y = extraout_s1_03;
      size.x = extraout_s0_00;
      UINumeric::SetSize(pUVar11,size,pvStack_48);
      puVar2 = PTR_DAT_0127ccd8;
      pUVar10 = __this->comboEFXImg;
      iVar8 = *(int *)PTR_DAT_0127ccd8;
      uVar5 = extraout_s1_04;
      fVar14 = extraout_s3_02;
      r = extraout_s4;
      g = extraout_s5_01;
      b = extraout_s6;
      a = extraout_s7;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar2;
        uVar5 = extraout_s1_05;
        fVar14 = extraout_s3_03;
        r = extraout_s4_00;
        g = extraout_s5_02;
        b = extraout_s6_00;
        a = extraout_s7_00;
      }
      pvVar9 = (void *)0x0;
      uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uVar13 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x1b0);
      uVar17 = FloatVectorAdd(CONCAT44(fVar14,uVar13),0x3f8000003f800000,2);
      pvStack_58 = (void *)0x0;
      uVar17 = FloatVectorSub(uVar17,CONCAT44(uVar5,__this->comboZoom),2,0x20);
      __this_00.b = (float)uVar13;
      __this_00.r = (float)(int)uVar17;
      __this_00.g = (float)(int)((ulonglong)uVar17 >> 0x20);
      __this_00.a = fVar14;
      uStack_54 = uVar12;
      uStack_50 = uVar15;
      uStack_4c = uVar16;
      UnityEngine.Color::_ctor(__this_00,r,g,b,a,&pvStack_58);
    } while (pUVar10 == (UIImage *)0x0);
    unaff_r11 = 0;
    color.g = (float)extraout_s1_06;
    color.r = (float)extraout_s0_01;
    color.b = (float)extraout_s2;
    color.a = extraout_s3_04;
    UIImage::SetColor(pUVar10,color,pvStack_58);
    pUVar11 = __this->comboEFXNum;
    uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1b0);
    uVar17 = FloatVectorAdd(CONCAT44(extraout_s3_05,uVar5),0x3f8000003f800000,2);
    uVar17 = FloatVectorSub(uVar17,CONCAT44(extraout_s1_07,__this->comboZoom),2,0x20);
    __this_01.b = (float)uVar5;
    __this_01.r = (float)(int)uVar17;
    __this_01.g = (float)(int)((ulonglong)uVar17 >> 0x20);
    __this_01.a = extraout_s3_05;
    pvStack_68 = pvVar9;
    uStack_64 = uVar12;
    uStack_60 = uVar15;
    uStack_5c = uVar16;
    UnityEngine.Color::_ctor(__this_01,r_00,g_00,b_00,a_00,&pvStack_68);
  } while (pUVar11 == (UINumeric *)0x0);
  color_00.g = (float)extraout_s1_08;
  color_00.r = (float)extraout_s0_02;
  color_00.b = (float)extraout_s2_00;
  color_00.a = extraout_s3_06;
  UINumeric::SetColor(pUVar11,color_00,pvStack_68);
  return;
}



// void CoopBattleHUD__UpdateWaveProcess (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21dfdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateWaveProcess(CoopBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  int iVar6;
  int iVar7;
  System_String *numeric;
  void *pvVar8;
  UnitUI *ui;
  UINumeric *__this_00;
  UIImage *pUVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pvVar8 = (void *)0x141e740;
  if (cRam0141e740 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    cRam0141e740 = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pvVar8 = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127cb14;
    ui = *(UnitUI **)((int)pvVar8 + 0x54);
    if (ui == (UnitUI *)0x0) {
      return;
    }
    if (__this->bStageProcess == false) {
      if (__this->player != (Player *)0x0) {
        __this_00 = __this->enemyCountNum;
        iVar6 = Player::get_Kills(__this->player,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        numeric = System.Convert::ToString((void *)0x0,iVar6,(void *)0x0);
        if (__this_00 != (UINumeric *)0x0) {
          UINumeric::SetNumeric(__this_00,ui,1,numeric,(void *)0x0);
          if (__this->enemyCountNum != (UINumeric *)0x0) {
            UIControl::set_Visible((UIControl *)__this->enemyCountNum,true,(void *)0x0);
            if (__this->bugSurvivalImg != (UIImage *)0x0) {
              __this->bugSurvivalImg->m_Visible = true;
              return;
            }
          }
        }
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 != (GameWorld *)0x0)) {
        iVar6 = GameWorld::get_TotalEnemyCount(pGVar5,(void *)0x0);
        __this = (CoopBattleHUD *)UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (iVar6 < 1) goto LAB_002221a2;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar4 != (GameApp *)0x0) &&
           (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 != (GameWorld *)0x0)) {
          iVar6 = GameWorld::get_EnemyID(pGVar5,(void *)0x0);
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar4 != (GameApp *)0x0) &&
             ((pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 != (GameWorld *)0x0 &&
              (iVar7 = GameWorld::get_TotalEnemyCount(pGVar5,(void *)0x0),
              __this != (CoopBattleHUD *)0x0)))) {
            uVar10 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            uVar11 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
            pUVar9 = (UIImage *)((float)uVar11 / (float)uVar10);
            goto LAB_002221aa;
          }
        }
      }
    }
  }
  do {
    func_0x00e899f0();
LAB_002221a2:
  } while (__this == (CoopBattleHUD *)0x0);
  pUVar9 = (UIImage *)0x0;
LAB_002221aa:
  __this->shootjoystickbgimg = pUVar9;
  return;
}



// void CoopBattleHUD__UpdateBossHP (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21e1bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateBossHP(CoopBattleHUD *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  int iVar7;
  Enemy *pEVar8;
  int iVar9;
  GameMode *__this_00;
  void *pvVar10;
  int iVar11;
  Player *pPVar12;
  UnityEngine_GameObject *x;
  UIControl *pUVar13;
  void *pvVar14;
  undefined4 extraout_r0;
  int iVar15;
  UIControlVisible *__this_01;
  UIStateManager *method_00;
  UIImage *pUVar16;
  void **ppvVar17;
  ulonglong uVar18;
  undefined8 uVar20;
  UnityEngine_Rect UVar19;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  void *pvVar21;
  float fVar22;
  uint uVar23;
  void *pvVar24;
  float fVar25;
  undefined8 unaff_d10;
  float fVar26;
  undefined8 unaff_d11;
  undefined4 uVar27;
  undefined8 unaff_d12;
  undefined4 uVar28;
  undefined8 uVar29;
  void *pvStack_328;
  uint uStack_324;
  void *pvStack_320;
  float fStack_31c;
  undefined1 auStack_318 [32];
  undefined1 auStack_2f8 [32];
  longlong lStack_2d8;
  void *pvStack_2d0;
  float fStack_2cc;
  longlong lStack_2c8;
  void *pvStack_2c0;
  float fStack_2bc;
  longlong lStack_2b8;
  void *pvStack_2b0;
  float fStack_2ac;
  longlong lStack_2a8;
  void *pvStack_2a0;
  float fStack_29c;
  undefined4 uStack_298;
  undefined4 *puStack_294;
  void *pvStack_290;
  float fStack_28c;
  void *pvStack_288;
  float fStack_284;
  undefined8 uStack_280;
  undefined8 uStack_270;
  void *pvStack_230;
  float fStack_22c;
  void *pvStack_228;
  float fStack_224;
  undefined1 auStack_220 [32];
  void *pvStack_200;
  float fStack_1fc;
  void *pvStack_1f8;
  float fStack_1f4;
  undefined1 auStack_1f0 [32];
  void *pvStack_1d0;
  float fStack_1cc;
  void *pvStack_1c8;
  float fStack_1c4;
  undefined1 auStack_1c0 [32];
  void *pvStack_1a0;
  float fStack_19c;
  void *pvStack_198;
  float fStack_194;
  undefined1 auStack_190 [32];
  void *pvStack_170;
  float fStack_16c;
  void *pvStack_168;
  float fStack_164;
  undefined1 auStack_160 [32];
  void *pvStack_140;
  float fStack_13c;
  void *pvStack_138;
  float fStack_134;
  undefined1 auStack_130 [32];
  longlong lStack_110;
  void *pvStack_108;
  float fStack_104;
  longlong lStack_100;
  void *pvStack_f8;
  float fStack_f4;
  longlong lStack_f0;
  void *pvStack_e8;
  float fStack_e4;
  longlong lStack_e0;
  void *pvStack_d8;
  float fStack_d4;
  longlong lStack_d0;
  void *pvStack_c8;
  float fStack_c4;
  longlong lStack_c0;
  void *pvStack_b8;
  float fStack_b4;
  longlong lStack_b0;
  void *pvStack_a8;
  float fStack_a4;
  longlong lStack_a0;
  void *pvStack_98;
  float fStack_94;
  longlong lStack_90;
  void *pvStack_88;
  float fStack_84;
  longlong lStack_80;
  void *pvStack_78;
  float fStack_74;
  longlong lStack_70;
  void *pvStack_68;
  float fStack_64;
  longlong lStack_60;
  void *pvStack_58;
  float fStack_54;
  
  if (cRam0141e744 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e744 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  pvVar21 = (void *)0x0;
  fVar22 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar25 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_70 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_64 = fVar25;
  pvStack_68 = pvVar24;
  lStack_80 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_74 = fVar25;
  pvStack_78 = pvVar24;
  lStack_90 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_84 = fVar25;
  pvStack_88 = pvVar24;
  lStack_b0 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_a4 = fVar25;
  pvStack_a8 = pvVar24;
  lStack_c0 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_b4 = fVar25;
  pvStack_b8 = pvVar24;
  lStack_d0 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_c4 = fVar25;
  pvStack_c8 = pvVar24;
  lStack_e0 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_d4 = fVar25;
  pvStack_d8 = pvVar24;
  lStack_f0 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_e4 = fVar25;
  pvStack_e8 = pvVar24;
  lStack_100 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_f4 = fVar25;
  pvStack_f8 = pvVar24;
  lStack_60 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_54 = fVar25;
  pvStack_58 = pvVar24;
  lStack_a0 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_94 = fVar25;
  pvStack_98 = pvVar24;
  lStack_110 = (ulonglong)(uint)fVar22 << 0x20;
  fStack_104 = fVar25;
  pvStack_108 = pvVar24;
  if (__this->bHasBoss == false) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 != (GameApp *)0x0) &&
     (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) {
    bVar3 = GameWorld::get_InBossBattle(pGVar6,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if (__this->stageProcessImg != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->stageProcessImg,false,(void *)0x0);
      if (__this->bugImg != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->bugImg,false,(void *)0x0);
        if (__this->stageProcessMarkImg != (UIImage *)0x0) {
          UIControl::set_Visible((UIControl *)__this->stageProcessMarkImg,false,(void *)0x0);
          if (__this->bossHPImg != (UIImage *)0x0) {
            bVar1 = __this->bossCount;
            UIControl::set_Visible((UIControl *)__this->bossHPImg,true,(void *)0x0);
            uVar4 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
            uVar28 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
            uVar27 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
            if (bVar1 == 1) {
              if (__this->bossImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)__this->bossImg,true,(void *)0x0);
                if (__this->bossMarkHPImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this->bossMarkHPImg,true,(void *)0x0);
                  iVar7 = *(int *)puVar2;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar5 != (GameApp *)0x0) &&
                      (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0),
                      pGVar6 != (GameWorld *)0x0)) &&
                     (pEVar8 = GameWorld::GetBoss(pGVar6,0,(void *)0x0), pEVar8 != (Enemy *)0x0)) {
                    unaff_d10 = CONCAT44(uVar4,(__this->bossHPInitWH).x);
                    iVar7 = Enemy::get_HP(pEVar8,(void *)0x0);
                    iVar9 = Enemy::get_MaxHP(pEVar8,(void *)0x0);
                    pUVar16 = __this->bossHPImg;
                    uVar29 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                    uVar20 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                    uVar29 = FloatVectorMult(unaff_d10,uVar29,2,0x20);
                    unaff_d12 = CONCAT44(uVar28,(float)uVar29 / (float)uVar20);
                    if (pUVar16 != (UIImage *)0x0) {
                      unaff_d10 = CONCAT44(uVar4,(__this->bossHPInitPos).x);
                      fVar26 = (__this->bossHPInitWH).x;
                      UVar19 = UIImage::get_Rect((UIImage *)(auStack_130 + 0x10),pUVar16);
                      lStack_60 = auStack_130._16_8_;
                      pvStack_58 = (void *)auStack_130._24_4_;
                      fStack_54 = (float)auStack_130._28_4_;
                      UnityEngine.Rect::get_y(UVar19,&lStack_60);
                      if (__this->bossHPImg != (UIImage *)0x0) {
                        uVar18 = FPToFixed(unaff_d12,0,0,3,0x20);
                        UVar19 = UIImage::get_Rect((UIImage *)auStack_130,__this->bossHPImg);
                        uVar29 = FixedToFP((uVar18 << 0x20) + (uVar18 & 0xffffffff),0,0,0,0x20);
                        lStack_70 = auStack_130._0_8_;
                        pvStack_68 = (void *)auStack_130._8_4_;
                        fStack_64 = (float)auStack_130._12_4_;
                        uVar29 = FloatVectorSub(CONCAT44(uVar27,fVar26),uVar29,2,0x20);
                        unaff_d10 = FloatVectorSub(unaff_d10,uVar29,2,0x20);
                        __this_02.m_XMin = UnityEngine.Rect::get_height(UVar19,&lStack_70);
                        __this_02.m_YMin = (float)extraout_var._0_4_;
                        __this_02.m_Width = (float)extraout_var._4_4_;
                        __this_02.m_Height = (float)extraout_var._8_4_;
                        pvStack_140 = pvVar21;
                        fStack_13c = fVar22;
                        pvStack_138 = pvVar24;
                        fStack_134 = fVar25;
                        UnityEngine.Rect::_ctor(__this_02,left,top,width,height,&pvStack_140);
                        UIImage::set_Rect(pUVar16,__this_02,pvStack_140);
                        pUVar16 = __this->bossHPImg;
                        if (pUVar16 != (UIImage *)0x0) {
                          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                               (__this->bossHPInitPos).x);
                          UVar19 = UIImage::get_Rect((UIImage *)(auStack_160 + 0x10),pUVar16);
                          lStack_80 = auStack_160._16_8_;
                          pvStack_78 = (void *)auStack_160._24_4_;
                          fStack_74 = (float)auStack_160._28_4_;
                          UnityEngine.Rect::get_y(UVar19,&lStack_80);
                          if (__this->bossHPImg != (UIImage *)0x0) {
                            UVar19 = UIImage::get_Rect((UIImage *)auStack_160,__this->bossHPImg);
                            lStack_90 = auStack_160._0_8_;
                            pvStack_88 = (void *)auStack_160._8_4_;
                            fStack_84 = (float)auStack_160._12_4_;
                            __this_03.m_XMin = UnityEngine.Rect::get_height(UVar19,&lStack_90);
                            __this_03.m_YMin = (float)extraout_var_00._0_4_;
                            __this_03.m_Width = (float)extraout_var_00._4_4_;
                            __this_03.m_Height = (float)extraout_var_00._8_4_;
                            pvStack_170 = pvVar21;
                            fStack_16c = fVar22;
                            pvStack_168 = pvVar24;
                            fStack_164 = fVar25;
                            UnityEngine.Rect::_ctor
                                      (__this_03,left_00,top_00,width_00,height_00,&pvStack_170);
                            ppvVar17 = &pvStack_170;
LAB_002227b8:
                            UIControlVisible::SetClip
                                      ((UIControlVisible *)pUVar16,__this_03,*ppvVar17);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else if (__this->otherbossHPImg != (UIImage *)0x0) {
              UIControl::set_Visible((UIControl *)__this->otherbossHPImg,true,(void *)0x0);
              if (__this->bossImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)__this->bossImg,true,(void *)0x0);
                if (__this->bossMarkHPImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this->bossMarkHPImg,true,(void *)0x0);
                  iVar7 = *(int *)puVar2;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar5 != (GameApp *)0x0) &&
                      (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0),
                      pGVar6 != (GameWorld *)0x0)) &&
                     (pEVar8 = GameWorld::GetBoss(pGVar6,0,(void *)0x0), pEVar8 != (Enemy *)0x0)) {
                    unaff_d10 = CONCAT44(uVar4,(__this->bossHPInitWH).x);
                    iVar7 = Enemy::get_HP(pEVar8,(void *)0x0);
                    iVar9 = Enemy::get_MaxHP(pEVar8,(void *)0x0);
                    pUVar16 = __this->bossHPImg;
                    uVar29 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                    uVar20 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                    uVar29 = FloatVectorMult(unaff_d10,uVar29,2,0x20);
                    unaff_d12 = CONCAT44(uVar28,(float)uVar29 / (float)uVar20);
                    if (pUVar16 != (UIImage *)0x0) {
                      unaff_d10 = CONCAT44(uVar4,(__this->bossHPInitPos).x);
                      fVar26 = (__this->bossHPInitWH).x;
                      UVar19 = UIImage::get_Rect((UIImage *)(auStack_190 + 0x10),pUVar16);
                      lStack_a0 = auStack_190._16_8_;
                      pvStack_98 = (void *)auStack_190._24_4_;
                      fStack_94 = (float)auStack_190._28_4_;
                      UnityEngine.Rect::get_y(UVar19,&lStack_a0);
                      if (__this->bossHPImg != (UIImage *)0x0) {
                        uVar18 = FPToFixed(unaff_d12,0,0,3,0x20);
                        UVar19 = UIImage::get_Rect((UIImage *)auStack_190,__this->bossHPImg);
                        uVar29 = FixedToFP((uVar18 << 0x20) + (uVar18 & 0xffffffff),0,0,0,0x20);
                        lStack_b0 = auStack_190._0_8_;
                        pvStack_a8 = (void *)auStack_190._8_4_;
                        fStack_a4 = (float)auStack_190._12_4_;
                        uVar29 = FloatVectorSub(CONCAT44(uVar27,fVar26),uVar29,2,0x20);
                        unaff_d10 = FloatVectorAdd(unaff_d10,uVar29,2);
                        UVar19.m_XMin = UnityEngine.Rect::get_height(UVar19,&lStack_b0);
                        UVar19.m_YMin = (float)extraout_var_01._0_4_;
                        UVar19.m_Width = (float)extraout_var_01._4_4_;
                        UVar19.m_Height = (float)extraout_var_01._8_4_;
                        pvStack_1a0 = pvVar21;
                        fStack_19c = fVar22;
                        pvStack_198 = pvVar24;
                        fStack_194 = fVar25;
                        UnityEngine.Rect::_ctor
                                  (UVar19,left_01,top_01,width_01,height_01,&pvStack_1a0);
                        UIImage::set_Rect(pUVar16,UVar19,pvStack_1a0);
                        pUVar16 = __this->bossHPImg;
                        if (pUVar16 != (UIImage *)0x0) {
                          uVar4 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                          unaff_d10 = CONCAT44(uVar4,(__this->bossHPInitPos).x);
                          UVar19 = UIImage::get_Rect((UIImage *)(auStack_1c0 + 0x10),pUVar16);
                          lStack_c0 = auStack_1c0._16_8_;
                          pvStack_b8 = (void *)auStack_1c0._24_4_;
                          fStack_b4 = (float)auStack_1c0._28_4_;
                          UnityEngine.Rect::get_y(UVar19,&lStack_c0);
                          if (__this->bossHPImg != (UIImage *)0x0) {
                            UVar19 = UIImage::get_Rect((UIImage *)auStack_1c0,__this->bossHPImg);
                            lStack_d0 = auStack_1c0._0_8_;
                            pvStack_c8 = (void *)auStack_1c0._8_4_;
                            fStack_c4 = (float)auStack_1c0._12_4_;
                            __this_04.m_XMin = UnityEngine.Rect::get_height(UVar19,&lStack_d0);
                            __this_04.m_YMin = (float)extraout_var_02._0_4_;
                            __this_04.m_Width = (float)extraout_var_02._4_4_;
                            __this_04.m_Height = (float)extraout_var_02._8_4_;
                            pvStack_1d0 = pvVar21;
                            fStack_1cc = fVar22;
                            pvStack_1c8 = pvVar24;
                            fStack_1c4 = fVar25;
                            UnityEngine.Rect::_ctor
                                      (__this_04,left_02,top_02,width_02,height_02,&pvStack_1d0);
                            UIControlVisible::SetClip
                                      ((UIControlVisible *)pUVar16,__this_04,pvStack_1d0);
                            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if (pGVar5 != (GameApp *)0x0) {
                              pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
                              if ((pGVar6 != (GameWorld *)0x0) &&
                                 (pEVar8 = GameWorld::GetBoss(pGVar6,1,(void *)0x0),
                                 pEVar8 != (Enemy *)0x0)) {
                                unaff_d10 = CONCAT44(uVar4,(__this->otherbossHPInitWH).x);
                                iVar7 = Enemy::get_HP(pEVar8,(void *)0x0);
                                iVar9 = Enemy::get_MaxHP(pEVar8,(void *)0x0);
                                pUVar16 = __this->otherbossHPImg;
                                uVar29 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                                uVar20 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                                uVar29 = FloatVectorMult(unaff_d10,uVar29,2,0x20);
                                unaff_d12 = CONCAT44(uVar28,(float)uVar29 / (float)uVar20);
                                if (pUVar16 != (UIImage *)0x0) {
                                  unaff_d10 = CONCAT44(uVar4,(__this->otherbossHPInitPos).x);
                                  fVar26 = (__this->otherbossHPInitWH).x;
                                  UVar19 = UIImage::get_Rect((UIImage *)(auStack_1f0 + 0x10),pUVar16
                                                            );
                                  lStack_e0 = auStack_1f0._16_8_;
                                  pvStack_d8 = (void *)auStack_1f0._24_4_;
                                  fStack_d4 = (float)auStack_1f0._28_4_;
                                  UnityEngine.Rect::get_y(UVar19,&lStack_e0);
                                  if (__this->otherbossHPImg != (UIImage *)0x0) {
                                    uVar18 = FPToFixed(unaff_d12,0,0,3,0x20);
                                    UVar19 = UIImage::get_Rect((UIImage *)auStack_1f0,
                                                               __this->otherbossHPImg);
                                    uVar29 = FixedToFP((uVar18 << 0x20) + (uVar18 & 0xffffffff),0,0,
                                                       0,0x20);
                                    lStack_f0 = auStack_1f0._0_8_;
                                    pvStack_e8 = (void *)auStack_1f0._8_4_;
                                    fStack_e4 = (float)auStack_1f0._12_4_;
                                    uVar29 = FloatVectorSub(CONCAT44(uVar27,fVar26),uVar29,2,0x20);
                                    unaff_d10 = FloatVectorSub(unaff_d10,uVar29,2,0x20);
                                    __this_05.m_XMin =
                                         UnityEngine.Rect::get_height(UVar19,&lStack_f0);
                                    __this_05.m_YMin = (float)extraout_var_03._0_4_;
                                    __this_05.m_Width = (float)extraout_var_03._4_4_;
                                    __this_05.m_Height = (float)extraout_var_03._8_4_;
                                    pvStack_200 = pvVar21;
                                    fStack_1fc = fVar22;
                                    pvStack_1f8 = pvVar24;
                                    fStack_1f4 = fVar25;
                                    UnityEngine.Rect::_ctor
                                              (__this_05,left_03,top_03,width_03,height_03,
                                               &pvStack_200);
                                    UIImage::set_Rect(pUVar16,__this_05,pvStack_200);
                                    pUVar16 = __this->otherbossHPImg;
                                    if (pUVar16 != (UIImage *)0x0) {
                                      unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                           (__this->otherbossHPInitPos).x);
                                      UVar19 = UIImage::get_Rect((UIImage *)(auStack_220 + 0x10),
                                                                 pUVar16);
                                      lStack_100 = auStack_220._16_8_;
                                      pvStack_f8 = (void *)auStack_220._24_4_;
                                      fStack_f4 = (float)auStack_220._28_4_;
                                      UnityEngine.Rect::get_y(UVar19,&lStack_100);
                                      if (__this->otherbossHPImg != (UIImage *)0x0) {
                                        UVar19 = UIImage::get_Rect((UIImage *)auStack_220,
                                                                   __this->otherbossHPImg);
                                        lStack_110 = auStack_220._0_8_;
                                        pvStack_108 = (void *)auStack_220._8_4_;
                                        fStack_104 = (float)auStack_220._12_4_;
                                        __this_03.m_XMin =
                                             UnityEngine.Rect::get_height(UVar19,&lStack_110);
                                        __this_03.m_YMin = (float)extraout_var_04._0_4_;
                                        __this_03.m_Width = (float)extraout_var_04._4_4_;
                                        __this_03.m_Height = (float)extraout_var_04._8_4_;
                                        pvStack_230 = pvVar21;
                                        fStack_22c = fVar22;
                                        pvStack_228 = pvVar24;
                                        fStack_224 = fVar25;
                                        UnityEngine.Rect::_ctor
                                                  (__this_03,left_04,top_04,width_04,height_04,
                                                   &pvStack_230);
                                        ppvVar17 = &pvStack_230;
                                        goto LAB_002227b8;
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
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  pvStack_290 = pvVar21;
  fStack_28c = fVar22;
  pvStack_288 = pvVar24;
  fStack_284 = fVar25;
  uStack_280 = unaff_d10;
  uStack_270 = unaff_d12;
  if (cRam0141e748 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141e748 = '\x01';
  }
  pvVar21 = (void *)0x0;
  uVar23 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar22 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_2a8 = (ulonglong)uVar23 << 0x20;
  fStack_29c = fVar22;
  pvStack_2a0 = pvVar24;
  lStack_2b8 = (ulonglong)uVar23 << 0x20;
  fStack_2ac = fVar22;
  pvStack_2b0 = pvVar24;
  lStack_2c8 = (ulonglong)uVar23 << 0x20;
  fStack_2bc = fVar22;
  pvStack_2c0 = pvVar24;
  lStack_2d8 = (ulonglong)uVar23 << 0x20;
  fStack_2cc = fVar22;
  pvStack_2d0 = pvVar24;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar3 = GameMode::IsCoopMode(__this_00,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar5 != (GameApp *)0x0) &&
        (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) &&
       (pvVar10 = GameWorld::GetRemotePlayers(pGVar6,(void *)0x0), pvVar10 != (void *)0x0)) {
      iVar9 = 0;
      do {
        func_0x00e97d5c(&uStack_298,0x14,pvVar10);
        iVar11 = (*(code *)*puStack_294)(uStack_298);
        if (iVar11 <= iVar9) {
          return;
        }
        func_0x00e97d5c(&uStack_298,0x1f,pvVar10);
        pPVar12 = (Player *)(*(code *)*puStack_294)(uStack_298,iVar9);
        if (pPVar12 == (Player *)0x0) break;
        x = Player::GetGameObject(pPVar12,(void *)0x0);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar3) {
          if (x == (UnityEngine_GameObject *)0x0) break;
          bVar3 = UnityEngine.GameObject::get_active(x,(void *)0x0);
          if (!bVar3) goto LAB_00222b88;
          if (*(int *)(iVar7 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pUVar13 = (UIControl *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if ((pUVar13 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar13,true,(void *)0x0), *(int *)(iVar7 + 0x98) == 0)) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pUVar13 = (UIControl *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if ((pUVar13 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar13,true,(void *)0x0), *(int *)(iVar7 + 0x9c) == 0)) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pUVar13 = (UIControl *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if (pUVar13 == (UIControl *)0x0) break;
          UIControl::set_Visible(pUVar13,true,(void *)0x0);
          func_0x00e97d5c(&uStack_298,0x1f,pvVar10);
          pPVar12 = (Player *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if ((pPVar12 == (Player *)0x0) ||
             (iVar11 = Player::get_Hp(pPVar12,(void *)0x0), *(int *)(iVar7 + 0x98) == 0)) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pvVar14 = (void *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if (pvVar14 == (void *)0x0) break;
          UVar19 = UIImage::get_Rect((UIImage *)(auStack_2f8 + 0x10),pvVar14);
          lStack_2a8 = auStack_2f8._16_8_;
          pvStack_2a0 = (void *)auStack_2f8._24_4_;
          fStack_29c = (float)auStack_2f8._28_4_;
          UnityEngine.Rect::get_width(UVar19,&lStack_2a8);
          func_0x00e97d5c(&uStack_298,0x1f,pvVar10);
          pPVar12 = (Player *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if (pPVar12 == (Player *)0x0) break;
          iVar15 = Player::get_MaxHp(pPVar12,(void *)0x0);
          uVar29 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
          if (*(int *)(iVar7 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          __this_01 = (UIControlVisible *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if (*(int *)(iVar7 + 0x98) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pvVar14 = (void *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if (pvVar14 == (void *)0x0) break;
          UVar19 = UIImage::get_Rect((UIImage *)auStack_2f8,pvVar14);
          lStack_2b8 = auStack_2f8._0_8_;
          pvStack_2b0 = (void *)auStack_2f8._8_4_;
          fStack_2ac = (float)auStack_2f8._12_4_;
          UnityEngine.Rect::get_x(UVar19,&lStack_2b8);
          if (*(int *)(iVar7 + 0x98) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pvVar14 = (void *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if (pvVar14 == (void *)0x0) break;
          UVar19 = UIImage::get_Rect((UIImage *)(auStack_318 + 0x10),pvVar14);
          lStack_2c8 = auStack_318._16_8_;
          pvStack_2c0 = (void *)auStack_318._24_4_;
          fStack_2bc = (float)auStack_318._28_4_;
          UnityEngine.Rect::get_y(UVar19,&lStack_2c8);
          if (*(int *)(iVar7 + 0x98) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pvVar14 = (void *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if (pvVar14 == (void *)0x0) break;
          FloatVectorMult(uVar29,CONCAT44(extraout_r0,extraout_r0),2,0x20);
          FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
          UVar19 = UIImage::get_Rect((UIImage *)auStack_318,pvVar14);
          lStack_2d8 = auStack_318._0_8_;
          pvStack_2d0 = (void *)auStack_318._8_4_;
          fStack_2cc = (float)auStack_318._12_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_height(UVar19,&lStack_2d8);
          __this_06.m_YMin = (float)extraout_var_05._0_4_;
          __this_06.m_Width = (float)extraout_var_05._4_4_;
          __this_06.m_Height = (float)extraout_var_05._8_4_;
          pvStack_328 = pvVar21;
          uStack_324 = uVar23;
          pvStack_320 = pvVar24;
          fStack_31c = fVar22;
          UnityEngine.Rect::_ctor(__this_06,left_05,top_05,width_05,height_05,&pvStack_328);
          if (__this_01 == (UIControlVisible *)0x0) break;
          UIControlVisible::SetClip(__this_01,__this_06,pvStack_328);
        }
        else {
LAB_00222b88:
          if (*(int *)(iVar7 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pUVar13 = (UIControl *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if ((pUVar13 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar13,false,(void *)0x0), *(int *)(iVar7 + 0x98) == 0))
          break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pUVar13 = (UIControl *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if ((pUVar13 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar13,false,(void *)0x0), *(int *)(iVar7 + 0x9c) == 0))
          break;
          func_0x00e97d5c(&uStack_298,0x1f);
          pUVar13 = (UIControl *)(*(code *)*puStack_294)(uStack_298,iVar9);
          if (pUVar13 == (UIControl *)0x0) break;
          UIControl::set_Visible(pUVar13,false,(void *)0x0);
        }
        iVar9 = iVar9 + 1;
      } while( true );
    }
  }
  uVar29 = func_0x00e899f0();
  method_00 = (UIStateManager *)((ulonglong)uVar29 >> 0x20);
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar29,method_00);
  ((VersusBattleHUD *)uVar29)->stateMgr = method_00;
  return;
}



// void CoopBattleHUD__UpdataHPForOtherPlayers (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21e7e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdataHPForOtherPlayers(CoopBattleHUD *__this,void *method)

{
  bool bVar1;
  int iVar2;
  GameApp *pGVar3;
  GameMode *__this_00;
  GameWorld *__this_01;
  void *pvVar4;
  int iVar5;
  Player *pPVar6;
  UnityEngine_GameObject *x;
  UIControl *pUVar7;
  void *pvVar8;
  undefined4 extraout_r0;
  int iVar9;
  UIControlVisible *__this_02;
  UIStateManager *method_00;
  UnityEngine_Rect UVar10;
  undefined1 extraout_var [12];
  float left;
  float top;
  float width;
  float height;
  void *pvVar11;
  uint uVar12;
  void *pvVar13;
  float fVar14;
  undefined8 uVar15;
  void *pvStack_e8;
  uint uStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  longlong lStack_98;
  void *pvStack_90;
  float fStack_8c;
  longlong lStack_88;
  void *pvStack_80;
  float fStack_7c;
  longlong lStack_78;
  void *pvStack_70;
  float fStack_6c;
  longlong lStack_68;
  void *pvStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  if (cRam0141e748 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e748 = '\x01';
  }
  pvVar11 = (void *)0x0;
  uVar12 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar13 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar14 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = (ulonglong)uVar12 << 0x20;
  fStack_5c = fVar14;
  pvStack_60 = pvVar13;
  lStack_78 = (ulonglong)uVar12 << 0x20;
  fStack_6c = fVar14;
  pvStack_70 = pvVar13;
  lStack_88 = (ulonglong)uVar12 << 0x20;
  fStack_7c = fVar14;
  pvStack_80 = pvVar13;
  lStack_98 = (ulonglong)uVar12 << 0x20;
  fStack_8c = fVar14;
  pvStack_90 = pvVar13;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar3 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar3,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar1 = GameMode::IsCoopMode(__this_00,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar3 != (GameApp *)0x0) &&
        (__this_01 = GameApp::GetGameWorld(pGVar3,(void *)0x0), __this_01 != (GameWorld *)0x0)) &&
       (pvVar4 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0), pvVar4 != (void *)0x0)) {
      iVar2 = 0;
      do {
        func_0x00e97d5c(&uStack_58,0x14,pvVar4);
        iVar5 = (*(code *)*puStack_54)(uStack_58);
        if (iVar5 <= iVar2) {
          return;
        }
        func_0x00e97d5c(&uStack_58,0x1f,pvVar4);
        pPVar6 = (Player *)(*(code *)*puStack_54)(uStack_58,iVar2);
        if (pPVar6 == (Player *)0x0) break;
        x = Player::GetGameObject(pPVar6,(void *)0x0);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar1) {
          if (x == (UnityEngine_GameObject *)0x0) break;
          bVar1 = UnityEngine.GameObject::get_active(x,(void *)0x0);
          if (!bVar1) goto LAB_00222b88;
          if (__this->playersHpImg == (void *)0x0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pUVar7 = (UIControl *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if ((pUVar7 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar7,true,(void *)0x0), __this->playersHpBGImg == (void *)0x0
             )) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pUVar7 = (UIControl *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if ((pUVar7 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar7,true,(void *)0x0), __this->playersFlagImg == (void *)0x0
             )) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pUVar7 = (UIControl *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if (pUVar7 == (UIControl *)0x0) break;
          UIControl::set_Visible(pUVar7,true,(void *)0x0);
          func_0x00e97d5c(&uStack_58,0x1f,pvVar4);
          pPVar6 = (Player *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if ((pPVar6 == (Player *)0x0) ||
             (iVar5 = Player::get_Hp(pPVar6,(void *)0x0), __this->playersHpBGImg == (void *)0x0))
          break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pvVar8 = (void *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if (pvVar8 == (void *)0x0) break;
          UVar10 = UIImage::get_Rect((UIImage *)(auStack_b8 + 0x10),pvVar8);
          lStack_68 = auStack_b8._16_8_;
          pvStack_60 = (void *)auStack_b8._24_4_;
          fStack_5c = (float)auStack_b8._28_4_;
          UnityEngine.Rect::get_width(UVar10,&lStack_68);
          func_0x00e97d5c(&uStack_58,0x1f,pvVar4);
          pPVar6 = (Player *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if (pPVar6 == (Player *)0x0) break;
          iVar9 = Player::get_MaxHp(pPVar6,(void *)0x0);
          uVar15 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
          if (__this->playersHpImg == (void *)0x0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          __this_02 = (UIControlVisible *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if (__this->playersHpBGImg == (void *)0x0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pvVar8 = (void *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if (pvVar8 == (void *)0x0) break;
          UVar10 = UIImage::get_Rect((UIImage *)auStack_b8,pvVar8);
          lStack_78 = auStack_b8._0_8_;
          pvStack_70 = (void *)auStack_b8._8_4_;
          fStack_6c = (float)auStack_b8._12_4_;
          UnityEngine.Rect::get_x(UVar10,&lStack_78);
          if (__this->playersHpBGImg == (void *)0x0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pvVar8 = (void *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if (pvVar8 == (void *)0x0) break;
          UVar10 = UIImage::get_Rect((UIImage *)(auStack_d8 + 0x10),pvVar8);
          lStack_88 = auStack_d8._16_8_;
          pvStack_80 = (void *)auStack_d8._24_4_;
          fStack_7c = (float)auStack_d8._28_4_;
          UnityEngine.Rect::get_y(UVar10,&lStack_88);
          if (__this->playersHpBGImg == (void *)0x0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pvVar8 = (void *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if (pvVar8 == (void *)0x0) break;
          FloatVectorMult(uVar15,CONCAT44(extraout_r0,extraout_r0),2,0x20);
          FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
          UVar10 = UIImage::get_Rect((UIImage *)auStack_d8,pvVar8);
          lStack_98 = auStack_d8._0_8_;
          pvStack_90 = (void *)auStack_d8._8_4_;
          fStack_8c = (float)auStack_d8._12_4_;
          UVar10.m_XMin = UnityEngine.Rect::get_height(UVar10,&lStack_98);
          UVar10.m_YMin = (float)extraout_var._0_4_;
          UVar10.m_Width = (float)extraout_var._4_4_;
          UVar10.m_Height = (float)extraout_var._8_4_;
          pvStack_e8 = pvVar11;
          uStack_e4 = uVar12;
          pvStack_e0 = pvVar13;
          fStack_dc = fVar14;
          UnityEngine.Rect::_ctor(UVar10,left,top,width,height,&pvStack_e8);
          if (__this_02 == (UIControlVisible *)0x0) break;
          UIControlVisible::SetClip(__this_02,UVar10,pvStack_e8);
        }
        else {
LAB_00222b88:
          if (__this->playersHpImg == (void *)0x0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pUVar7 = (UIControl *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if ((pUVar7 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar7,false,(void *)0x0),
             __this->playersHpBGImg == (void *)0x0)) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pUVar7 = (UIControl *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if ((pUVar7 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar7,false,(void *)0x0),
             __this->playersFlagImg == (void *)0x0)) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pUVar7 = (UIControl *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if (pUVar7 == (UIControl *)0x0) break;
          UIControl::set_Visible(pUVar7,false,(void *)0x0);
        }
        iVar2 = iVar2 + 1;
      } while( true );
    }
  }
  uVar15 = func_0x00e899f0();
  method_00 = (UIStateManager *)((ulonglong)uVar15 >> 0x20);
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar15,method_00);
  ((VersusBattleHUD *)uVar15)->stateMgr = method_00;
  return;
}



