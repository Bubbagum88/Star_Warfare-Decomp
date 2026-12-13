// SpriteCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpriteCamera__SetViewport (SpriteCamera_o* __this, UnityEngine_Rect_o range, const MethodInfo* method);
// RVA 0x10fc98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteCamera::SetViewport(SpriteCamera *__this,UnityEngine_Rect range,void *method)

{
  UnityEngine_Vector3 value;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float extraout_r0;
  float extraout_r0_00;
  float in_r2;
  float in_r3;
  UnityEngine_Transform *__this_00;
  UnityEngine_Camera *pUVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar7;
  float extraout_s2;
  float extraout_s2_00;
  float in_stack_00000000;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  void *pvStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  fStack_34 = in_stack_00000000;
  __this_00 = __this->m_Transform;
  pvStack_40 = method;
  fStack_3c = in_r2;
  fStack_38 = in_r3;
  fVar1 = (float)func_0x00ae9204(&pvStack_40,0);
  fVar2 = (float)func_0x00ae924c(&pvStack_40,0);
  fVar3 = (float)func_0x00ae920c(&pvStack_40,0);
  fVar4 = (float)func_0x00ae9260(&pvStack_40,0);
  uStack_48 = 0;
  uStack_4c = 0;
  pvStack_50 = (void *)0x0;
  func_0x00ae7d38(&pvStack_50,(fVar1 + fVar2) * 0.5,(fVar3 + fVar4) * 0.5,0,0);
  uVar6 = extraout_s0;
  uVar7 = extraout_s1;
  fVar1 = extraout_s2;
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar6 = extraout_s0_00;
    uVar7 = extraout_s1_00;
    fVar1 = extraout_s2_00;
  }
  value.y = (float)uVar7;
  value.x = (float)uVar6;
  value.z = fVar1;
  UnityEngine.Transform::set_position(__this_00,value,pvStack_50);
  pUVar5 = __this->m_Camera;
  fVar1 = (float)func_0x00ae9298(&pvStack_40,0);
  fVar2 = (float)func_0x00ae92b8(&pvStack_40,0);
  if (pUVar5 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Camera::set_aspect(pUVar5,fVar1 / fVar2,(void *)(fVar1 / fVar2));
  pUVar5 = __this->m_Camera;
  fVar1 = (float)func_0x00ae92b8(&pvStack_40,0);
  if (pUVar5 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Camera::set_orthographicSize(pUVar5,fVar1 * 0.5,(void *)(fVar1 * 0.5));
  pUVar5 = __this->m_Camera;
  if (pUVar5 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
    UnityEngine.Camera::get_orthographicSize((UnityEngine_Camera *)0x0,(void *)0x0);
    func_0x00bbf674();
    fVar1 = extraout_r0_00;
  }
  else {
    UnityEngine.Camera::get_orthographicSize(pUVar5,(void *)0x0);
    fVar1 = extraout_r0;
  }
  UnityEngine.Camera::set_orthographicSize(pUVar5,fVar1 + -4.0,(void *)(fVar1 + -4.0));
  (__this->m_Range).m_XMin = (float)pvStack_40;
  (__this->m_Range).m_YMin = fStack_3c;
  (__this->m_Range).m_Width = fStack_38;
  (__this->m_Range).m_Height = fStack_34;
  return;
}
