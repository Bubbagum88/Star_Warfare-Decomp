// UIInputValidator - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint16_t UIInputValidator__Validate (UIInputValidator_o* __this, System_String_o* text, uint16_t ch, const MethodInfo* method);
// RVA 0x4045d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort UIInputValidator::Validate
                 (UIInputValidator *__this,System_String *text,ushort ch,void *method)

{
  UIInputValidator *pUVar1;
  int unaff_r8;
  undefined4 in_r12;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_s2;
  
  if (__this == (UIInputValidator *)0x0) {
    pUVar1 = (UIInputValidator *)0x8d440064;
    __this = (UIInputValidator *)(unaff_lr + -0xe577ff4);
    coprocessor_function(0,3,0,in_cr0,in_cr3,in_cr0);
    coprocessor_moveto(0,0,0,__this,in_cr3,in_cr8);
  }
  else {
    pUVar1 = __this;
  }
  *(undefined4 *)(unaff_r8 + 0x5c) = in_s2;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr2);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,7,0,in_cr1,in_cr6);
  *(int *)iRame79f1001 = iRame79f1001;
  *(uint *)(iRame79f1001 + 4) = unaff_lr + 0xeb02472dU & 0x1cf3e201;
  *(uint *)(iRame79f1001 + 8) =
       (int)pUVar1 -
       ((int)__this << 0x18 | ((uint)__this >> 8 & 0xff) << 0x10 |
        ((uint)__this >> 0x10 & 0xff) << 8 | (uint)__this >> 0x18);
  *(undefined4 *)(iRame79f1001 + 0xc) = in_r12;
  *(int *)(iRame79f1001 + 0x10) = unaff_lr;
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}
