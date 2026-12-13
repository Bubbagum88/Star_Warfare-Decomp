// MultiPlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiPlayerUI__SetAdvancedBtnText (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2a9474

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::SetAdvancedBtnText(MultiPlayerUI *__this,void *method)

{
  void *pvVar1;
  UITab *__this_00;
  code *pcVar2;
  int *piVar3;
  UIImage *method_00;
  int iVar4;
  UIScroller *__this_01;
  undefined4 *unaff_r5;
  UISliderTab *pUVar5;
  void *unaff_r6;
  undefined4 *unaff_r8;
  int unaff_r9;
  UnitUI *unaff_r10;
  float value;
  UnityEngine_Rect UVar6;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Rect rct;
  MultiPlayerUI *pMStack00000000;
  int in_stack_00000004;
  UITab UStack00000038;
  
  pMStack00000000 = __this;
  while( true ) {
    pvVar1 = (void *)*unaff_r5;
    if (((*(byte *)((int)pvVar1 + 0xb2) & 1) != 0) && (*(int *)((int)pvVar1 + 0x60) == 0)) {
      func_0x00ba83b8();
      pvVar1 = pMStack00000000->klass;
    }
    if ((int)(uint)*(byte *)(*(int *)((int)pvVar1 + 0x50) + 0x84) <= unaff_r9) break;
    __this_00 = (UITab *)func_0x00bcd2dc(*unaff_r8);
    UITab::_ctor(__this_00,(void *)0x0);
    if (__this_00 == (UITab *)0x0) {
      func_0x00bbf674();
      UITab::AddObject((UITab *)0x0,0,unaff_r10,0,unaff_r9 + 0x25,unaff_r6);
      func_0x00bbf674();
      UITab::AddObject((UITab *)0x0,1,unaff_r10,0,unaff_r9 + 0x25,unaff_r6);
      func_0x00bbf674();
      UITab::GetObjectRect(&UStack00000038,0,(void *)0x0);
      UVar6.m_XMin = (float)func_0x00bbf674();
      UVar6.m_YMin = (float)extraout_var._0_4_;
      UVar6.m_Width = (float)extraout_var._4_4_;
      UVar6.m_Height = (float)extraout_var._8_4_;
    }
    else {
      UITab::AddObject(__this_00,0,unaff_r10,0,unaff_r9 + 0x25,unaff_r6);
      UITab::AddObject(__this_00,1,unaff_r10,0,unaff_r9 + 0x25,unaff_r6);
      UVar6 = UITab::GetObjectRect(&UStack00000038,(int)__this_00,(void *)0x0);
    }
    iVar4 = UStack00000038.m_Id;
    UITab::set_Rect(__this_00,UVar6,UStack00000038.klass);
    if (__this_00 == (UITab *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
    piVar3 = *(int **)(in_stack_00000004 + 0x50);
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    pcVar2 = *(code **)(*piVar3 + 0x13c);
    (*pcVar2)(piVar3,__this_00,*(undefined4 *)(*piVar3 + 0x140),pcVar2,iVar4);
    unaff_r9 = unaff_r9 + 1;
  }
  pUVar5 = *(UISliderTab **)(in_stack_00000004 + 0x50);
  if (pUVar5 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  method_00 = pUVar5->backgroundImg;
  if (method_00 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UVar6 = UIImage::get_Rect((UIImage *)&UStack00000038,method_00);
  rct.m_XMin = UVar6.m_Height;
  rct.m_YMin = (float)extraout_s4;
  rct.m_Height = (float)extraout_s6;
  rct.m_Width = (float)extraout_s5;
  UISliderTab::SetScroller(pUVar5,1,UVar6.m_XMin,UVar6.m_YMin,UVar6.m_Width,rct,(void *)0x0);
  value = UVar6.m_XMin;
  iVar4 = *(int *)(in_stack_00000004 + 0x50);
  if (iVar4 == 0) {
    value = (float)func_0x00bbf674();
  }
  __this_01 = *(UIScroller **)(iVar4 + 0x3c);
  if (__this_01 == (UIScroller *)0x0) {
    value = (float)func_0x00bbf674();
  }
  UIScroller::set_DeltaTime(__this_01,value,(void *)0x3c83126f);
  pUVar5 = *(UISliderTab **)(in_stack_00000004 + 0x50);
  if (pUVar5 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  UISliderTab::SetSelection(pUVar5,0,(void *)0x0);
  *(undefined1 *)(in_stack_00000004 + 0x54) = 0;
  return;
}
