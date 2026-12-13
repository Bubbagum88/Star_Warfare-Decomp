// MessageBoxUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MessageBoxUI__CreateConfirmMovie (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x2800f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateConfirmMovie
               (MessageBoxUI *__this,System_String *msg,byte flag,byte eventID,void *method)

{
  undefined2 uVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UIDialog *pUVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  code *pcVar8;
  void *pvVar9;
  UIStateManager *stateMgr;
  undefined4 uVar10;
  int alignment;
  UnitUI *ui;
  UnityEngine_Rect rect;
  undefined1 extraout_var [12];
  UnityEngine_Rect pos;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect pos_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [20];
  void *pvStack_4c;
  byte bStack_48;
  void *pvStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  Anim *pAStack_38;
  Frame *pFStack_34;
  
  if (cRam00e727d3 == '\0') {
    func_0x00b9583c(0x1af0,msg,flag);
    cRam00e727d3 = '\x01';
  }
  pFStack_34 = (Frame *)0x0;
  pAStack_38 = (Anim *)0x0;
  pvStack_3c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  if (__this->m_message != (UIDialog *)0x0) {
    UIPanelX::Clear((UIPanelX *)__this->m_message,(void *)0x0);
    __this->m_message = (UIDialog *)0x0;
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = pRVar2->vUI;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 0x18) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar9 + 0x6c);
  stateMgr = __this->stateMgr;
  pUVar4 = (UIDialog *)func_0x00bcd2dc(_DAT_00e651e8);
  UIDialog::_ctor(pUVar4,stateMgr,2,(void *)0x0);
  __this->m_message = pUVar4;
  if (pUVar4 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::Create(pUVar4,(void *)0x0);
  __this->m_eventID = eventID;
  pUVar4 = __this->m_message;
  if (pUVar4 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar4->klass + 0x124))(pUVar4,*(undefined4 *)((int)pUVar4->klass + 0x128));
  pUVar4 = __this->m_message;
  if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar1 = *(undefined2 *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2a);
  if (pUVar4 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::AddBGFrame(pUVar4,ui,0,(byte)uVar1,(byte)((ushort)uVar1 >> 8),(void *)0x0);
  pUVar4 = __this->m_message;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  rect = UnitUI::GetModulePositionRect((UnitUI *)(auStack_60 + 0x10),(int)ui,0,0,(void *)0x3);
  if (pUVar4 == (UIDialog *)0x0) {
    rect.m_XMin = (float)func_0x00bbf674();
    rect.m_YMin = (float)extraout_var._0_4_;
    rect.m_Width = (float)extraout_var._4_4_;
    rect.m_Height = (float)extraout_var._8_4_;
  }
  UIDialog::AddBGImage(pUVar4,rect,(UnitUI *)auStack_60._16_4_,(int)pvStack_4c,bStack_48,pvStack_44)
  ;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar9 = (void *)func_0x00bd28a4(uVar3,2);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = *(uint *)((int)pvVar9 + 0xc);
  if (uVar5 == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    uVar5 = *(uint *)((int)pvVar9 + 0xc);
  }
  *(undefined1 *)((int)pvVar9 + 0x10) = 1;
  if (uVar5 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)((int)pvVar9 + 0x11) = 5;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar6 = (void *)func_0x00bd28a4(uVar3,2);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = *(uint *)((int)pvVar6 + 0xc);
  if (uVar5 == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    uVar5 = *(uint *)((int)pvVar6 + 0xc);
  }
  *(undefined1 *)((int)pvVar6 + 0x10) = 2;
  if (uVar5 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)((int)pvVar6 + 0x11) = 6;
  pUVar4 = __this->m_message;
  if (pUVar4 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::AddButton(pUVar4,0,0,ui,2,pvVar9,(void *)0x0);
  pUVar4 = __this->m_message;
  if (pUVar4 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::AddButton(pUVar4,0,1,ui,2,pvVar6,(void *)0x0);
  pUVar4 = __this->m_message;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  pos = UnitUI::GetModulePositionRect((UnitUI *)auStack_60,(int)ui,0,0,(void *)0x5);
  if (pUVar4 == (UIDialog *)0x0) {
    pos.m_XMin = (float)func_0x00bbf674();
    pos.m_YMin = (float)extraout_var_00._0_4_;
    pos.m_Width = (float)extraout_var_00._4_4_;
    pos.m_Height = (float)extraout_var_00._8_4_;
  }
  UIDialog::SetButtonPosition(pUVar4,0,pos,(void *)auStack_60._0_4_);
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar9 = (void *)func_0x00bd28a4(uVar3,2);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)((int)pvVar9 + 0x11) = 3;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar6 = (void *)func_0x00bd28a4(uVar3,2);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = *(uint *)((int)pvVar6 + 0xc);
  if (uVar5 == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    uVar5 = *(uint *)((int)pvVar6 + 0xc);
  }
  *(undefined1 *)((int)pvVar6 + 0x10) = 2;
  if (uVar5 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)((int)pvVar6 + 0x11) = 4;
  pUVar4 = __this->m_message;
  if (pUVar4 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::AddButton(pUVar4,1,0,ui,2,pvVar9,(void *)0x0);
  pUVar4 = __this->m_message;
  if (pUVar4 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::AddButton(pUVar4,1,1,ui,2,pvVar6,(void *)0x0);
  pUVar4 = __this->m_message;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  pos_00 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_80 + 0x10),(int)ui,0,0,(void *)0x6);
  if (pUVar4 == (UIDialog *)0x0) {
    pos_00.m_XMin = (float)func_0x00bbf674();
    pos_00.m_YMin = (float)extraout_var_01._0_4_;
    pos_00.m_Width = (float)extraout_var_01._4_4_;
    pos_00.m_Height = (float)extraout_var_01._8_4_;
  }
  UIDialog::SetButtonPosition(pUVar4,1,pos_00,(void *)auStack_80._16_4_);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_80,(int)ui,0,0,(void *)0x4);
  pvStack_40 = (void *)auStack_80._0_4_;
  pvStack_3c = (void *)auStack_80._4_4_;
  pAStack_38 = (Anim *)auStack_80._8_4_;
  pFStack_34 = (Frame *)auStack_80._12_4_;
  pUVar4 = __this->m_message;
  pvVar9 = (void *)func_0x00ae9118(&pvStack_40,0);
  func_0x00ae9138(&pvStack_40,0);
  func_0x00ae9298(&pvStack_40,0);
  color.r = (float)func_0x00ae92b8(&pvStack_40,0);
  color.g = (float)extraout_var_02._0_4_;
  color.b = (float)extraout_var_02._4_4_;
  color.a = (float)extraout_var_02._8_4_;
  if (pUVar4 == (UIDialog *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_03._0_4_;
    color.b = (float)extraout_var_03._4_4_;
    color.a = (float)extraout_var_03._8_4_;
  }
  UIDialog::SetTextShowRect(pUVar4,color.r,color.g,color.b,color.a,pvVar9);
  pUVar4 = __this->m_message;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    color.r = (float)func_0x00ba83b8();
    color.g = (float)extraout_var_04._0_4_;
    color.b = (float)extraout_var_04._4_4_;
    color.a = (float)extraout_var_04._8_4_;
  }
  iVar7 = *(int *)(_DAT_00e64fdc + 0x50);
  alignment = *(int *)(iVar7 + 0x154);
  pvVar9 = *(void **)(iVar7 + 0x158);
  uVar10 = *(undefined4 *)(iVar7 + 0x15c);
  uVar3 = *(undefined4 *)(iVar7 + 0x160);
  if (pUVar4 == (UIDialog *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_05._0_4_;
    color.b = (float)extraout_var_05._4_4_;
    color.a = (float)extraout_var_05._8_4_;
  }
  uVar11 = 0;
  uVar12 = 0;
  UIDialog::SetText(pUVar4,_DAT_00e70fd8,msg,color,alignment,pvVar9);
  pUVar4 = __this->m_message;
  if (pUVar4 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::SetBlock(pUVar4,false,(void *)0x0);
  pcVar8 = *(code **)((int)__this->klass + 300);
  (*pcVar8)(__this,__this->m_message,*(undefined4 *)((int)__this->klass + 0x130),pcVar8,pvVar9,
            uVar10,uVar3,uVar11,uVar12);
  return;
}
