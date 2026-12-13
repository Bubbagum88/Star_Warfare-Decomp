// NetLoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetLoadingUI__Show (NetLoadingUI_o* __this, int32_t duration, const MethodInfo* method);
// RVA 0x438c80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Show(NetLoadingUI *__this,int duration,void *method)

{
  UIStateManager *pUVar1;
  UIManager *__this_00;
  System_DateTime SStack_20;
  undefined4 uStack_14;
  
  if (cRam00e72e69 == '\0') {
    func_0x00b9583c(0x1c68);
    cRam00e72e69 = '\x01';
  }
  __this->timeout = duration;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_20,(void *)0x0,(void *)0x0);
  *(undefined4 *)&(__this->m_time).ticks._ticks = (undefined4)SStack_20.ticks._ticks;
  *(undefined4 *)((int)&(__this->m_time).ticks._ticks + 4) = SStack_20.ticks._ticks._4_4_;
  (__this->m_time).kind = SStack_20.kind;
  *(undefined4 *)&__this->field_0x64 = uStack_14;
  pUVar1 = __this->stateMgr;
  if (pUVar1 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = pUVar1->m_UIManager;
  if (__this_00 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetEnable(__this_00,false,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
  UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
  return;
}
