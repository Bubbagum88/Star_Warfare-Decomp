// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UIFont__CalculatePrintedSize (UIFont_o* __this, System_String_o* text, bool encoding, int32_t symbolStyle, const MethodInfo* method);
// RVA 0x4bd0ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIFont::CalculatePrintedSize
          (UIFont *__this,System_String *text,bool encoding,int symbolStyle,void *method)

{
  int unaff_r8;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr0);
  coprocessor_load(0,in_cr0,unaff_pc + 0xb0);
  do {
    coprocessor_moveto(10,1,0,text,in_cr0,in_cr0);
    *(int *)((int)&text->klass + (unaff_r8 >> 0x18)) = (int)&text->klass + (unaff_r8 >> 0x18);
  } while( true );
}
