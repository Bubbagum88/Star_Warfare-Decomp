// Sprite2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite2DManager__SetViewport (Sprite2DManager_o* __this, UnityEngine_Rect_o range, const MethodInfo* method);
// RVA 0xf4460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::SetViewport(Sprite2DManager *__this,UnityEngine_Rect range,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect range_00;
  UnityEngine_Vector2 UVar1;
  int iVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  int iVar3;
  SpriteCamera *__this_13;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  float extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  float extraout_r3_01;
  undefined4 *puVar4;
  UnityEngine_Transform *__this_14;
  UnityEngine_Camera *pUVar5;
  void *method_00;
  undefined4 extraout_s0;
  float fVar6;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  float extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float y;
  float left;
  float z;
  float top;
  float width;
  float height;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 *puStack_6c;
  int **ppiStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  void *pvStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  if (__this->m_SpriteCamera != (SpriteCamera *)0x0) {
    SpriteCamera::SetViewport(__this->m_SpriteCamera,range,method);
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_14 = 0xf847f;
  puVar4 = (undefined4 *)0x0;
  uStack_44 = uStack_10;
  __this_14 = *(UnityEngine_Transform **)(iVar2 + 0x14);
  __this_01.m_YMin = (float)extraout_s1;
  __this_01.m_XMin = (float)extraout_s0;
  __this_01.m_Width = (float)extraout_s2;
  __this_01.m_Height = extraout_s3;
  uStack_50 = extraout_r1;
  uStack_4c = extraout_r2;
  uStack_48 = extraout_r3;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  fVar6 = UnityEngine.Rect::get_xMin(__this_01,&uStack_50);
  __this_02.m_YMin = (float)extraout_s1_00;
  __this_02.m_XMin = fVar6;
  __this_02.m_Width = (float)extraout_s2_00;
  __this_02.m_Height = extraout_s3_00;
  fVar6 = UnityEngine.Rect::get_xMax(__this_02,&uStack_50);
  __this_03.m_YMin = (float)extraout_s1_01;
  __this_03.m_XMin = fVar6;
  __this_03.m_Width = (float)extraout_s2_01;
  __this_03.m_Height = extraout_s3_01;
  fVar6 = UnityEngine.Rect::get_yMin(__this_03,&uStack_50);
  __this_04.m_YMin = (float)extraout_s1_02;
  __this_04.m_XMin = fVar6;
  __this_04.m_Width = (float)extraout_s2_02;
  __this_04.m_Height = extraout_s3_02;
  UnityEngine.Rect::get_yMax(__this_04,&uStack_50);
  uVar8 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),2
                        );
  uVar7 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                         CONCAT44(extraout_r0_02,extraout_r0_02),2);
  uStack_58 = 0;
  pvStack_5c = (void *)0x0;
  uStack_54 = 0;
  uStack_60 = 0;
  uVar8 = FloatVectorMult(uVar8,0x3f0000003f000000,2,0x20);
  uVar7 = FloatVectorMult(uVar7,0x3f0000003f000000,2,0x20);
  __this_00.z = (float)uVar7;
  __this_00.x = (float)(int)uVar8;
  __this_00.y = (float)(int)((ulonglong)uVar8 >> 0x20);
  UnityEngine.Vector3::_ctor(__this_00,(float)((ulonglong)uVar7 >> 0x20),y,z,&pvStack_5c);
  if (__this_14 != (UnityEngine_Transform *)0x0) {
    uStack_60 = 0;
    value.y = (float)extraout_s1_03;
    value.x = (float)extraout_s0_00;
    value.z = extraout_s2_03;
    UnityEngine.Transform::set_position(__this_14,value,pvStack_5c);
    puVar4 = &uStack_50;
    pUVar5 = *(UnityEngine_Camera **)(iVar2 + 0x18);
    __this_05.m_YMin = (float)extraout_s1_04;
    __this_05.m_XMin = (float)extraout_s0_01;
    __this_05.m_Width = (float)extraout_s2_04;
    __this_05.m_Height = extraout_s3_03;
    fVar6 = UnityEngine.Rect::get_width(__this_05,puVar4);
    __this_06.m_YMin = (float)extraout_s1_05;
    __this_06.m_XMin = fVar6;
    __this_06.m_Width = (float)extraout_s2_05;
    __this_06.m_Height = extraout_s3_04;
    UnityEngine.Rect::get_height(__this_06,puVar4);
    if (pUVar5 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_aspect
                (pUVar5,extraout_r0_03 / extraout_r0_04,(void *)(extraout_r0_03 / extraout_r0_04));
      pUVar5 = *(UnityEngine_Camera **)(iVar2 + 0x18);
      __this_07.m_YMin = (float)extraout_s1_06;
      __this_07.m_XMin = (float)extraout_s0_02;
      __this_07.m_Width = (float)extraout_s2_06;
      __this_07.m_Height = extraout_s3_05;
      UnityEngine.Rect::get_height(__this_07,&uStack_50);
      if (pUVar5 != (UnityEngine_Camera *)0x0) {
        uVar8 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
        UnityEngine.Camera::set_orthographicSize(pUVar5,(float)uVar8,(void *)(float)uVar8);
        *(undefined4 *)(iVar2 + 0x1c) = uStack_50;
        *(undefined4 *)(iVar2 + 0x20) = uStack_4c;
        *(undefined4 *)(iVar2 + 0x24) = uStack_48;
        *(undefined4 *)(iVar2 + 0x28) = uStack_44;
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_64 = 0xf8595;
  uVar8 = FloatVectorMult(CONCAT44(extraout_r3_00,extraout_r3_00),0x3f0000003f000000,2,0x20);
  uVar7 = FloatVectorMult(CONCAT44(uStack_60,uStack_60),0x3f0000003f000000,2,0x20);
  uVar8 = FloatVectorSub(CONCAT44(extraout_r1_00,extraout_r1_00),uVar8,2,0x20);
  uVar7 = FloatVectorSub(CONCAT44(extraout_r2_00,extraout_r2_00),uVar7,2,0x20);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_80 = (void *)0x0;
  __this_08.m_Width = (float)(int)uVar7;
  __this_08.m_XMin = (float)(int)uVar8;
  __this_08.m_YMin = (float)(int)((ulonglong)uVar8 >> 0x20);
  __this_08.m_Height = (float)((ulonglong)uVar7 >> 0x20);
  iStack_70 = iVar2;
  puStack_6c = puVar4;
  ppiStack_68 = &piStack_18;
  UnityEngine.Rect::_ctor(__this_08,left,top,width,height,&pvStack_80);
  if (*(SpriteCamera **)(iVar3 + 0x1c) != (SpriteCamera *)0x0) {
    range_00.m_YMin = (float)extraout_s1_07;
    range_00.m_XMin = (float)extraout_s0_03;
    range_00.m_Width = (float)extraout_s2_07;
    range_00.m_Height = extraout_s3_06;
    SpriteCamera::SetViewport(*(SpriteCamera **)(iVar3 + 0x1c),range_00,pvStack_80);
    return;
  }
  __this_13 = (SpriteCamera *)func_0x00e899f0();
  if (*(void **)(extraout_r1_01 + 0x1c) == (void *)0x0) {
    puVar4 = (undefined4 *)func_0x00e899f0();
    method_00 = (void *)(extraout_r1_02 + 0x1c);
    __this_09.m_YMin = (float)extraout_s1_09;
    __this_09.m_XMin = (float)extraout_s0_05;
    __this_09.m_Width = (float)extraout_s2_08;
    __this_09.m_Height = extraout_s3_07;
    UnityEngine.Rect::get_x(__this_09,method_00);
    iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    __this_10.m_YMin = (float)extraout_s1_10;
    __this_10.m_XMin = (float)extraout_s0_06;
    __this_10.m_Width = (float)extraout_s2_09;
    __this_10.m_Height = extraout_s3_08;
    fVar6 = UnityEngine.Rect::get_width(__this_10,method_00);
    __this_11.m_YMin = (float)extraout_s1_11;
    __this_11.m_XMin = fVar6;
    __this_11.m_Width = (float)extraout_s2_10;
    __this_11.m_Height = extraout_s3_09;
    UnityEngine.Rect::get_y(__this_11,method_00);
    uVar7 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar8 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    __this_12.m_YMin = extraout_r3_01;
    __this_12.m_XMin = extraout_r3_01;
    __this_12.m_Width = (float)uVar8;
    __this_12.m_Height = (float)((ulonglong)uVar8 >> 0x20);
    UnityEngine.Rect::get_height(__this_12,method_00);
    uVar9 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                            CONCAT44(extraout_r2_01,extraout_r2_01 / (float)uVar7),2,0x20);
    uVar8 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),
                            CONCAT44((int)((ulonglong)uVar7 >> 0x20),extraout_r3_01 / (float)uVar8),
                            2,0x20);
    *puVar4 = 0;
    UVar1 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar9,2);
    puVar4[1] = 0;
    uVar8 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar8,2);
    UnityEngine.Vector2::_ctor(UVar1,(float)uVar8,(float)((ulonglong)uVar8 >> 0x20),puVar4);
    return;
  }
  UVar1.y = extraout_s1_08;
  UVar1.x = extraout_s0_04;
  SpriteCamera::ScreenToWorld(__this_13,UVar1,*(void **)(extraout_r1_01 + 0x1c));
  return;
}
