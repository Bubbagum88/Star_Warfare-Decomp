// VersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusBattleHUD__UpdateKillInfo (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2c53e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::UpdateKillInfo(VersusBattleHUD *__this,void *method)

{
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  UnityEngine_Color color_01;
  undefined8 uVar1;
  WhoKillsWhoHUD *pWVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float extraout_r0;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar9;
  KillInfoLineHUD *__this_00;
  uint uVar10;
  UIImage *pUVar11;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 auVar12 [12];
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined1 auVar13 [12];
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined1 auVar14 [12];
  float fVar15;
  float fVar16;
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
  
  pWVar2 = __this->mWhoKillsWho;
  if (pWVar2 == (WhoKillsWhoHUD *)0x0) {
    return;
  }
  if (0 < pWVar2->mMaxLineNumber) {
    iVar3 = 4;
    do {
      pvVar9 = pWVar2->mKillInfoArray;
      uVar10 = iVar3 - 4;
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674(iVar3,method);
        method = extraout_r1;
      }
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        method = extraout_r1_00;
      }
      iVar5 = *(int *)((int)pvVar9 + iVar3 * 4);
      if (iVar5 != 0) {
        pvVar9 = pWVar2->mKillInfoArray;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674(iVar5,method);
        }
        if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        iVar5 = *(int *)((int)pvVar9 + iVar3 * 4);
        if (iVar5 == 0) {
          func_0x00bbf674();
        }
        pvVar9 = pWVar2->mKillInfoArray;
        fVar15 = *(float *)(iVar5 + 0x48);
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        __this_00 = *(KillInfoLineHUD **)((int)pvVar9 + iVar3 * 4);
        if (__this_00 == (KillInfoLineHUD *)0x0) {
          func_0x00bbf674();
        }
        if (fVar15 <= 0.0) {
          KillInfoLineHUD::Destroy(__this_00,(void *)0x0);
          pvVar9 = pWVar2->mKillInfoArray;
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          *(undefined4 *)((int)pvVar9 + iVar3 * 4) = 0;
        }
        else {
          pvVar9 = pWVar2->mKillInfoArray;
          pUVar11 = __this_00->mKillerImage;
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          iVar5 = *(int *)((int)pvVar9 + iVar3 * 4);
          if (iVar5 == 0) {
            func_0x00bbf674();
          }
          pvVar9 = pWVar2->mKillInfoArray;
          uVar4 = *(undefined4 *)(iVar5 + 0x4c);
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          iVar5 = *(int *)((int)pvVar9 + iVar3 * 4);
          if (iVar5 == 0) {
            func_0x00bbf674();
          }
          pvVar9 = pWVar2->mKillInfoArray;
          uVar6 = *(undefined4 *)(iVar5 + 0x50);
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
            uVar7 = func_0x00bc04b4();
            func_0x00bbf534(uVar7,0);
          }
          iVar5 = *(int *)((int)pvVar9 + iVar3 * 4);
          if (iVar5 == 0) {
            func_0x00bbf674();
          }
          pvVar9 = pWVar2->mKillInfoArray;
          uVar7 = *(undefined4 *)(iVar5 + 0x54);
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
          }
          iVar5 = *(int *)((int)pvVar9 + iVar3 * 4);
          if (iVar5 == 0) {
            func_0x00bbf674();
          }
          uStack_44 = 0;
          uStack_48 = 0;
          uStack_4c = 0;
          pvStack_50 = (void *)0x0;
          uVar1 = func_0x0091c4f0(&pvStack_50,uVar4,uVar6,uVar7,*(undefined4 *)(iVar5 + 0x48),0);
          fVar15 = (float)uVar1;
          auVar12._4_8_ = extraout_d1;
          auVar12._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
          if (pUVar11 == (UIImage *)0x0) {
            uVar1 = func_0x00bbf674();
            fVar15 = (float)uVar1;
            auVar12._4_8_ = extraout_d1_00;
            auVar12._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
          }
          color.g = (float)auVar12._0_4_;
          color.b = (float)auVar12._4_4_;
          color.a = (float)auVar12._8_4_;
          color.r = fVar15;
          UIImage::SetColor(pUVar11,color,pvStack_50);
          pvVar9 = pWVar2->mKillInfoArray;
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          iVar5 = *(int *)((int)pvVar9 + iVar3 * 4);
          if (iVar5 == 0) {
            func_0x00bbf674();
          }
          pvVar9 = pWVar2->mKillInfoArray;
          pUVar11 = *(UIImage **)(iVar5 + 0x40);
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          iVar5 = *(int *)((int)pvVar9 + iVar3 * 4);
          if (iVar5 == 0) {
            func_0x00bbf674();
          }
          pvVar9 = pWVar2->mKillInfoArray;
          uVar4 = *(undefined4 *)(iVar5 + 0x5c);
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          iVar5 = *(int *)((int)pvVar9 + iVar3 * 4);
          if (iVar5 == 0) {
            func_0x00bbf674();
          }
          pvVar9 = pWVar2->mKillInfoArray;
          uVar6 = *(undefined4 *)(iVar5 + 0x60);
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
            uVar7 = func_0x00bc04b4();
            func_0x00bbf534(uVar7,0);
          }
          iVar5 = *(int *)((int)pvVar9 + iVar3 * 4);
          if (iVar5 == 0) {
            func_0x00bbf674();
          }
          pvVar9 = pWVar2->mKillInfoArray;
          uVar7 = *(undefined4 *)(iVar5 + 100);
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
          }
          iVar5 = *(int *)((int)pvVar9 + iVar3 * 4);
          if (iVar5 == 0) {
            func_0x00bbf674();
          }
          uStack_54 = 0;
          uStack_58 = 0;
          uStack_5c = 0;
          pvStack_60 = (void *)0x0;
          uVar1 = func_0x0091c4f0(&pvStack_60,uVar4,uVar6,uVar7,*(undefined4 *)(iVar5 + 0x48),0);
          fVar15 = (float)uVar1;
          auVar13._4_8_ = extraout_d1_01;
          auVar13._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
          if (pUVar11 == (UIImage *)0x0) {
            uVar1 = func_0x00bbf674();
            fVar15 = (float)uVar1;
            auVar13._4_8_ = extraout_d1_02;
            auVar13._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
          }
          color_00.g = (float)auVar13._0_4_;
          color_00.b = (float)auVar13._4_4_;
          color_00.a = (float)auVar13._8_4_;
          color_00.r = fVar15;
          UIImage::SetColor(pUVar11,color_00,pvStack_60);
          pvVar9 = pWVar2->mKillInfoArray;
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          iVar5 = *(int *)((int)pvVar9 + iVar3 * 4);
          if (iVar5 == 0) {
            func_0x00bbf674();
          }
          pvVar9 = pWVar2->mKillInfoArray;
          pUVar11 = *(UIImage **)(iVar5 + 0x44);
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          iVar5 = *(int *)((int)pvVar9 + iVar3 * 4);
          if (iVar5 == 0) {
            func_0x00bbf674();
          }
          uStack_64 = 0;
          uStack_68 = 0;
          uStack_6c = 0;
          pvStack_70 = (void *)0x0;
          uVar1 = func_0x0091c4f0(&pvStack_70,0x3f800000,0x3f800000,0x3f800000,
                                  *(undefined4 *)(iVar5 + 0x48),0);
          fVar15 = (float)uVar1;
          auVar14._4_8_ = extraout_d1_03;
          auVar14._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
          if (pUVar11 == (UIImage *)0x0) {
            uVar1 = func_0x00bbf674();
            fVar15 = (float)uVar1;
            auVar14._4_8_ = extraout_d1_04;
            auVar14._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
          }
          color_01.g = (float)auVar14._0_4_;
          color_01.b = (float)auVar14._4_4_;
          color_01.a = (float)auVar14._8_4_;
          color_01.r = fVar15;
          UIImage::SetColor(pUVar11,color_01,pvStack_70);
          pvVar9 = pWVar2->mKillInfoArray;
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          iVar5 = *(int *)((int)pvVar9 + iVar3 * 4);
          if (iVar5 == 0) {
            func_0x00bbf674();
          }
          fVar16 = pWVar2->mFadeOutSpeed;
          fVar15 = *(float *)(iVar5 + 0x48);
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          if (iVar5 == 0) {
            func_0x00bbf674();
          }
          *(float *)(iVar5 + 0x48) = fVar15 - fVar16 * extraout_r0;
        }
      }
      method = (void *)pWVar2->mMaxLineNumber;
      iVar5 = iVar3 + -3;
      iVar3 = iVar3 + 1;
    } while (iVar5 < (int)method);
  }
  return;
}
