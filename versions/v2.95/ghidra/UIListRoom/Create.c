// UIListRoom - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIListRoom__Create (UIListRoom_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x8230c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Create(UIListRoom *__this,UnitUI *ui,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  void *pvVar5;
  UIImage *pUVar6;
  UnityEngine_Rect UVar7;
  undefined8 uVar8;
  void *apvStack_40 [4];
  void *apvStack_30 [4];
  
  if (cRam0141c654 == '\0') {
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3ab);
    *(undefined4 *)PTR_DAT_0127d3a4 = uVar3;
    cRam0141c654 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if ((pRVar4 != (Res2DManager *)0x0) &&
     (pvVar5 = Res2DManager::GetGameText(pRVar4,(void *)0x0), pvVar5 != (void *)0x0)) {
    if (5 < *(int *)((int)pvVar5 + 0xc)) {
      pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (*(uint *)((int)pvVar5 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pRVar4 == (Res2DManager *)0x0) goto LAB_000864ae;
      pvVar5 = Res2DManager::SplitString(pRVar4,*(System_String **)((int)pvVar5 + 0x24),(void *)0x0)
      ;
      __this->mMapNameDescriptions = pvVar5;
    }
    puVar1 = PTR_DAT_0127d3a0;
    pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    __this->m_brief = pUVar6;
    puVar2 = PTR_DAT_0127d3a4;
    if (((*(byte *)(*(int *)PTR_DAT_0127d3a4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127d3a4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar6 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar6,ui,0,(void *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0);
      pUVar6 = __this->m_brief;
      if (pUVar6 != (UIImage *)0x0) {
        UVar7 = UIImage::GetObjectRect((UIImage *)apvStack_30,pUVar6);
        UIImage::set_Rect(pUVar6,UVar7,apvStack_30[0]);
        if (__this->m_brief != (UIImage *)0x0) {
          UIControl::SetParent((UIControl *)__this->m_brief,__this,(void *)0x0);
          pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
          UIImage::_ctor(pUVar6,(void *)0x0);
          __this->m_selectionImg = pUVar6;
          if (pUVar6 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar6,ui,0,0x17,(void *)0x0);
            pUVar6 = __this->m_selectionImg;
            if (pUVar6 != (UIImage *)0x0) {
              UVar7 = UIImage::GetObjectRect((UIImage *)apvStack_40,pUVar6);
              UIImage::set_Rect(pUVar6,UVar7,apvStack_40[0]);
              if (__this->m_selectionImg != (UIImage *)0x0) {
                UIControl::SetParent((UIControl *)__this->m_selectionImg,__this,(void *)0x0);
                if (__this->m_selectionImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this->m_selectionImg,false,(void *)0x0);
                  __this->m_UIHandler = __this;
                  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
                  UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000864ae:
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 0x38) = (int)((ulonglong)uVar8 >> 0x20);
  return;
}
