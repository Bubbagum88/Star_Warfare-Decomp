// GameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUIScript__OnGUI (GameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1587cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIScript::OnGUI(GameUIScript *__this,void *method)

{
  UnityEngine_Rect position;
  UnityEngine_Rect position_00;
  UnityEngine_Rect position_01;
  UnityEngine_Rect position_02;
  undefined8 uVar1;
  GameApp *pGVar2;
  void *pvVar3;
  void *arg2;
  Weapon *pWVar4;
  System_String *arg0;
  int extraout_r0;
  LocalPlayer *__this_00;
  GameWorld *pGVar5;
  float extraout_s0;
  float extraout_s0_00;
  float fVar6;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 auVar7 [12];
  undefined4 extraout_s1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined1 auVar8 [12];
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined1 auVar9 [12];
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined8 extraout_d1_06;
  undefined8 extraout_d1_07;
  undefined8 extraout_d1_08;
  undefined1 auVar10 [12];
  undefined8 extraout_d1_09;
  ulonglong uVar11;
  undefined4 uVar12;
  int iStack_38;
  int iStack_34;
  System_String *pSStack_30;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e6301e == '\0') {
    func_0x00b9583c(0x12f8);
    cRam00e6301e = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  pvStack_2c = (void *)0x0;
  pSStack_30 = (System_String *)0x0;
  uVar1 = func_0x00ae90c0(&pSStack_30,0x41200000,0x43020000,0x43480000,0x42c80000,0);
  fVar6 = (float)uVar1;
  auVar7._4_8_ = extraout_d1;
  auVar7._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
    uVar1 = func_0x00ba83b8();
    fVar6 = (float)uVar1;
    auVar7._4_8_ = extraout_d1_00;
    auVar7._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  }
  uVar12 = 0;
  position.m_YMin = (float)auVar7._0_4_;
  position.m_Width = (float)auVar7._4_4_;
  position.m_Height = (float)auVar7._8_4_;
  position.m_XMin = fVar6;
  UnityEngine.GUI::Label((void *)0x0,position,pSStack_30,pvStack_2c);
  uVar11 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar11 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar11 = func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar5 = pGVar2->gameWorld;
  if (pGVar5 != (GameWorld *)0x0) {
    __this_00 = pGVar5->player;
    if (__this_00 != (LocalPlayer *)0x0) {
      uStack_24 = 0;
      uStack_28 = 0;
      pvStack_2c = (void *)0x0;
      pSStack_30 = (System_String *)0x0;
      func_0x00ae90c0(&pSStack_30,0x432a0000,0x41a00000,0x42c80000,0x42c80000,0,uVar12);
      iStack_34 = Player::get_Hp((Player *)__this_00,(void *)0x0);
      pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_34);
      iStack_38 = Player::get_MaxHp((Player *)__this_00,(void *)0x0);
      arg2 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_38);
      auVar8._4_8_ = extraout_d1_01;
      auVar8._0_4_ = extraout_s1;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
        auVar8._4_8_ = extraout_d1_02;
        auVar8._0_4_ = extraout_s1_00;
      }
      System.String::Concat((void *)0x0,pvVar3,_DAT_00e6c5c8,arg2,(void *)0x0);
      fVar6 = extraout_s0;
      if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
        uVar1 = func_0x00ba83b8();
        fVar6 = (float)uVar1;
        auVar8._4_8_ = extraout_d1_03;
        auVar8._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
      }
      uVar12 = 0;
      position_00.m_YMin = (float)auVar8._0_4_;
      position_00.m_Width = (float)auVar8._4_4_;
      position_00.m_Height = (float)auVar8._8_4_;
      position_00.m_XMin = fVar6;
      UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_30,pvStack_2c);
      pWVar4 = Player::GetWeapon((Player *)__this_00,(void *)0x0);
      if (pWVar4 != (Weapon *)0x0) {
        uStack_24 = 0;
        uStack_28 = 0;
        pvStack_2c = (void *)0x0;
        pSStack_30 = (System_String *)0x0;
        func_0x00ae90c0(&pSStack_30,0x44598000,0x428c0000,0x42c80000,0x42c80000,0,uVar12);
        pWVar4 = Player::GetWeapon((Player *)__this_00,(void *)0x0);
        if (pWVar4 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        arg0 = Weapon::get_Name(pWVar4,(void *)0x0);
        pWVar4 = Player::GetWeapon((Player *)__this_00,(void *)0x0);
        if (pWVar4 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::get_Damage(pWVar4,(void *)0x0);
        iStack_34 = extraout_r0;
        pvVar3 = (void *)func_0x00bcd24c(_DAT_00e637f0,&iStack_34);
        auVar9._4_8_ = extraout_d1_04;
        auVar9._0_4_ = extraout_s1_01;
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
          auVar9._4_8_ = extraout_d1_05;
          auVar9._0_4_ = extraout_s1_02;
        }
        System.String::Concat((void *)0x0,arg0,_DAT_00e6c454,pvVar3,(void *)0x0);
        fVar6 = extraout_s0_00;
        if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
          uVar1 = func_0x00ba83b8();
          fVar6 = (float)uVar1;
          auVar9._4_8_ = extraout_d1_06;
          auVar9._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
        }
        uVar12 = 0;
        position_01.m_YMin = (float)auVar9._0_4_;
        position_01.m_Width = (float)auVar9._4_4_;
        position_01.m_Height = (float)auVar9._8_4_;
        position_01.m_XMin = fVar6;
        UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_30,pvStack_2c);
      }
    }
    uStack_24 = 0;
    uStack_28 = 0;
    pvStack_2c = (void *)0x0;
    pSStack_30 = (System_String *)0x0;
    func_0x00ae90c0(&pSStack_30,0x41200000,0x43200000,0x43480000,0x42c80000,0,uVar12);
    iStack_34 = pGVar5-><DifficultyLevel>k__BackingField;
    pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_34);
    auVar10._4_8_ = extraout_d1_07;
    auVar10._0_4_ = extraout_s1_03;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
      auVar10._4_8_ = extraout_d1_08;
      auVar10._0_4_ = extraout_s1_04;
    }
    System.String::Concat((void *)0x0,_DAT_00e713e8,pvVar3,(void *)0x0);
    fVar6 = extraout_s0_01;
    if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
      uVar1 = func_0x00ba83b8();
      fVar6 = (float)uVar1;
      auVar10._4_8_ = extraout_d1_09;
      auVar10._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
    }
    position_02.m_YMin = (float)auVar10._0_4_;
    position_02.m_Width = (float)auVar10._4_4_;
    position_02.m_Height = (float)auVar10._8_4_;
    position_02.m_XMin = fVar6;
    UnityEngine.GUI::Label((void *)0x0,position_02,pSStack_30,pvStack_2c);
  }
  return;
}
