// UI3DFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UI3DFrame___ctor (UI3DFrame_o* __this, UnityEngine_Rect_o rect, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o rotation, const MethodInfo* method);
// RVA 0x271890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::_ctor(UI3DFrame *__this,UnityEngine_Rect rect,UnityEngine_Vector3 pos,
                     UnityEngine_Vector3 rotation,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  UIMove *pUVar2;
  int iVar3;
  float fVar4;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  fVar4 = rect.m_XMin;
  if (cRam0141ede0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar1;
    uVar1 = func_0x00e8e7f8(0x464);
    *(undefined4 *)PTR_DAT_0127f58c = uVar1;
    uVar1 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar1;
    cRam0141ede0 = '\x01';
    fVar4 = extraout_s0;
  }
  __this_00 = (void *)func_0x00e919f4(fVar4,*(undefined4 *)PTR_DAT_0127cbdc);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127cbac);
  __this->m_SubModel = __this_00;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  pUVar2 = (UIMove *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f58c);
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  value.m_XMin = extraout_s0_00;
  UIMove::_ctor(pUVar2,(void *)0x0);
  __this->m_UIMove = pUVar2;
  if (pUVar2 != (UIMove *)0x0) {
    uVar1 = 0;
    UIControl::set_Rect((UIControl *)pUVar2,value,method);
    (__this->m_Pos).x = in_stack_00000004;
    (__this->m_Pos).y = in_stack_00000008;
    (__this->m_Pos).z = in_stack_0000000c;
    (__this->m_Rotation).x = in_stack_00000010;
    (__this->m_Rotation).y = in_stack_00000014;
    (__this->m_Rotation).z = in_stack_00000018;
    if (__this->m_SubModel != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x17);
      (*(code *)*puStack_24)(uStack_28);
      pUVar2 = __this->m_UIMove;
      func_0x00e97d5c(&uStack_28,0xf,__this);
      (*(code *)*puStack_24)
                (uStack_28,pUVar2,puStack_24,(code *)*puStack_24,in_stack_00000000,uVar1);
      UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  uVar5 = *(undefined8 *)(iVar3 + 0x50);
  *(undefined4 *)((undefined8 *)uVar6 + 1) = *(undefined4 *)(iVar3 + 0x58);
  *(undefined8 *)uVar6 = uVar5;
  return;
}
