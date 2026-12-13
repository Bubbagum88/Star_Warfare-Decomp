// AdsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdsUI__Close (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x3cfc88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::Close(AdsUI *__this,void *method)

{
  undefined4 uVar1;
  Res2DManager *__this_00;
  void *method_00;
  UIStateManager *pUVar2;
  UIManager *__this_01;
  void *pvVar3;
  UnitUI *pUVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(method,__this);
  pUVar2 = __this->stateMgr;
  if (pUVar2 == (UIStateManager *)0x0) {
    uVar5 = func_0x00bbf674();
  }
  __this_01 = pUVar2->m_UIManager;
  if (__this_01 == (UIManager *)0x0) {
    func_0x00bbf674((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  }
  UIManager::SetEnable(__this_01,true,(void *)0x0);
  UIPanelX::Clear((UIPanelX *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this_00 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = __this_00->vUI;
  if (pvVar3 != (void *)0x0) {
    if (*(uint *)((int)pvVar3 + 0xc) < 0x1d) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    if (*(int *)((int)pvVar3 + 0x80) == 0) {
      return;
    }
    pvVar3 = __this_00->vUI;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 0x1d) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pUVar4 = *(UnitUI **)((int)pvVar3 + 0x80);
    if (pUVar4 == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = UnitUI::GetDibInfo(pUVar4,(void *)0x0);
    Res2DManager::UpdateMaterialCount(__this_00,pvVar3,false,method_00);
    pvVar3 = __this_00->vUI;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 0x1d) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pUVar4 = *(UnitUI **)((int)pvVar3 + 0x80);
    if (pUVar4 == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    UnitUI::Free(pUVar4,(void *)0x0);
    pvVar3 = __this_00->vUI;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 0x1d) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    *(undefined4 *)((int)pvVar3 + 0x80) = 0;
    Res2DManager::UpdateMaterial(__this_00,(void *)0x0);
    pvVar3 = __this_00->byUICounts;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 0x1d) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    *(undefined1 *)((int)pvVar3 + 0x2c) = 0;
  }
  return;
}
