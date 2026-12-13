// UIButtonBase - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonBase__Draw (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0xf9f84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::Draw(UIButtonBase *__this,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar2;
  undefined4 uVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIButtonBase *pUVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  void *extraout_r2_05;
  UIButtonBase *unaff_r4;
  UISpriteX *pUVar8;
  void *pvVar9;
  undefined4 uVar10;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  float *unaff_r8;
  float *unaff_r10;
  void *pvVar11;
  UnityEngine_Rect *unaff_r11;
  int iVar12;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  float fVar13;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined8 uVar14;
  undefined8 uVar15;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  UISpriteX *pUStack_8c;
  float fStack_88;
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141ce18 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce18 = '\x01';
    in_r2 = extraout_r2;
  }
  fStack_74 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_70 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_6c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_48 = 0.0;
  fStack_58 = 0.0;
  fStack_68 = 0.0;
  fStack_78 = 0.0;
  fStack_64 = fStack_74;
  fStack_60 = fStack_70;
  fStack_5c = fStack_6c;
  fStack_54 = fStack_74;
  fStack_50 = fStack_70;
  fStack_4c = fStack_6c;
  fStack_44 = fStack_74;
  fStack_40 = fStack_70;
  fStack_3c = fStack_6c;
  if (__this->m_Enable == false) {
    uVar7 = 2;
  }
  else {
    if (__this->m_State == 1) {
      DrawSpriteSet(__this,1,in_r2);
      pUStack_8c = __this->m_HoverSprite;
      if (pUStack_8c == (UISpriteX *)0x0) {
        return;
      }
      unaff_r11 = &__this->m_Rect;
      fStack_48 = unaff_r11->m_XMin;
      fStack_44 = (__this->m_Rect).m_YMin;
      fStack_40 = (__this->m_Rect).m_Width;
      fStack_3c = (__this->m_Rect).m_Height;
      __this_00.m_YMin = (float)extraout_s1;
      __this_00.m_XMin = (float)extraout_s0;
      __this_00.m_Width = (float)extraout_s2;
      __this_00.m_Height = extraout_s3;
      fVar13 = UnityEngine.Rect::get_x(__this_00,&fStack_48);
      fStack_58 = unaff_r11->m_XMin;
      fStack_54 = (__this->m_Rect).m_YMin;
      fStack_50 = (__this->m_Rect).m_Width;
      fStack_4c = (__this->m_Rect).m_Height;
      __this_01.m_YMin = (float)extraout_s1_00;
      __this_01.m_XMin = fVar13;
      __this_01.m_Width = (float)extraout_s2_00;
      __this_01.m_Height = extraout_s3_00;
      uStack_90 = extraout_r0;
      fVar13 = UnityEngine.Rect::get_width(__this_01,&fStack_58);
      fStack_68 = unaff_r11->m_XMin;
      fStack_64 = (__this->m_Rect).m_YMin;
      fStack_60 = (__this->m_Rect).m_Width;
      fStack_5c = (__this->m_Rect).m_Height;
      __this_02.m_YMin = (float)extraout_s1_01;
      __this_02.m_XMin = fVar13;
      __this_02.m_Width = (float)extraout_s2_01;
      __this_02.m_Height = extraout_s3_01;
      fVar13 = UnityEngine.Rect::get_y(__this_02,&fStack_68);
      fStack_78 = unaff_r11->m_XMin;
      fStack_74 = (__this->m_Rect).m_YMin;
      fStack_70 = (__this->m_Rect).m_Width;
      fStack_6c = (__this->m_Rect).m_Height;
      __this_03.m_YMin = (float)extraout_s1_02;
      __this_03.m_XMin = fVar13;
      __this_03.m_Width = (float)extraout_s2_02;
      __this_03.m_Height = extraout_s3_02;
      UnityEngine.Rect::get_height(__this_03,&fStack_78);
      uVar15 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
      uVar14 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
      unaff_r5 = 0;
      uStack_7c = 0;
      UVar2 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(uStack_90,uStack_90),uVar15,2);
      uStack_80 = 0;
      uVar14 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar14,2);
      UnityEngine.Vector2::_ctor(UVar2,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),&uStack_80);
      fStack_9c = (__this->m_HoverCenterDelta).x;
      fStack_98 = (__this->m_HoverCenterDelta).y;
      uStack_94 = 0;
      UVar2.y = extraout_s1_03;
      UVar2.x = extraout_s0_00;
      b.y = extraout_s3_03;
      b.x = extraout_s2_03;
      UVar2 = UnityEngine.Vector2::op_Addition(&fStack_88,UVar2,b,(void *)0x0);
      (pUStack_8c->m_Position).x = fStack_88;
      (pUStack_8c->m_Position).y = fStack_84;
      pUStack_8c->m_UpdateVertices = true;
      if (pUStack_8c->m_Clip != false) {
        pUStack_8c->m_UpdateUV = true;
      }
      if (__this->m_Parent != (void *)0x0) {
        pUVar8 = __this->m_HoverSprite;
        func_0x00e97d9c(&uStack_38,0,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*uStack_34)(uStack_38,pUVar8);
        return;
      }
      unaff_lr = 0xfe11f;
      uVar14 = func_0x00e899f0(UVar2.x,UVar2.y);
      uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
      pUVar4 = (UIButtonBase *)uVar14;
      in_r2 = extraout_r2_00;
      unaff_r4 = __this;
      unaff_r6 = extraout_r0_01;
      unaff_r7 = (int)register0x00000054 + -8;
      unaff_r8 = &fStack_78;
      unaff_r10 = &fStack_68;
      register0x00000054 = (BADSPACEBASE *)&fStack_9c;
      goto code_r0x000fe120;
    }
    if (__this->m_State != 0) {
      return;
    }
    uVar7 = 0;
  }
  pUVar4 = __this;
code_r0x000fe120:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(UIButtonBase **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(UnityEngine_Rect **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(float **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(float **)((int)register0x00000054 + -0x20) = unaff_r8;
  if (cRam0141ce1c == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce1c = '\x01';
    in_r2 = extraout_r2_01;
  }
  pvVar9 = pUVar4->m_SpriteSet;
  if (pvVar9 != (void *)0x0) {
    iVar12 = 0;
    puVar1 = (undefined1 *)((int)register0x00000054 + -0x28);
    *(undefined **)((int)register0x00000054 + -0x30) = PTR_DAT_0127d394;
    *(undefined **)((int)register0x00000054 + -0x34) = PTR_DAT_0127d8b4;
    do {
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
        in_r2 = extraout_r2_02;
      }
      iVar5 = *(int *)((int)pvVar9 + uVar7 * 4 + 0x10);
      if (iVar5 != 0) {
        in_r2 = *(void **)(iVar5 + 8);
      }
      if (iVar5 == 0 || in_r2 == (void *)0x0) break;
      func_0x00e97d5c(puVar1,0x17);
      iVar5 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                        (*(undefined4 *)((int)register0x00000054 + -0x28));
      if (iVar5 <= iVar12) {
        return;
      }
      pvVar9 = pUVar4->m_SpriteSet;
      if (pvVar9 == (void *)0x0) break;
      pvVar11 = pUVar4->m_Parent;
      iVar5 = extraout_r2_03;
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar5 = extraout_r2_04;
      }
      iVar6 = *(int *)((int)pvVar9 + uVar7 * 4 + 0x10);
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 8);
      }
      if (iVar6 == 0 || iVar5 == 0) break;
      func_0x00e97d5c(puVar1,0x15);
      uVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                        (*(undefined4 *)((int)register0x00000054 + -0x28),iVar12);
      if (pvVar11 == (void *)0x0) break;
      uVar10 = **(undefined4 **)((int)register0x00000054 + -0x30);
      uVar3 = func_0x000ee34c(uVar3,**(undefined4 **)((int)register0x00000054 + -0x34));
      *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar3;
      func_0x00e97d9c(puVar1,0,uVar10,pvVar11);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                (*(undefined4 *)((int)register0x00000054 + -0x28),
                 *(undefined4 *)((int)register0x00000054 + -0x2c));
      pvVar9 = pUVar4->m_SpriteSet;
      iVar12 = iVar12 + 1;
      in_r2 = extraout_r2_05;
    } while (pvVar9 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}
