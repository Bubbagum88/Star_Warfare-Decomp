// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UIControlVisible__GetSpriteRotation (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf9100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIControlVisible::GetSpriteRotation(UIControlVisible *__this,int index,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float *pfVar8;
  UISpriteSet *__this_00;
  undefined4 uVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  undefined8 *extraout_r2;
  int unaff_r4;
  uint uVar10;
  undefined8 *puVar11;
  void *unaff_r5;
  void *pvVar12;
  undefined *puVar13;
  uint unaff_r6;
  undefined4 *__this_01;
  undefined1 *unaff_r7;
  undefined1 *puVar14;
  uint unaff_r8;
  undefined4 uVar15;
  uint unaff_r10;
  uint unaff_r11;
  undefined4 unaff_lr;
  uint uVar16;
  uint *puVar17;
  float fVar18;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector2 UVar19;
  undefined1 extraout_var [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  undefined1 auVar22 [16];
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_08;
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
  undefined1 auStack_90 [128];
  
  pvVar12 = __this->m_SpriteSet;
  if (pvVar12 == (void *)0x0) {
LAB_000fd12a:
    unaff_lr = 0xfd12f;
    uVar2 = func_0x00e899f0();
    unaff_r4 = index;
    unaff_r5 = pvVar12;
    unaff_r7 = auStack_90 + 0x88;
    register0x00000054 = (BADSPACEBASE *)(auStack_90 + 0x80);
  }
  else {
    if (*(uint *)((int)pvVar12 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = *(uint *)((int)pvVar12 + index * 4 + 0x10);
    if (uVar2 == 0) goto LAB_000fd12a;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(void **)((int)register0x00000054 + -0xc) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
  puVar13 = (undefined *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb4 = '\x01';
  }
  if (*(int *)(uVar2 + 8) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x18),0x15);
    uVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14))
                      (*(undefined4 *)((int)register0x00000054 + -0x18),0);
    puVar13 = PTR_DAT_0127d8b4;
    iVar4 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar4 != 0) {
      fVar18 = (float)func_0x000ee34c(uVar2,*(undefined4 *)puVar13);
      return fVar18;
    }
  }
  uVar24 = func_0x00e899f0();
  uVar10 = (uint)((ulonglong)uVar24 >> 0x20);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0xfd1a1;
  *(undefined1 **)((int)register0x00000054 + -0x20) = (undefined1 *)((int)register0x00000054 + -8);
  *(uint *)((int)register0x00000054 + -0x24) = (uint)puVar13;
  puVar17 = (uint *)((int)register0x00000054 + -0x28);
  *puVar17 = uVar2;
  puVar14 = (undefined1 *)((int)register0x00000054 + -0x20);
  uVar2 = *(uint *)((int)uVar24 + 0x34);
  if (uVar2 != 0) {
    if (*(uint *)(uVar2 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(uVar2 + uVar10 * 4 + 0x10);
    if (iVar4 != 0) {
      uVar10 = *puVar17;
      uVar2 = *(uint *)((int)register0x00000054 + -0x24);
      puVar14 = *(undefined1 **)((int)register0x00000054 + -0x20);
      uVar16 = *(uint *)((int)register0x00000054 + -0x1c);
      puVar17 = (uint *)((int)register0x00000054 + -0x18);
      goto UISpriteSet_FreeSprites;
    }
  }
  uVar16 = 0xfd1cf;
  iVar4 = func_0x00e899f0();
UISpriteSet_FreeSprites:
  puVar17[-1] = uVar16;
  puVar17[-2] = (uint)puVar14;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(puVar17 + -4,0x1f);
    fVar18 = (float)(**(code **)puVar17[-3])(puVar17[-4]);
    return fVar18;
  }
  uVar24 = func_0x00e899f0();
  puVar17[-5] = 0xfd1f3;
  puVar17[-6] = (uint)(puVar17 + -2);
  puVar17[-7] = unaff_r6;
  puVar17[-8] = uVar2;
  puVar17[-9] = uVar10;
  uVar2 = *(uint *)((int)((ulonglong)uVar24 >> 0x20) + 0x34);
  if (uVar2 != 0) {
    if (*(undefined8 **)(uVar2 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar12 = *(void **)(uVar2 + (int)extraout_r2 * 4 + 0x10);
    if (pvVar12 != (void *)0x0) {
      UVar19 = UISpriteSet::GetCenter((UISpriteSet *)uVar24,pvVar12);
      return UVar19.x;
    }
  }
  uVar25 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar25 >> 0x20);
  __this_01 = (undefined4 *)uVar25;
  puVar17[-10] = 0xfd223;
  puVar17[-0xb] = (uint)(puVar17 + -6);
  puVar17[-0xc] = uVar2;
  puVar17[-0xd] = (uint)extraout_r2;
  puVar17[-0xe] = (uint)(UISpriteSet *)uVar24;
  puVar17[-0xf] = unaff_r11;
  puVar17[-0x10] = unaff_r10;
  puVar17[-0x11] = unaff_r8;
  puVar11 = (undefined8 *)((uint)(puVar17 + -0x1b) & 0xfffffff0);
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
  iVar6 = 0x141ce9c;
  puVar7 = extraout_r2;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(puVar11 + -1,0x17);
    iVar5 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
    if (iVar5 < 1) {
      UVar19 = UnityEngine.Vector2::get_zero(__this_01,(void *)0x0);
      return UVar19.x;
    }
    puVar7 = extraout_r2;
    if (*(int *)(iVar4 + 8) != 0) {
      func_0x00e97d5c(puVar11 + -1,0x15);
      iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
      puVar7 = (undefined8 *)PTR_DAT_0127d8b4;
      iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar5 != 0) &&
         (iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)puVar7), *(int *)(iVar4 + 8) != 0)) {
        uVar24 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar5 + 0x14));
        uVar3 = *(undefined4 *)(iVar5 + 0x18);
        func_0x00e97d5c(puVar11 + -1,0x15);
        unaff_r8 = 0;
        iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
        iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)puVar7);
        if (iVar5 != 0) {
          uVar9 = *(undefined4 *)puVar7;
          *(undefined8 **)((int)puVar11 - 0x3c) = puVar7;
          iVar6 = func_0x000ee34c(iVar6,uVar9);
          auVar20._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
          auVar20._4_12_ = extraout_var;
          auVar21._12_4_ = extraout_var._8_4_;
          auVar21._0_8_ = auVar20._0_8_;
          auVar21._8_4_ = *(undefined4 *)(iVar6 + 0x20);
          *(undefined4 *)((int)puVar11 - 0x6c) = 0;
          uVar23 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar11 + -0xe) = uVar3;
          uVar25 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          __this_02._0_8_ = FloatVectorSub(auVar21._0_8_,uVar23,2,0x20);
          __this_02._8_8_ = FloatVectorSub(auVar21._8_8_,uVar25,2,0x20);
          UnityEngine.Rect::_ctor(__this_02,left,top,width,height,puVar11 + -3);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar11 + -5) = 0;
          }
          else {
            _memset(puVar11 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar6 = *(int *)(iVar4 + 8);
          *(undefined4 **)(puVar11 + -8) = __this_01;
          if (iVar6 != 0) {
            puVar1 = puVar11 + -1;
            unaff_r8 = 1;
            do {
              func_0x00e97d5c(puVar1,0x17);
              iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
              __this_03.m_YMin = (float)extraout_var_00._0_4_;
              __this_03.m_Width = (float)extraout_var_00._4_4_;
              __this_03.m_Height = (float)extraout_var_00._8_4_;
              __this_03.m_XMin = extraout_s0;
              if (iVar6 <= (int)unaff_r8) goto LAB_000fd4cc;
              iVar6 = iVar4;
              puVar7 = puVar1;
              if (*(int *)(iVar4 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar1,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                (*(undefined4 *)(puVar11 + -1),unaff_r8);
              __this_01 = *(undefined4 **)((int)puVar11 - 0x3c);
              iVar5 = func_0x000ee34c(uVar3,*__this_01);
              if ((iVar5 == 0) ||
                 (iVar5 = func_0x000ee34c(uVar3,*__this_01), *(int *)(iVar4 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar5 + 0x14)
                                  );
              uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)(iVar5 + 0x18));
              func_0x00e97d5c(puVar1,0x15);
              puVar7 = (undefined8 *)
                       (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                 (*(undefined4 *)(puVar11 + -1),unaff_r8);
              iVar5 = func_0x000ee34c(puVar7,*__this_01);
              if (iVar5 == 0) goto LAB_000fd538;
              iVar6 = func_0x000ee34c(puVar7,*__this_01);
              uVar25 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar22._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
              auVar22._4_12_ = extraout_var_01;
              puVar7 = puVar11 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar6 + 0x20)
                                  );
              __this_04._8_8_ = extraout_var_01._4_8_;
              __this_04._0_8_ = FloatVectorSub(auVar22._0_8_,uVar25,2,0x20);
              UnityEngine.Rect::set_x(__this_04,value,puVar7);
              uVar25 = FloatVectorMult(uVar24,0x3f0000003f000000,2,0x20);
              __this_05._8_8_ = __this_04._8_8_;
              __this_05._0_8_ = FloatVectorSub(unaff_d11,uVar25,2,0x20);
              UnityEngine.Rect::set_y(__this_05,value_00,puVar7);
              UnityEngine.Rect::set_width(__this_05,value_01,puVar7);
              UnityEngine.Rect::set_height(__this_05,value_02,puVar7);
              uVar3 = *(undefined4 *)(puVar11 + -4);
              pvVar12 = *(void **)((int)puVar11 - 0xc);
              uVar9 = *(undefined4 *)(puVar11 + -5);
              __this_01 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar15 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(void **)((int)puVar11 - 0x6c) = pvVar12;
              *(undefined4 *)(puVar11 + -0xd) = uVar9;
              *(undefined4 **)((int)puVar11 - 100) = __this_01;
              *(undefined4 *)(puVar11 + -0xc) = uVar3;
              *(undefined4 *)((int)puVar11 - 0x5c) = uVar15;
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UISpriteSet::UnionRect((UISpriteSet *)(puVar11 + -7),__this_05,rct2,pvVar12);
              unaff_r8 = unaff_r8 + 1;
              puVar11[-3] = puVar11[-7];
              puVar11[-2] = puVar11[-6];
            } while (*(int *)(iVar4 + 8) != 0);
          }
          __this_03.m_XMin = (float)func_0x00e899f0();
          __this_03.m_YMin = (float)extraout_var_02._0_4_;
          __this_03.m_Width = (float)extraout_var_02._4_4_;
          __this_03.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          puVar7 = puVar11 + -3;
          __this_06.m_XMin = UnityEngine.Rect::get_x(__this_03,puVar7);
          __this_06.m_YMin = (float)extraout_var_03._0_4_;
          __this_06.m_Width = (float)extraout_var_03._4_4_;
          __this_06.m_Height = (float)extraout_var_03._8_4_;
          __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,puVar7);
          __this_07.m_YMin = (float)extraout_var_04._0_4_;
          __this_07.m_Width = (float)extraout_var_04._4_4_;
          __this_07.m_Height = (float)extraout_var_04._8_4_;
          uVar24 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,puVar7);
          __this_08.m_YMin = (float)extraout_var_05._0_4_;
          __this_08.m_Width = (float)extraout_var_05._4_4_;
          __this_08.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_08,puVar7);
          pfVar8 = *(float **)(puVar11 + -8);
          uVar25 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          uVar24 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar24,2);
          uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar25,2);
          *pfVar8 = (float)uVar24;
          pfVar8[1] = (float)uVar25;
          return (float)uVar24;
        }
      }
    }
  }
LAB_000fd538:
  iVar4 = func_0x00e899f0();
  *(undefined4 *)((int)puVar11 - 0x74) = 0xfd53d;
  *(uint **)(puVar11 + -0xf) = puVar17 + -0xb;
  *(undefined4 **)((int)puVar11 - 0x7c) = __this_01;
  *(undefined8 **)(puVar11 + -0x10) = puVar7;
  *(int *)((int)puVar11 - 0x84) = iVar6;
  *(uint *)(puVar11 + -0x11) = unaff_r8;
  iVar6 = *(int *)(iVar4 + 0x34);
  fVar18 = extraout_s0_00;
  if (iVar6 != 0) {
    iVar5 = 4;
    pvVar12 = extraout_r1;
    do {
      uVar2 = iVar5 - 4;
      if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar2) {
        return fVar18;
      }
      if (*(uint *)(iVar6 + 0xc) <= uVar2) {
        func_0x00e89b48();
        fVar18 = (float)func_0x00e89944();
        pvVar12 = extraout_r1_00;
      }
      if (*(int *)(iVar6 + iVar5 * 4) != 0) {
        iVar6 = *(int *)(iVar4 + 0x34);
        if (iVar6 == 0) break;
        if (*(uint *)(iVar6 + 0xc) <= uVar2) {
          func_0x00e89b48();
          fVar18 = (float)func_0x00e89944();
          pvVar12 = extraout_r1_01;
        }
        __this_00 = *(UISpriteSet **)(iVar6 + iVar5 * 4);
        if (__this_00 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(__this_00,pvVar12);
        pvVar12 = extraout_r1_02;
      }
      iVar6 = *(int *)(iVar4 + 0x34);
      iVar5 = iVar5 + 1;
    } while (iVar6 != 0);
    fVar18 = (float)func_0x00e899f0();
  }
  return fVar18;
}
