// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UICamera__get_handlesEvents (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1abc14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::get_handlesEvents(UICamera *__this,void *method)

{
  int in_r2;
  int unaff_r4;
  int unaff_r5;
  
  *(char *)(get_eventHandler * 2) = (char)unaff_r4;
  *(char *)(unaff_r4 + (int)method * 8) = (char)((int)method * 8);
  software_interrupt(0x54);
  *(undefined2 *)(in_r2 + (int)method) = 0;
  *(undefined2 *)(unaff_r5 + (int)method * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
