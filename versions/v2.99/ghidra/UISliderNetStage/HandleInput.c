// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderNetStage__HandleInput (UISliderNetStage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x502f78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNetStage::HandleInput(UISliderNetStage *__this,UITouchInner touch,void *method)

{
  float unaff_r4;
  undefined4 in_r12;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x512f7e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(float *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(float *)((int)register0x00000054 + -0x14) = touch.position.y;
    *(float *)((int)register0x00000054 + -0x18) = touch.position.x;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    touch.position.y = (float)((int)touch.position.x << 2);
    *(float *)touch.fingerId = touch.position.y;
    *(float *)(touch.fingerId + 4) = unaff_r4;
    *(int *)(touch.fingerId + 8) = (int)touch.position.x << 2;
    touch.fingerId = (int)touch.position.x << 2;
    *(char *)((int)touch.position.x * 0x400 + 0xeb) = SUB41(unaff_r4,0);
    if ((int)touch.position.x << 2 != 0) break;
    touch.position.x = (float)((int)touch.position.x << 4);
  }
  *(int *)((int)touch.position.x * 0x400 + 0xd8) = (int)touch.position.x << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
