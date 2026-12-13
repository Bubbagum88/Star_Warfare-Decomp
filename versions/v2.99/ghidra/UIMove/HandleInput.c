// UIMove - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIMove__HandleInput (UIMove_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x414f54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIMove::HandleInput(UIMove *__this,UITouchInner touch,void *method)

{
  undefined4 in_cr0;
  undefined1 auStack_18 [8];
  
  coprocessor_load(0,in_cr0,auStack_18);
  if (!SBORROW4((int)__this,(int)__this)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)((int)__this * 0x40 + 0x74) = 0xeb1e68d5;
  *(int *)((int)touch.position.x + 0x38) = (int)__this * 0x40;
  return SUB41(touch.position.x,0);
}
