// UISliderNum - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderNum__Create (UISliderNum_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x90d58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Create(UISliderNum *__this,UnitUI *ui,int frame,int module,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r2;
  undefined8 uVar1;
  UnityEngine_Rect UVar2;
  undefined1 extraout_var [12];
  UnitUI UStack_3c;
  Anim *pAStack_24;
  Frame *pFStack_20;
  
  UStack_3c.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_24 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_20 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_3c.vModule = (void *)0x0;
  if (ui == (UnitUI *)0x0) {
    uVar1 = func_0x00e899f0();
    *(undefined4 *)((int)uVar1 + 0x5c) = extraout_r2;
    *(int *)((int)uVar1 + 0x60) = (int)((ulonglong)uVar1 >> 0x20);
    return;
  }
  UVar2 = UnitUI::GetModulePositionRect(&UStack_3c,(int)ui,0,frame,(void *)module);
  UStack_3c.vModule = UStack_3c.klass;
  UStack_3c.sDibInfo = UStack_3c.monitor;
  pAStack_24 = UStack_3c.vAnim;
  pFStack_20 = UStack_3c.vFrame;
  UnityEngine.Rect::get_width(UVar2,&UStack_3c.vModule);
  UVar2._8_8_ = extraout_var._4_8_;
  UVar2._0_8_ = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
  __this->m_IconWidth = (int)UVar2._0_8_;
  UnityEngine.Rect::get_height(UVar2,&UStack_3c.vModule);
  uVar1 = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
  __this->m_IconHeight = (int)uVar1;
  __this->m_maxPos = 10000;
  __this->m_minPos = 0;
  __this->m_UIHandler = __this;
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
  return;
}
