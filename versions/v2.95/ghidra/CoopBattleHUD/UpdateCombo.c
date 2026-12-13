// CoopBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
