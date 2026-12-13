// UIProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIProps__CreateBGForIPad (UIProps_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x420298

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::CreateBGForIPad(UIProps *__this,UnitUI *ui,void *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  undefined4 uVar7;
  undefined1 extraout_var [12];
  UnityEngine_Rect rct;
  undefined1 extraout_var_00 [12];
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  UnitUI UStack_60;
  undefined4 uStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  Anim *pAStack_38;
  Frame *pFStack_34;
  
  if (cRam00e72df7 == '\0') {
    func_0x00b9583c(0x2de6);
    cRam00e72df7 = '\x01';
  }
  pFStack_34 = (Frame *)0x0;
  pAStack_38 = (Anim *)0x0;
  pvStack_3c = (void *)0x0;
  uStack_44 = 0;
  uStack_48 = 0;
  UStack_60.sDibInfo = (void *)0x0;
  pvStack_40 = (void *)0x0;
  UStack_60.vModule = (void *)0x0;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_60,(int)ui,0,3,(void *)0x10);
  pvStack_40 = UStack_60.klass;
  pvStack_3c = UStack_60.monitor;
  pAStack_38 = UStack_60.vAnim;
  pFStack_34 = UStack_60.vFrame;
  fVar1 = (float)func_0x00ae9298(&pvStack_40,0);
  __this->m_IconWidth = (int)fVar1;
  fVar1 = (float)func_0x00ae92b8(&pvStack_40,0);
  __this->m_IconHeight = (int)fVar1;
  fVar1 = (float)func_0x00ae9118(&pvStack_40,0);
  fVar6 = (float)VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
  uVar2 = func_0x00ae9138(&pvStack_40,0);
  iVar5 = __this->m_IconWidth;
  uVar3 = func_0x00ae92b8(&pvStack_40,0);
  uVar7 = VectorSignedToFloat(iVar5 * 5,(byte)(in_fpscr >> 0x16) & 3);
  rct.m_XMin = (float)func_0x00ae90c0(&UStack_60.vModule,fVar1 + fVar6 * 0.5 + fVar6 * -2.5,uVar2,
                                      uVar7,uVar3,0);
  uVar3 = uStack_44;
  uVar2 = uStack_48;
  rct.m_YMin = (float)extraout_var._0_4_;
  rct.m_Width = (float)extraout_var._4_4_;
  rct.m_Height = (float)extraout_var._8_4_;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    rct.m_XMin = (float)func_0x00ba83b8();
    rct.m_YMin = (float)extraout_var_00._0_4_;
    rct.m_Width = (float)extraout_var_00._4_4_;
    rct.m_Height = (float)extraout_var_00._8_4_;
  }
  uVar7 = 0;
  UIConstant::GetRectForScreenAdaptived(&fStack_70,rct,(void *)0x0);
  __this->m_idleTimer = 3.0;
  (__this->m_activeRect).m_XMin = fStack_70;
  (__this->m_activeRect).m_YMin = fStack_6c;
  (__this->m_activeRect).m_Width = fStack_68;
  (__this->m_activeRect).m_Height = fStack_64;
  __this->m_UIHandler = __this;
  pcVar4 = *(code **)((int)__this->klass + 0x124);
  (*pcVar4)(__this,*(undefined4 *)((int)__this->klass + 0x128),pcVar4,fStack_64,uVar2,uVar3,uVar7);
  __this->m_state = 2;
  return;
}
