// GameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUIScript__OnGUI (GameUIScript_o* __this, const MethodInfo* method);
// RVA 0x21670c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIScript::OnGUI(GameUIScript *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect position;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect position_00;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect position_01;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect position_02;
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  GameApp *__this_04;
  GameWorld *__this_05;
  LocalPlayer *__this_06;
  void *pvVar5;
  void *arg2;
  Weapon *pWVar6;
  System_String *arg0;
  void *pvVar7;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float fVar8;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s1;
  undefined1 in_register_00000304 [12];
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined8 extraout_d1_06;
  undefined8 extraout_d1_07;
  undefined8 extraout_d1_08;
  undefined8 extraout_d1_09;
  undefined1 auVar9 [12];
  undefined8 extraout_d1_10;
  float in_s4;
  float extraout_s4;
  float left;
  float left_00;
  float extraout_s4_00;
  float left_01;
  float in_s5;
  float extraout_s5;
  float top;
  float top_00;
  float extraout_s5_00;
  float top_01;
  float in_s6;
  float extraout_s6;
  float width;
  float width_00;
  float extraout_s6_00;
  float width_01;
  float in_s7;
  float extraout_s7;
  float height;
  float height_00;
  float extraout_s7_00;
  float height_01;
  System_String *pSVar10;
  undefined4 uVar11;
  int iStack_80;
  System_String *pSStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [4];
  System_String *pSStack_68;
  void *pvStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  System_String *pSStack_50;
  void *pvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  System_String *pSStack_40;
  void *pvStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141e6a8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
    uVar4 = func_0x00e8f1d0(0x1d);
    *(undefined4 *)PTR_DAT_0127c47c = uVar4;
    uVar4 = func_0x00e8f1d0(0x505);
    in_register_00000304._4_8_ = extraout_d1;
    in_register_00000304._0_4_ = extraout_s1;
    cRam0141e6a8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1ec = uVar4;
    in_s0 = extraout_s0;
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  pSVar10 = (System_String *)0x0;
  pvVar7 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pSStack_40 = (System_String *)0x0;
  __this_00.m_YMin = (float)in_register_00000304._0_4_;
  __this_00.m_Width = (float)in_register_00000304._4_4_;
  __this_00.m_Height = (float)in_register_00000304._8_4_;
  __this_00.m_XMin = in_s0;
  pvStack_3c = pvVar7;
  uStack_38 = uVar4;
  uStack_34 = uVar11;
  UnityEngine.Rect::_ctor(__this_00,in_s4,in_s5,in_s6,in_s7,&pSStack_40);
  puVar2 = PTR_DAT_0127c248;
  fVar8 = extraout_s0_00;
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    uVar1 = func_0x00e97f1c();
    fVar8 = (float)uVar1;
    in_register_00000304._4_8_ = extraout_d1_00;
    in_register_00000304._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  }
  position.m_YMin = (float)in_register_00000304._0_4_;
  position.m_Width = (float)in_register_00000304._4_4_;
  position.m_Height = (float)in_register_00000304._8_4_;
  position.m_XMin = fVar8;
  UnityEngine.GUI::Label((void *)0x0,position,pSStack_40,pvStack_3c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
    in_register_00000304._4_8_ = extraout_d1_01;
    in_register_00000304._0_4_ = extraout_s1_00;
  }
  __this_04 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_04 == (GameApp *)0x0) goto LAB_0021aaee;
  __this_05 = GameApp::GetGameWorld(__this_04,(void *)0x0);
  if (__this_05 != (GameWorld *)0x0) {
    __this_06 = GameWorld::GetPlayer(__this_05,(void *)0x0);
    if (__this_06 == (LocalPlayer *)0x0) {
      fVar8 = extraout_s0_01;
      left_01 = left;
      top_01 = top;
      width_01 = width;
      height_01 = height;
      pSStack_7c = pSVar10;
      pvStack_78 = pvVar7;
      uStack_74 = uVar4;
      uStack_70 = uVar11;
    }
    else {
      __this_01.m_YMin = (float)in_register_00000304._0_4_;
      __this_01.m_Width = (float)in_register_00000304._4_4_;
      __this_01.m_Height = (float)in_register_00000304._8_4_;
      __this_01.m_XMin = extraout_s0_01;
      pSStack_50 = pSVar10;
      pvStack_4c = pvVar7;
      uStack_48 = uVar4;
      uStack_44 = uVar11;
      UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pSStack_50);
      iStack_54 = Player::get_Hp((Player *)__this_06,(void *)0x0);
      puVar3 = PTR_DAT_0127c318;
      pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_54);
      iStack_58 = Player::get_MaxHp((Player *)__this_06,(void *)0x0);
      arg2 = (void *)func_0x00e91990(*(undefined4 *)puVar3,&iStack_58);
      puVar3 = PTR_DAT_0127c380;
      in_register_00000304._4_8_ = extraout_d1_02;
      in_register_00000304._0_4_ = extraout_s1_01;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
        in_register_00000304._4_8_ = extraout_d1_03;
        in_register_00000304._0_4_ = extraout_s1_02;
      }
      System.String::Concat((void *)0x0,pvVar5,*(void **)PTR_DAT_0127c93c,arg2,(void *)0x0);
      fVar8 = extraout_s0_02;
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        uVar1 = func_0x00e97f1c();
        fVar8 = (float)uVar1;
        in_register_00000304._4_8_ = extraout_d1_04;
        in_register_00000304._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
      }
      position_00.m_YMin = (float)in_register_00000304._0_4_;
      position_00.m_Width = (float)in_register_00000304._4_4_;
      position_00.m_Height = (float)in_register_00000304._8_4_;
      position_00.m_XMin = fVar8;
      UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_50,pvStack_4c);
      pWVar6 = Player::GetWeapon((Player *)__this_06,(void *)0x0);
      fVar8 = extraout_s0_03;
      left_01 = left_00;
      top_01 = top_00;
      width_01 = width_00;
      height_01 = height_00;
      if (pWVar6 != (Weapon *)0x0) {
        __this_02.m_YMin = (float)in_register_00000304._0_4_;
        __this_02.m_Width = (float)in_register_00000304._4_4_;
        __this_02.m_Height = (float)in_register_00000304._8_4_;
        __this_02.m_XMin = extraout_s0_03;
        pSStack_68 = pSVar10;
        pvStack_64 = pvVar7;
        uStack_60 = uVar4;
        uStack_5c = uVar11;
        UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pSStack_68);
        pWVar6 = Player::GetWeapon((Player *)__this_06,(void *)0x0);
        if (pWVar6 == (Weapon *)0x0) {
LAB_0021aaee:
          func_0x00e899f0();
          return;
        }
        arg0 = Weapon::get_Name(pWVar6,(void *)0x0);
        pWVar6 = Player::GetWeapon((Player *)__this_06,(void *)0x0);
        if (pWVar6 == (Weapon *)0x0) goto LAB_0021aaee;
        Weapon::get_Damage(pWVar6,(void *)0x0);
        pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_6c);
        in_register_00000304._4_8_ = extraout_d1_05;
        in_register_00000304._0_4_ = extraout_s1_03;
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
          in_register_00000304._4_8_ = extraout_d1_06;
          in_register_00000304._0_4_ = extraout_s1_04;
        }
        System.String::Concat((void *)0x0,arg0,*(void **)PTR_DAT_0127c47c,pvVar5,(void *)0x0);
        fVar8 = extraout_s0_04;
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          uVar1 = func_0x00e97f1c();
          fVar8 = (float)uVar1;
          in_register_00000304._4_8_ = extraout_d1_07;
          in_register_00000304._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
        }
        position_01.m_YMin = (float)in_register_00000304._0_4_;
        position_01.m_Width = (float)in_register_00000304._4_4_;
        position_01.m_Height = (float)in_register_00000304._8_4_;
        position_01.m_XMin = fVar8;
        UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_68,pvStack_64);
        fVar8 = extraout_s0_05;
        left_01 = extraout_s4_00;
        top_01 = extraout_s5_00;
        width_01 = extraout_s6_00;
        height_01 = extraout_s7_00;
      }
      pSStack_7c = pSVar10;
      pvStack_78 = pvVar7;
      uStack_74 = uVar4;
      uStack_70 = uVar11;
    }
    __this_03.m_YMin = (float)in_register_00000304._0_4_;
    __this_03.m_Width = (float)in_register_00000304._4_4_;
    __this_03.m_Height = (float)in_register_00000304._8_4_;
    __this_03.m_XMin = fVar8;
    UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_01,height_01,&pSStack_7c);
    iStack_80 = GameWorld::get_DifficultyLevel(__this_05,(void *)0x0);
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_80);
    auVar9._4_8_ = extraout_d1_08;
    auVar9._0_4_ = extraout_s1_05;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar9._4_8_ = extraout_d1_09;
      auVar9._0_4_ = extraout_s1_06;
    }
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1ec,pvVar7,(void *)0x0);
    fVar8 = extraout_s0_06;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      uVar1 = func_0x00e97f1c();
      fVar8 = (float)uVar1;
      auVar9._4_8_ = extraout_d1_10;
      auVar9._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
    }
    position_02.m_YMin = (float)auVar9._0_4_;
    position_02.m_Width = (float)auVar9._4_4_;
    position_02.m_Height = (float)auVar9._8_4_;
    position_02.m_XMin = fVar8;
    UnityEngine.GUI::Label((void *)0x0,position_02,pSStack_7c,pvStack_78);
  }
  return;
}
