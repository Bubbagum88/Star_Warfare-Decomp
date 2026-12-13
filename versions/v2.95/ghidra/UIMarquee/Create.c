// UIMarquee - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIMarquee__Create (UIMarquee_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x8516c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Create(UIMarquee *__this,UnitUI *ui,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  UnitUI UStack_44;
  Anim *pAStack_2c;
  Frame *pFStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  UStack_44.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_2c = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_28 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_44.vModule = (void *)0x0;
  if (ui == (UnitUI *)0x0) {
    uVar2 = func_0x00e899f0();
    iVar1 = (int)uVar2;
    *(int *)(iVar1 + 0x5c) = (int)((ulonglong)uVar2 >> 0x20);
    *(undefined4 *)(iVar1 + 0x60) = extraout_r2;
    *(undefined4 *)(iVar1 + 100) = extraout_r3;
    return;
  }
  UVar3 = UnitUI::GetModulePositionRect(&UStack_44,(int)ui,0,1,(void *)0x0);
  UStack_44.vModule = UStack_44.klass;
  UStack_44.sDibInfo = UStack_44.monitor;
  pAStack_2c = UStack_44.vAnim;
  pFStack_28 = UStack_44.vFrame;
  UnityEngine.Rect::get_width(UVar3,&UStack_44.vModule);
  UVar3._8_8_ = extraout_var._4_8_;
  UVar3._0_8_ = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
  __this->m_IconWidth = (int)UVar3._0_8_;
  UnityEngine.Rect::get_height(UVar3,&UStack_44.vModule);
  uVar2 = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
  __this->m_IconHeight = (int)uVar2;
  __this->m_deltaTime = 0.016;
  __this->m_velocity = 0.0;
  __this->m_velocityMin = -20.0;
  __this->m_velocityMax = -1.0;
  __this->m_destIndex = -1;
  __this->m_bStop = true;
  __this->m_UIHandler = __this;
  func_0x00e97d5c(&uStack_24,0xe,__this);
  (*(code *)*puStack_20)(uStack_24);
  return;
}
