// SpriteCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpriteCamera__SetViewport (SpriteCamera_o* __this, UnityEngine_Rect_o range, const MethodInfo* method);
// RVA 0xf4480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteCamera::SetViewport(SpriteCamera *__this,UnityEngine_Rect range,void *method)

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
  UnityEngine_Rect range_00;
  UnityEngine_Vector2 UVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  int iVar2;
  SpriteCamera *__this_12;
  undefined4 *method_00;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  float in_r2;
  undefined4 extraout_r2;
  float extraout_r2_00;
  float in_r3;
  undefined4 extraout_r3;
  float extraout_r3_00;
  void **method_01;
  UnityEngine_Transform *__this_13;
  UnityEngine_Camera *pUVar3;
  void *method_02;
  float fVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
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
  float y;
  float left;
  float z;
  float top;
  float width;
  float height;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float in_stack_00000000;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  SpriteCamera *pSStack_60;
  void **ppvStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  void *pvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  
  method_01 = (void **)0x0;
  uStack_34 = in_stack_00000000;
  __this_13 = __this->m_Transform;
  pvStack_40 = method;
  fStack_3c = in_r2;
  fStack_38 = in_r3;
  fVar4 = UnityEngine.Rect::get_xMin(range,&pvStack_40);
  __this_01.m_YMin = (float)extraout_s1;
  __this_01.m_XMin = fVar4;
  __this_01.m_Width = (float)extraout_s2;
  __this_01.m_Height = extraout_s3;
  fVar4 = UnityEngine.Rect::get_xMax(__this_01,&pvStack_40);
  __this_02.m_YMin = (float)extraout_s1_00;
  __this_02.m_XMin = fVar4;
  __this_02.m_Width = (float)extraout_s2_00;
  __this_02.m_Height = extraout_s3_00;
  fVar4 = UnityEngine.Rect::get_yMin(__this_02,&pvStack_40);
  __this_03.m_YMin = (float)extraout_s1_01;
  __this_03.m_XMin = fVar4;
  __this_03.m_Width = (float)extraout_s2_01;
  __this_03.m_Height = extraout_s3_01;
  UnityEngine.Rect::get_yMax(__this_03,&pvStack_40);
  uVar6 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),2
                        );
  uVar5 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                         CONCAT44(extraout_r0_02,extraout_r0_02),2);
  uStack_48 = 0;
  pvStack_4c = (void *)0x0;
  uStack_44 = 0;
  uStack_50 = 0;
  uVar6 = FloatVectorMult(uVar6,0x3f0000003f000000,2,0x20);
  uVar5 = FloatVectorMult(uVar5,0x3f0000003f000000,2,0x20);
  __this_00.z = (float)uVar5;
  __this_00.x = (float)(int)uVar6;
  __this_00.y = (float)(int)((ulonglong)uVar6 >> 0x20);
  UnityEngine.Vector3::_ctor(__this_00,(float)((ulonglong)uVar5 >> 0x20),y,z,&pvStack_4c);
  if (__this_13 != (UnityEngine_Transform *)0x0) {
    uStack_50 = 0;
    value.y = (float)extraout_s1_02;
    value.x = (float)extraout_s0;
    value.z = extraout_s2_02;
    UnityEngine.Transform::set_position(__this_13,value,pvStack_4c);
    method_01 = &pvStack_40;
    pUVar3 = __this->m_Camera;
    __this_04.m_YMin = (float)extraout_s1_03;
    __this_04.m_XMin = (float)extraout_s0_00;
    __this_04.m_Width = (float)extraout_s2_03;
    __this_04.m_Height = extraout_s3_02;
    fVar4 = UnityEngine.Rect::get_width(__this_04,method_01);
    __this_05.m_YMin = (float)extraout_s1_04;
    __this_05.m_XMin = fVar4;
    __this_05.m_Width = (float)extraout_s2_04;
    __this_05.m_Height = extraout_s3_03;
    UnityEngine.Rect::get_height(__this_05,method_01);
    if (pUVar3 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_aspect
                (pUVar3,extraout_r0_03 / extraout_r0_04,(void *)(extraout_r0_03 / extraout_r0_04));
      pUVar3 = __this->m_Camera;
      __this_06.m_YMin = (float)extraout_s1_05;
      __this_06.m_XMin = (float)extraout_s0_01;
      __this_06.m_Width = (float)extraout_s2_05;
      __this_06.m_Height = extraout_s3_04;
      UnityEngine.Rect::get_height(__this_06,&pvStack_40);
      if (pUVar3 != (UnityEngine_Camera *)0x0) {
        uVar6 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
        UnityEngine.Camera::set_orthographicSize(pUVar3,(float)uVar6,(void *)(float)uVar6);
        (__this->m_Range).m_XMin = (float)pvStack_40;
        (__this->m_Range).m_YMin = fStack_3c;
        (__this->m_Range).m_Width = fStack_38;
        (__this->m_Range).m_Height = uStack_34;
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_54 = 0xf8595;
  uVar6 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),0x3f0000003f000000,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(uStack_50,uStack_50),0x3f0000003f000000,2,0x20);
  uVar6 = FloatVectorSub(CONCAT44(extraout_r1,extraout_r1),uVar6,2,0x20);
  uVar5 = FloatVectorSub(CONCAT44(extraout_r2,extraout_r2),uVar5,2,0x20);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_70 = (void *)0x0;
  __this_07.m_Width = (float)(int)uVar5;
  __this_07.m_XMin = (float)(int)uVar6;
  __this_07.m_YMin = (float)(int)((ulonglong)uVar6 >> 0x20);
  __this_07.m_Height = (float)((ulonglong)uVar5 >> 0x20);
  pSStack_60 = __this;
  ppvStack_5c = method_01;
  iStack_58 = (int)register0x00000054 + -8;
  UnityEngine.Rect::_ctor(__this_07,left,top,width,height,&pvStack_70);
  if (*(SpriteCamera **)(iVar2 + 0x1c) != (SpriteCamera *)0x0) {
    range_00.m_YMin = (float)extraout_s1_06;
    range_00.m_XMin = (float)extraout_s0_02;
    range_00.m_Width = (float)extraout_s2_06;
    range_00.m_Height = extraout_s3_05;
    SetViewport(*(SpriteCamera **)(iVar2 + 0x1c),range_00,pvStack_70);
    return;
  }
  __this_12 = (SpriteCamera *)func_0x00e899f0();
  if (*(void **)(extraout_r1_00 + 0x1c) == (void *)0x0) {
    method_00 = (undefined4 *)func_0x00e899f0();
    method_02 = (void *)(extraout_r1_01 + 0x1c);
    __this_08.m_YMin = (float)extraout_s1_08;
    __this_08.m_XMin = (float)extraout_s0_04;
    __this_08.m_Width = (float)extraout_s2_07;
    __this_08.m_Height = extraout_s3_06;
    UnityEngine.Rect::get_x(__this_08,method_02);
    iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    __this_09.m_YMin = (float)extraout_s1_09;
    __this_09.m_XMin = (float)extraout_s0_05;
    __this_09.m_Width = (float)extraout_s2_08;
    __this_09.m_Height = extraout_s3_07;
    fVar4 = UnityEngine.Rect::get_width(__this_09,method_02);
    __this_10.m_YMin = (float)extraout_s1_10;
    __this_10.m_XMin = fVar4;
    __this_10.m_Width = (float)extraout_s2_09;
    __this_10.m_Height = extraout_s3_08;
    UnityEngine.Rect::get_y(__this_10,method_02);
    uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar6 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    __this_11.m_YMin = extraout_r3_00;
    __this_11.m_XMin = extraout_r3_00;
    __this_11.m_Width = (float)uVar6;
    __this_11.m_Height = (float)((ulonglong)uVar6 >> 0x20);
    UnityEngine.Rect::get_height(__this_11,method_02);
    uVar7 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                            CONCAT44(extraout_r2_00,extraout_r2_00 / (float)uVar5),2,0x20);
    uVar6 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),
                            CONCAT44((int)((ulonglong)uVar5 >> 0x20),extraout_r3_00 / (float)uVar6),
                            2,0x20);
    *method_00 = 0;
    UVar1 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar7,2);
    method_00[1] = 0;
    uVar6 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar6,2);
    UnityEngine.Vector2::_ctor(UVar1,(float)uVar6,(float)((ulonglong)uVar6 >> 0x20),method_00);
    return;
  }
  UVar1.y = extraout_s1_07;
  UVar1.x = extraout_s0_03;
  ScreenToWorld(__this_12,UVar1,*(void **)(extraout_r1_00 + 0x1c));
  return;
}
