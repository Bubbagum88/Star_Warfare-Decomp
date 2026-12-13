// UIPanelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanelX__Add (UIPanelX_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x41ced0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Add(UIPanelX *__this,UIControl *control,void *method)

{
  int unaff_r6;
  
  *(int *)(unaff_r6 + (int)((int)&control->klass + 1) * 4) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
