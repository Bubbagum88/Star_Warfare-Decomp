// UI3DFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UI3DFrame___ctor (UI3DFrame_o* __this, UnityEngine_Rect_o rect, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o rotation, const MethodInfo* method);
// RVA 0x19dc50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::_ctor(UI3DFrame *__this,UnityEngine_Rect rect,UnityEngine_Vector3 pos,
                     UnityEngine_Vector3 rotation,void *method)

{
  void *pvVar1;
  UIMove *__this_00;
  float fVar2;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  
  fVar2 = rect.m_XMin;
  if (cRam00e72358 == '\0') {
    fVar2 = (float)func_0x00b9583c(0x2b8a);
    cRam00e72358 = '\x01';
  }
  pvVar1 = (void *)func_0x00bcd2dc(fVar2,_DAT_00e64d18);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e681f8);
  __this->m_SubModel = pvVar1;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this_00 = (UIMove *)func_0x00bcd2dc(_DAT_00e65bc8);
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  value.m_XMin = extraout_s0;
  UIMove::_ctor(__this_00,(void *)0x0);
  __this->m_UIMove = __this_00;
  if (__this_00 == (UIMove *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  UIControl::set_Rect((UIControl *)__this_00,value,method);
  (__this->m_Pos).x = in_stack_00000004;
  (__this->m_Pos).y = in_stack_00000008;
  (__this->m_Pos).z = in_stack_0000000c;
  (__this->m_Rotation).x = in_stack_00000010;
  (__this->m_Rotation).y = in_stack_00000014;
  (__this->m_Rotation).z = in_stack_00000018;
  pvVar1 = __this->m_SubModel;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar1,_DAT_00e680c4);
  (**(code **)((int)__this->klass + 300))
            (__this,__this->m_UIMove,*(undefined4 *)((int)__this->klass + 0x130));
  __this->m_UIHandler = __this;
  return;
}
