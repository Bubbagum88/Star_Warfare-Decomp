// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee__Clear (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x41415c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Clear(UIMarquee *__this,void *method)

{
  undefined1 *puVar1;
  int in_r2;
  int unaff_r4;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  puVar1 = (undefined1 *)(uint)*(ushort *)(in_r2 + 0x20);
  do {
    *puVar1 = (char)puVar1;
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
    coprocessor_movefromRt(10,5,0,in_cr0,in_cr7);
    coprocessor_store(0,in_cr0,unaff_r6 + 0x160);
    puVar1 = (undefined1 *)(in_r2 + unaff_r4);
  } while( true );
}
