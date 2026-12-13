// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteSet__SetSpriteRotation (UISpriteSet_o* __this, float rotation, const MethodInfo* method);
// RVA 0xf9074

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteRotation(UISpriteSet *__this,float rotation,void *method)

{
  undefined4 *****pppppuVar1;
  undefined8 *puVar2;
  UnityEngine_Rect rct2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 uVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined8 *extraout_r2;
  void *pvVar10;
  undefined8 *puVar11;
  uint uVar12;
  UISpriteSet *pUVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined4 *puVar16;
  undefined4 *****pppppuVar17;
  void **ppvVar18;
  void *unaff_r8;
  undefined4 uVar19;
  void *unaff_r10;
  void *unaff_r11;
  void **ppvVar20;
  void **ppvVar21;
  void *pvVar22;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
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
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  void *apvStack_a0 [28];
  UISpriteSet *pUStack_30;
  undefined4 *****pppppuStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  undefined4 ****ppppuStack_20;
  
  pppppuVar1 = apvStack_a0 + 0x26;
  puVar15 = (undefined *)0x141ceb0;
  if (cRam0141ceb0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb0 = '\x01';
    rotation = extraout_s0;
  }
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_24,0x15);
    __this = (UISpriteSet *)(*(code *)*ppppuStack_20)(uStack_24,0);
    puVar15 = PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(__this,*(undefined4 *)PTR_DAT_0127d8b4);
    rotation = extraout_s0_00;
    if (iVar4 != 0) {
      iVar4 = func_0x000ee34c(__this,*(undefined4 *)puVar15);
      *(void **)(iVar4 + 0x28) = method;
      *(undefined1 *)(iVar4 + 100) = 1;
      return;
    }
  }
  uVar27 = func_0x00e899f0(rotation);
  pvVar10 = (void *)((ulonglong)uVar27 >> 0x20);
  pvStack_28 = (void *)0xfd0ff;
  ppvVar20 = apvStack_a0 + 0x1b;
  pppppuVar17 = &pppppuStack_2c;
  pUVar13 = *(UISpriteSet **)((int)uVar27 + 0x34);
  apvStack_a0[0x1b] = method;
  pUStack_30 = __this;
  pppppuStack_2c = pppppuVar1;
  if (pUVar13 == (UISpriteSet *)0x0) {
LAB_000fd12a:
    pvVar22 = (void *)0xfd12f;
    pvVar5 = (void *)func_0x00e899f0();
  }
  else {
    if (pUVar13[1].klass <= pvVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = (&pUVar13[1].monitor)[(int)pvVar10];
    if (pvVar5 == (void *)0x0) goto LAB_000fd12a;
    ppvVar20 = (void **)&uStack_24;
    pvVar10 = apvStack_a0[0x1b];
    pUVar13 = pUStack_30;
    pppppuVar17 = pppppuStack_2c;
    pvVar22 = pvStack_28;
  }
  ppvVar20[-1] = pvVar22;
  ppvVar20[-2] = pppppuVar17;
  ppvVar20[-3] = pUVar13;
  ppvVar20[-4] = pvVar10;
  puVar14 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb4 = '\x01';
  }
  if (*(int *)((int)pvVar5 + 8) != 0) {
    func_0x00e97d5c(ppvVar20 + -6,0x15);
    pvVar5 = (void *)(**(code **)ppvVar20[-5])(ppvVar20[-6],0);
    puVar14 = PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(pvVar5,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      func_0x000ee34c(pvVar5,*(undefined4 *)puVar14);
      return;
    }
  }
  uVar27 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar27 >> 0x20);
  ppvVar20[-7] = UIControlVisible::FreeSprite + 1;
  ppvVar20[-8] = ppvVar20 + -2;
  ppvVar20[-9] = puVar14;
  ppvVar21 = ppvVar20 + -10;
  *ppvVar21 = pvVar5;
  ppvVar18 = ppvVar20 + -8;
  pvVar5 = *(void **)((int)uVar27 + 0x34);
  if (pvVar5 != (void *)0x0) {
    if (*(void **)((int)pvVar5 + 0xc) <= pvVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)((int)pvVar5 + (int)pvVar10 * 4 + 0x10);
    if (iVar4 != 0) {
      pvVar10 = *ppvVar21;
      pvVar5 = ppvVar20[-9];
      ppvVar18 = ppvVar20[-8];
      pvVar22 = ppvVar20[-7];
      ppvVar21 = ppvVar20 + -6;
      goto UISpriteSet_FreeSprites;
    }
  }
  pvVar22 = (void *)0xfd1cf;
  iVar4 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  ppvVar21[-1] = pvVar22;
  ppvVar21[-2] = ppvVar18;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(ppvVar21 + -4,0x1f);
    (**(code **)ppvVar21[-3])(ppvVar21[-4]);
    return;
  }
  uVar27 = func_0x00e899f0();
  ppvVar21[-5] = (void *)0xfd1f3;
  ppvVar21[-6] = ppvVar21 + -2;
  ppvVar21[-7] = puVar15;
  ppvVar21[-8] = pvVar5;
  ppvVar21[-9] = pvVar10;
  pvVar10 = *(void **)((int)((ulonglong)uVar27 >> 0x20) + 0x34);
  if (pvVar10 != (void *)0x0) {
    if (*(undefined8 **)((int)pvVar10 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = *(void **)((int)pvVar10 + (int)extraout_r2 * 4 + 0x10);
    if (pvVar5 != (void *)0x0) {
      GetCenter((UISpriteSet *)uVar27,pvVar5);
      return;
    }
  }
  uVar28 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar28 >> 0x20);
  puVar16 = (undefined4 *)uVar28;
  ppvVar21[-10] = (void *)0xfd223;
  ppvVar21[-0xb] = ppvVar21 + -6;
  ppvVar21[-0xc] = pvVar10;
  ppvVar21[-0xd] = extraout_r2;
  ppvVar21[-0xe] = (UISpriteSet *)uVar27;
  ppvVar21[-0xf] = unaff_r11;
  ppvVar21[-0x10] = unaff_r10;
  ppvVar21[-0x11] = unaff_r8;
  puVar11 = (undefined8 *)((uint)(ppvVar21 + -0x1b) & 0xfffffff0);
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
  iVar7 = 0x141ce9c;
  puVar8 = extraout_r2;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(puVar11 + -1,0x17);
    iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
    if (iVar6 < 1) {
      UnityEngine.Vector2::get_zero(puVar16,(void *)0x0);
      return;
    }
    puVar8 = extraout_r2;
    if (*(int *)(iVar4 + 8) != 0) {
      func_0x00e97d5c(puVar11 + -1,0x15);
      iVar7 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
      puVar8 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar6 = func_0x000ee34c(iVar7,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar6 != 0) &&
         (iVar6 = func_0x000ee34c(iVar7,*(undefined4 *)puVar8), *(int *)(iVar4 + 8) != 0)) {
        uVar27 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar6 + 0x14));
        uVar3 = *(undefined4 *)(iVar6 + 0x18);
        func_0x00e97d5c(puVar11 + -1,0x15);
        unaff_r8 = (void *)0x0;
        iVar7 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
        iVar6 = func_0x000ee34c(iVar7,*(undefined4 *)puVar8);
        if (iVar6 != 0) {
          uVar9 = *(undefined4 *)puVar8;
          *(undefined8 **)((int)puVar11 - 0x3c) = puVar8;
          iVar7 = func_0x000ee34c(iVar7,uVar9);
          auVar23._0_4_ = *(undefined4 *)(iVar7 + 0x1c);
          auVar23._4_12_ = extraout_var;
          auVar24._12_4_ = extraout_var._8_4_;
          auVar24._0_8_ = auVar23._0_8_;
          auVar24._8_4_ = *(undefined4 *)(iVar7 + 0x20);
          *(undefined4 *)((int)puVar11 - 0x6c) = 0;
          uVar26 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar11 + -0xe) = uVar3;
          uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          __this_00._0_8_ = FloatVectorSub(auVar24._0_8_,uVar26,2,0x20);
          __this_00._8_8_ = FloatVectorSub(auVar24._8_8_,uVar28,2,0x20);
          UnityEngine.Rect::_ctor(__this_00,left,top,width,height,puVar11 + -3);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar11 + -5) = 0;
          }
          else {
            _memset(puVar11 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar7 = *(int *)(iVar4 + 8);
          *(undefined4 **)(puVar11 + -8) = puVar16;
          if (iVar7 != 0) {
            puVar2 = puVar11 + -1;
            unaff_r8 = (void *)0x1;
            do {
              func_0x00e97d5c(puVar2,0x17);
              iVar7 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
              __this_01.m_YMin = (float)extraout_var_00._0_4_;
              __this_01.m_Width = (float)extraout_var_00._4_4_;
              __this_01.m_Height = (float)extraout_var_00._8_4_;
              __this_01.m_XMin = extraout_s0_01;
              if (iVar7 <= (int)unaff_r8) goto LAB_000fd4cc;
              iVar7 = iVar4;
              puVar8 = puVar2;
              if (*(int *)(iVar4 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar2,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                (*(undefined4 *)(puVar11 + -1),unaff_r8);
              puVar16 = *(undefined4 **)((int)puVar11 - 0x3c);
              iVar6 = func_0x000ee34c(uVar3,*puVar16);
              if ((iVar6 == 0) ||
                 (iVar6 = func_0x000ee34c(uVar3,*puVar16), *(int *)(iVar4 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar6 + 0x14)
                                  );
              uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),*(undefined4 *)(iVar6 + 0x18));
              func_0x00e97d5c(puVar2,0x15);
              puVar8 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),unaff_r8);
              iVar6 = func_0x000ee34c(puVar8,*puVar16);
              if (iVar6 == 0) goto LAB_000fd538;
              iVar7 = func_0x000ee34c(puVar8,*puVar16);
              uVar28 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar25._0_4_ = *(undefined4 *)(iVar7 + 0x1c);
              auVar25._4_12_ = extraout_var_01;
              puVar8 = puVar11 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar7 + 0x20)
                                  );
              __this_02._8_8_ = extraout_var_01._4_8_;
              __this_02._0_8_ = FloatVectorSub(auVar25._0_8_,uVar28,2,0x20);
              UnityEngine.Rect::set_x(__this_02,value,puVar8);
              uVar28 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
              __this_03._8_8_ = __this_02._8_8_;
              __this_03._0_8_ = FloatVectorSub(unaff_d11,uVar28,2,0x20);
              UnityEngine.Rect::set_y(__this_03,value_00,puVar8);
              UnityEngine.Rect::set_width(__this_03,value_01,puVar8);
              UnityEngine.Rect::set_height(__this_03,value_02,puVar8);
              uVar3 = *(undefined4 *)(puVar11 + -4);
              pvVar10 = *(void **)((int)puVar11 - 0xc);
              uVar9 = *(undefined4 *)(puVar11 + -5);
              puVar16 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar19 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(void **)((int)puVar11 - 0x6c) = pvVar10;
              *(undefined4 *)(puVar11 + -0xd) = uVar9;
              *(undefined4 **)((int)puVar11 - 100) = puVar16;
              *(undefined4 *)(puVar11 + -0xc) = uVar3;
              *(undefined4 *)((int)puVar11 - 0x5c) = uVar19;
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UnionRect((UISpriteSet *)(puVar11 + -7),__this_03,rct2,pvVar10);
              unaff_r8 = (void *)((int)unaff_r8 + 1);
              puVar11[-3] = puVar11[-7];
              puVar11[-2] = puVar11[-6];
            } while (*(int *)(iVar4 + 8) != 0);
          }
          __this_01.m_XMin = (float)func_0x00e899f0();
          __this_01.m_YMin = (float)extraout_var_02._0_4_;
          __this_01.m_Width = (float)extraout_var_02._4_4_;
          __this_01.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          puVar8 = puVar11 + -3;
          __this_04.m_XMin = UnityEngine.Rect::get_x(__this_01,puVar8);
          __this_04.m_YMin = (float)extraout_var_03._0_4_;
          __this_04.m_Width = (float)extraout_var_03._4_4_;
          __this_04.m_Height = (float)extraout_var_03._8_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,puVar8);
          __this_05.m_YMin = (float)extraout_var_04._0_4_;
          __this_05.m_Width = (float)extraout_var_04._4_4_;
          __this_05.m_Height = (float)extraout_var_04._8_4_;
          uVar27 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,puVar8);
          __this_06.m_YMin = (float)extraout_var_05._0_4_;
          __this_06.m_Width = (float)extraout_var_05._4_4_;
          __this_06.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_06,puVar8);
          puVar16 = *(undefined4 **)(puVar11 + -8);
          uVar28 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          uVar27 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar27,2);
          uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar28,2);
          *puVar16 = (int)uVar27;
          puVar16[1] = (int)uVar28;
          return;
        }
      }
    }
  }
LAB_000fd538:
  uVar27 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar27 >> 0x20);
  iVar4 = (int)uVar27;
  *(undefined4 *)((int)puVar11 - 0x74) = 0xfd53d;
  *(void ***)(puVar11 + -0xf) = ppvVar21 + -0xb;
  *(undefined4 **)((int)puVar11 - 0x7c) = puVar16;
  *(undefined8 **)(puVar11 + -0x10) = puVar8;
  *(int *)((int)puVar11 - 0x84) = iVar7;
  *(void **)(puVar11 + -0x11) = unaff_r8;
  iVar7 = *(int *)(iVar4 + 0x34);
  if (iVar7 != 0) {
    iVar6 = 4;
    do {
      uVar12 = iVar6 - 4;
      if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar12) {
        return;
      }
      if (*(uint *)(iVar7 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar10 = extraout_r1;
      }
      if (*(int *)(iVar7 + iVar6 * 4) != 0) {
        iVar7 = *(int *)(iVar4 + 0x34);
        if (iVar7 == 0) break;
        if (*(uint *)(iVar7 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar10 = extraout_r1_00;
        }
        pUVar13 = *(UISpriteSet **)(iVar7 + iVar6 * 4);
        if (pUVar13 == (UISpriteSet *)0x0) break;
        Destory(pUVar13,pvVar10);
        pvVar10 = extraout_r1_01;
      }
      iVar7 = *(int *)(iVar4 + 0x34);
      iVar6 = iVar6 + 1;
    } while (iVar7 != 0);
    func_0x00e899f0();
  }
  return;
}
