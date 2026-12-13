// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UISprite_o* UIScrollBar__get_background (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x424b4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISprite * UIScrollBar::get_background(UIScrollBar *__this,void *method)

{
  code *pcVar1;
  int *in_r3;
  int unaff_r6;
  undefined8 uVar2;
  undefined8 unaff_d15;
  undefined8 in_d20;
  int in_stack_000002e0;
  
  uVar2 = VectorAdd(in_d20,unaff_d15,2,0);
  SatQ(uVar2,2,0);
  *in_r3 = unaff_r6 >> 2;
  in_r3[1] = in_stack_000002e0;
  in_r3[2] = (int)in_r3 << 2;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x27,0x435628);
  (*pcVar1)();
}
