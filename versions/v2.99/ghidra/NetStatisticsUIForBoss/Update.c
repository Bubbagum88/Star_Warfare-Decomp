// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetStatisticsUIForBoss__Update (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x442b58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::Update(NetStatisticsUIForBoss *__this,void *method)

{
  System_DateTime d1;
  System_DateTime d1_00;
  System_DateTime d1_01;
  System_DateTime d2;
  System_DateTime d2_00;
  System_DateTime d2_01;
  UITouchInner touch;
  byte bVar1;
  bool bVar2;
  GameApp *pGVar3;
  GameWorld *__this_00;
  LocalPlayer *pLVar4;
  UserState *pUVar5;
  float extraout_r0;
  float extraout_r0_00;
  AudioManager *__this_01;
  void *pvVar6;
  undefined *puVar7;
  undefined4 uVar8;
  void *method_00;
  void *method_01;
  void *method_02;
  UIClickButton *__this_02;
  UIMarquee *pUVar9;
  int iVar10;
  UIStateManager *pUVar11;
  UIManager *pUVar12;
  FrUIText *__this_03;
  System_String *name;
  UIDialog *method_03;
  uint uVar13;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  float fVar14;
  double dVar15;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  int iStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (cRam00e72e84 == '\0') {
    func_0x00b9583c(0x1c8b);
    cRam00e72e84 = '\x01';
  }
  fStack_3c = 0.0;
  fStack_44 = 0.0;
  fStack_4c = 0.0;
  fStack_40 = 0.0;
  fStack_48 = 0.0;
  fStack_50 = 0.0;
  bVar1 = __this->state;
  if (bVar1 != 2) {
    if (bVar1 == 1) {
      (**(code **)((int)__this->klass + 0x104))(__this,*(undefined4 *)((int)__this->klass + 0x108));
      __this->subState = 0;
      CalcExp(__this,method_01);
      CalcCash(__this,method_02);
      __this->state = 2;
      return false;
    }
    if (bVar1 != 0) {
      return false;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (__this_00 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pLVar4 = GameWorld::GetPlayer(__this_00,(void *)0x0);
    __this->player = (Player *)pLVar4;
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = GameApp::GetUserState(pGVar3,(void *)0x0);
    __this->userState = pUVar5;
    __this->curCash = 0;
    __this->curMaxCash = 0;
    __this->state = 1;
    return false;
  }
  switch(__this->subState) {
  case 0:
    UpdateExp(__this,&UNK_00452ca8);
    bVar2 = UpdateCash(__this,method_00);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      System.DateTime::get_Now((System_DateTime *)auStack_60,(void *)0x0,(void *)0x0);
      d1_01.ticks._ticks._4_4_ = auStack_60._4_4_;
      d1_01.ticks._ticks._0_4_ = auStack_60._0_4_;
      d1_01.kind = (int)pvStack_58;
      d2.ticks._ticks._4_4_ = (int)(__this->time).ticks._ticks;
      d2.ticks._ticks._0_4_ = iStack_54;
      d2.kind = *(int *)((int)&(__this->time).ticks._ticks + 4);
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&fStack_68,(void *)0x0,d1_01,d2,(void *)(__this->time).kind);
      fStack_3c = fStack_64;
      fStack_40 = fStack_68;
      dVar15 = (double)func_0x00946ae8(&fStack_40,0);
      pvVar6 = (void *)((ulonglong)dVar15 >> 0x20);
      if (1.5 < dVar15) {
        bVar1 = 1;
code_r0x00452f1c:
        __this->subState = bVar1;
        CalcCash(__this,pvVar6);
      }
    }
    break;
  case 1:
    bVar2 = UpdateCash(__this,&UNK_00452ca8);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      System.DateTime::get_Now((System_DateTime *)auStack_60,(void *)0x0,(void *)0x0);
      d1_00.ticks._ticks._4_4_ = auStack_60._4_4_;
      d1_00.ticks._ticks._0_4_ = auStack_60._0_4_;
      d1_00.kind = (int)pvStack_58;
      d2_00.ticks._ticks._4_4_ = (int)(__this->time).ticks._ticks;
      d2_00.ticks._ticks._0_4_ = iStack_54;
      d2_00.kind = *(int *)((int)&(__this->time).ticks._ticks + 4);
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&fStack_68,(void *)0x0,d1_00,d2_00,(void *)(__this->time).kind);
      fStack_44 = fStack_64;
      fStack_48 = fStack_68;
      dVar15 = (double)func_0x00946ae8(&fStack_48,0);
      pvVar6 = (void *)((ulonglong)dVar15 >> 0x20);
      if (1.5 < dVar15) {
        bVar1 = 2;
        goto code_r0x00452f1c;
      }
    }
    break;
  case 2:
    bVar2 = UpdateCash(__this,&UNK_00452ca8);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      System.DateTime::get_Now((System_DateTime *)auStack_60,(void *)0x0,(void *)0x0);
      d1.ticks._ticks._4_4_ = auStack_60._4_4_;
      d1.ticks._ticks._0_4_ = auStack_60._0_4_;
      d1.kind = (int)pvStack_58;
      d2_01.ticks._ticks._4_4_ = (int)(__this->time).ticks._ticks;
      d2_01.ticks._ticks._0_4_ = iStack_54;
      d2_01.kind = *(int *)((int)&(__this->time).ticks._ticks + 4);
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&fStack_68,(void *)0x0,d1,d2_01,(void *)(__this->time).kind);
      fStack_4c = fStack_64;
      fStack_50 = fStack_68;
      dVar15 = (double)func_0x00946ae8(&fStack_50,0);
      pvVar6 = (void *)((ulonglong)dVar15 >> 0x20);
      if (1.5 < dVar15) {
        bVar1 = 3;
        goto code_r0x00452f1c;
      }
    }
    break;
  case 3:
    bVar2 = UpdateCash(__this,&UNK_00452ca8);
    if (bVar2) {
      __this->subState = 4;
      __this->bWillStop = false;
      __this->curMarqueeIndex = 0;
      __this_02 = __this->continueBtn;
      if (__this_02 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Enable((UIControl *)__this_02,true,(void *)0x0);
    }
    break;
  default:
    goto LAB_00453118;
  }
  if (__this->subState < 4) {
    pvVar6 = __this->marqueeNum;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar6 + 0xc) < 9) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar9 = *(UIMarquee **)((int)pvVar6 + 0x30);
    if (pUVar9 == (UIMarquee *)0x0) {
      func_0x00bbf674();
    }
    UIMarquee::GetVelocity(pUVar9,(void *)0x0);
    if (extraout_r0 != 0.0) {
      pvVar6 = __this->marqueeNum;
      fVar14 = __this->soundFreq;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) < 9) {
        uVar8 = func_0x00bc04b4();
        func_0x00bbf534(uVar8,0);
      }
      pUVar9 = *(UIMarquee **)((int)pvVar6 + 0x30);
      if (pUVar9 == (UIMarquee *)0x0) {
        func_0x00bbf674();
      }
      UIMarquee::GetVelocity(pUVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar14 = fVar14 + ABS(extraout_r0_00);
      __this->soundFreq = fVar14;
      pvVar6 = __this->marqueeNum;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) < 9) {
        uVar8 = func_0x00bc04b4();
        func_0x00bbf534(uVar8,0);
      }
      iVar10 = *(int *)((int)pvVar6 + 0x30);
      if (iVar10 == 0) {
        func_0x00bbf674();
      }
      if (*(float *)(iVar10 + 0x48) < fVar14) {
        __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        name = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 0x24);
        if (__this_01 == (AudioManager *)0x0) {
          func_0x00bbf674();
        }
        AudioManager::PlaySound(__this_01,name,(void *)0x0);
        __this->soundFreq = 0.0;
      }
    }
  }
LAB_00453118:
  if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar6 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  uVar13 = 0;
  puVar7 = &DAT_00e64378;
  while( true ) {
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674(puVar7);
    }
    if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar13) break;
    if (*(uint *)((int)pvVar6 + 0xc) <= uVar13) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    touch = *(UITouchInner *)((int)pvVar6 + uVar13 * 0x20 + 0x10);
    pUVar11 = __this->stateMgr;
    if (pUVar11 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = pUVar11->m_UIManager;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    puVar7 = (undefined *)(uint)bVar2;
    if (puVar7 == (undefined *)0x1) {
      pUVar11 = __this->stateMgr;
      if (pUVar11 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = pUVar11->m_UIManager;
      if (pUVar12 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = UIManager::HandleInput(pUVar12,touch,(void *)0x0);
      puVar7 = (undefined *)(uint)bVar2;
    }
    uVar13 = uVar13 + 1;
  }
  method_03 = __this->newsTxt;
  if (method_03 == (UIDialog *)0x0) {
    func_0x00bbf674();
    __this_03 = pFRam0000004c;
    method_03 = __this->newsTxt;
    if (method_03 == (UIDialog *)0x0) {
      func_0x00bbf674();
      method_03 = (UIDialog *)0x0;
    }
  }
  else {
    __this_03 = method_03->m_text;
  }
  value = UIDialog::GetTextShowRect((UIDialog *)auStack_60,method_03);
  if (__this_03 == (FrUIText *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  FrUIText::set_Rect(__this_03,value,(void *)auStack_60._0_4_);
  return false;
}
