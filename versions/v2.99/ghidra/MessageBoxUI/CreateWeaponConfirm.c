// MessageBoxUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MessageBoxUI__CreateWeaponConfirm (MessageBoxUI_o* __this, System_String_o* msg, int32_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x29b97c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateWeaponConfirm
               (MessageBoxUI *__this,System_String *msg,int flag,byte eventID,void *method)

{
  undefined2 uVar1;
  void *pvVar2;
  System_String *message;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UIDialog *pUVar5;
  void *module;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  UIStateManager *stateMgr;
  undefined4 uVar9;
  int alignment;
  UnitUI *ui;
  UnityEngine_Rect rect;
  undefined1 extraout_var [12];
  UnityEngine_Rect pos;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_60 [20];
  void *pvStack_4c;
  byte bStack_48;
  void *pvStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  Anim *pAStack_38;
  Frame *pFStack_34;
  
  if (cRam00e727d4 == '\0') {
    func_0x00b9583c(0x1af4);
    cRam00e727d4 = '\x01';
  }
  pFStack_34 = (Frame *)0x0;
  pAStack_38 = (Anim *)0x0;
  pvStack_3c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  auStack_60._16_4_ = flag;
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e635dc,auStack_60 + 0x10);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  message = System.String::Concat((void *)0x0,_DAT_00e71724,pvVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  if (__this->m_message != (UIDialog *)0x0) {
    UIPanelX::Clear((UIPanelX *)__this->m_message,(void *)0x0);
    __this->m_message = (UIDialog *)0x0;
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = pRVar3->vUI;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 0x18) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar2 + 0x6c);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = pRVar3->vUI;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 0x15) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  stateMgr = __this->stateMgr;
  pUVar5 = (UIDialog *)func_0x00bcd2dc(_DAT_00e651e8);
  UIDialog::_ctor(pUVar5,stateMgr,1,(void *)0x0);
  __this->m_message = pUVar5;
  if (pUVar5 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::Create(pUVar5,(void *)0x0);
  __this->m_eventID = eventID;
  pUVar5 = __this->m_message;
  if (pUVar5 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar5->klass + 0x124))(pUVar5,*(undefined4 *)((int)pUVar5->klass + 0x128));
  pUVar5 = __this->m_message;
  if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar1 = *(undefined2 *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2a);
  if (pUVar5 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::AddBGFrame(pUVar5,ui,0,(byte)uVar1,(byte)((ushort)uVar1 >> 8),(void *)0x0);
  if (flag != -1) {
    pUVar5 = __this->m_message;
    if (ui == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    rect = UnitUI::GetModulePositionRect((UnitUI *)(auStack_60 + 0x10),(int)ui,0,0,(void *)0x3);
    if (pUVar5 == (UIDialog *)0x0) {
      rect.m_XMin = (float)func_0x00bbf674();
      rect.m_YMin = (float)extraout_var._0_4_;
      rect.m_Width = (float)extraout_var._4_4_;
      rect.m_Height = (float)extraout_var._8_4_;
    }
    UIDialog::AddBGImage
              (pUVar5,rect,(UnitUI *)auStack_60._16_4_,(int)pvStack_4c,bStack_48,pvStack_44);
  }
  uVar4 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar4,2);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined1 *)((int)pvVar2 + 0x11) = 3;
  uVar4 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  module = (void *)func_0x00bd28a4(uVar4,2);
  if (module == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar6 = *(uint *)((int)module + 0xc);
  if (uVar6 == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    uVar6 = *(uint *)((int)module + 0xc);
  }
  *(undefined1 *)((int)module + 0x10) = 2;
  if (uVar6 < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined1 *)((int)module + 0x11) = 4;
  pUVar5 = __this->m_message;
  if (pUVar5 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::AddButton(pUVar5,0,0,ui,2,pvVar2,(void *)0x0);
  pUVar5 = __this->m_message;
  if (pUVar5 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::AddButton(pUVar5,0,1,ui,2,module,(void *)0x0);
  pUVar5 = __this->m_message;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  pos = UnitUI::GetModulePositionRect((UnitUI *)(auStack_60 + 0x10),(int)ui,0,0,(void *)0x6);
  if (pUVar5 == (UIDialog *)0x0) {
    pos.m_XMin = (float)func_0x00bbf674();
    pos.m_YMin = (float)extraout_var_00._0_4_;
    pos.m_Width = (float)extraout_var_00._4_4_;
    pos.m_Height = (float)extraout_var_00._8_4_;
  }
  UIDialog::SetButtonPosition(pUVar5,0,pos,(void *)auStack_60._16_4_);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_60,(int)ui,0,0,(void *)0x4);
  pvStack_40 = (void *)auStack_60._0_4_;
  pvStack_3c = (void *)auStack_60._4_4_;
  pAStack_38 = (Anim *)auStack_60._8_4_;
  pFStack_34 = (Frame *)auStack_60._12_4_;
  pUVar5 = __this->m_message;
  pvVar2 = (void *)func_0x00ae9118(&pvStack_40,0);
  func_0x00ae9138(&pvStack_40,0);
  func_0x00ae9298(&pvStack_40,0);
  color.r = (float)func_0x00ae92b8(&pvStack_40,0);
  color.g = (float)extraout_var_01._0_4_;
  color.b = (float)extraout_var_01._4_4_;
  color.a = (float)extraout_var_01._8_4_;
  if (pUVar5 == (UIDialog *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_02._0_4_;
    color.b = (float)extraout_var_02._4_4_;
    color.a = (float)extraout_var_02._8_4_;
  }
  UIDialog::SetTextShowRect(pUVar5,color.r,color.g,color.b,color.a,pvVar2);
  pUVar5 = __this->m_message;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    color.r = (float)func_0x00ba83b8();
    color.g = (float)extraout_var_03._0_4_;
    color.b = (float)extraout_var_03._4_4_;
    color.a = (float)extraout_var_03._8_4_;
  }
  iVar7 = *(int *)(_DAT_00e64fdc + 0x50);
  alignment = *(int *)(iVar7 + 0x154);
  pvVar2 = *(void **)(iVar7 + 0x158);
  uVar9 = *(undefined4 *)(iVar7 + 0x15c);
  uVar4 = *(undefined4 *)(iVar7 + 0x160);
  if (pUVar5 == (UIDialog *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_04._0_4_;
    color.b = (float)extraout_var_04._4_4_;
    color.a = (float)extraout_var_04._8_4_;
  }
  uVar10 = 0;
  uVar11 = 0;
  UIDialog::SetText(pUVar5,_DAT_00e70fd8,msg,color,alignment,pvVar2);
  pUVar5 = __this->m_message;
  if (pUVar5 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::SetBlock(pUVar5,false,(void *)0x0);
  pcVar8 = *(code **)((int)__this->klass + 300);
  (*pcVar8)(__this,__this->m_message,*(undefined4 *)((int)__this->klass + 0x130),pcVar8,pvVar2,uVar9
            ,uVar4,uVar10,uVar11);
  return;
}
