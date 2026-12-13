// UITab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITab__SetTexture (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x51feac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetTexture(UITab *__this,int state,UnitUI *ui,int frame,void *module,void *method)

{
  undefined2 unaff_r4;
  int *unaff_r5;
  
  *(undefined2 *)(state * 4 + 0x2a) = unaff_r4;
  *unaff_r5 = frame;
  unaff_r5[1] = (int)ui << 2;
  unaff_r5[2] = (int)unaff_r5;
  *(int *)((int)ui * 2) = (int)ui << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
