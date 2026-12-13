// UIListRoom - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIListRoom___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x8225c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  UIControl *__this_00;
  Res2DManager *pRVar6;
  void *pvVar7;
  UIImage *pUVar8;
  UIControl *__this_01;
  UnitUI *ui;
  UnityEngine_Rect UVar9;
  undefined8 uVar10;
  void *apvStack_4c [4];
  void *apvStack_3c [4];
  
  if (cRam0141c650 == '\0') {
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3ab);
    method = PTR_DAT_0127d3a4;
    *(undefined4 *)PTR_DAT_0127d3a4 = uVar3;
    cRam0141c650 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar3,method);
  iVar4 = func_0x00e860a0(uVar3,3);
  if (iVar4 != 0) {
    uVar5 = *(uint *)(iVar4 + 0xc);
    if (uVar5 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = *(uint *)(iVar4 + 0xc);
    }
    *(undefined1 *)(iVar4 + 0x10) = 0xd;
    if (uVar5 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = *(uint *)(iVar4 + 0xc);
    }
    *(undefined1 *)(iVar4 + 0x11) = 0xe;
    if (uVar5 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar4 + 0x12) = 0xf;
    **(int **)(*(int *)PTR_DAT_0127d3a4 + 0x50) = iVar4;
    return;
  }
  uVar10 = func_0x00e899f0();
  ui = (UnitUI *)((ulonglong)uVar10 >> 0x20);
  __this_00 = (UIControl *)uVar10;
  if (cRam0141c654 == '\0') {
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3ab);
    *(undefined4 *)PTR_DAT_0127d3a4 = uVar3;
    cRam0141c654 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if ((pRVar6 != (Res2DManager *)0x0) &&
     (pvVar7 = Res2DManager::GetGameText(pRVar6,(void *)0x0), pvVar7 != (void *)0x0)) {
    if (5 < *(int *)((int)pvVar7 + 0xc)) {
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (*(uint *)((int)pvVar7 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pRVar6 == (Res2DManager *)0x0) goto LAB_000864ae;
      pvVar7 = Res2DManager::SplitString(pRVar6,*(System_String **)((int)pvVar7 + 0x24),(void *)0x0)
      ;
      __this_00[1].m_ClipRect.m_YMin = (float)pvVar7;
    }
    puVar1 = PTR_DAT_0127d3a0;
    pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar8,(void *)0x0);
    __this_00[1].m_Rect.m_Height = (float)pUVar8;
    puVar2 = PTR_DAT_0127d3a4;
    if (((*(byte *)(*(int *)PTR_DAT_0127d3a4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127d3a4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar8 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar8,ui,0,(void *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0);
      pUVar8 = (UIImage *)__this_00[1].m_Rect.m_Height;
      if (pUVar8 != (UIImage *)0x0) {
        UVar9 = UIImage::GetObjectRect((UIImage *)apvStack_3c,pUVar8);
        UIImage::set_Rect(pUVar8,UVar9,apvStack_3c[0]);
        __this_01 = (UIControl *)__this_00[1].m_Rect.m_Height;
        if (__this_01 != (UIControl *)0x0) {
          UIControl::SetParent(__this_01,__this_00,(void *)0x0);
          pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
          UIImage::_ctor(pUVar8,(void *)0x0);
          *(UIImage **)&__this_00[1].m_Visible = pUVar8;
          if (pUVar8 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar8,ui,0,0x17,(void *)0x0);
            pUVar8 = *(UIImage **)&__this_00[1].m_Visible;
            if (pUVar8 != (UIImage *)0x0) {
              UVar9 = UIImage::GetObjectRect((UIImage *)apvStack_4c,pUVar8);
              UIImage::set_Rect(pUVar8,UVar9,apvStack_4c[0]);
              if (*(UIControl **)&__this_00[1].m_Visible != (UIControl *)0x0) {
                UIControl::SetParent(*(UIControl **)&__this_00[1].m_Visible,__this_00,(void *)0x0);
                if (*(UIControl **)&__this_00[1].m_Visible != (UIControl *)0x0) {
                  UIControl::set_Visible(*(UIControl **)&__this_00[1].m_Visible,false,(void *)0x0);
                  __this_00[1].monitor = __this_00;
                  UIControl::set_Visible(__this_00,true,(void *)0x0);
                  UIControl::set_Enable(__this_00,true,(void *)0x0);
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
  uVar10 = func_0x00e899f0();
  *(int *)((int)uVar10 + 0x38) = (int)((ulonglong)uVar10 >> 0x20);
  return;
}
