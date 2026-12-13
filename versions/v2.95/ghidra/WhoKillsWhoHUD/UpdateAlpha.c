// WhoKillsWhoHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WhoKillsWhoHUD__UpdateAlpha (WhoKillsWhoHUD_o* __this, const MethodInfo* method);
// RVA 0x22387c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WhoKillsWhoHUD::UpdateAlpha(WhoKillsWhoHUD *__this,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Color __this_01;
  UnityEngine_Color color_00;
  UnityEngine_Color __this_02;
  UnityEngine_Color color_01;
  int iVar1;
  int iVar2;
  undefined4 extraout_r0;
  KillInfoLineHUD *__this_03;
  void *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  void *pvVar3;
  void *unaff_r6;
  UIImage *pUVar4;
  void *pvVar5;
  bool bVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 in_s1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 uVar7;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined4 extraout_s3_13;
  float in_s4;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float fVar8;
  float extraout_s4_15;
  float extraout_s4_16;
  float extraout_s4_17;
  float in_s5;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float fVar9;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float in_s6;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float extraout_s6_09;
  float extraout_s6_10;
  float extraout_s6_11;
  float extraout_s6_12;
  float extraout_s6_13;
  float extraout_s6_14;
  float fVar10;
  float extraout_s6_15;
  float extraout_s6_16;
  float extraout_s6_17;
  float in_s7;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float extraout_s7_08;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float fVar11;
  float extraout_s7_15;
  float extraout_s7_16;
  float extraout_s7_17;
  void *pvVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar16;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if (0 < __this->mMaxLineNumber) {
    pvVar12 = (void *)0x0;
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar1 = 4;
    do {
      pvVar3 = __this->mKillInfoArray;
      if (pvVar3 == (void *)0x0) goto LAB_00227bdc;
      pvVar5 = (void *)(iVar1 + -4);
      if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
        func_0x00e89b48(*(void **)((int)pvVar3 + 0xc),method);
        func_0x00e89944();
        in_d1 = CONCAT44(extraout_s3,extraout_s2);
        method = extraout_r1;
        in_s1 = extraout_s1;
        in_s4 = extraout_s4;
        in_s5 = extraout_s5;
        in_s6 = extraout_s6;
        in_s7 = extraout_s7;
      }
      if (*(int *)((int)pvVar3 + iVar1 * 4) != 0) {
        pvVar3 = __this->mKillInfoArray;
        if (pvVar3 == (void *)0x0) {
LAB_00227bdc:
          func_0x00e899f0();
          return;
        }
        if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
          func_0x00e89b48(*(void **)((int)pvVar3 + 0xc),method);
          func_0x00e89944();
          in_d1 = CONCAT44(extraout_s3_00,extraout_s2_00);
          in_s1 = extraout_s1_00;
          in_s4 = extraout_s4_00;
          in_s5 = extraout_s5_00;
          in_s6 = extraout_s6_00;
          in_s7 = extraout_s7_00;
        }
        iVar2 = *(int *)((int)pvVar3 + iVar1 * 4);
        if (iVar2 != 0) {
          unaff_r6 = __this->mKillInfoArray;
        }
        if (iVar2 == 0 || unaff_r6 == (void *)0x0) goto LAB_00227bdc;
        method_00 = *(void **)((int)unaff_r6 + 0xc);
        if (*(float *)(iVar2 + 0x48) <= 0.0) {
          if (method_00 <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            method_00 = extraout_r1_00;
          }
          __this_03 = *(KillInfoLineHUD **)((int)unaff_r6 + iVar1 * 4);
          if (__this_03 == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
          KillInfoLineHUD::Destroy(__this_03,method_00);
          pvVar3 = __this->mKillInfoArray;
          if (pvVar3 == (void *)0x0) goto LAB_00227bdc;
          in_s1 = extraout_s1_18;
          in_d1 = extraout_d1_05;
          in_s4 = extraout_s4_16;
          in_s5 = extraout_s5_16;
          in_s6 = extraout_s6_16;
          in_s7 = extraout_s7_16;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_13,extraout_s2_13);
            in_s1 = extraout_s1_19;
            in_s4 = extraout_s4_17;
            in_s5 = extraout_s5_17;
            in_s6 = extraout_s6_17;
            in_s7 = extraout_s7_17;
          }
          *(undefined4 *)((int)pvVar3 + iVar1 * 4) = 0;
        }
        else {
          if (method_00 <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_01,extraout_s2_01);
            in_s1 = extraout_s1_01;
            in_s4 = extraout_s4_01;
            in_s5 = extraout_s5_01;
            in_s6 = extraout_s6_01;
            in_s7 = extraout_s7_01;
          }
          iVar2 = *(int *)((int)unaff_r6 + iVar1 * 4);
          if (iVar2 != 0) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (iVar2 == 0 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          pUVar4 = *(UIImage **)(iVar2 + 0x3c);
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_02,extraout_s2_02);
            in_s1 = extraout_s1_02;
            in_s4 = extraout_s4_02;
            in_s5 = extraout_s5_02;
            in_s6 = extraout_s6_02;
            in_s7 = extraout_s7_02;
          }
          bVar6 = *(int *)((int)pvVar3 + iVar1 * 4) == 0;
          if (!bVar6) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (bVar6 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_03,extraout_s2_03);
            in_s1 = extraout_s1_03;
            in_s4 = extraout_s4_03;
            in_s5 = extraout_s5_03;
            in_s6 = extraout_s6_03;
            in_s7 = extraout_s7_03;
          }
          bVar6 = *(int *)((int)pvVar3 + iVar1 * 4) == 0;
          if (!bVar6) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (bVar6 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_04,extraout_s2_04);
            in_s1 = extraout_s1_04;
            in_s4 = extraout_s4_04;
            in_s5 = extraout_s5_04;
            in_s6 = extraout_s6_04;
            in_s7 = extraout_s7_04;
          }
          bVar6 = *(int *)((int)pvVar3 + iVar1 * 4) == 0;
          if (!bVar6) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (bVar6 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_05,extraout_s2_05);
            in_s1 = extraout_s1_05;
            in_s4 = extraout_s4_05;
            in_s5 = extraout_s5_05;
            in_s6 = extraout_s6_05;
            in_s7 = extraout_s7_05;
          }
          iVar2 = *(int *)((int)pvVar3 + iVar1 * 4);
          if ((iVar2 == 0) ||
             (__this_00.g = (float)in_s1, __this_00.r = (float)*(undefined4 *)(iVar2 + 0x48),
             __this_00.b = (float)(int)in_d1, __this_00.a = (float)(int)((ulonglong)in_d1 >> 0x20),
             pvStack_60 = pvVar12, uStack_5c = uVar13, uStack_58 = uVar14, uStack_54 = uVar15,
             UnityEngine.Color::_ctor(__this_00,in_s4,in_s5,in_s6,in_s7,&pvStack_60),
             pUVar4 == (UIImage *)0x0)) goto LAB_00227bdc;
          color.g = (float)extraout_s1_06;
          color.r = (float)extraout_s0;
          color.b = (float)(int)extraout_d1;
          color.a = (float)(int)((ulonglong)extraout_d1 >> 0x20);
          UIImage::SetColor(pUVar4,color,pvStack_60);
          pvVar3 = __this->mKillInfoArray;
          if (pvVar3 == (void *)0x0) goto LAB_00227bdc;
          uVar7 = extraout_s1_07;
          uVar16 = extraout_d1_00;
          fVar8 = extraout_s4_06;
          fVar9 = extraout_s5_06;
          fVar10 = extraout_s6_06;
          fVar11 = extraout_s7_06;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = CONCAT44(extraout_s3_06,extraout_s2_06);
            uVar7 = extraout_s1_08;
            fVar8 = extraout_s4_07;
            fVar9 = extraout_s5_07;
            fVar10 = extraout_s6_07;
            fVar11 = extraout_s7_07;
          }
          iVar2 = *(int *)((int)pvVar3 + iVar1 * 4);
          if (iVar2 != 0) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (iVar2 == 0 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          pUVar4 = *(UIImage **)(iVar2 + 0x40);
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = CONCAT44(extraout_s3_07,extraout_s2_07);
            uVar7 = extraout_s1_09;
            fVar8 = extraout_s4_08;
            fVar9 = extraout_s5_08;
            fVar10 = extraout_s6_08;
            fVar11 = extraout_s7_08;
          }
          bVar6 = *(int *)((int)pvVar3 + iVar1 * 4) == 0;
          if (!bVar6) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (bVar6 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = CONCAT44(extraout_s3_08,extraout_s2_08);
            uVar7 = extraout_s1_10;
            fVar8 = extraout_s4_09;
            fVar9 = extraout_s5_09;
            fVar10 = extraout_s6_09;
            fVar11 = extraout_s7_09;
          }
          bVar6 = *(int *)((int)pvVar3 + iVar1 * 4) == 0;
          if (!bVar6) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (bVar6 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = CONCAT44(extraout_s3_09,extraout_s2_09);
            uVar7 = extraout_s1_11;
            fVar8 = extraout_s4_10;
            fVar9 = extraout_s5_10;
            fVar10 = extraout_s6_10;
            fVar11 = extraout_s7_10;
          }
          bVar6 = *(int *)((int)pvVar3 + iVar1 * 4) == 0;
          if (!bVar6) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (bVar6 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = CONCAT44(extraout_s3_10,extraout_s2_10);
            uVar7 = extraout_s1_12;
            fVar8 = extraout_s4_11;
            fVar9 = extraout_s5_11;
            fVar10 = extraout_s6_11;
            fVar11 = extraout_s7_11;
          }
          iVar2 = *(int *)((int)pvVar3 + iVar1 * 4);
          if ((iVar2 == 0) ||
             (__this_01.g = (float)uVar7, __this_01.r = (float)*(undefined4 *)(iVar2 + 0x48),
             __this_01.b = (float)(int)uVar16, __this_01.a = (float)(int)((ulonglong)uVar16 >> 0x20)
             , pvStack_70 = pvVar12, uStack_6c = uVar13, uStack_68 = uVar14, uStack_64 = uVar15,
             UnityEngine.Color::_ctor(__this_01,fVar8,fVar9,fVar10,fVar11,&pvStack_70),
             pUVar4 == (UIImage *)0x0)) goto LAB_00227bdc;
          color_00.g = (float)extraout_s1_13;
          color_00.r = (float)extraout_s0_00;
          color_00.b = (float)(int)extraout_d1_01;
          color_00.a = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
          UIImage::SetColor(pUVar4,color_00,pvStack_70);
          pvVar3 = __this->mKillInfoArray;
          if (pvVar3 == (void *)0x0) goto LAB_00227bdc;
          uVar7 = extraout_s1_14;
          uVar16 = extraout_d1_02;
          fVar8 = extraout_s4_12;
          fVar9 = extraout_s5_12;
          fVar10 = extraout_s6_12;
          fVar11 = extraout_s7_12;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = CONCAT44(extraout_s3_11,extraout_s2_11);
            uVar7 = extraout_s1_15;
            fVar8 = extraout_s4_13;
            fVar9 = extraout_s5_13;
            fVar10 = extraout_s6_13;
            fVar11 = extraout_s7_13;
          }
          iVar2 = *(int *)((int)pvVar3 + iVar1 * 4);
          if (iVar2 != 0) {
            pvVar3 = __this->mKillInfoArray;
          }
          if (iVar2 == 0 || pvVar3 == (void *)0x0) goto LAB_00227bdc;
          pUVar4 = *(UIImage **)(iVar2 + 0x44);
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar16 = CONCAT44(extraout_s3_12,extraout_s2_12);
            uVar7 = extraout_s1_16;
            fVar8 = extraout_s4_14;
            fVar9 = extraout_s5_14;
            fVar10 = extraout_s6_14;
            fVar11 = extraout_s7_14;
          }
          iVar2 = *(int *)((int)pvVar3 + iVar1 * 4);
          if ((iVar2 == 0) ||
             (__this_02.g = (float)uVar7, __this_02.r = (float)*(undefined4 *)(iVar2 + 0x48),
             __this_02.b = (float)(int)uVar16, __this_02.a = (float)(int)((ulonglong)uVar16 >> 0x20)
             , pvStack_80 = pvVar12, uStack_7c = uVar13, uStack_78 = uVar14, uStack_74 = uVar15,
             UnityEngine.Color::_ctor(__this_02,fVar8,fVar9,fVar10,fVar11,&pvStack_80),
             pUVar4 == (UIImage *)0x0)) goto LAB_00227bdc;
          color_01.g = (float)extraout_s1_17;
          color_01.r = (float)extraout_s0_01;
          color_01.b = (float)(int)extraout_d1_03;
          color_01.a = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
          UIImage::SetColor(pUVar4,color_01,pvStack_80);
          pvVar3 = __this->mKillInfoArray;
          if (pvVar3 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar3 + 0xc) <= pvVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r6 = *(void **)((int)pvVar3 + iVar1 * 4);
          if (unaff_r6 == (void *)0x0) goto LAB_00227bdc;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                               *(undefined4 *)((int)unaff_r6 + 0x48));
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this->mFadeOutSpeed);
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          uVar16 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0,extraout_r0),2,0x20);
          uVar16 = FloatVectorSub(unaff_d10,uVar16,2,0x20);
          in_s1 = (undefined4)((ulonglong)uVar16 >> 0x20);
          *(int *)((int)unaff_r6 + 0x48) = (int)uVar16;
          in_d1 = extraout_d1_04;
          in_s4 = extraout_s4_15;
          in_s5 = extraout_s5_15;
          in_s6 = extraout_s6_15;
          in_s7 = extraout_s7_15;
        }
      }
      method = (void *)__this->mMaxLineNumber;
      iVar2 = iVar1 + -3;
      iVar1 = iVar1 + 1;
    } while (iVar2 < (int)method);
  }
  return;
}
