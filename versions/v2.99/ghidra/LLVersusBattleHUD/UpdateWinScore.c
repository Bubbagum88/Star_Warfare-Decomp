// LLVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LLVersusBattleHUD__UpdateWinScore (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x208ad8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusBattleHUD::UpdateWinScore(LLVersusBattleHUD *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  VSClock *pVVar7;
  int iVar8;
  UnityEngine_GameObject *x;
  System_String *pSVar9;
  System_String *str2;
  GameWorld *__this_00;
  void *method_00;
  Player *__this_01;
  void *pvVar10;
  UIImage *__this_02;
  UnitUI *ui;
  uint uVar11;
  UINumeric *pUVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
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
  UnityEngine_Color color;
  undefined1 extraout_var_09 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_10 [12];
  void *apvStack_50 [4];
  void *pvStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e72589 == '\0') {
    func_0x00b9583c(0x199c);
    cRam00e72589 = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar10 = pRVar3->vUI;
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar10 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar10 + 0x10);
  if (ui == (UnitUI *)0x0) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
  if (pGVar6 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pVVar7 = GameWorld::get_FlagClock(pGVar6,(void *)0x0);
  if (pVVar7 == (VSClock *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = VSClock::GetCurrentTimeSeconds(pVVar7,(void *)0x0);
  uVar11 = 0x28 - iVar8;
  if ((int)uVar11 < 0) {
    uVar11 = 0;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
  if (pGVar6 == (GameWorld *)0x0) {
    return;
  }
  x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70fec,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((!bVar1) || (iVar8 = GameWorld::get_FlagInPlayerID(pGVar6,(void *)0x0), iVar8 != -1)) {
    iVar8 = (int)(((ulonglong)uVar11 << 0x20) + (longlong)(int)uVar11 * -0x77777777 >> 0x20);
    pvStack_40 = (void *)((iVar8 >> 5) - (iVar8 >> 0x1f));
    iVar8 = (int)pvStack_40 * -0x3c;
    pUVar12 = __this->mFlagTimeValueNumeric;
    pvVar10 = (void *)func_0x00bcd24c(_DAT_00e635dc,&pvStack_40);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = System.String::Format((void *)0x0,_DAT_00e70f90,pvVar10,(void *)0x0);
    apvStack_50[0] = (void *)(uVar11 + iVar8);
    pvVar10 = (void *)func_0x00bcd24c(_DAT_00e635dc,apvStack_50);
    str2 = System.String::Format((void *)0x0,_DAT_00e70f90,pvVar10,(void *)0x0);
    pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e6c454,str2,(void *)0x0);
    if (pUVar12 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar12,ui,5,pSVar9,(void *)0x0);
  }
  else {
    pUVar12 = __this->mFlagTimeValueNumeric;
    if (pUVar12 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar12,ui,5,_DAT_00e70ff0,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pVVar7 = GameWorld::get_FlagClock(__this_00,(void *)0x0);
  if (pVVar7 == (VSClock *)0x0) {
    func_0x00bbf674();
  }
  VSClock::GetCurrentTime(pVVar7,(void *)0x0);
  fVar14 = 40.0 - (float)method_00;
  fVar13 = 1.0;
  in_fpscr = in_fpscr & 0xfffffff;
  if ((fVar14 < 10.0) &&
     (uVar11 = in_fpscr | (uint)(fVar14 < 0.0) << 0x1f | (uint)(fVar14 == 0.0) << 0x1e,
     in_fpscr = uVar11 | (uint)NAN(fVar14) << 0x1c, bVar2 = (byte)(uVar11 >> 0x18),
     !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar13 = (float)func_0x00ba83b8();
    }
    iVar8 = UnityEngine.Mathf::FloorToInt((void *)0x0,fVar13,method_00);
    fVar13 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    fVar13 = ((float)method_00 - fVar13) * 0.5 + 0.7;
  }
  uVar15 = VectorSignedToFloat((int)(fVar13 * (__this->mFlagTimeSize).x),
                               (byte)(in_fpscr >> 0x16) & 3);
  uVar4 = VectorSignedToFloat((int)(fVar13 * (__this->mFlagTimeSize).y),(byte)(in_fpscr >> 0x16) & 3
                             );
  pUVar12 = __this->mFlagTimeValueNumeric;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  color_00.r = (float)func_0x00ae916c(&pvStack_40,uVar15,uVar4,0);
  color_00.g = (float)extraout_var._0_4_;
  color_00.b = (float)extraout_var._4_4_;
  color_00.a = (float)extraout_var._8_4_;
  if (pUVar12 == (UINumeric *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_00._0_4_;
    color_00.b = (float)extraout_var_00._4_4_;
    color_00.a = (float)extraout_var_00._8_4_;
  }
  UINumeric::SetSize(pUVar12,color_00._0_8_,pvStack_40);
  iVar8 = GameWorld::get_FlagInPlayerID(pGVar6,(void *)0x0);
  if (iVar8 == -1) {
    pUVar12 = __this->mFlagTimeValueNumeric;
    color = UnityEngine.Color::get_white(&pvStack_40,(void *)0x0);
    if (pUVar12 == (UINumeric *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_08._0_4_;
      color.b = (float)extraout_var_08._4_4_;
      color.a = (float)extraout_var_08._8_4_;
    }
  }
  else {
    iVar8 = GameWorld::get_FlagInPlayerID(pGVar6,(void *)0x0);
    __this_01 = GameWorld::GetPlayerByUserID(pGVar6,iVar8,(void *)0x0);
    pUVar12 = __this->mFlagTimeValueNumeric;
    if (__this_01 != (Player *)0x0) {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        color_00.r = (float)func_0x00ba83b8();
        color_00.g = (float)extraout_var_01._0_4_;
        color_00.b = (float)extraout_var_01._4_4_;
        color_00.a = (float)extraout_var_01._8_4_;
      }
      iVar8 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
      bVar2 = Player::GetSeatID(__this_01,(void *)0x0);
      if (iVar8 == 0) {
        color_00.r = (float)func_0x00bbf674();
        color_00.g = (float)extraout_var_02._0_4_;
        color_00.b = (float)extraout_var_02._4_4_;
        color_00.a = (float)extraout_var_02._8_4_;
      }
      if (pUVar12 == (UINumeric *)0x0) {
        color_00.r = (float)func_0x00bbf674();
        color_00.g = (float)extraout_var_03._0_4_;
        color_00.b = (float)extraout_var_03._4_4_;
        color_00.a = (float)extraout_var_03._8_4_;
      }
      if (*(uint *)(iVar8 + 0xc) <= (uint)bVar2) {
        uVar4 = func_0x00bc04b4();
        color_00.r = (float)func_0x00bbf534(uVar4,0);
        color_00.g = (float)extraout_var_04._0_4_;
        color_00.b = (float)extraout_var_04._4_4_;
        color_00.a = (float)extraout_var_04._8_4_;
      }
      UINumeric::SetColor(pUVar12,color_00,*(void **)(iVar8 + (uint)bVar2 * 0x10 + 0x10));
      __this_02 = __this->mClockImage;
      iVar8 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
      bVar2 = Player::GetSeatID(__this_01,(void *)0x0);
      if (iVar8 == 0) {
        color_00.r = (float)func_0x00bbf674();
        color_00.g = (float)extraout_var_05._0_4_;
        color_00.b = (float)extraout_var_05._4_4_;
        color_00.a = (float)extraout_var_05._8_4_;
      }
      if (__this_02 == (UIImage *)0x0) {
        color_00.r = (float)func_0x00bbf674();
        color_00.g = (float)extraout_var_06._0_4_;
        color_00.b = (float)extraout_var_06._4_4_;
        color_00.a = (float)extraout_var_06._8_4_;
      }
      if (*(uint *)(iVar8 + 0xc) <= (uint)bVar2) {
        uVar4 = func_0x00bc04b4();
        color_00.r = (float)func_0x00bbf534(uVar4,0);
        color_00.g = (float)extraout_var_07._0_4_;
        color_00.b = (float)extraout_var_07._4_4_;
        color_00.a = (float)extraout_var_07._8_4_;
      }
      pvVar10 = *(void **)(iVar8 + (uint)bVar2 * 0x10 + 0x10);
      goto LAB_0021916c;
    }
    color = UnityEngine.Color::get_white(&pvStack_40,(void *)0x0);
    if (pUVar12 == (UINumeric *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_09._0_4_;
      color.b = (float)extraout_var_09._4_4_;
      color.a = (float)extraout_var_09._8_4_;
    }
  }
  UINumeric::SetColor(pUVar12,color,pvStack_40);
  __this_02 = __this->mClockImage;
  color_00 = UnityEngine.Color::get_white(apvStack_50,(void *)0x0);
  if (__this_02 == (UIImage *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_10._0_4_;
    color_00.b = (float)extraout_var_10._4_4_;
    color_00.a = (float)extraout_var_10._8_4_;
  }
  pvVar10 = apvStack_50[0];
LAB_0021916c:
  UIImage::SetColor(__this_02,color_00,pvVar10);
  return;
}
