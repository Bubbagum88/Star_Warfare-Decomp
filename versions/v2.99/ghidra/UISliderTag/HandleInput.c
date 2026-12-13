// UISliderTag - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderTag__HandleInput (UISliderTag_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x510a14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderTag::HandleInput(UISliderTag *__this,UITouchInner touch,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_r12;
  char in_CY;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x520a1a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(float *)((int)register0x00000054 + -0x14) = touch.position.y;
    *(float *)((int)register0x00000054 + -0x18) = touch.position.x;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    if (in_CY != '\0') break;
    *(undefined1 *)(touch.fingerId + 0x12) = 0xc;
    touch.position.x = -2.7143396e-06;
    in_CY = '\0';
    touch.fingerId = -0x27276000;
  }
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
