// Sprite2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite2DManager__SetViewport (Sprite2DManager_o* __this, UnityEngine_Vector2_o position, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xf4594

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::SetViewport
               (Sprite2DManager *__this,UnityEngine_Vector2 position,UnityEngine_Vector2 size,
               void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect range;
  UnityEngine_Vector2 UVar1;
  SpriteCamera *__this_05;
  undefined4 *method_00;
  undefined4 extraout_r0;
  int iVar2;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 in_r2;
  float extraout_r2;
  undefined4 in_r3;
  float extraout_r3;
  void *method_01;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar3;
  undefined4 extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  void *pvStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar5 = FloatVectorMult(CONCAT44(in_r3,in_r3),0x3f0000003f000000,2,0x20);
  uVar4 = FloatVectorMult(CONCAT44(in_stack_00000000,in_stack_00000000),0x3f0000003f000000,2,0x20);
  uVar5 = FloatVectorSub(CONCAT44(method,method),uVar5,2,0x20);
  uVar4 = FloatVectorSub(CONCAT44(in_r2,in_r2),uVar4,2,0x20);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_20 = (void *)0x0;
  __this_00.m_Width = (float)(int)uVar4;
  __this_00.m_XMin = (float)(int)uVar5;
  __this_00.m_YMin = (float)(int)((ulonglong)uVar5 >> 0x20);
  __this_00.m_Height = (float)((ulonglong)uVar4 >> 0x20);
  UnityEngine.Rect::_ctor(__this_00,in_s4,in_s5,in_s6,in_s7,&pvStack_20);
  if (__this->m_SpriteCamera != (SpriteCamera *)0x0) {
    range.m_YMin = (float)extraout_s1;
    range.m_XMin = (float)extraout_s0;
    range.m_Width = (float)extraout_s2;
    range.m_Height = extraout_s3;
    SpriteCamera::SetViewport(__this->m_SpriteCamera,range,pvStack_20);
    return;
  }
  __this_05 = (SpriteCamera *)func_0x00e899f0();
  if (*(void **)(extraout_r1 + 0x1c) == (void *)0x0) {
    method_00 = (undefined4 *)func_0x00e899f0();
    method_01 = (void *)(extraout_r1_00 + 0x1c);
    __this_01.m_YMin = (float)extraout_s1_01;
    __this_01.m_XMin = (float)extraout_s0_01;
    __this_01.m_Width = (float)extraout_s2_00;
    __this_01.m_Height = extraout_s3_00;
    UnityEngine.Rect::get_x(__this_01,method_01);
    iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    __this_02.m_YMin = (float)extraout_s1_02;
    __this_02.m_XMin = (float)extraout_s0_02;
    __this_02.m_Width = (float)extraout_s2_01;
    __this_02.m_Height = extraout_s3_01;
    fVar3 = UnityEngine.Rect::get_width(__this_02,method_01);
    __this_03.m_YMin = (float)extraout_s1_03;
    __this_03.m_XMin = fVar3;
    __this_03.m_Width = (float)extraout_s2_02;
    __this_03.m_Height = extraout_s3_02;
    UnityEngine.Rect::get_y(__this_03,method_01);
    uVar4 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    __this_04.m_YMin = extraout_r3;
    __this_04.m_XMin = extraout_r3;
    __this_04.m_Width = (float)uVar5;
    __this_04.m_Height = (float)((ulonglong)uVar5 >> 0x20);
    UnityEngine.Rect::get_height(__this_04,method_01);
    uVar6 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                            CONCAT44(extraout_r2,extraout_r2 / (float)uVar4),2,0x20);
    uVar5 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                            CONCAT44((int)((ulonglong)uVar4 >> 0x20),extraout_r3 / (float)uVar5),2,
                            0x20);
    *method_00 = 0;
    UVar1 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar6,2);
    method_00[1] = 0;
    uVar5 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar5,2);
    UnityEngine.Vector2::_ctor(UVar1,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),method_00);
    return;
  }
  UVar1.y = extraout_s1_00;
  UVar1.x = extraout_s0_00;
  SpriteCamera::ScreenToWorld(__this_05,UVar1,*(void **)(extraout_r1 + 0x1c));
  return;
}
