// UISliderSwitch - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderSwitch__SetBackground (UISliderSwitch_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x50d4c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::SetBackground
               (UISliderSwitch *__this,UnitUI *ui,int frame,int module,void *method)

{
  UIPanelX *unaff_r4;
  float fVar1;
  System_Array *array;
  
  uRam00e73147 = 1;
  UIPanelX::Clear(unaff_r4,(void *)0x0);
  fVar1 = unaff_r4[1].m_ClipRect.m_YMin;
  if (fVar1 == 0.0) {
    func_0x00bbf674();
  }
  array = *(System_Array **)((int)fVar1 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(fVar1,_DAT_00e698e8);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)fVar1 + 0xc) = 0;
  *(int *)((int)fVar1 + 0x10) = *(int *)((int)fVar1 + 0x10) + 1;
  return;
}
