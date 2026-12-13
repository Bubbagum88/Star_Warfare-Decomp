// UIImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UISpriteSet_o* UIImage__GetSpriteSet (UIImage_o* __this, const MethodInfo* method);
// RVA 0xfb284

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISpriteSet * UIImage::GetSpriteSet(UIImage *__this,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  UISpriteSet *pUVar2;
  UISpriteSet *extraout_r0;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  UISpriteSet *extraout_r0_00;
  undefined8 *puVar6;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  UISpriteSet *pUVar7;
  int iVar8;
  undefined4 uVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *pvVar10;
  undefined8 *extraout_r2;
  undefined8 *puVar11;
  UISpriteSet *pUVar12;
  void *pvVar13;
  void *pvVar14;
  void *unaff_r5;
  undefined4 *__this_00;
  void *unaff_r6;
  undefined4 *****pppppuVar15;
  void *unaff_r8;
  undefined4 uVar16;
  void *unaff_r10;
  void *unaff_r11;
  code *pcVar17;
  void **ppvVar18;
  undefined4 *****pppppuVar19;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar22 [16];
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
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  void *pvStack_1c;
  undefined4 *****pppppuStack_14;
  undefined4 uStack_10;
  
  pppppuVar19 = (undefined4 *****)((int)register0x00000054 + -8);
  pvVar13 = __this->m_SpriteSet;
  if (pvVar13 != (void *)0x0) {
    if (*(int *)((int)pvVar13 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(UISpriteSet **)((int)pvVar13 + 0x10);
  }
  iVar8 = func_0x00e899f0();
  pvVar10 = (void *)0x0;
  uStack_10 = Free + 1;
  ppvVar18 = &pvStack_1c;
  pppppuVar15 = &pppppuStack_14;
  pvVar14 = *(void **)(iVar8 + 0x34);
  pvStack_1c = pvVar13;
  pppppuStack_14 = pppppuVar19;
  if (pvVar14 != (void *)0x0) {
    if (*(int *)((int)pvVar14 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar8 = *(int *)((int)pvVar14 + 0x10);
    if (iVar8 != 0) {
      ppvVar18 = (void **)((int)register0x00000054 + -0xc);
      pvVar10 = pvStack_1c;
      pvVar14 = unaff_r5;
      pppppuVar15 = pppppuStack_14;
      pcVar17 = uStack_10;
      goto UISpriteSet_FreeSprites;
    }
  }
  pcVar17 = (code *)0xfd1cf;
  iVar8 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  ppvVar18[-1] = pcVar17;
  ppvVar18[-2] = pppppuVar15;
  if (*(int *)(iVar8 + 8) != 0) {
    func_0x00e97d5c(ppvVar18 + -4,0x1f);
    pUVar2 = (UISpriteSet *)(**(code **)ppvVar18[-3])(ppvVar18[-4]);
    return pUVar2;
  }
  uVar24 = func_0x00e899f0();
  ppvVar18[-5] = (void *)0xfd1f3;
  ppvVar18[-6] = ppvVar18 + -2;
  ppvVar18[-7] = unaff_r6;
  ppvVar18[-8] = pvVar14;
  ppvVar18[-9] = pvVar10;
  pvVar13 = *(void **)((int)((ulonglong)uVar24 >> 0x20) + 0x34);
  if (pvVar13 != (void *)0x0) {
    if (*(undefined8 **)((int)pvVar13 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar10 = *(void **)((int)pvVar13 + (int)extraout_r2 * 4 + 0x10);
    if (pvVar10 != (void *)0x0) {
      UISpriteSet::GetCenter((UISpriteSet *)uVar24,pvVar10);
      return extraout_r0;
    }
  }
  uVar25 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar25 >> 0x20);
  __this_00 = (undefined4 *)uVar25;
  ppvVar18[-10] = (void *)0xfd223;
  ppvVar18[-0xb] = ppvVar18 + -6;
  ppvVar18[-0xc] = pvVar13;
  ppvVar18[-0xd] = extraout_r2;
  ppvVar18[-0xe] = (UISpriteSet *)uVar24;
  ppvVar18[-0xf] = unaff_r11;
  ppvVar18[-0x10] = unaff_r10;
  ppvVar18[-0x11] = unaff_r8;
  puVar11 = (undefined8 *)((uint)(ppvVar18 + -0x1b) & 0xfffffff0);
  *puVar11 = unaff_d8;
  puVar11[1] = unaff_d9;
  puVar11[2] = unaff_d10;
  puVar11[3] = unaff_d11;
  puVar11[4] = unaff_d12;
  if (cRam0141ce9c == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
    cRam0141ce9c = '\x01';
  }
  *(undefined4 *)(puVar11 + -3) = 0;
  *(undefined4 *)((int)puVar11 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar11 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar11 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar11 + -5) = 0;
  *(undefined4 *)((int)puVar11 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar11 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar11 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar5 = 0x141ce9c;
  puVar6 = extraout_r2;
  if (*(int *)(iVar8 + 8) != 0) {
    func_0x00e97d5c(puVar11 + -1,0x17);
    iVar4 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
    if (iVar4 < 1) {
      UnityEngine.Vector2::get_zero(__this_00,(void *)0x0);
      return extraout_r0_00;
    }
    puVar6 = extraout_r2;
    if (*(int *)(iVar8 + 8) != 0) {
      func_0x00e97d5c(puVar11 + -1,0x15);
      iVar5 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
      puVar6 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar4 = func_0x000ee34c(iVar5,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar4 != 0) &&
         (iVar4 = func_0x000ee34c(iVar5,*(undefined4 *)puVar6), *(int *)(iVar8 + 8) != 0)) {
        uVar24 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar4 + 0x14));
        uVar3 = *(undefined4 *)(iVar4 + 0x18);
        func_0x00e97d5c(puVar11 + -1,0x15);
        unaff_r8 = (void *)0x0;
        iVar5 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
        iVar4 = func_0x000ee34c(iVar5,*(undefined4 *)puVar6);
        if (iVar4 != 0) {
          uVar9 = *(undefined4 *)puVar6;
          *(undefined8 **)((int)puVar11 - 0x3c) = puVar6;
          iVar5 = func_0x000ee34c(iVar5,uVar9);
          auVar20._0_4_ = *(undefined4 *)(iVar5 + 0x1c);
          auVar20._4_12_ = extraout_var;
          auVar21._12_4_ = extraout_var._8_4_;
          auVar21._0_8_ = auVar20._0_8_;
          auVar21._8_4_ = *(undefined4 *)(iVar5 + 0x20);
          *(undefined4 *)((int)puVar11 - 0x6c) = 0;
          uVar23 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar11 + -0xe) = uVar3;
          uVar25 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          __this_01._0_8_ = FloatVectorSub(auVar21._0_8_,uVar23,2,0x20);
          __this_01._8_8_ = FloatVectorSub(auVar21._8_8_,uVar25,2,0x20);
          UnityEngine.Rect::_ctor(__this_01,left,top,width,height,puVar11 + -3);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar11 + -5) = 0;
          }
          else {
            _memset(puVar11 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar5 = *(int *)(iVar8 + 8);
          *(undefined4 **)(puVar11 + -8) = __this_00;
          if (iVar5 != 0) {
            puVar1 = puVar11 + -1;
            unaff_r8 = (void *)0x1;
            do {
              func_0x00e97d5c(puVar1,0x17);
              iVar5 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
              __this_02.m_YMin = (float)extraout_var_00._0_4_;
              __this_02.m_Width = (float)extraout_var_00._4_4_;
              __this_02.m_Height = (float)extraout_var_00._8_4_;
              __this_02.m_XMin = extraout_s0;
              if (iVar5 <= (int)unaff_r8) goto LAB_000fd4cc;
              iVar5 = iVar8;
              puVar6 = puVar1;
              if (*(int *)(iVar8 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar1,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                (*(undefined4 *)(puVar11 + -1),unaff_r8);
              __this_00 = *(undefined4 **)((int)puVar11 - 0x3c);
              iVar4 = func_0x000ee34c(uVar3,*__this_00);
              if ((iVar4 == 0) ||
                 (iVar4 = func_0x000ee34c(uVar3,*__this_00), *(int *)(iVar8 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar4 + 0x14)
                                  );
              uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)(iVar4 + 0x18));
              func_0x00e97d5c(puVar1,0x15);
              puVar6 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),unaff_r8);
              iVar4 = func_0x000ee34c(puVar6,*__this_00);
              if (iVar4 == 0) goto LAB_000fd538;
              iVar5 = func_0x000ee34c(puVar6,*__this_00);
              uVar25 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar22._0_4_ = *(undefined4 *)(iVar5 + 0x1c);
              auVar22._4_12_ = extraout_var_01;
              puVar6 = puVar11 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar5 + 0x20)
                                  );
              __this_03._8_8_ = extraout_var_01._4_8_;
              __this_03._0_8_ = FloatVectorSub(auVar22._0_8_,uVar25,2,0x20);
              UnityEngine.Rect::set_x(__this_03,value,puVar6);
              uVar25 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
              __this_04._8_8_ = __this_03._8_8_;
              __this_04._0_8_ = FloatVectorSub(unaff_d11,uVar25,2,0x20);
              UnityEngine.Rect::set_y(__this_04,value_00,puVar6);
              UnityEngine.Rect::set_width(__this_04,value_01,puVar6);
              UnityEngine.Rect::set_height(__this_04,value_02,puVar6);
              uVar3 = *(undefined4 *)(puVar11 + -4);
              pvVar13 = *(void **)((int)puVar11 - 0xc);
              uVar9 = *(undefined4 *)(puVar11 + -5);
              __this_00 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar16 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(void **)((int)puVar11 - 0x6c) = pvVar13;
              *(undefined4 *)(puVar11 + -0xd) = uVar9;
              *(undefined4 **)((int)puVar11 - 100) = __this_00;
              *(undefined4 *)(puVar11 + -0xc) = uVar3;
              *(undefined4 *)((int)puVar11 - 0x5c) = uVar16;
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UISpriteSet::UnionRect((UISpriteSet *)(puVar11 + -7),__this_04,rct2,pvVar13);
              unaff_r8 = (void *)((int)unaff_r8 + 1);
              puVar11[-3] = puVar11[-7];
              puVar11[-2] = puVar11[-6];
            } while (*(int *)(iVar8 + 8) != 0);
          }
          __this_02.m_XMin = (float)func_0x00e899f0();
          __this_02.m_YMin = (float)extraout_var_02._0_4_;
          __this_02.m_Width = (float)extraout_var_02._4_4_;
          __this_02.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          puVar6 = puVar11 + -3;
          __this_05.m_XMin = UnityEngine.Rect::get_x(__this_02,puVar6);
          __this_05.m_YMin = (float)extraout_var_03._0_4_;
          __this_05.m_Width = (float)extraout_var_03._4_4_;
          __this_05.m_Height = (float)extraout_var_03._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,puVar6);
          __this_06.m_YMin = (float)extraout_var_04._0_4_;
          __this_06.m_Width = (float)extraout_var_04._4_4_;
          __this_06.m_Height = (float)extraout_var_04._8_4_;
          uVar24 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,puVar6);
          __this_07.m_YMin = (float)extraout_var_05._0_4_;
          __this_07.m_Width = (float)extraout_var_05._4_4_;
          __this_07.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_07,puVar6);
          pUVar2 = *(UISpriteSet **)(puVar11 + -8);
          uVar25 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20
                                  );
          uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar24,2);
          uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar25,2);
          pUVar2->klass = (void *)uVar24;
          pUVar2->monitor = (void *)uVar25;
          return pUVar2;
        }
      }
    }
  }
LAB_000fd538:
  uVar24 = func_0x00e899f0();
  pvVar13 = (void *)((ulonglong)uVar24 >> 0x20);
  pUVar2 = (UISpriteSet *)uVar24;
  *(undefined4 *)((int)puVar11 - 0x74) = 0xfd53d;
  *(void ***)(puVar11 + -0xf) = ppvVar18 + -0xb;
  *(undefined4 **)((int)puVar11 - 0x7c) = __this_00;
  *(undefined8 **)(puVar11 + -0x10) = puVar6;
  *(int *)((int)puVar11 - 0x84) = iVar5;
  *(void **)(puVar11 + -0x11) = unaff_r8;
  pvVar10 = pUVar2[4].monitor;
  if (pvVar10 != (void *)0x0) {
    iVar8 = 4;
    do {
      pUVar7 = *(UISpriteSet **)((int)pvVar10 + 0xc);
      pUVar12 = (UISpriteSet *)(iVar8 + -4);
      if ((int)pUVar7 <= (int)pUVar12) {
        return pUVar7;
      }
      if (pUVar7 <= pUVar12) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar13 = extraout_r1;
      }
      if (*(int *)((int)pvVar10 + iVar8 * 4) != 0) {
        pvVar10 = pUVar2[4].monitor;
        if (pvVar10 == (void *)0x0) break;
        if (*(UISpriteSet **)((int)pvVar10 + 0xc) <= pUVar12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar13 = extraout_r1_00;
        }
        pUVar7 = *(UISpriteSet **)((int)pvVar10 + iVar8 * 4);
        if (pUVar7 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(pUVar7,pvVar13);
        pvVar13 = extraout_r1_01;
      }
      pvVar10 = pUVar2[4].monitor;
      iVar8 = iVar8 + 1;
    } while (pvVar10 != (void *)0x0);
    pUVar2 = (UISpriteSet *)func_0x00e899f0();
  }
  return pUVar2;
}
