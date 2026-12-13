// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget__WriteToBuffers (UIWidget_o* __this, BetterList_Vector3__o* v, BetterList_Vector2__o* u, BetterList_Color32__o* c, BetterList_Vector3__o* n, BetterList_Vector4__o* t, const MethodInfo* method);
// RVA 0x2af680

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::WriteToBuffers(UIWidget *__this,void *v,void *u,void *c,void *n,void *t,void *method)

{
  undefined4 *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  coprocessor_function(0,1,0,in_cr7,in_cr8,in_cr0);
  *(undefined2 *)(((int)unaff_r6 << 2) >> 0x20) = 0;
  *unaff_r6 = 0;
  *(int *)((int)unaff_r6 * 9) = (int)unaff_r6 * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
