// UI3DFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UI3DFrame__SetPosition (UI3DFrame_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x19defc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::SetPosition(UI3DFrame *__this,UnityEngine_Vector3 pos,void *method)

{
  int unaff_r5;
  char in_OV;
  
  if (((uint)method & 0x1fffffff) != 0) {
    *(char *)method = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r5 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
