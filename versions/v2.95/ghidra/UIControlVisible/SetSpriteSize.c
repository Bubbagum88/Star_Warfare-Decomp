// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIControlVisible__SetSpriteSize (UIControlVisible_o* __this, int32_t index, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xf8a10

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteSize
               (UIControlVisible *__this,int index,UnityEngine_Vector2 size,void *method)

{
  UISpriteSet *__this_00;
  undefined8 *puVar1;
  undefined *puVar2;
  void *method_00;
  undefined4 uVar3;
  float extraout_r0;
  float extraout_r0_00;
  int iVar4;
  float fVar5;
  undefined8 *puVar6;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar7;
  undefined8 *extraout_r2;
  undefined8 *puVar8;
  uint extraout_r2_00;
  undefined8 *in_r3;
  void *unaff_r4;
  void *pvVar9;
  undefined8 *puVar10;
  void *unaff_r5;
  int iVar11;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar12;
  undefined8 *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  UnityEngine_Rect UVar13;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar17;
  undefined8 unaff_d11;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auStack_98 [128];
  
  puVar12 = auStack_98 + 0x90;
  pvVar9 = __this->m_SpriteSet;
  if (pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    method_00 = *(void **)((int)pvVar9 + index * 4 + 0x10);
    if (method_00 != (void *)0x0) {
      pvVar7 = method;
      puVar8 = in_r3;
      pvVar9 = unaff_r4;
      method = unaff_r5;
      index = unaff_r6;
      puVar12 = unaff_r7;
      in_r3 = unaff_r8;
      goto code_r0x000fca50;
    }
  }
  register0x00000054 = (BADSPACEBASE *)(auStack_98 + 0x80);
  unaff_lr = 0xfca51;
  uVar21 = func_0x00e899f0();
  pvVar7 = (void *)((ulonglong)uVar21 >> 0x20);
  method_00 = (void *)uVar21;
  puVar8 = extraout_r2;
code_r0x000fca50:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = puVar12;
  *(int *)((int)register0x00000054 + -0xc) = index;
  *(void **)((int)register0x00000054 + -0x10) = method;
  *(void **)((int)register0x00000054 + -0x14) = pvVar9;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined8 **)((int)register0x00000054 + -0x20) = in_r3;
  puVar10 = (undefined8 *)((uint)((int)register0x00000054 + -0x40) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  if (cRam0141cea0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141cea0 = '\x01';
  }
  __this_00 = (UISpriteSet *)(puVar10 + -3);
  __this_00->klass = (void *)0x0;
  __this_00->monitor = (void *)0x0;
  puVar10[-2] = 0;
  UVar13 = UISpriteSet::GetSpritesRect(__this_00,method_00);
  UVar13.m_XMin = UnityEngine.Rect::get_width(UVar13,__this_00);
  UVar13.m_YMin = (float)extraout_var._0_4_;
  UVar13.m_Width = (float)extraout_var._4_4_;
  UVar13.m_Height = (float)extraout_var._8_4_;
  UnityEngine.Rect::get_height(UVar13,__this_00);
  UISpriteSet::GetCenter((UISpriteSet *)(puVar10 + -4),method_00);
  puVar2 = PTR_DAT_0127d8b4;
  if (*(int *)((int)method_00 + 8) != 0) {
    uVar17 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(puVar10 + -4));
    uVar18 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)((int)puVar10 - 0x1c));
    uVar21 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(float)pvVar7 / extraout_r0);
    puVar1 = puVar10 + -1;
    iVar11 = 0;
    uVar22 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),(float)puVar8 / extraout_r0_00);
    fVar5 = extraout_r0_00;
    do {
      func_0x00e97d5c(puVar1,0x17);
      iVar4 = (*(code *)**(undefined4 **)((int)puVar10 - 4))(*(undefined4 *)(puVar10 + -1));
      if (iVar4 <= iVar11) {
        return;
      }
      puVar6 = puVar1;
      if (*(int *)((int)method_00 + 8) == 0) {
LAB_000fcbf8:
        uVar21 = func_0x00e899f0();
        *(undefined4 *)((int)puVar10 - 0x24) = 0xfcbfd;
        *(undefined1 **)(puVar10 + -5) = (undefined1 *)((int)register0x00000054 + -8);
        *(float *)((int)puVar10 - 0x2c) = fVar5;
        *(int *)(puVar10 + -6) = iVar11;
        *(undefined8 **)((int)puVar10 - 0x34) = puVar6;
        iVar11 = *(int *)((int)((ulonglong)uVar21 >> 0x20) + 0x34);
        if (iVar11 != 0) {
          if (*(uint *)(iVar11 + 0xc) <= extraout_r2_00) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar9 = *(void **)(iVar11 + extraout_r2_00 * 4 + 0x10);
          if (pvVar9 != (void *)0x0) {
            UISpriteSet::GetSpriteSize((UISpriteSet *)uVar21,pvVar9);
            return;
          }
        }
        uVar22 = func_0x00e899f0();
        *(undefined4 *)(puVar10 + -7) = 0xfcc2b;
        *(undefined8 **)((int)puVar10 - 0x3c) = puVar10 + -5;
        *(uint *)(puVar10 + -8) = extraout_r2_00;
        *(UISpriteSet **)((int)puVar10 - 0x44) = (UISpriteSet *)uVar21;
        *(undefined8 **)(puVar10 + -9) = puVar8;
        *(undefined4 *)(puVar10 + -0xb) = 0;
        *(undefined4 *)((int)puVar10 - 0x54) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar10 + -10) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar10 - 0x4c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        UVar13 = UISpriteSet::GetSpritesRect
                           ((UISpriteSet *)(puVar10 + -0xb),(void *)((ulonglong)uVar22 >> 0x20));
        __this_01.m_XMin = UnityEngine.Rect::get_width(UVar13,puVar10 + -0xb);
        __this_01.m_YMin = (float)extraout_var_00._0_4_;
        __this_01.m_Width = (float)extraout_var_00._4_4_;
        __this_01.m_Height = (float)extraout_var_00._8_4_;
        UnityEngine.Rect::get_height(__this_01,puVar10 + -0xb);
        *(undefined4 *)uVar22 = extraout_r0_01;
        ((undefined4 *)uVar22)[1] = extraout_r0_02;
        return;
      }
      func_0x00e97d5c(puVar1,0x15);
      uVar3 = (*(code *)**(undefined4 **)((int)puVar10 - 4))(*(undefined4 *)(puVar10 + -1),iVar11);
      fVar5 = (float)func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      if (*(int *)((int)method_00 + 8) == 0) goto LAB_000fcbf8;
      func_0x00e97d5c(puVar1,0x15);
      puVar6 = (undefined8 *)
               (*(code *)**(undefined4 **)((int)puVar10 - 4))(*(undefined4 *)(puVar10 + -1),iVar11);
      iVar4 = func_0x000ee34c(puVar6,*(undefined4 *)puVar2);
      puVar8 = puVar1;
      if ((iVar4 == 0) || (iVar4 = func_0x000ee34c(puVar6,*(undefined4 *)puVar2), fVar5 == 0.0))
      goto LAB_000fcbf8;
      iVar11 = iVar11 + 1;
      auVar14._8_8_ =
           FloatVectorMult(uVar22,CONCAT44(*(undefined4 *)(iVar4 + 0x18),
                                           *(undefined4 *)(iVar4 + 0x18)),2,0x20);
      auVar14._0_8_ =
           FloatVectorMult(uVar21,CONCAT44(*(undefined4 *)(iVar4 + 0x14),
                                           *(undefined4 *)(iVar4 + 0x14)),2,0x20);
      *(int *)((int)fVar5 + 0x14) = (int)auVar14._0_8_;
      *(int *)((int)fVar5 + 0x18) = (int)auVar14._8_8_;
      *(undefined1 *)((int)fVar5 + 100) = 1;
      if (*(char *)((int)fVar5 + 0x6d) != '\0') {
        *(undefined1 *)((int)fVar5 + 0x6c) = 1;
      }
      auVar15._4_12_ = auVar14._4_12_;
      auVar15._0_4_ = *(undefined4 *)((int)fVar5 + 0x1c);
      auVar16._12_4_ = (undefined4)((ulonglong)auVar14._8_8_ >> 0x20);
      auVar16._0_8_ = auVar15._0_8_;
      auVar16._8_4_ = *(undefined4 *)((int)fVar5 + 0x20);
      uVar19 = FloatVectorSub(auVar16._0_8_,uVar17,2,0x20);
      uVar20 = FloatVectorSub(auVar16._8_8_,uVar18,2,0x20);
      uVar19 = FloatVectorMult(uVar21,uVar19,2,0x20);
      uVar20 = FloatVectorMult(uVar22,uVar20,2,0x20);
      uVar19 = FloatVectorAdd(uVar17,uVar19,2);
      uVar20 = FloatVectorAdd(uVar18,uVar20,2);
      *(int *)((int)fVar5 + 0x1c) = (int)uVar19;
      *(int *)((int)fVar5 + 0x20) = (int)uVar20;
      *(undefined1 *)((int)fVar5 + 100) = 1;
      if (*(char *)((int)fVar5 + 0x6d) != '\0') {
        *(undefined1 *)((int)fVar5 + 0x6c) = 1;
      }
    } while (*(int *)((int)method_00 + 8) != 0);
  }
  func_0x00e899f0();
  return;
}
