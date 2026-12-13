// FreyrUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FreyrUIScript__FrInit (FreyrUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x24574c

/* WARNING: Removing unreachable block (ram,0x0018dd54) */
/* WARNING: Removing unreachable block (ram,0x0018dd5c) */
/* WARNING: Removing unreachable block (ram,0x0018dd60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::FrInit(FreyrUIScript *__this,int phase,void *method)

{
  float extraout_r0;
  int iVar1;
  UnityEngine_Transform *__this_00;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UIImage *pUVar4;
  void *__this_01;
  FadeAnimationScript *pFVar5;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  UIManager *pUVar6;
  void *pvVar7;
  UnitUI *ui;
  Timer *pTVar8;
  TimerInfo *pTVar9;
  float interval;
  UnityEngine_Vector3 UVar10;
  float d;
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  void *apvStack_40 [4];
  void *apvStack_30 [3];
  undefined1 auStack_24 [4];
  
  if (cRam00e72684 == '\0') {
    func_0x00b9583c(0x125f);
    cRam00e72684 = '\x01';
  }
  iVar1 = 0;
  if ((void *)(phase + -0x11) < (void *)0x3) {
    iVar1 = phase + -0xe;
  }
  if (iVar1 == 5) {
    pFVar5 = FadeAnimationScript::GetInstance((void *)0x5,(void *)(phase + -0x11));
    pvVar7 = extraout_r1;
    if (pFVar5 == (FadeAnimationScript *)0x0) {
      func_0x00bbf674();
      pvVar7 = extraout_r1_00;
    }
    FadeAnimationScript::FadeInBlack(pFVar5,pvVar7);
    pTVar8 = __this->fadeTimer;
    if (pTVar8 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::set_Name(pTVar8,_DAT_00e712ac,(void *)0x0);
    pTVar8 = __this->fadeTimer;
    if (pTVar8 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    pTVar9 = pTVar8->info;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar9 == (TimerInfo *)0x0) {
      func_0x00bbf674();
    }
    pTVar9->lastDoTime = extraout_r0;
    pTVar9 = pTVar8->info;
    if (pTVar9 == (TimerInfo *)0x0) {
      func_0x00bbf674();
    }
    pTVar9->interval = 0.5;
    pTVar8->start = true;
    return;
  }
  if (iVar1 == 0 && phase == 0) {
    pUVar6 = __this->m_UIManager;
    if (pUVar6 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar6,(void *)0x0);
    pUVar6 = __this->m_UIManager;
    if (pUVar6 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar6,(void *)0x0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar10 = UnityEngine.Vector3::get_up(auStack_24,(void *)0x0);
    UVar10 = UnityEngine.Vector3::op_Multiply(apvStack_30,UVar10,d,(void *)0x0);
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      auVar11._0_4_ = func_0x00bbf674();
      auVar11._4_12_ = extraout_var;
      UVar10 = auVar11._0_12_;
    }
    UnityEngine.Transform::set_position(__this_00,UVar10,apvStack_30[0]);
    pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar2 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = pRVar2->vUI;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 3) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    ui = *(UnitUI **)((int)pvVar7 + 0x18);
    pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar4,(void *)0x0);
    __this->splashImg = pUVar4;
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar4,ui,0,0,(void *)0x0);
    pUVar4 = __this->splashImg;
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)apvStack_40,(void *)0x0);
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    else {
      value = UIImage::GetObjectRect((UIImage *)apvStack_40,pUVar4);
    }
    UIImage::set_Rect(pUVar4,value,apvStack_40[0]);
    pUVar4 = __this->splashImg;
    if (pUVar4 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_01._0_4_;
      value.m_Width = (float)extraout_var_01._4_4_;
      value.m_Height = (float)extraout_var_01._8_4_;
    }
    UIControl::set_Enable((UIControl *)pUVar4,true,(void *)0x0);
    pUVar6 = __this->m_UIManager;
    pUVar4 = __this->splashImg;
    if (pUVar6 == (UIManager *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_02._0_4_;
      value.m_Width = (float)extraout_var_02._4_4_;
      value.m_Height = (float)extraout_var_02._8_4_;
    }
    UIManager::Add(pUVar6,(UIControl *)pUVar4,(void *)0x0);
    pFVar5 = FadeAnimationScript::GetInstance(__this_01,method_00);
    pvVar7 = extraout_r1_01;
    if (pFVar5 == (FadeAnimationScript *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_03._0_4_;
      value.m_Width = (float)extraout_var_03._4_4_;
      value.m_Height = (float)extraout_var_03._8_4_;
      pvVar7 = extraout_r1_02;
    }
    FadeAnimationScript::FadeOutBlack(pFVar5,pvVar7);
    pTVar8 = __this->fadeTimer;
    if (pTVar8 == (Timer *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_04._0_4_;
      value.m_Width = (float)extraout_var_04._4_4_;
      value.m_Height = (float)extraout_var_04._8_4_;
    }
    Timer::set_Name(pTVar8,_DAT_00e712ac,(void *)0x0);
    interval = value.m_XMin;
    pTVar8 = __this->fadeTimer;
    if (pTVar8 == (Timer *)0x0) {
      interval = (float)func_0x00bbf674();
    }
    Timer::SetTimer(pTVar8,interval,false,(void *)0x0);
  }
  return;
}
