// UIBlock - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIBlock__HandleInput (UIBlock_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x1a5d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIBlock::HandleInput(UIBlock *__this,UITouchInner touch,void *method)

{
  undefined1 uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x001b5db4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)((int)__this->klass + 0xd4))();
  return (bool)uVar1;
}
