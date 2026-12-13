// NetStageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStageChoiseUI__Init (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x43ac9c

/* WARNING: Removing unreachable block (ram,0x0044a814) */
/* WARNING: Removing unreachable block (ram,0x0044a81c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::Init(NetStageChoiseUI *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  int iVar4;
  UIControl *control;
  int *piVar5;
  float fVar6;
  float fVar7;
  UIImage *pUVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  void *extraout_r2;
  void *extraout_r2_00;
  code *pcVar11;
  void *pvVar12;
  void *pvVar13;
  void **ppvVar14;
  UnitUI *ui;
  uint in_fpscr;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  float fVar15;
  Frame *pFVar16;
  UnitUI UStack_78;
  Anim *pAStack_60;
  Frame *pFStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  Anim *pAStack_50;
  Frame *pFStack_4c;
  
  ResetUIStage(__this,method);
  if (cRam00e72e70 == '\0') {
    func_0x00b9583c(0x1c73);
    cRam00e72e70 = '\x01';
  }
  pFStack_4c = (Frame *)0x0;
  pAStack_50 = (Anim *)0x0;
  pvStack_54 = (void *)0x0;
  pFStack_5c = (Frame *)0x0;
  pAStack_60 = (Anim *)0x0;
  UStack_78.sDibInfo = (void *)0x0;
  pvStack_58 = (void *)0x0;
  UStack_78.vModule = (void *)0x0;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = pRVar2->vUI;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar12 + 0xc) < 4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar13 = __this->pageNavImg;
  ui = *(UnitUI **)((int)pvVar12 + 0x1c);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&UStack_78,pvVar13);
  pvStack_58 = UStack_78.klass;
  pvStack_54 = UStack_78.monitor;
  pAStack_50 = UStack_78.vAnim;
  pFStack_4c = UStack_78.vFrame;
  while (iVar4 = func_0x0097fc68(&pvStack_58,_DAT_00e69024), iVar4 != 0) {
    control = (UIControl *)func_0x0097fd2c(&pvStack_58,_DAT_00e69020);
    UIPanelX::Remove((UIPanelX *)__this,control,(void *)0x0);
  }
  func_0x0097fc48(&pvStack_58,_DAT_00e69028);
  pvVar12 = __this->pageNavImg;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar12,_DAT_00e68a44);
  UIPanelX::Remove((UIPanelX *)__this,(UIControl *)__this->selectStagePageImg,(void *)0x0);
  if (__this->gameMode == 2) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    piVar5 = (int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
  }
  else if (__this->gameMode == 1) {
    if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    piVar5 = (int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
  }
  else {
    if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    piVar5 = (int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x5c);
  }
  iVar4 = *piVar5;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_78,(int)ui,0,0,(void *)0x14);
  UStack_78.vModule = UStack_78.klass;
  UStack_78.sDibInfo = UStack_78.monitor;
  pAStack_60 = UStack_78.vAnim;
  pFStack_5c = UStack_78.vFrame;
  fVar6 = (float)func_0x00ae9118(&UStack_78.vModule,0);
  fVar7 = (float)func_0x00ae9298(&UStack_78.vModule,0);
  pvVar12 = extraout_r2;
  if (0 < iVar4) {
    ppvVar14 = &UStack_78.vModule;
    fVar15 = (float)VectorSignedToFloat(iVar4 * 0x20 + -0x20,(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (fVar6 + fVar7 * 0.5) - fVar15 * 0.5;
    do {
      pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar8,(void *)0x0);
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
        UIImage::AddObject((UIImage *)0x0,ui,0,0x14,(void *)0x0);
        fVar7 = (float)func_0x00ae9298(ppvVar14,0);
        uVar3 = func_0x00ae9138(ppvVar14,0);
        uVar9 = func_0x00ae9298(ppvVar14,0);
        uVar10 = func_0x00ae92b8(ppvVar14,0);
        UStack_78.vFrame = (Frame *)0x0;
        UStack_78.vAnim = (Anim *)0x0;
        UStack_78.monitor = (void *)0x0;
        UStack_78.klass = (void *)0x0;
        func_0x00ae90c0(&UStack_78,fVar6 + fVar7 * -0.5,uVar3,uVar9,uVar10,0);
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      else {
        UIImage::AddObject(pUVar8,ui,0,0x14,(void *)0x0);
        fVar7 = (float)func_0x00ae9298(ppvVar14,0);
        uVar3 = func_0x00ae9138(ppvVar14,0);
        uVar9 = func_0x00ae9298(ppvVar14,0);
        uVar10 = func_0x00ae92b8(ppvVar14,0);
        UStack_78.vFrame = (Frame *)0x0;
        UStack_78.vAnim = (Anim *)0x0;
        UStack_78.monitor = (void *)0x0;
        UStack_78.klass = (void *)0x0;
        value.m_XMin = (float)func_0x00ae90c0(&UStack_78,fVar6 + fVar7 * -0.5,uVar3,uVar9,uVar10,0);
        value.m_YMin = (float)extraout_var._0_4_;
        value.m_Width = (float)extraout_var._4_4_;
        value.m_Height = (float)extraout_var._8_4_;
      }
      uVar3 = 0;
      pFVar16 = UStack_78.vFrame;
      UIImage::set_Rect(pUVar8,value,UStack_78.klass);
      pvVar12 = __this->pageNavImg;
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
      fVar6 = fVar6 + 32.0;
      System.Collections.Generic.List<Renderer>::Add
                (pvVar12,(UnityEngine_Renderer *)pUVar8,_DAT_00e68a48);
      pcVar11 = *(code **)((int)__this->klass + 300);
      (*pcVar11)(__this,pUVar8,*(undefined4 *)((int)__this->klass + 0x130),pcVar11,pFVar16,uVar3);
      iVar4 = iVar4 + -1;
      pvVar12 = extraout_r2_00;
    } while (iVar4 != 0);
  }
  pvVar13 = __this->pageNavImg;
  pUVar8 = __this->selectStagePageImg;
  bVar1 = ConvertToUIIndex(__this,__this->stageIdx,pvVar12);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar13,(uint)bVar1,_DAT_00e68a54);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UIImage::get_Rect((UIImage *)&UStack_78,pvVar12);
  if (pUVar8 == (UIImage *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
  }
  uVar3 = 0;
  pFVar16 = UStack_78.vFrame;
  UIImage::set_Rect(pUVar8,value_00,UStack_78.klass);
  pcVar11 = *(code **)((int)__this->klass + 300);
  (*pcVar11)(__this,__this->selectStagePageImg,*(undefined4 *)((int)__this->klass + 0x130),pcVar11,
             pFVar16,uVar3);
  return;
}
