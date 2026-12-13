// PopupScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PopupScript__Update (PopupScript_o* __this, const MethodInfo* method);
// RVA 0x31b744

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PopupScript::Update(PopupScript *__this,void *method)

{
  int in_r2;
  int in_r3;
  int unaff_r5;
  int *unaff_r6;
  
  *unaff_r6 = in_r2;
  unaff_r6[1] = in_r3;
  unaff_r6[2] = 0x1a000006;
  *(undefined1 *)((int)method + 8) = *(undefined1 *)(unaff_r5 + in_r2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
