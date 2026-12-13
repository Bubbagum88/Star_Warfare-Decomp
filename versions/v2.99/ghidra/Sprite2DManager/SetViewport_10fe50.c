// Sprite2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2DManager__SetViewport (Sprite2DManager_o* __this, UnityEngine_Vector2_o position, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0x10fe50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::SetViewport
               (Sprite2DManager *__this,UnityEngine_Vector2 position,UnityEngine_Vector2 size,
               void *method)

{
  UnityEngine_Rect range;
  void *method_00;
  float in_r2;
  float in_r3;
  SpriteCamera *__this_00;
  float fVar1;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar3;
  float fVar4;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar5;
  float extraout_s3;
  float extraout_s3_00;
  float in_stack_00000000;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  fVar4 = (float)method - in_r3 * 0.5;
  fVar1 = in_r2 - in_stack_00000000 * 0.5;
  func_0x00ae90c0(fVar1,position.y,fVar4,size.y,&pvStack_30,fVar4,fVar1);
  method_00 = pvStack_30;
  __this_00 = __this->m_SpriteCamera;
  uVar2 = extraout_s0;
  uVar3 = extraout_s1;
  uVar5 = extraout_s2;
  fVar1 = extraout_s3;
  if (__this_00 == (SpriteCamera *)0x0) {
    func_0x00bbf674();
    uVar2 = extraout_s0_00;
    uVar3 = extraout_s1_00;
    uVar5 = extraout_s2_00;
    fVar1 = extraout_s3_00;
  }
  range.m_YMin = (float)uVar3;
  range.m_XMin = (float)uVar2;
  range.m_Width = (float)uVar5;
  range.m_Height = fVar1;
  SpriteCamera::SetViewport(__this_00,range,method_00);
  return;
}
