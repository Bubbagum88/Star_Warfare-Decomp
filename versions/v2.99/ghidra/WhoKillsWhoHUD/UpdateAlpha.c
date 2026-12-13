// WhoKillsWhoHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WhoKillsWhoHUD__UpdateAlpha (WhoKillsWhoHUD_o* __this, const MethodInfo* method);
// RVA 0x2c6fe4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WhoKillsWhoHUD::UpdateAlpha(WhoKillsWhoHUD *__this,void *method)

{
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  UnityEngine_Color color_01;
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float extraout_r0;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar8;
  KillInfoLineHUD *__this_00;
  uint uVar9;
  UIImage *pUVar10;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 auVar11 [12];
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined1 auVar12 [12];
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined1 auVar13 [12];
  float fVar14;
  float fVar15;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (0 < __this->mMaxLineNumber) {
    iVar2 = 4;
    do {
      pvVar8 = __this->mKillInfoArray;
      uVar9 = iVar2 - 4;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674(iVar2,method);
        method = extraout_r1;
      }
      if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
        method = extraout_r1_00;
      }
      iVar4 = *(int *)((int)pvVar8 + iVar2 * 4);
      if (iVar4 != 0) {
        pvVar8 = __this->mKillInfoArray;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674(iVar4,method);
        }
        if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        iVar4 = *(int *)((int)pvVar8 + iVar2 * 4);
        if (iVar4 == 0) {
          func_0x00bbf674();
        }
        pvVar8 = __this->mKillInfoArray;
        fVar14 = *(float *)(iVar4 + 0x48);
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        __this_00 = *(KillInfoLineHUD **)((int)pvVar8 + iVar2 * 4);
        if (__this_00 == (KillInfoLineHUD *)0x0) {
          func_0x00bbf674();
        }
        if (fVar14 <= 0.0) {
          KillInfoLineHUD::Destroy(__this_00,(void *)0x0);
          pvVar8 = __this->mKillInfoArray;
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          *(undefined4 *)((int)pvVar8 + iVar2 * 4) = 0;
        }
        else {
          pvVar8 = __this->mKillInfoArray;
          pUVar10 = __this_00->mKillerImage;
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          iVar4 = *(int *)((int)pvVar8 + iVar2 * 4);
          if (iVar4 == 0) {
            func_0x00bbf674();
          }
          pvVar8 = __this->mKillInfoArray;
          uVar3 = *(undefined4 *)(iVar4 + 0x4c);
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          iVar4 = *(int *)((int)pvVar8 + iVar2 * 4);
          if (iVar4 == 0) {
            func_0x00bbf674();
          }
          pvVar8 = __this->mKillInfoArray;
          uVar5 = *(undefined4 *)(iVar4 + 0x50);
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          iVar4 = *(int *)((int)pvVar8 + iVar2 * 4);
          if (iVar4 == 0) {
            func_0x00bbf674();
          }
          pvVar8 = __this->mKillInfoArray;
          uVar6 = *(undefined4 *)(iVar4 + 0x54);
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
            uVar7 = func_0x00bc04b4();
            func_0x00bbf534(uVar7,0);
          }
          iVar4 = *(int *)((int)pvVar8 + iVar2 * 4);
          if (iVar4 == 0) {
            func_0x00bbf674();
          }
          uStack_44 = 0;
          uStack_48 = 0;
          uStack_4c = 0;
          pvStack_50 = (void *)0x0;
          uVar1 = func_0x0091c4f0(&pvStack_50,uVar3,uVar5,uVar6,*(undefined4 *)(iVar4 + 0x48),0);
          fVar14 = (float)uVar1;
          auVar11._4_8_ = extraout_d1;
          auVar11._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
          if (pUVar10 == (UIImage *)0x0) {
            uVar1 = func_0x00bbf674();
            fVar14 = (float)uVar1;
            auVar11._4_8_ = extraout_d1_00;
            auVar11._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
          }
          color.g = (float)auVar11._0_4_;
          color.b = (float)auVar11._4_4_;
          color.a = (float)auVar11._8_4_;
          color.r = fVar14;
          UIImage::SetColor(pUVar10,color,pvStack_50);
          pvVar8 = __this->mKillInfoArray;
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          iVar4 = *(int *)((int)pvVar8 + iVar2 * 4);
          if (iVar4 == 0) {
            func_0x00bbf674();
          }
          pvVar8 = __this->mKillInfoArray;
          pUVar10 = *(UIImage **)(iVar4 + 0x40);
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          iVar4 = *(int *)((int)pvVar8 + iVar2 * 4);
          if (iVar4 == 0) {
            func_0x00bbf674();
          }
          pvVar8 = __this->mKillInfoArray;
          uVar3 = *(undefined4 *)(iVar4 + 0x5c);
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          iVar4 = *(int *)((int)pvVar8 + iVar2 * 4);
          if (iVar4 == 0) {
            func_0x00bbf674();
          }
          pvVar8 = __this->mKillInfoArray;
          uVar5 = *(undefined4 *)(iVar4 + 0x60);
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          iVar4 = *(int *)((int)pvVar8 + iVar2 * 4);
          if (iVar4 == 0) {
            func_0x00bbf674();
          }
          pvVar8 = __this->mKillInfoArray;
          uVar6 = *(undefined4 *)(iVar4 + 100);
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
            uVar7 = func_0x00bc04b4();
            func_0x00bbf534(uVar7,0);
          }
          iVar4 = *(int *)((int)pvVar8 + iVar2 * 4);
          if (iVar4 == 0) {
            func_0x00bbf674();
          }
          uStack_54 = 0;
          uStack_58 = 0;
          uStack_5c = 0;
          pvStack_60 = (void *)0x0;
          uVar1 = func_0x0091c4f0(&pvStack_60,uVar3,uVar5,uVar6,*(undefined4 *)(iVar4 + 0x48),0);
          fVar14 = (float)uVar1;
          auVar12._4_8_ = extraout_d1_01;
          auVar12._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
          if (pUVar10 == (UIImage *)0x0) {
            uVar1 = func_0x00bbf674();
            fVar14 = (float)uVar1;
            auVar12._4_8_ = extraout_d1_02;
            auVar12._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
          }
          color_00.g = (float)auVar12._0_4_;
          color_00.b = (float)auVar12._4_4_;
          color_00.a = (float)auVar12._8_4_;
          color_00.r = fVar14;
          UIImage::SetColor(pUVar10,color_00,pvStack_60);
          pvVar8 = __this->mKillInfoArray;
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          iVar4 = *(int *)((int)pvVar8 + iVar2 * 4);
          if (iVar4 == 0) {
            func_0x00bbf674();
          }
          pvVar8 = __this->mKillInfoArray;
          pUVar10 = *(UIImage **)(iVar4 + 0x44);
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          iVar4 = *(int *)((int)pvVar8 + iVar2 * 4);
          if (iVar4 == 0) {
            func_0x00bbf674();
          }
          uStack_64 = 0;
          uStack_68 = 0;
          uStack_6c = 0;
          pvStack_70 = (void *)0x0;
          uVar1 = func_0x0091c4f0(&pvStack_70,0x3f800000,0x3f800000,0x3f800000,
                                  *(undefined4 *)(iVar4 + 0x48),0);
          fVar14 = (float)uVar1;
          auVar13._4_8_ = extraout_d1_03;
          auVar13._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
          if (pUVar10 == (UIImage *)0x0) {
            uVar1 = func_0x00bbf674();
            fVar14 = (float)uVar1;
            auVar13._4_8_ = extraout_d1_04;
            auVar13._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
          }
          color_01.g = (float)auVar13._0_4_;
          color_01.b = (float)auVar13._4_4_;
          color_01.a = (float)auVar13._8_4_;
          color_01.r = fVar14;
          UIImage::SetColor(pUVar10,color_01,pvStack_70);
          pvVar8 = __this->mKillInfoArray;
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          iVar4 = *(int *)((int)pvVar8 + iVar2 * 4);
          if (iVar4 == 0) {
            func_0x00bbf674();
          }
          fVar15 = __this->mFadeOutSpeed;
          fVar14 = *(float *)(iVar4 + 0x48);
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          if (iVar4 == 0) {
            func_0x00bbf674();
          }
          *(float *)(iVar4 + 0x48) = fVar14 - fVar15 * extraout_r0;
        }
      }
      method = (void *)__this->mMaxLineNumber;
      iVar4 = iVar2 + -3;
      iVar2 = iVar2 + 1;
    } while (iVar4 < (int)method);
  }
  return;
}
