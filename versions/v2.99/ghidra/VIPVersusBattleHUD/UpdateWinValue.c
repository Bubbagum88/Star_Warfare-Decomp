// VIPVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VIPVersusBattleHUD__UpdateWinValue (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2c95a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::UpdateWinValue(VIPVersusBattleHUD *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  VSClock *pVVar6;
  int iVar7;
  System_String *pSVar8;
  System_String *str2;
  GameWorld *__this_00;
  Player *__this_01;
  void *pvVar9;
  uint uVar10;
  UIImage *__this_02;
  UnitUI *ui;
  UINumeric *pUVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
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
  void *apvStack_58 [4];
  void *pvStack_48;
  undefined4 uStack_44;
  
  if (cRam00e728dc == '\0') {
    func_0x00b9583c(0x3135);
    cRam00e728dc = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = pRVar2->vUI;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar9 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar9 + 0x10);
  if (ui == (UnitUI *)0x0) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
  if (pGVar5 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pVVar6 = GameWorld::get_VIPClock(pGVar5,(void *)0x0);
  if (pVVar6 == (VSClock *)0x0) {
    func_0x00bbf674();
  }
  in_fpscr = in_fpscr & 0xfffffff;
  uVar10 = 0x31 - (int)pVVar6->currentTime;
  if (pVVar6->currentTime < 0.5) {
    uVar10 = 0x32;
  }
  if ((int)uVar10 < 0) {
    uVar10 = 0;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
  if (pGVar5 == (GameWorld *)0x0) {
    return;
  }
  iVar7 = GameWorld::get_VIPInPlayerID(pGVar5,(void *)0x0);
  pUVar11 = __this->mFlagTimeValueNumeric;
  if (iVar7 == -1) {
    if (pUVar11 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    pSVar8 = _DAT_00e70ff0;
  }
  else {
    iVar7 = (int)(((ulonglong)uVar10 << 0x20) + (longlong)(int)uVar10 * -0x77777777 >> 0x20);
    pvStack_48 = (void *)((iVar7 >> 5) - (iVar7 >> 0x1f));
    iVar7 = (int)pvStack_48 * -0x3c;
    pvVar9 = (void *)func_0x00bcd24c(_DAT_00e635dc,&pvStack_48);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar8 = System.String::Format((void *)0x0,_DAT_00e70f90,pvVar9,(void *)0x0);
    apvStack_58[0] = (void *)(uVar10 + iVar7);
    pvVar9 = (void *)func_0x00bcd24c(_DAT_00e635dc,apvStack_58);
    str2 = System.String::Format((void *)0x0,_DAT_00e70f90,pvVar9,(void *)0x0);
    pSVar8 = System.String::Concat((void *)0x0,pSVar8,_DAT_00e6c454,str2,(void *)0x0);
    if (pUVar11 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
  }
  UINumeric::SetNumeric(pUVar11,ui,5,pSVar8,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pVVar6 = GameWorld::get_VIPClock(__this_00,(void *)0x0);
  if (pVVar6 == (VSClock *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = (void *)pVVar6->currentTime;
  fVar13 = 40.0 - (float)pvVar9;
  fVar12 = 1.0;
  in_fpscr = in_fpscr & 0xfffffff;
  if ((fVar13 < 10.0) &&
     (uVar10 = in_fpscr | (uint)(fVar13 < 0.0) << 0x1f | (uint)(fVar13 == 0.0) << 0x1e,
     in_fpscr = uVar10 | (uint)NAN(fVar13) << 0x1c, bVar1 = (byte)(uVar10 >> 0x18),
     !(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar12 = (float)func_0x00ba83b8();
    }
    iVar7 = UnityEngine.Mathf::FloorToInt((void *)0x0,fVar12,pvVar9);
    fVar12 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = ((float)pvVar9 - fVar12) * 0.5 + 0.7;
  }
  uVar14 = VectorSignedToFloat((int)(fVar12 * (__this->mFlagTimeSize).x),
                               (byte)(in_fpscr >> 0x16) & 3);
  uVar3 = VectorSignedToFloat((int)(fVar12 * (__this->mFlagTimeSize).y),(byte)(in_fpscr >> 0x16) & 3
                             );
  pUVar11 = __this->mFlagTimeValueNumeric;
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  color_00.r = (float)func_0x00ae916c(&pvStack_48,uVar14,uVar3,0);
  color_00.g = (float)extraout_var._0_4_;
  color_00.b = (float)extraout_var._4_4_;
  color_00.a = (float)extraout_var._8_4_;
  if (pUVar11 == (UINumeric *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_00._0_4_;
    color_00.b = (float)extraout_var_00._4_4_;
    color_00.a = (float)extraout_var_00._8_4_;
  }
  UINumeric::SetSize(pUVar11,color_00._0_8_,pvStack_48);
  iVar7 = GameWorld::get_VIPInPlayerID(pGVar5,(void *)0x0);
  if (iVar7 == -1) {
    pUVar11 = __this->mFlagTimeValueNumeric;
    color = UnityEngine.Color::get_white(&pvStack_48,(void *)0x0);
    if (pUVar11 == (UINumeric *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_08._0_4_;
      color.b = (float)extraout_var_08._4_4_;
      color.a = (float)extraout_var_08._8_4_;
    }
  }
  else {
    iVar7 = GameWorld::get_VIPInPlayerID(pGVar5,(void *)0x0);
    __this_01 = GameWorld::GetPlayerByUserID(pGVar5,iVar7,(void *)0x0);
    pUVar11 = __this->mFlagTimeValueNumeric;
    if (__this_01 != (Player *)0x0) {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        color_00.r = (float)func_0x00ba83b8();
        color_00.g = (float)extraout_var_01._0_4_;
        color_00.b = (float)extraout_var_01._4_4_;
        color_00.a = (float)extraout_var_01._8_4_;
      }
      iVar7 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
      uVar10 = Player::get_Team(__this_01,(void *)0x0);
      if (iVar7 == 0) {
        color_00.r = (float)func_0x00bbf674();
        color_00.g = (float)extraout_var_02._0_4_;
        color_00.b = (float)extraout_var_02._4_4_;
        color_00.a = (float)extraout_var_02._8_4_;
      }
      if (pUVar11 == (UINumeric *)0x0) {
        color_00.r = (float)func_0x00bbf674();
        color_00.g = (float)extraout_var_03._0_4_;
        color_00.b = (float)extraout_var_03._4_4_;
        color_00.a = (float)extraout_var_03._8_4_;
      }
      if (*(uint *)(iVar7 + 0xc) <= uVar10) {
        uVar3 = func_0x00bc04b4();
        color_00.r = (float)func_0x00bbf534(uVar3,0);
        color_00.g = (float)extraout_var_04._0_4_;
        color_00.b = (float)extraout_var_04._4_4_;
        color_00.a = (float)extraout_var_04._8_4_;
      }
      UINumeric::SetColor(pUVar11,color_00,*(void **)(iVar7 + uVar10 * 0x10 + 0x10));
      __this_02 = __this->mClockImage;
      iVar7 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
      uVar10 = Player::get_Team(__this_01,(void *)0x0);
      if (iVar7 == 0) {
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
      if (*(uint *)(iVar7 + 0xc) <= uVar10) {
        uVar3 = func_0x00bc04b4();
        color_00.r = (float)func_0x00bbf534(uVar3,0);
        color_00.g = (float)extraout_var_07._0_4_;
        color_00.b = (float)extraout_var_07._4_4_;
        color_00.a = (float)extraout_var_07._8_4_;
      }
      pvVar9 = *(void **)(iVar7 + uVar10 * 0x10 + 0x10);
      goto LAB_002d9be0;
    }
    color = UnityEngine.Color::get_white(&pvStack_48,(void *)0x0);
    if (pUVar11 == (UINumeric *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_09._0_4_;
      color.b = (float)extraout_var_09._4_4_;
      color.a = (float)extraout_var_09._8_4_;
    }
  }
  UINumeric::SetColor(pUVar11,color,pvStack_48);
  __this_02 = __this->mClockImage;
  color_00 = UnityEngine.Color::get_white(apvStack_58,(void *)0x0);
  if (__this_02 == (UIImage *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_10._0_4_;
    color_00.b = (float)extraout_var_10._4_4_;
    color_00.a = (float)extraout_var_10._8_4_;
  }
  pvVar9 = apvStack_58[0];
LAB_002d9be0:
  UIImage::SetColor(__this_02,color_00,pvVar9);
  (**(code **)((int)__this->klass + 0x15c))(__this,*(undefined4 *)((int)__this->klass + 0x160));
  return;
}
