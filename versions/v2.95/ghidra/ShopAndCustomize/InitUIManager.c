// ShopAndCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ShopAndCustomize__InitUIManager (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x25fd04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::InitUIManager(ShopAndCustomize *__this,void *method)

{
  void **ppvVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  UnityEngine_GameObject *__this_00;
  UIManager *pUVar4;
  int iVar5;
  int iVar6;
  UIStateManager *__this_01;
  byte mode;
  uint extraout_r1;
  int nMax;
  uint uVar7;
  UIImage *__this_02;
  UnitUI *ui;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 auVar8 [16];
  ulonglong uVar9;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  ShopAndCustomize *pSStack_60;
  void **ppvStack_5c;
  undefined4 uStack_58;
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 *puStack_20;
  
  ppvVar1 = apvStack_34 + 0xb;
  __this_02 = (UIImage *)0x141ecb4;
  if (cRam0141ecb4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar2;
    cRam0141ecb4 = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
LAB_00263ef2:
    func_0x00e899f0();
LAB_00263ef6:
    __this->m_UIManager = (UIManager *)__this_02;
  }
  else {
    Res2DManager::Init(pRVar3,0x16,(void *)0x0);
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) goto LAB_00263ef2;
    __this_02 = (UIImage *)0x0;
    pUVar4 = (UIManager *)
             UnityEngine.GameObject::AddComponent
                       (__this_00,*(System_String **)PTR_DAT_0127f1dc,(void *)0x0);
    if (pUVar4 == (UIManager *)0x0) goto LAB_00263ef6;
    uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((*(byte *)((int)pUVar4->klass + 0xa8) < uVar7) ||
       (*(int *)(*(int *)((int)pUVar4->klass + 0x58) + uVar7 * 4 + -4) != *(int *)PTR_DAT_0127efa0))
    goto LAB_00263ef6;
    __this->m_UIManager = pUVar4;
    if (pUVar4 != (UIManager *)0x0) {
      UIManager::SetParameter(pUVar4,0x18,1,false,(void *)0x0);
      if (__this->m_UIManager != (UIManager *)0x0) {
        UIManager::SetUIHandler(__this->m_UIManager,__this,(void *)0x0);
        pUVar4 = UIStateManager::GetPopup((UIStateManager *)__this,(void *)0x0);
        __this->m_UIPopupManager = pUVar4;
        pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar3 != (Res2DManager *)0x0) {
          __this_02 = pRVar3->vUI;
        }
        if (pRVar3 != (Res2DManager *)0x0 && __this_02 != (UIImage *)0x0) {
          if ((void *)__this_02->m_Id < (void *)0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          ui = (UnitUI *)__this_02[1].m_ClipRect.m_Width;
          __this_02 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(__this_02,(void *)0x0);
          if (__this_02 != (UIImage *)0x0) {
            UIImage::AddObject(__this_02,ui,0,0,(void *)0x0);
            value = UIImage::GetObjectRect((UIImage *)apvStack_34,__this_02);
            UIImage::set_Rect(__this_02,value,apvStack_34[0]);
            color = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
            UIImage::SetColor(__this_02,color,apvStack_44[0]);
            iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            auVar8._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
            uStack_48 = 0;
            auVar8._8_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
            pvStack_4c = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar8._0_8_,(float)auVar8._8_8_,(float)((ulonglong)auVar8._8_8_ >> 0x20),
                       &pvStack_4c);
            UIImage::SetSize(__this_02,auVar8._0_8_,pvStack_4c);
            if (__this->m_UIManager != (UIManager *)0x0) {
              func_0x00e97d5c(&fStack_24,6);
              (*(code *)*puStack_20)(fStack_24,__this_02);
              return;
            }
          }
        }
      }
      goto LAB_00263ef2;
    }
  }
  uVar9 = func_0x00e899f0();
  uVar7 = (uint)(uVar9 >> 0x20);
  iVar5 = (int)uVar9;
  uStack_58 = 0x263efd;
  pSStack_60 = __this;
  ppvStack_5c = ppvVar1;
  if (uVar9 < 0x600000000) {
LAB_00263f2a:
                    /* WARNING: Could not recover jumptable at 0x00263f2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00263f2e + (uint)(byte)(&UNK_00263f2e)[uVar7] * 2))();
    return;
  }
  if ((uVar7 & 0xfffffffe) == 6) {
    return;
  }
  if (uVar7 == 8) {
    iVar6 = *(int *)(iVar5 + 0x44);
  }
  else {
    if (uVar7 == 10) {
      if (*(int *)(iVar5 + 0x40) == 0) {
        func_0x00e899f0();
        uVar7 = extraout_r1;
        goto LAB_00263f2a;
      }
      goto LAB_00264062;
    }
    if (uVar7 != 0xb) {
      return;
    }
    iVar6 = *(int *)(iVar5 + 0x4c);
  }
  if ((((iVar6 == 0) && (func_0x00e899f0(), *(int *)(iVar5 + 0x48) == 0)) &&
      (func_0x00e899f0(), *(int *)(iVar5 + 0x34) == 0)) &&
     ((func_0x00e899f0(), *(int *)(iVar5 + 0x38) == 0 &&
      (func_0x00e899f0(), *(int *)(iVar5 + 0x3c) == 0)))) {
    __this_01 = (UIStateManager *)func_0x00e899f0();
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 == (Res2DManager *)0x0) {
      func_0x00e899f0();
      return;
    }
    Res2DManager::LoadResInit(pRVar3,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase(__this_01,1,false,true,false,(void *)0x0);
    return;
  }
LAB_00264062:
  func_0x00e97d5c(&uStack_68,5);
  (*(code *)*puStack_64)(uStack_68);
  return;
}
