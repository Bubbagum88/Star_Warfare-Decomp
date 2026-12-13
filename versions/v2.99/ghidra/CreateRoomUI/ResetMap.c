// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomUI__ResetMap (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x273a98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetMap(CreateRoomUI *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  UIImage *pUVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  UIControl *__this_00;
  int iVar11;
  void *extraout_r1;
  void *method_00;
  void *pvVar12;
  int iVar13;
  void **ppvVar14;
  uint in_fpscr;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  float fVar15;
  UnitUI UStack_68;
  Anim *pAStack_50;
  Frame *pFStack_4c;
  
  if (cRam00e72753 == '\0') {
    func_0x00b9583c(0xab4);
    cRam00e72753 = '\x01';
  }
  iVar11 = __this->gameMode;
  if (iVar11 == 2) {
    pvVar12 = (void *)(uint)*(byte *)(_DAT_00e6504c + 0xb2);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
       (pvVar12 = *(void **)(_DAT_00e6504c + 0x60), pvVar12 == (void *)0x0)) {
      func_0x00ba83b8();
      pvVar12 = extraout_r1;
    }
    bVar1 = (byte)*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
  }
  else if (iVar11 == 1) {
    bVar1 = 0;
    pvVar12 = (void *)0x1;
  }
  else {
    if (iVar11 == 4) {
      if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
    }
    else if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) &&
            (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar12 = *(void **)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
    bVar1 = (char)pvVar12 + (char)*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
  }
  __this->stageIdx = bVar1;
  ResetUIStage(__this,pvVar12);
  if (cRam00e72745 == '\0') {
    func_0x00b9583c(0xab6);
    cRam00e72745 = '\x01';
  }
  pFStack_4c = (Frame *)0x0;
  pAStack_50 = (Anim *)0x0;
  UStack_68.sDibInfo = (void *)0x0;
  UStack_68.vModule = (void *)0x0;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = pRVar2->vUI;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar12 + 0xc) < 6) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  iVar11 = *(int *)((int)pvVar12 + 0x24);
  if (__this->gameMode == 2) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    piVar4 = (int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
  }
  else if (__this->gameMode == 1) {
    if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    piVar4 = (int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
  }
  else {
    if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    piVar4 = (int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x5c);
  }
  iVar13 = *piVar4;
  if (iVar11 == 0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_68,iVar11,0,0,(void *)0x5f);
  ppvVar14 = &UStack_68.vModule;
  UStack_68.vModule = UStack_68.klass;
  UStack_68.sDibInfo = UStack_68.monitor;
  pAStack_50 = UStack_68.vAnim;
  pFStack_4c = UStack_68.vFrame;
  fVar5 = (float)func_0x00ae9138(ppvVar14,0);
  fVar6 = (float)func_0x00ae92b8(ppvVar14,0);
  fVar15 = (float)VectorSignedToFloat(iVar13 * 0x20 + -0x20,(byte)(in_fpscr >> 0x16) & 3);
  iVar11 = 0;
  fVar5 = (fVar5 + fVar6 * 0.5) - fVar15 * 0.5;
  while( true ) {
    pvVar12 = __this->pageNavImg;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar12,_DAT_00e68a58);
    if (iVar7 <= iVar11) break;
    pvVar12 = __this->pageNavImg;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar12,iVar11,_DAT_00e68a54);
    uVar3 = func_0x00ae9118(ppvVar14,0);
    fVar6 = (float)func_0x00ae92b8(ppvVar14,0);
    uVar9 = func_0x00ae9298(ppvVar14,0);
    uVar10 = func_0x00ae92b8(ppvVar14,0);
    UStack_68.vFrame = (Frame *)0x0;
    UStack_68.vAnim = (Anim *)0x0;
    UStack_68.monitor = (void *)0x0;
    UStack_68.klass = (void *)0x0;
    value.m_XMin = (float)func_0x00ae90c0(&UStack_68,uVar3,fVar5 + fVar6 * -0.5,uVar9,uVar10,0);
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
    if (pUVar8 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    UIImage::set_Rect(pUVar8,value,UStack_68.klass);
    pvVar12 = __this->pageNavImg;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar12,iVar11,_DAT_00e68a54);
    if (__this_00 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible(__this_00,iVar11 < iVar13,(void *)0x0);
    fVar5 = fVar5 + 32.0;
    iVar11 = iVar11 + 1;
  }
  pvVar12 = __this->pageNavImg;
  pUVar8 = __this->selectStagePageImg;
  bVar1 = ConvertToUIIndex(__this,__this->stageIdx,method_00);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar12,(uint)bVar1,_DAT_00e68a54);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UIImage::get_Rect((UIImage *)&UStack_68,pvVar12);
  if (pUVar8 == (UIImage *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
  }
  UIImage::set_Rect(pUVar8,value_00,UStack_68.klass);
  return;
}
