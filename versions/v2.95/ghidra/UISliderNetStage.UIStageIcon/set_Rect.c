// UISliderNetStage.UIStageIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderNetStage_UIStageIcon__set_Rect (UISliderNetStage_UIStageIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x8f2a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage.UIStageIcon::set_Rect
               (UISliderNetStage_UIStageIcon *__this,UnityEngine_Rect value,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  System_Collections_ArrayList *__this_00;
  int iVar3;
  UIControl *__this_01;
  undefined4 uVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  UISliderNetStage_UIStageIcon *pUStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  UIControl::set_Rect((UIControl *)__this,value,method);
  if (__this->m_Lock != (UIImage *)0x0) {
    uStack_24 = 0;
    UIImage::set_Rect(__this->m_Lock,value,method);
    if (__this->m_background != (UIImage *)0x0) {
      uStack_24 = 0;
      UIImage::set_Rect(__this->m_background,value,method);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_2c = 0x932fb;
  pUStack_34 = __this;
  iStack_30 = (int)register0x00000054 + -8;
  if (*(int *)(iVar3 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_3c,5);
    (*(code *)*puStack_38)(uStack_3c);
    if (*(char *)(iVar3 + 0x40) != '\0') {
      if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_00093336;
      func_0x00e97d5c(&uStack_3c,5);
      (*(code *)*puStack_38)(uStack_3c);
    }
    return;
  }
LAB_00093336:
  __this_01 = (UIControl *)func_0x00e899f0();
  if (cRam0141c734 == '\0') {
    uVar4 = func_0x00e8e7f8(0x47a);
    *(undefined4 *)PTR_DAT_0127d340 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
    uVar4 = func_0x00e8e864(0x80000285);
    *(undefined4 *)PTR_DAT_0127d300 = uVar4;
    cRam0141c734 = '\x01';
  }
  puVar2 = PTR_DAT_0127d340;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d340);
  puVar1 = PTR_DAT_0127d300;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127d300);
  __this_01[1].m_Parent = pvVar5;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)puVar1);
  __this_01[1].m_Id = (int)pvVar5;
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor((UIScroller *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  __this_01[1].m_Rect.m_XMin = (float)(UIScroller *)uVar6;
  if (cRam0141c68c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar4);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01[1].klass = __this_00;
  UIControl::_ctor(__this_01,(void *)0x0);
  UIControl::set_Visible(__this_01,false,(void *)0x0);
  __this_01->m_Enable = false;
  return;
}
