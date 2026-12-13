// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIControlVisible__FreeSprite (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf91a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::FreeSprite(UIControlVisible *__this,int index,void *method)

{
  undefined *puVar1;
  undefined1 *puVar2;
  UnityEngine_Rect rct2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UISpriteSet *__this_00;
  int iVar7;
  undefined4 uVar8;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined *extraout_r2;
  int unaff_r4;
  uint uVar9;
  void *unaff_r5;
  void *pvVar10;
  undefined4 unaff_r6;
  undefined4 *puVar11;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar14 [16];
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
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_90 [128];
  
  pvVar10 = __this->m_SpriteSet;
  if (pvVar10 != (void *)0x0) {
    if (*(uint *)((int)pvVar10 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)((int)pvVar10 + index * 4 + 0x10);
    if (iVar3 != 0) goto UISpriteSet_FreeSprites;
  }
  unaff_lr = 0xfd1cf;
  iVar3 = func_0x00e899f0();
  unaff_r4 = index;
  unaff_r5 = pvVar10;
  unaff_r7 = auStack_90 + 0x88;
  register0x00000054 = (BADSPACEBASE *)(auStack_90 + 0x80);
UISpriteSet_FreeSprites:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = (int)unaff_r7;
  if (*(int *)(iVar3 + 8) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x10),0x1f);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0xc))
              (*(undefined4 *)((int)register0x00000054 + -0x10));
    return;
  }
  uVar16 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x14) = 0xfd1f3;
  *(int **)((int)register0x00000054 + -0x18) = (int *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(void **)((int)register0x00000054 + -0x20) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x24) = unaff_r4;
  iVar3 = *(int *)((int)((ulonglong)uVar16 >> 0x20) + 0x34);
  if (iVar3 != 0) {
    if (*(undefined **)(iVar3 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar10 = *(void **)(iVar3 + (int)extraout_r2 * 4 + 0x10);
    if (pvVar10 != (void *)0x0) {
      UISpriteSet::GetCenter((UISpriteSet *)uVar16,pvVar10);
      return;
    }
  }
  uVar17 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar17 >> 0x20);
  puVar11 = (undefined4 *)uVar17;
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0xfd223;
  *(undefined1 **)((int)register0x00000054 + -0x2c) =
       (undefined1 *)((int)register0x00000054 + -0x18);
  *(int *)((int)register0x00000054 + -0x30) = iVar3;
  *(undefined **)((int)register0x00000054 + -0x34) = extraout_r2;
  *(UISpriteSet **)((int)register0x00000054 + -0x38) = (UISpriteSet *)uVar16;
  *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x44) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x70) = unaff_d8;
  *(undefined8 *)((int)register0x00000054 + -0x68) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d12;
  if (cRam0141ce9c == '\0') {
    uVar4 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar4;
    cRam0141ce9c = '\x01';
  }
  *(undefined4 *)((int)register0x00000054 + -0x88) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x84) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)register0x00000054 + -0x80) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)register0x00000054 + -0x7c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x94) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)register0x00000054 + -0x90) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)register0x00000054 + -0x8c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar3 = 0x141ce9c;
  puVar6 = extraout_r2;
  if (*(int *)(iVar7 + 8) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x78),0x17);
    iVar5 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                      (*(undefined4 *)((int)register0x00000054 + -0x78));
    if (iVar5 < 1) {
      UnityEngine.Vector2::get_zero(puVar11,(void *)0x0);
      return;
    }
    puVar6 = extraout_r2;
    if (*(int *)(iVar7 + 8) != 0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x78),0x15);
      iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                        (*(undefined4 *)((int)register0x00000054 + -0x78),0);
      puVar6 = PTR_DAT_0127d8b4;
      iVar5 = func_0x000ee34c(iVar3,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar5 != 0) &&
         (iVar5 = func_0x000ee34c(iVar3,*(undefined4 *)puVar6), *(int *)(iVar7 + 8) != 0)) {
        uVar16 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar5 + 0x14));
        uVar4 = *(undefined4 *)(iVar5 + 0x18);
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x78),0x15);
        unaff_r8 = 0;
        iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                          (*(undefined4 *)((int)register0x00000054 + -0x78),0);
        iVar5 = func_0x000ee34c(iVar3,*(undefined4 *)puVar6);
        if (iVar5 != 0) {
          uVar8 = *(undefined4 *)puVar6;
          *(undefined **)((int)register0x00000054 + -0xac) = puVar6;
          iVar3 = func_0x000ee34c(iVar3,uVar8);
          auVar12._0_4_ = *(undefined4 *)(iVar3 + 0x1c);
          auVar12._4_12_ = extraout_var;
          auVar13._12_4_ = extraout_var._8_4_;
          auVar13._0_8_ = auVar12._0_8_;
          auVar13._8_4_ = *(undefined4 *)(iVar3 + 0x20);
          *(undefined4 *)((int)register0x00000054 + -0xdc) = 0;
          uVar15 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
          *(undefined4 *)((int)register0x00000054 + -0xe0) = uVar4;
          uVar17 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),
                                   0x3f0000003f000000,2,0x20);
          __this_01._0_8_ = FloatVectorSub(auVar13._0_8_,uVar15,2,0x20);
          __this_01._8_8_ = FloatVectorSub(auVar13._8_8_,uVar17,2,0x20);
          UnityEngine.Rect::_ctor
                    (__this_01,left,top,width,height,(undefined1 *)((int)register0x00000054 + -0x88)
                    );
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
          }
          else {
            _memset((undefined1 *)((int)register0x00000054 + -0x98),0,
                    *(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar3 = *(int *)(iVar7 + 8);
          *(undefined4 **)((int)register0x00000054 + -0xb0) = puVar11;
          if (iVar3 != 0) {
            puVar1 = (undefined *)((int)register0x00000054 + -0x78);
            unaff_r8 = 1;
            do {
              func_0x00e97d5c(puVar1,0x17);
              iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                                (*(undefined4 *)((int)register0x00000054 + -0x78));
              __this_02.m_YMin = (float)extraout_var_00._0_4_;
              __this_02.m_Width = (float)extraout_var_00._4_4_;
              __this_02.m_Height = (float)extraout_var_00._8_4_;
              __this_02.m_XMin = extraout_s0;
              if (iVar3 <= unaff_r8) goto LAB_000fd4cc;
              iVar3 = iVar7;
              puVar6 = puVar1;
              if (*(int *)(iVar7 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(puVar1,0x15);
              uVar4 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                                (*(undefined4 *)((int)register0x00000054 + -0x78),unaff_r8);
              puVar11 = *(undefined4 **)((int)register0x00000054 + -0xac);
              iVar5 = func_0x000ee34c(uVar4,*puVar11);
              if ((iVar5 == 0) ||
                 (iVar5 = func_0x000ee34c(uVar4,*puVar11), *(int *)(iVar7 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar5 + 0x14)
                                  );
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(iVar5 + 0x18));
              func_0x00e97d5c(puVar1,0x15);
              puVar6 = (undefined *)
                       (*(code *)**(undefined4 **)((int)register0x00000054 + -0x74))
                                 (*(undefined4 *)((int)register0x00000054 + -0x78),unaff_r8);
              iVar5 = func_0x000ee34c(puVar6,*puVar11);
              if (iVar5 == 0) goto LAB_000fd538;
              iVar3 = func_0x000ee34c(puVar6,*puVar11);
              uVar17 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar14._0_4_ = *(undefined4 *)(iVar3 + 0x1c);
              auVar14._4_12_ = extraout_var_01;
              puVar2 = (undefined1 *)((int)register0x00000054 + -0x98);
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar3 + 0x20)
                                  );
              __this_03._8_8_ = extraout_var_01._4_8_;
              __this_03._0_8_ = FloatVectorSub(auVar14._0_8_,uVar17,2,0x20);
              UnityEngine.Rect::set_x(__this_03,value,puVar2);
              uVar17 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
              __this_04._8_8_ = __this_03._8_8_;
              __this_04._0_8_ = FloatVectorSub(unaff_d11,uVar17,2,0x20);
              UnityEngine.Rect::set_y(__this_04,value_00,puVar2);
              UnityEngine.Rect::set_width(__this_04,value_01,puVar2);
              UnityEngine.Rect::set_height(__this_04,value_02,puVar2);
              puVar11 = *(undefined4 **)((int)register0x00000054 + -0x94);
              *(undefined4 *)((int)register0x00000054 + -0xe0) =
                   *(undefined4 *)((int)register0x00000054 + -0x80);
              *(void **)((int)register0x00000054 + -0xdc) =
                   *(void **)((int)register0x00000054 + -0x7c);
              *(undefined4 *)((int)register0x00000054 + -0xd8) =
                   *(undefined4 *)((int)register0x00000054 + -0x98);
              *(undefined4 **)((int)register0x00000054 + -0xd4) = puVar11;
              *(undefined4 *)((int)register0x00000054 + -0xd0) =
                   *(undefined4 *)((int)register0x00000054 + -0x90);
              *(undefined4 *)((int)register0x00000054 + -0xcc) =
                   *(undefined4 *)((int)register0x00000054 + -0x8c);
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UISpriteSet::UnionRect
                        ((UISpriteSet *)((int)register0x00000054 + -0xa8),__this_04,rct2,
                         *(void **)((int)register0x00000054 + -0x7c));
              unaff_r8 = unaff_r8 + 1;
              *(undefined8 *)((int)register0x00000054 + -0x88) =
                   *(undefined8 *)((int)register0x00000054 + -0xa8);
              *(undefined8 *)((int)register0x00000054 + -0x80) =
                   *(undefined8 *)((int)register0x00000054 + -0xa0);
            } while (*(int *)(iVar7 + 8) != 0);
          }
          __this_02.m_XMin = (float)func_0x00e899f0();
          __this_02.m_YMin = (float)extraout_var_02._0_4_;
          __this_02.m_Width = (float)extraout_var_02._4_4_;
          __this_02.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          puVar2 = (undefined1 *)((int)register0x00000054 + -0x88);
          __this_05.m_XMin = UnityEngine.Rect::get_x(__this_02,puVar2);
          __this_05.m_YMin = (float)extraout_var_03._0_4_;
          __this_05.m_Width = (float)extraout_var_03._4_4_;
          __this_05.m_Height = (float)extraout_var_03._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,puVar2);
          __this_06.m_YMin = (float)extraout_var_04._0_4_;
          __this_06.m_Width = (float)extraout_var_04._4_4_;
          __this_06.m_Height = (float)extraout_var_04._8_4_;
          uVar16 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,puVar2);
          __this_07.m_YMin = (float)extraout_var_05._0_4_;
          __this_07.m_Width = (float)extraout_var_05._4_4_;
          __this_07.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_07,puVar2);
          puVar11 = *(undefined4 **)((int)register0x00000054 + -0xb0);
          uVar17 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          uVar16 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar16,2);
          uVar17 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar17,2);
          *puVar11 = (int)uVar16;
          puVar11[1] = (int)uVar17;
          return;
        }
      }
    }
  }
LAB_000fd538:
  uVar16 = func_0x00e899f0();
  pvVar10 = (void *)((ulonglong)uVar16 >> 0x20);
  iVar7 = (int)uVar16;
  *(undefined4 *)((int)register0x00000054 + -0xe4) = 0xfd53d;
  *(undefined1 **)((int)register0x00000054 + -0xe8) =
       (undefined1 *)((int)register0x00000054 + -0x2c);
  *(undefined4 **)((int)register0x00000054 + -0xec) = puVar11;
  *(undefined **)((int)register0x00000054 + -0xf0) = puVar6;
  *(int *)((int)register0x00000054 + -0xf4) = iVar3;
  *(int *)((int)register0x00000054 + -0xf8) = unaff_r8;
  iVar3 = *(int *)(iVar7 + 0x34);
  if (iVar3 != 0) {
    iVar5 = 4;
    do {
      uVar9 = iVar5 - 4;
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar9) {
        return;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar10 = extraout_r1;
      }
      if (*(int *)(iVar3 + iVar5 * 4) != 0) {
        iVar3 = *(int *)(iVar7 + 0x34);
        if (iVar3 == 0) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar10 = extraout_r1_00;
        }
        __this_00 = *(UISpriteSet **)(iVar3 + iVar5 * 4);
        if (__this_00 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(__this_00,pvVar10);
        pvVar10 = extraout_r1_01;
      }
      iVar3 = *(int *)(iVar7 + 0x34);
      iVar5 = iVar5 + 1;
    } while (iVar3 != 0);
    func_0x00e899f0();
  }
  return;
}
