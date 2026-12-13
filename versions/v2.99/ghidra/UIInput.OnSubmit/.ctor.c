// UIInput.OnSubmit - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput_OnSubmit___ctor (UIInput_OnSubmit_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x404170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput.OnSubmit::_ctor(UIInput_OnSubmit *__this,void *object,void *method,void *method_3)

{
  undefined4 unaff_r4;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  *(undefined4 *)
   (((int)__this << 0x18 | ((uint)__this >> 8 & 0xff) << 0x10 | ((uint)__this >> 0x10 & 0xff) << 8 |
    (uint)__this >> 0x18) + 4) = unaff_r4;
  coprocessor_load(0,in_cr0,in_r12 + 0x284);
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}
