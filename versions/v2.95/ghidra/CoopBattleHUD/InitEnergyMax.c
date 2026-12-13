// CoopBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
