// UIAds - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIAds___ctor (UIAds_o* __this, const MethodInfo* method);
// RVA 0x19e378

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAds::_ctor(UIAds *__this,void *method)

{
  int unaff_r5;
  char in_OV;
  
  if (unaff_r5 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIAds__OnInit (UIAds_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x19e380

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAds::OnInit(UIAds *__this,GameUIBundle *bundle,void *method)

{
  *(char *)&bundle->klass = (char)((int)bundle << 5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIAds__OnTouch (UIAds_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x19e3a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAds::OnTouch(UIAds *__this,GameUITouchEvent *touchEvent,void *method)

{
  int in_r3;
  
                    /* WARNING: Could not recover jumptable at 0x001ae3f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_001ae3f4 + in_r3))(0);
  return;
}



