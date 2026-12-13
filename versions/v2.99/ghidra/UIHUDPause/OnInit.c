// UIHUDPause - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIHUDPause__OnInit (UIHUDPause_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x3ffee4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnInit(UIHUDPause *__this,GameUIBundle *bundle,void *method)

{
  int unaff_r4;
  
  *(short *)((int)bundle * 2) = (short)unaff_r4;
  if (unaff_r4 << 2 < 0 == SBORROW4(unaff_r4,unaff_r4 << 2)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}
