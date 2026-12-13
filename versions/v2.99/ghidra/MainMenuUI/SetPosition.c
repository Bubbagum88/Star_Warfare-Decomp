// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__SetPosition (MainMenuUI_o* __this, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x27e2fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::SetPosition(MainMenuUI *__this,UnityEngine_Rect pos,void *method)

{
  undefined1 in_r2;
  int in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  
  *(undefined1 *)(in_r3 + unaff_r6) = in_r2;
  *(int *)method = in_r3;
  *(undefined4 *)((int)method + 4) = unaff_r4;
  *(undefined4 *)((int)method + 8) = unaff_r5;
  *(int *)((int)method + 0xc) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
