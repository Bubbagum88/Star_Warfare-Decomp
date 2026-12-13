// UIGeometry - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIGeometry__ApplyTransform (UIGeometry_o* __this, UnityEngine_Matrix4x4_o widgetToPanel, bool normals, const MethodInfo* method);
// RVA 0x40124

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::ApplyTransform
               (UIGeometry *__this,UnityEngine_Matrix4x4 widgetToPanel,bool normals,void *method)

{
  UnityEngine_Matrix4x4 __this_00;
  UnityEngine_Matrix4x4 __this_01;
  UnityEngine_Matrix4x4 __this_02;
  UnityEngine_Vector3 item;
  UnityEngine_Vector3 item_00;
  UnityEngine_Vector4 item_01;
  UnityEngine_Vector4 __this_03;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  void *__this_04;
  int iVar8;
  int extraout_r1;
  void *__this_05;
  void *__this_06;
  int iVar9;
  void *__this_07;
  uint uVar10;
  int iVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined8 uVar12;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_02;
  UnityEngine_Vector2 item_02;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  UnityEngine_Vector2 extraout_d0_03;
  float extraout_s1_05;
  UnityEngine_Vector2 item_03;
  undefined8 extraout_d0_04;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float fVar13;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s3;
  float extraout_s3_00;
  float x;
  float y;
  float z;
  float w;
  undefined1 auStackY_170 [128];
  void *in_stack_ffffff10;
  void *in_stack_ffffff14;
  undefined4 in_stack_ffffff18;
  float fVar14;
  undefined4 in_stack_ffffff1c;
  undefined4 in_stack_ffffff20;
  float fVar15;
  undefined4 in_stack_ffffff24;
  float fVar16;
  undefined1 in_stack_ffffff28 [12];
  undefined8 in_stack_ffffff34;
  undefined4 in_stack_ffffff3c;
  void *in_stack_ffffff40;
  undefined4 uStack_bc;
  void *pvStack_b8;
  undefined8 uStack_b4;
  float fStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  uint uStack_94;
  void *apvStack_90 [3];
  undefined8 uStack_84;
  void *pvStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  fStack_50 = widgetToPanel.m01;
  fStack_4c = widgetToPanel.m11;
  fStack_48 = widgetToPanel.m21;
  fStack_44 = widgetToPanel.m31;
  fStack_40 = widgetToPanel.m02;
  fStack_3c = widgetToPanel.m12;
  fStack_54 = widgetToPanel.m30;
  fStack_30 = widgetToPanel.m03;
  fStack_38 = widgetToPanel.m22;
  fStack_34 = widgetToPanel.m32;
  fStack_2c = widgetToPanel.m13;
  fStack_28 = widgetToPanel.m23;
  fStack_24 = widgetToPanel.m33;
  if (cRam0141c0cc == '\0') {
    uVar4 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar4;
    uVar4 = func_0x00e8e864(0x800000b3);
    *(undefined4 *)PTR_DAT_0127c60c = uVar4;
    uVar4 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar4;
    cRam0141c0cc = '\x01';
  }
  pvVar5 = (void *)0x0;
  uStack_6c = 0;
  uStack_78 = 0;
  uStack_64 = 0;
  uStack_70 = 0;
  pvVar7 = __this->verts;
  if (pvVar7 != (void *)0x0) {
    pvVar5 = __this->mRtpVerts;
  }
  if (pvVar7 != (void *)0x0 && pvVar5 != (void *)0x0) {
    iVar9 = *(int *)((int)pvVar7 + 0xc);
    BetterList<Vector3>::Clear(pvVar5,*(void **)PTR_DAT_0127c5dc);
    puVar2 = PTR_DAT_0127c5c8;
    if (iVar9 < 1) {
      return;
    }
    pvVar5 = __this->verts;
    if (pvVar5 != (void *)0x0) {
      iVar9 = *(int *)((int)pvVar5 + 0xc);
      if (iVar9 < 1) {
LAB_0004427a:
        UVar1 = UnityEngine.Vector3::get_back(&uStack_9c,(void *)0x0);
        __this_01.m11 = 0.0;
        __this_01.m01 = (float)uStack_94;
        __this_01.m21 = (float)in_stack_ffffff18;
        __this_01.m31 = (float)in_stack_ffffff1c;
        __this_01.m02 = (float)in_stack_ffffff20;
        __this_01.m12 = (float)in_stack_ffffff24;
        __this_01.m22 = (float)in_stack_ffffff28._0_4_;
        __this_01.m32 = (float)in_stack_ffffff28._4_4_;
        __this_01.m03 = (float)in_stack_ffffff28._8_4_;
        __this_01.m13 = (float)(int)in_stack_ffffff34;
        __this_01.m23 = (float)(int)((ulonglong)in_stack_ffffff34 >> 0x20);
        __this_01.m33 = (float)in_stack_ffffff3c;
        __this_01.m10 = (float)auStack_60;
        __this_01.m00 = (float)&uStack_a8;
        __this_01.m20 = (float)(undefined4)uStack_9c;
        __this_01.m30 = (float)uStack_9c._4_4_;
        UVar1 = UnityEngine.Matrix4x4::MultiplyVector(__this_01,UVar1,in_stack_ffffff40);
        uStack_64 = uStack_a0;
        uStack_6c = uStack_a8;
        UnityEngine.Vector3::get_normalized(UVar1,&uStack_b4);
        (__this->mRtpNormal).z = fStack_ac;
        (__this->mRtpNormal).x = (float)(undefined4)uStack_b4;
        (__this->mRtpNormal).y = (float)uStack_b4._4_4_;
        UVar1 = UnityEngine.Vector3::get_right(apvStack_90 + -0xc,(void *)0x0);
        __this_02.m30 = (float)uStack_bc;
        __this_02.m20 = (float)in_stack_ffffff40;
        __this_02.m11 = 0.0;
        __this_02.m01 = (float)pvStack_b8;
        __this_02.m21 = (float)in_stack_ffffff18;
        __this_02.m31 = (float)in_stack_ffffff1c;
        __this_02.m02 = (float)in_stack_ffffff20;
        __this_02.m12 = (float)in_stack_ffffff24;
        __this_02.m22 = (float)in_stack_ffffff28._0_4_;
        __this_02.m32 = (float)in_stack_ffffff28._4_4_;
        __this_02.m03 = (float)in_stack_ffffff28._8_4_;
        __this_02.m13 = (float)(int)in_stack_ffffff34;
        __this_02.m23 = (float)(int)((ulonglong)in_stack_ffffff34 >> 0x20);
        __this_02.m33 = (float)in_stack_ffffff3c;
        __this_02.m10 = (float)auStack_60;
        __this_02.m00 = (float)(auStackY_170 + 0xa4);
        UVar1 = UnityEngine.Matrix4x4::MultiplyVector(__this_02,UVar1,in_stack_ffffff40);
        UVar1 = UnityEngine.Vector3::get_normalized(UVar1,auStackY_170 + 0x98);
        fVar13 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fVar15 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fVar16 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        fVar14 = 0.0;
        __this_03.w = extraout_s3;
        __this_03.x = UVar1.x;
        __this_03.y = UVar1.y;
        __this_03.z = UVar1.z;
        UnityEngine.Vector4::_ctor(__this_03,x,y,z,w,auStackY_170 + 0x88);
        (__this->mRtpTan).x = fVar14;
        (__this->mRtpTan).y = fVar13;
        (__this->mRtpTan).z = fVar15;
        (__this->mRtpTan).w = fVar16;
        return;
      }
      pvVar7 = (void *)0x0;
      while (pvVar5 != (void *)0x0) {
        __this_07 = __this->mRtpVerts;
        UVar1 = BetterList<Vector3>::get_Item(&uStack_84,(int)pvVar5,pvVar7);
        in_stack_ffffff14 = (void *)0x0;
        __this_00.m11 = 0.0;
        __this_00.m01 = (float)pvStack_7c;
        __this_00.m21 = (float)in_stack_ffffff18;
        __this_00.m31 = (float)in_stack_ffffff1c;
        __this_00.m02 = (float)in_stack_ffffff20;
        __this_00.m12 = (float)in_stack_ffffff24;
        __this_00.m22 = (float)in_stack_ffffff28._0_4_;
        __this_00.m32 = (float)in_stack_ffffff28._4_4_;
        __this_00.m03 = (float)in_stack_ffffff28._8_4_;
        __this_00.m13 = (float)(int)in_stack_ffffff34;
        __this_00.m23 = (float)(int)((ulonglong)in_stack_ffffff34 >> 0x20);
        __this_00.m33 = (float)in_stack_ffffff3c;
        __this_00.m10 = (float)auStack_60;
        __this_00.m00 = (float)apvStack_90;
        __this_00.m20 = (float)(undefined4)uStack_84;
        __this_00.m30 = (float)uStack_84._4_4_;
        in_stack_ffffff10 = pvStack_7c;
        UVar1 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_00,UVar1,in_stack_ffffff40);
        if (__this_07 == (void *)0x0) break;
        in_stack_ffffff10 = *(void **)puVar2;
        BetterList<Vector3>::Add(__this_07,UVar1,apvStack_90[0]);
        pvVar7 = (void *)((int)pvVar7 + 1);
        if (iVar9 <= (int)pvVar7) goto LAB_0004427a;
        pvVar5 = __this->verts;
      }
    }
  }
  iVar9 = func_0x00e899f0();
  uVar12 = CONCAT44(extraout_s1,extraout_s0);
  fVar13 = extraout_s2;
  if (cRam0141c0d0 == '\0') {
    uVar4 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar4;
    uVar4 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b7);
    uVar12 = CONCAT44(extraout_s1_00,extraout_s0_00);
    *(undefined4 *)PTR_DAT_0127c5d4 = uVar4;
    cRam0141c0d0 = '\x01';
    fVar13 = extraout_s2_00;
  }
  puVar3 = PTR_DAT_0127c5d0;
  puVar2 = PTR_DAT_0127c5c8;
  iVar6 = *(int *)(iVar9 + 0x14);
  if ((iVar6 != 0) && (iVar8 = *(int *)(iVar6 + 0xc), 0 < iVar8)) {
    iVar11 = 0;
    if (in_stack_ffffff10 == (void *)0x0) {
LAB_000444f4:
      puVar3 = PTR_DAT_0127c5d0;
      puVar2 = PTR_DAT_0127c5c8;
      for (uVar10 = 0; (int)uVar10 < iVar8; uVar10 = uVar10 + 1) {
        iVar6 = *(int *)(iVar6 + 8);
        if (iVar6 == 0) {
LAB_000445d2:
          func_0x00e899f0();
          return;
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar10) {
          func_0x00e89b48();
          uVar4 = func_0x00e89944();
          uVar12 = CONCAT44(extraout_s1_04,uVar4);
          fVar13 = extraout_s2_06;
        }
        if (__this_04 == (void *)0x0) goto LAB_000445d2;
        iVar8 = *(int *)puVar2;
        item_00.z = fVar13;
        item_00.x = (float)(int)uVar12;
        item_00.y = (float)(int)((ulonglong)uVar12 >> 0x20);
        BetterList<Vector3>::Add(__this_04,item_00,*(void **)(iVar6 + iVar11 * 3 + 0x10));
        iVar6 = *(int *)(iVar9 + 0xc);
        if (iVar6 != 0) {
          iVar8 = *(int *)(iVar6 + 8);
        }
        if (iVar6 == 0 || iVar8 == 0) goto LAB_000445d2;
        item_03 = extraout_d0_03;
        if (*(uint *)(iVar8 + 0xc) <= uVar10) {
          func_0x00e89b48();
          item_03.x = (float)func_0x00e89944();
          item_03.y = extraout_s1_05;
        }
        if (__this_05 == (void *)0x0) goto LAB_000445d2;
        BetterList<Vector2>::Add(__this_05,item_03,*(void **)(iVar8 + iVar11 * 2 + 0x10));
        iVar6 = *(int *)(iVar9 + 0x10);
        if (iVar6 != 0) {
          iVar8 = *(int *)(iVar6 + 8);
        }
        if (iVar6 == 0 || iVar8 == 0) goto LAB_000445d2;
        if (*(uint *)(iVar8 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this_06 == (void *)0x0) goto LAB_000445d2;
        BetterList<Color32>::Add
                  (__this_06,*(UnityEngine_Color32 *)(iVar8 + iVar11 + 0x10),*(void **)puVar3);
        iVar6 = *(int *)(iVar9 + 0x14);
        if (iVar6 == 0) goto LAB_000445d2;
        iVar8 = *(int *)(iVar6 + 0xc);
        iVar11 = iVar11 + 4;
        uVar12 = extraout_d0_04;
        fVar13 = extraout_s2_07;
      }
    }
    else {
      for (uVar10 = 0; (int)uVar10 < iVar8; uVar10 = uVar10 + 1) {
        iVar6 = *(int *)(iVar6 + 8);
        if (iVar6 == 0) goto LAB_000445d2;
        if (*(uint *)(iVar6 + 0xc) <= uVar10) {
          func_0x00e89b48();
          uVar4 = func_0x00e89944();
          uVar12 = CONCAT44(extraout_s1_01,uVar4);
          fVar13 = extraout_s2_01;
        }
        if (__this_04 == (void *)0x0) goto LAB_000445d2;
        iVar8 = *(int *)puVar2;
        UVar1.z = fVar13;
        UVar1.x = (float)(int)uVar12;
        UVar1.y = (float)(int)((ulonglong)uVar12 >> 0x20);
        BetterList<Vector3>::Add(__this_04,UVar1,*(void **)(iVar6 + iVar11 * 3 + 0x10));
        iVar6 = *(int *)(iVar9 + 0xc);
        if (iVar6 != 0) {
          iVar8 = *(int *)(iVar6 + 8);
        }
        if (iVar6 == 0 || iVar8 == 0) goto LAB_000445d2;
        item_02 = extraout_d0;
        if (*(uint *)(iVar8 + 0xc) <= uVar10) {
          func_0x00e89b48();
          item_02.x = (float)func_0x00e89944();
          item_02.y = extraout_s1_02;
        }
        if (__this_05 == (void *)0x0) goto LAB_000445d2;
        BetterList<Vector2>::Add(__this_05,item_02,*(void **)(iVar8 + iVar11 * 2 + 0x10));
        iVar6 = *(int *)(iVar9 + 0x10);
        if (iVar6 != 0) {
          iVar8 = *(int *)(iVar6 + 8);
        }
        if (iVar6 == 0 || iVar8 == 0) goto LAB_000445d2;
        if (*(uint *)(iVar8 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this_06 == (void *)0x0) goto LAB_000445d2;
        BetterList<Color32>::Add
                  (__this_06,*(UnityEngine_Color32 *)(iVar8 + iVar11 + 0x10),*(void **)puVar3);
        item.z = extraout_s2_02;
        item.x = (float)(int)extraout_d0_00;
        item.y = (float)(int)((ulonglong)extraout_d0_00 >> 0x20);
        BetterList<Vector3>::Add(in_stack_ffffff10,item,*(void **)(iVar9 + 0x18));
        if (in_stack_ffffff14 == (void *)0x0) goto LAB_000445d2;
        item_01.z = (float)extraout_s2_03;
        item_01.x = (float)(int)extraout_d0_01;
        item_01.y = (float)(int)((ulonglong)extraout_d0_01 >> 0x20);
        item_01.w = extraout_s3_00;
        BetterList<Vector4>::Add(in_stack_ffffff14,item_01,*(void **)(iVar9 + 0x24));
        iVar6 = *(int *)(iVar9 + 0x14);
        if (iVar6 == 0) {
          iVar6 = func_0x00e899f0();
          uVar12 = CONCAT44(extraout_s1_03,extraout_s0_01);
          iVar8 = extraout_r1;
          fVar13 = extraout_s2_05;
          goto LAB_000444f4;
        }
        iVar11 = iVar11 + 4;
        iVar8 = *(int *)(iVar6 + 0xc);
        uVar12 = extraout_d0_02;
        fVar13 = extraout_s2_04;
      }
    }
  }
  return;
}
