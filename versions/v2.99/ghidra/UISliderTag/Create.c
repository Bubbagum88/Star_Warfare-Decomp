// UISliderTag - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTag__Create (UISliderTag_o* __this, UnitUI_o* ui, int32_t BGIndex, const MethodInfo* method);
// RVA 0x50f2dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Create(UISliderTag *__this,UnitUI *ui,int BGIndex,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 in_cr13;
  undefined1 uStack00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  int iStack_18;
  void *pvStack_14;
  
  *(undefined4 *)((int)&__this->klass + (int)&ui->klass) = unaff_r4;
  coprocessor_load(0,in_cr13,&iStack_18);
  iVar1 = (int)method * 4;
  _uStack00000000 = ui;
  iStack_18 = BGIndex;
  pvStack_14 = method;
  func_0x00ae90c0(&uStack00000000);
  *(UnitUI **)(iVar1 + 0x40) = _uStack00000000;
  *(undefined4 *)(iVar1 + 0x44) = in_stack_00000004;
  *(undefined4 *)(iVar1 + 0x48) = in_stack_00000008;
  *(undefined4 *)(iVar1 + 0x4c) = in_stack_0000000c;
  return;
}
