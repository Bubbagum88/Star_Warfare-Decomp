// CoopBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopBattleHUD__UpdateAllHUDWhenWaitingRebirth (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25e708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateAllHUDWhenWaitingRebirth(CoopBattleHUD *__this,void *method)

{
  uint uVar1;
  UnityEngine_Color color;
  bool bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  PlayerState *pPVar5;
  Timer *__this_00;
  float extraout_r0;
  System_String *numeric;
  int iVar6;
  UINumeric *pUVar7;
  void *pvVar8;
  UnitUI *ui;
  UIProps *pUVar9;
  Player *pPVar10;
  uint in_fpscr;
  uint uVar11;
  float extraout_s0;
  float fVar12;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  UnityEngine_Vector2 size;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar13;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar14;
  float extraout_s3;
  float extraout_s3_00;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  
  if (cRam00e72714 == '\0') {
    func_0x00b9583c(0xa7e);
    cRam00e72714 = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = pRVar3->vUI;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar8 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar8 + 0x10);
  if (ui != (UnitUI *)0x0) {
    pPVar10 = __this->player;
    if (pPVar10 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar5 = Player::get_State(pPVar10,(void *)0x0);
    fVar12 = extraout_s0;
    if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
      fVar12 = (float)func_0x00ba83b8();
    }
    if (pPVar5 != *(PlayerState **)(*(int *)(_DAT_00e65018 + 0x50) + 0x24)) {
      pUVar9 = __this->useProps;
      if (pUVar9 == (UIProps *)0x0) {
        fVar12 = (float)func_0x00bbf674();
      }
      UIProps::SetIdleTimer(pUVar9,fVar12,(void *)0x40400000);
      __this->rebirthTimer = 0.0;
      __this->rebirthAnimaStartTimer = 0.0;
      __this->bRebirthInit = false;
      pUVar7 = __this->rebirthTimerNum;
      if (pUVar7 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      pUVar7->m_Visible = false;
      return;
    }
    if (__this->bRebirthInit == false) {
      pUVar9 = __this->useProps;
      if (pUVar9 == (UIProps *)0x0) {
        func_0x00bbf674();
      }
      UIProps::SetState(pUVar9,1,(void *)0x0);
      pUVar9 = __this->useProps;
      fVar12 = extraout_s0_00;
      if (pUVar9 == (UIProps *)0x0) {
        fVar12 = (float)func_0x00bbf674();
      }
      UIProps::SetIdleTimer(pUVar9,fVar12,(void *)0x40a00000);
      __this->rebirthTimer = 1.0;
      __this->rebirthAnimaStartTimer = 0.0;
      __this->bRebirthInit = true;
      pUVar7 = __this->rebirthTimerNum;
      if (pUVar7 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar7,true,(void *)0x0);
    }
    pPVar10 = __this->player;
    if (pPVar10 == (Player *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = Player::GetRebirthTimer(pPVar10,(void *)0x0);
    if (__this_00 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Timer::Ready(__this_00,(void *)0x0);
    if (!bVar2) {
      if (__this_00 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      Timer::GetTimeSpan(__this_00,(void *)0x0);
      uVar1 = in_fpscr & 0xfffffff | (uint)(extraout_r0 < __this->rebirthTimer) << 0x1f;
      uVar11 = uVar1 | (uint)(NAN(extraout_r0) || NAN(__this->rebirthTimer)) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar11 >> 0x1c) & 1)) {
        __this->rebirthTimer = extraout_r0 + 1.0;
        __this->rebirthAnimaStartTimer = extraout_r0;
      }
      else {
        pUVar7 = __this->rebirthTimerNum;
        if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        numeric = System.Convert::ToString((void *)0x0,(int)(6.0 - extraout_r0),(void *)0x0);
        if (pUVar7 == (UINumeric *)0x0) {
          func_0x00bbf674();
        }
        UINumeric::SetNumeric(pUVar7,ui,1,numeric,(void *)0x0);
        pUVar7 = __this->rebirthTimerNum;
        fVar12 = (extraout_r0 - __this->rebirthAnimaStartTimer) + 1.0;
        if (pUVar7 == (UINumeric *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar7,true,(void *)0x0);
        uVar4 = VectorSignedToFloat((int)(fVar12 * (__this->rebirthNumSize).x),
                                    (byte)(uVar11 >> 0x16) & 3);
        uVar13 = VectorSignedToFloat((int)(fVar12 * (__this->rebirthNumSize).y),
                                     (byte)(uVar11 >> 0x16) & 3);
        pUVar7 = __this->rebirthTimerNum;
        uStack_34 = 0;
        pvStack_38 = (void *)0x0;
        size = (UnityEngine_Vector2)func_0x00ae916c(&pvStack_38,uVar4,uVar13,0);
        if (pUVar7 == (UINumeric *)0x0) {
          size = (UnityEngine_Vector2)func_0x00bbf674();
        }
        UINumeric::SetSize(pUVar7,size,pvStack_38);
        pUVar7 = __this->rebirthTimerNum;
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar6 = *(int *)(_DAT_00e64fdc + 0x50);
        uStack_3c = 0;
        uStack_40 = 0;
        uStack_44 = 0;
        pvStack_48 = (void *)0x0;
        func_0x0091c4f0(&pvStack_48,*(undefined4 *)(iVar6 + 0x1d4),*(undefined4 *)(iVar6 + 0x1d8),
                        *(undefined4 *)(iVar6 + 0x1dc),(*(float *)(iVar6 + 0x1e0) + 1.0) - fVar12,0)
        ;
        uVar4 = extraout_s0_01;
        uVar13 = extraout_s1;
        uVar14 = extraout_s2;
        fVar12 = extraout_s3;
        if (pUVar7 == (UINumeric *)0x0) {
          func_0x00bbf674();
          uVar4 = extraout_s0_02;
          uVar13 = extraout_s1_00;
          uVar14 = extraout_s2_00;
          fVar12 = extraout_s3_00;
        }
        color.g = (float)uVar13;
        color.r = (float)uVar4;
        color.b = (float)uVar14;
        color.a = fVar12;
        UINumeric::SetColor(pUVar7,color,pvStack_48);
      }
    }
  }
  return;
}
