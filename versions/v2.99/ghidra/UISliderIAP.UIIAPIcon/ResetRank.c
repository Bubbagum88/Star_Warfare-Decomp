// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__ResetRank (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4fda78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::ResetRank
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,void *method)

{
  undefined4 *puVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_cr13;
  undefined1 auStack_234 [548];
  
  ui->klass = __this;
  *(char *)&__this->klass = (char)__this;
  *(UnitUI **)frame = ui;
  *(void **)(frame + 4) = method;
  *(undefined4 *)(frame + 8) = unaff_r4;
  *(undefined4 *)(frame + 0xc) = unaff_r7;
  puVar1 = (undefined4 *)(uint)*(ushort *)(unaff_r10 + unaff_r8 * 2 + 0x18);
  coprocessor_store(0,in_cr13,auStack_234);
  *puVar1 = 0;
  puVar1[1] = puVar1;
  puVar1[2] = method;
  puVar1[3] = unaff_r4;
  puVar1[4] = 0xee000a10;
  puVar1[5] = unaff_r6;
  puVar1[6] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
