// UISliderTag - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTag__HandleEvent (UISliderTag_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x9adec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::HandleEvent
               (UISliderTag *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UIClickButton *__this_00;
  FrUIText *__this_01;
  int iVar3;
  void *method_00;
  void *method_01;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  UIControl *pUStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam0141c800 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c800 = '\x01';
  }
  if ((UIScroller *)control == __this->m_scroller) {
    if (command != 3) {
      return;
    }
    if (__this->m_tagLst != (void *)0x0) {
      func_0x00e97d5c(&uStack_34,0x14);
      uVar2 = (*(code *)*uStack_30)(uStack_34);
      uVar5 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      command = func_0x00e0bf50(method,(int)uVar5);
      if (__this->m_Parent != (void *)0x0) {
        uVar2 = func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        puStack_38 = uStack_30;
        (*(code *)*uStack_30)(uVar2,uStack_34,__this,1,command);
        SetAllEnable(__this,false,method_00);
        uVar5 = FPToFixed(CONCAT44(command,command),0,0,3,0x20);
        SetEnable(__this,(int)uVar5,true,method_01);
        return;
      }
    }
  }
  else if (control != (UIControl *)0x0) {
    pvVar4 = __this->m_Parent;
    control = (UIControl *)UIControl::get_Id(control,(void *)0x0);
    command = 0;
    if (pvVar4 != (void *)0x0) {
      func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394,pvVar4);
      uVar5 = FixedToFP(CONCAT44(control,control),0,0,0,0x20);
      puStack_38 = uStack_30;
      (*(code *)*uStack_30)((int)uVar5,uStack_34,__this,0,(int)uVar5);
      return;
    }
  }
  __this_00 = (UIClickButton *)func_0x00e899f0();
  uStack_40 = 0x9ef21;
  uStack_50 = 0x141c800;
  iStack_4c = command;
  pUStack_48 = control;
  iStack_44 = (int)register0x00000054 + -8;
  if (cRam0141c804 == '\0') {
    uVar2 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar2;
    cRam0141c804 = '\x01';
  }
  __this_01 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_01,(void *)0x0);
  __this_00[1].klass = __this_01;
  puVar1 = PTR_DAT_0127d3c8;
  iVar3 = *(int *)PTR_DAT_0127d3c8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar5 = **(undefined8 **)(iVar3 + 0x50);
  uVar6 = (*(undefined8 **)(iVar3 + 0x50))[1];
  __this_00[1].monitor = (void *)(int)uVar5;
  __this_00[1].m_Parent = (void *)(int)((ulonglong)uVar5 >> 0x20);
  __this_00[1].m_Id = (int)uVar6;
  __this_00[1].m_Rect.m_XMin = (float)(int)((ulonglong)uVar6 >> 0x20);
  iVar3 = *(int *)(*(int *)puVar1 + 0x50);
  uVar5 = *(undefined8 *)(iVar3 + 0x10);
  uVar6 = *(undefined8 *)(iVar3 + 0x18);
  __this_00[1].m_Rect.m_YMin = (float)(int)uVar5;
  __this_00[1].m_Rect.m_Width = (float)(int)((ulonglong)uVar5 >> 0x20);
  *(undefined8 *)&__this_00[1].m_Rect.m_Height = uVar6;
  UnityEngine.Vector2::get_zero(&fStack_58,(void *)0x0);
  __this_00[1].m_ClipRect.m_XMin = fStack_58;
  __this_00[1].m_ClipRect.m_YMin = fStack_54;
  UIClickButton::_ctor(__this_00,(void *)0x0);
  return;
}
