// MakePackageUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MakePackageUI__SetCursorTexture (MakePackageUI_o* __this, int32_t val, const MethodInfo* method);
// RVA 0x1e9910

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::SetCursorTexture(MakePackageUI *__this,int val,void *method)

{
  undefined *puVar1;
  UnityEngine_Rect rct2;
  char *pcVar2;
  undefined *puVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UISpriteSet *__this_00;
  Res2DManager *pRVar4;
  UIImage *pUVar5;
  char *pcVar6;
  undefined4 uVar7;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined4 uVar8;
  undefined *extraout_r2;
  int iVar9;
  void *extraout_r2_00;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r4;
  int iVar12;
  void *unaff_r5;
  undefined4 *puVar13;
  void *unaff_r6;
  void *pvVar14;
  undefined1 *puVar15;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar16;
  undefined4 unaff_lr;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  float left;
  float value;
  float value_00;
  float value_01;
  float value_02;
  undefined4 extraout_s4;
  float top;
  undefined4 extraout_s5;
  float width;
  undefined4 extraout_s6;
  float height;
  float extraout_s7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auStackY_98 [128];
  
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar14 = unaff_r6;
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar14 = pRVar4->vUI;
  }
  if (pRVar4 == (Res2DManager *)0x0 || pvVar14 == (void *)0x0) {
LAB_001ed968:
    uVar22 = func_0x00e899f0();
    pvVar14 = extraout_r2_00;
  }
  else {
    if (*(uint *)((int)pvVar14 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = val + -1;
    uVar8 = *(undefined4 *)((int)pvVar14 + 0x60);
    __this->setectedIndex = iVar10;
    __this->mNeedUpdateDescrition = true;
    pUVar5 = __this->cursorImg;
    uVar22 = CONCAT44(uVar8,pUVar5);
    if (val < 1) {
      if (pUVar5 != (UIImage *)0x0) {
        uVar8 = 0;
        puVar16 = auStackY_98 + 0x88;
        puVar15 = auStackY_98 + 0x90;
        pvVar14 = pUVar5->m_SpriteSet;
        if (pvVar14 != (void *)0x0) {
          if (*(int *)((int)pvVar14 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)((int)pvVar14 + 0x10);
          if (iVar10 != 0) {
            uVar8 = unaff_r4;
            pvVar14 = unaff_r5;
            puVar15 = unaff_r7;
            puVar16 = (undefined1 *)register0x00000054;
            goto UISpriteSet_FreeSprites;
          }
        }
        unaff_lr = 0xfd1cf;
        iVar10 = func_0x00e899f0();
UISpriteSet_FreeSprites:
        *(undefined4 *)(puVar16 + -4) = unaff_lr;
        *(undefined1 **)(puVar16 + -8) = puVar15;
        if (*(int *)(iVar10 + 8) != 0) {
          func_0x00e97d5c(puVar16 + -0x10,0x1f);
          (*(code *)**(undefined4 **)(puVar16 + -0xc))(*(undefined4 *)(puVar16 + -0x10));
          return;
        }
        uVar22 = func_0x00e899f0();
        *(undefined4 *)(puVar16 + -0x14) = 0xfd1f3;
        *(undefined1 **)(puVar16 + -0x18) = puVar16 + -8;
        *(void **)(puVar16 + -0x1c) = unaff_r6;
        *(void **)(puVar16 + -0x20) = pvVar14;
        *(undefined4 *)(puVar16 + -0x24) = uVar8;
        iVar10 = *(int *)((int)((ulonglong)uVar22 >> 0x20) + 0x34);
        if (iVar10 != 0) {
          if (*(undefined **)(iVar10 + 0xc) <= extraout_r2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar14 = *(void **)(iVar10 + (int)extraout_r2 * 4 + 0x10);
          if (pvVar14 != (void *)0x0) {
            UISpriteSet::GetCenter((UISpriteSet *)uVar22,pvVar14);
            return;
          }
        }
        uVar21 = func_0x00e899f0();
        pcVar6 = (char *)((ulonglong)uVar21 >> 0x20);
        puVar13 = (undefined4 *)uVar21;
        *(undefined4 *)(puVar16 + -0x28) = 0xfd223;
        *(undefined1 **)(puVar16 + -0x2c) = puVar16 + -0x18;
        *(int *)(puVar16 + -0x30) = iVar10;
        *(undefined **)(puVar16 + -0x34) = extraout_r2;
        *(UISpriteSet **)(puVar16 + -0x38) = (UISpriteSet *)uVar22;
        *(undefined4 *)(puVar16 + -0x3c) = unaff_r11;
        *(undefined4 *)(puVar16 + -0x40) = unaff_r10;
        *(int *)(puVar16 + -0x44) = unaff_r8;
        *(undefined8 *)(puVar16 + -0x70) = unaff_d8;
        *(undefined8 *)(puVar16 + -0x68) = unaff_d9;
        *(undefined8 *)(puVar16 + -0x60) = unaff_d10;
        *(undefined8 *)(puVar16 + -0x58) = unaff_d11;
        *(undefined8 *)(puVar16 + -0x50) = unaff_d12;
        if (cRam0141ce9c == '\0') {
          uVar8 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
          uVar8 = func_0x00e8e7f8(0x9a);
          *(undefined4 *)PTR_DAT_0127cc74 = uVar8;
          cRam0141ce9c = '\x01';
        }
        *(undefined4 *)(puVar16 + -0x88) = 0;
        *(undefined4 *)(puVar16 + -0x84) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar16 + -0x80) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)(puVar16 + -0x7c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined4 *)(puVar16 + -0x98) = 0;
        *(undefined4 *)(puVar16 + -0x94) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar16 + -0x90) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)(puVar16 + -0x8c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pcVar2 = &cRam0141ce9c;
        puVar3 = extraout_r2;
        if (*(int *)(pcVar6 + 8) != 0) {
          func_0x00e97d5c(puVar16 + -0x78,0x17);
          iVar10 = (*(code *)**(undefined4 **)(puVar16 + -0x74))(*(undefined4 *)(puVar16 + -0x78));
          if (iVar10 < 1) {
            UnityEngine.Vector2::get_zero(puVar13,(void *)0x0);
            return;
          }
          puVar3 = extraout_r2;
          if (*(int *)(pcVar6 + 8) != 0) {
            func_0x00e97d5c(puVar16 + -0x78,0x15);
            pcVar2 = (char *)(*(code *)**(undefined4 **)(puVar16 + -0x74))
                                       (*(undefined4 *)(puVar16 + -0x78),0);
            puVar3 = PTR_DAT_0127d8b4;
            iVar10 = func_0x000ee34c(pcVar2,*(undefined4 *)PTR_DAT_0127d8b4);
            if ((iVar10 != 0) &&
               (iVar10 = func_0x000ee34c(pcVar2,*(undefined4 *)puVar3), *(int *)(pcVar6 + 8) != 0))
            {
              uVar22 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar10 + 0x14));
              uVar8 = *(undefined4 *)(iVar10 + 0x18);
              func_0x00e97d5c(puVar16 + -0x78,0x15);
              unaff_r8 = 0;
              pcVar2 = (char *)(*(code *)**(undefined4 **)(puVar16 + -0x74))
                                         (*(undefined4 *)(puVar16 + -0x78),0);
              iVar10 = func_0x000ee34c(pcVar2,*(undefined4 *)puVar3);
              if (iVar10 != 0) {
                uVar7 = *(undefined4 *)puVar3;
                *(undefined **)(puVar16 + -0xac) = puVar3;
                iVar10 = func_0x000ee34c(pcVar2,uVar7);
                auVar17._0_4_ = *(undefined4 *)(iVar10 + 0x1c);
                auVar17._4_12_ = extraout_var;
                auVar18._12_4_ = extraout_var._8_4_;
                auVar18._0_8_ = auVar17._0_8_;
                auVar18._8_4_ = *(undefined4 *)(iVar10 + 0x20);
                *(undefined4 *)(puVar16 + -0xdc) = 0;
                uVar20 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
                *(undefined4 *)(puVar16 + -0xe0) = uVar8;
                uVar21 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8),
                                         0x3f0000003f000000,2,0x20);
                __this_01._0_8_ = FloatVectorSub(auVar18._0_8_,uVar20,2,0x20);
                __this_01._8_8_ = FloatVectorSub(auVar18._8_8_,uVar21,2,0x20);
                UnityEngine.Rect::_ctor(__this_01,left,top,width,height,puVar16 + -0x88);
                if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
                  *(undefined4 *)(puVar16 + -0x98) = 0;
                }
                else {
                  _memset(puVar16 + -0x98,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
                }
                iVar10 = *(int *)(pcVar6 + 8);
                *(undefined4 **)(puVar16 + -0xb0) = puVar13;
                if (iVar10 != 0) {
                  puVar1 = puVar16 + -0x78;
                  unaff_r8 = 1;
                  do {
                    func_0x00e97d5c(puVar1,0x17);
                    iVar10 = (*(code *)**(undefined4 **)(puVar16 + -0x74))
                                       (*(undefined4 *)(puVar16 + -0x78));
                    __this_02.m_YMin = (float)extraout_var_00._0_4_;
                    __this_02.m_Width = (float)extraout_var_00._4_4_;
                    __this_02.m_Height = (float)extraout_var_00._8_4_;
                    __this_02.m_XMin = extraout_s0;
                    if (iVar10 <= unaff_r8) goto LAB_000fd4cc;
                    pcVar2 = pcVar6;
                    puVar3 = puVar1;
                    if (*(int *)(pcVar6 + 8) == 0) goto LAB_000fd538;
                    func_0x00e97d5c(puVar1,0x15);
                    uVar8 = (*(code *)**(undefined4 **)(puVar16 + -0x74))
                                      (*(undefined4 *)(puVar16 + -0x78),unaff_r8);
                    puVar13 = *(undefined4 **)(puVar16 + -0xac);
                    iVar10 = func_0x000ee34c(uVar8,*puVar13);
                    if ((iVar10 == 0) ||
                       (iVar10 = func_0x000ee34c(uVar8,*puVar13), *(int *)(pcVar6 + 8) == 0))
                    goto LAB_000fd538;
                    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                         *(undefined4 *)(iVar10 + 0x14));
                    uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),
                                      *(undefined4 *)(iVar10 + 0x18));
                    func_0x00e97d5c(puVar1,0x15);
                    puVar3 = (undefined *)
                             (*(code *)**(undefined4 **)(puVar16 + -0x74))
                                       (*(undefined4 *)(puVar16 + -0x78),unaff_r8);
                    iVar10 = func_0x000ee34c(puVar3,*puVar13);
                    if (iVar10 == 0) goto LAB_000fd538;
                    iVar10 = func_0x000ee34c(puVar3,*puVar13);
                    uVar21 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    auVar19._0_4_ = *(undefined4 *)(iVar10 + 0x1c);
                    auVar19._4_12_ = extraout_var_01;
                    puVar15 = puVar16 + -0x98;
                    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                         *(undefined4 *)(iVar10 + 0x20));
                    __this_03._8_8_ = extraout_var_01._4_8_;
                    __this_03._0_8_ = FloatVectorSub(auVar19._0_8_,uVar21,2,0x20);
                    UnityEngine.Rect::set_x(__this_03,value,puVar15);
                    uVar21 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
                    __this_04._8_8_ = __this_03._8_8_;
                    __this_04._0_8_ = FloatVectorSub(unaff_d11,uVar21,2,0x20);
                    UnityEngine.Rect::set_y(__this_04,value_00,puVar15);
                    UnityEngine.Rect::set_width(__this_04,value_01,puVar15);
                    UnityEngine.Rect::set_height(__this_04,value_02,puVar15);
                    puVar13 = *(undefined4 **)(puVar16 + -0x94);
                    *(undefined4 *)(puVar16 + -0xe0) = *(undefined4 *)(puVar16 + -0x80);
                    *(void **)(puVar16 + -0xdc) = *(void **)(puVar16 + -0x7c);
                    *(undefined4 *)(puVar16 + -0xd8) = *(undefined4 *)(puVar16 + -0x98);
                    *(undefined4 **)(puVar16 + -0xd4) = puVar13;
                    *(undefined4 *)(puVar16 + -0xd0) = *(undefined4 *)(puVar16 + -0x90);
                    *(undefined4 *)(puVar16 + -0xcc) = *(undefined4 *)(puVar16 + -0x8c);
                    rct2.m_YMin = (float)extraout_s5;
                    rct2.m_XMin = (float)extraout_s4;
                    rct2.m_Width = (float)extraout_s6;
                    rct2.m_Height = extraout_s7;
                    UISpriteSet::UnionRect
                              ((UISpriteSet *)(puVar16 + -0xa8),__this_04,rct2,
                               *(void **)(puVar16 + -0x7c));
                    unaff_r8 = unaff_r8 + 1;
                    *(undefined8 *)(puVar16 + -0x88) = *(undefined8 *)(puVar16 + -0xa8);
                    *(undefined8 *)(puVar16 + -0x80) = *(undefined8 *)(puVar16 + -0xa0);
                  } while (*(int *)(pcVar6 + 8) != 0);
                }
                __this_02.m_XMin = (float)func_0x00e899f0();
                __this_02.m_YMin = (float)extraout_var_02._0_4_;
                __this_02.m_Width = (float)extraout_var_02._4_4_;
                __this_02.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
                puVar15 = puVar16 + -0x88;
                __this_05.m_XMin = UnityEngine.Rect::get_x(__this_02,puVar15);
                __this_05.m_YMin = (float)extraout_var_03._0_4_;
                __this_05.m_Width = (float)extraout_var_03._4_4_;
                __this_05.m_Height = (float)extraout_var_03._8_4_;
                __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,puVar15);
                __this_06.m_YMin = (float)extraout_var_04._0_4_;
                __this_06.m_Width = (float)extraout_var_04._4_4_;
                __this_06.m_Height = (float)extraout_var_04._8_4_;
                uVar22 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,
                                         2,0x20);
                __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,puVar15);
                __this_07.m_YMin = (float)extraout_var_05._0_4_;
                __this_07.m_Width = (float)extraout_var_05._4_4_;
                __this_07.m_Height = (float)extraout_var_05._8_4_;
                UnityEngine.Rect::get_height(__this_07,puVar15);
                puVar13 = *(undefined4 **)(puVar16 + -0xb0);
                uVar21 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,
                                         2,0x20);
                uVar22 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar22,2);
                uVar21 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar21,2);
                *puVar13 = (int)uVar22;
                puVar13[1] = (int)uVar21;
                return;
              }
            }
          }
        }
LAB_000fd538:
        uVar22 = func_0x00e899f0();
        pvVar14 = (void *)((ulonglong)uVar22 >> 0x20);
        iVar10 = (int)uVar22;
        *(undefined4 *)(puVar16 + -0xe4) = 0xfd53d;
        *(undefined1 **)(puVar16 + -0xe8) = puVar16 + -0x2c;
        *(undefined4 **)(puVar16 + -0xec) = puVar13;
        *(undefined **)(puVar16 + -0xf0) = puVar3;
        *(char **)(puVar16 + -0xf4) = pcVar2;
        *(int *)(puVar16 + -0xf8) = unaff_r8;
        iVar9 = *(int *)(iVar10 + 0x34);
        if (iVar9 != 0) {
          iVar12 = 4;
          do {
            uVar11 = iVar12 - 4;
            if ((int)*(uint *)(iVar9 + 0xc) <= (int)uVar11) {
              return;
            }
            if (*(uint *)(iVar9 + 0xc) <= uVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar14 = extraout_r1;
            }
            if (*(int *)(iVar9 + iVar12 * 4) != 0) {
              iVar9 = *(int *)(iVar10 + 0x34);
              if (iVar9 == 0) break;
              if (*(uint *)(iVar9 + 0xc) <= uVar11) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar14 = extraout_r1_00;
              }
              __this_00 = *(UISpriteSet **)(iVar9 + iVar12 * 4);
              if (__this_00 == (UISpriteSet *)0x0) break;
              UISpriteSet::Destory(__this_00,pvVar14);
              pvVar14 = extraout_r1_01;
            }
            iVar9 = *(int *)(iVar10 + 0x34);
            iVar12 = iVar12 + 1;
          } while (iVar9 != 0);
          func_0x00e899f0();
        }
        return;
      }
      goto LAB_001ed968;
    }
    if (pUVar5 == (UIImage *)0x0) goto LAB_001ed968;
    pvVar14 = (void *)0x0;
    if (val < 0x52) {
      pvVar14 = (void *)0x0;
      iVar9 = 0;
      goto LAB_001ed974;
    }
  }
  iVar10 = val + -0x52;
  iVar9 = 1;
LAB_001ed974:
  UIImage::SetTexture((UIImage *)uVar22,(UnitUI *)((ulonglong)uVar22 >> 0x20),iVar9,iVar10,pvVar14);
  return;
}
