// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteSet__SetSpriteSize (UISpriteSet_o* __this, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xf8a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteSize(UISpriteSet *__this,UnityEngine_Vector2 size,void *method)

{
  undefined1 *puVar1;
  UISpriteSet *__this_00;
  undefined *puVar2;
  undefined4 uVar3;
  float extraout_r0;
  float extraout_r0_00;
  int iVar4;
  float fVar5;
  undefined4 *puVar6;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *method_00;
  undefined4 *in_r2;
  uint extraout_r2;
  int iVar7;
  UnityEngine_Rect UVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar12;
  undefined8 unaff_d10;
  undefined8 uVar13;
  undefined8 unaff_d11;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  UISpriteSet UStack_98;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  UISpriteSet *pUStack_84;
  undefined1 **ppuStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int iStack_70;
  float fStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  puVar1 = auStack_60 + 0x58;
  if (cRam0141cea0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141cea0 = '\x01';
  }
  __this_00 = (UISpriteSet *)(auStack_60 + 8);
  auStack_58._0_8_ = 0;
  auStack_58._8_8_ = 0;
  UVar8 = GetSpritesRect(__this_00,__this);
  UVar8.m_XMin = UnityEngine.Rect::get_width(UVar8,__this_00);
  UVar8.m_YMin = (float)extraout_var._0_4_;
  UVar8.m_Width = (float)extraout_var._4_4_;
  UVar8.m_Height = (float)extraout_var._8_4_;
  UnityEngine.Rect::get_height(UVar8,__this_00);
  GetCenter((UISpriteSet *)auStack_60,__this);
  puVar2 = PTR_DAT_0127d8b4;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    uVar13 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),auStack_60._0_4_);
    uVar14 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),auStack_60._4_4_);
    uVar17 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(float)method / extraout_r0);
    iVar7 = 0;
    uVar12 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),(float)in_r2 / extraout_r0_00);
    fVar5 = extraout_r0_00;
    do {
      func_0x00e97d5c(&uStack_48,0x17);
      iVar4 = (*(code *)*uStack_44)(uStack_48);
      if (iVar4 <= iVar7) {
        return;
      }
      puVar6 = &uStack_48;
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) {
LAB_000fcbf8:
        uVar17 = func_0x00e899f0();
        pUStack_84 = (UISpriteSet *)uVar17;
        uStack_64 = 0xfcbfd;
        iVar4 = *(int *)((int)((ulonglong)uVar17 >> 0x20) + 0x34);
        puStack_74 = puVar6;
        iStack_70 = iVar7;
        fStack_6c = fVar5;
        puStack_68 = puVar1;
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) <= extraout_r2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          method_00 = *(void **)(iVar4 + extraout_r2 * 4 + 0x10);
          if (method_00 != (void *)0x0) {
            GetSpriteSize(pUStack_84,method_00);
            return;
          }
        }
        uVar17 = func_0x00e899f0();
        uStack_78 = 0xfcc2b;
        UStack_98.monitor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        UStack_98.m_Sprite =
             *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        UStack_98.klass = (void *)0x0;
        puStack_88 = in_r2;
        ppuStack_7c = &puStack_68;
        UVar8 = GetSpritesRect(&UStack_98,(void *)((ulonglong)uVar17 >> 0x20));
        __this_01.m_XMin = UnityEngine.Rect::get_width(UVar8,&UStack_98);
        __this_01.m_YMin = (float)extraout_var_00._0_4_;
        __this_01.m_Width = (float)extraout_var_00._4_4_;
        __this_01.m_Height = (float)extraout_var_00._8_4_;
        UnityEngine.Rect::get_height(__this_01,&UStack_98);
        *(undefined4 *)uVar17 = extraout_r0_01;
        ((undefined4 *)uVar17)[1] = extraout_r0_02;
        return;
      }
      func_0x00e97d5c(&uStack_48,0x15);
      uVar3 = (*(code *)*uStack_44)(uStack_48,iVar7);
      fVar5 = (float)func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) goto LAB_000fcbf8;
      func_0x00e97d5c(&uStack_48,0x15);
      puVar6 = (undefined4 *)(*(code *)*uStack_44)(uStack_48,iVar7);
      iVar4 = func_0x000ee34c(puVar6,*(undefined4 *)puVar2);
      in_r2 = &uStack_48;
      if ((iVar4 == 0) || (iVar4 = func_0x000ee34c(puVar6,*(undefined4 *)puVar2), fVar5 == 0.0))
      goto LAB_000fcbf8;
      iVar7 = iVar7 + 1;
      auVar9._8_8_ = FloatVectorMult(uVar12,CONCAT44(*(undefined4 *)(iVar4 + 0x18),
                                                     *(undefined4 *)(iVar4 + 0x18)),2,0x20);
      auVar9._0_8_ = FloatVectorMult(uVar17,CONCAT44(*(undefined4 *)(iVar4 + 0x14),
                                                     *(undefined4 *)(iVar4 + 0x14)),2,0x20);
      *(int *)((int)fVar5 + 0x14) = (int)auVar9._0_8_;
      *(int *)((int)fVar5 + 0x18) = (int)auVar9._8_8_;
      *(undefined1 *)((int)fVar5 + 100) = 1;
      if (*(char *)((int)fVar5 + 0x6d) != '\0') {
        *(undefined1 *)((int)fVar5 + 0x6c) = 1;
      }
      auVar10._4_12_ = auVar9._4_12_;
      auVar10._0_4_ = *(undefined4 *)((int)fVar5 + 0x1c);
      auVar11._12_4_ = (undefined4)((ulonglong)auVar9._8_8_ >> 0x20);
      auVar11._0_8_ = auVar10._0_8_;
      auVar11._8_4_ = *(undefined4 *)((int)fVar5 + 0x20);
      uVar15 = FloatVectorSub(auVar11._0_8_,uVar13,2,0x20);
      uVar16 = FloatVectorSub(auVar11._8_8_,uVar14,2,0x20);
      uVar15 = FloatVectorMult(uVar17,uVar15,2,0x20);
      uVar16 = FloatVectorMult(uVar12,uVar16,2,0x20);
      uVar15 = FloatVectorAdd(uVar13,uVar15,2);
      uVar16 = FloatVectorAdd(uVar14,uVar16,2);
      *(int *)((int)fVar5 + 0x1c) = (int)uVar15;
      *(int *)((int)fVar5 + 0x20) = (int)uVar16;
      *(undefined1 *)((int)fVar5 + 100) = 1;
      if (*(char *)((int)fVar5 + 0x6d) != '\0') {
        *(undefined1 *)((int)fVar5 + 0x6c) = 1;
      }
    } while (__this->m_Sprite != (System_Collections_ArrayList *)0x0);
  }
  func_0x00e899f0();
  return;
}
