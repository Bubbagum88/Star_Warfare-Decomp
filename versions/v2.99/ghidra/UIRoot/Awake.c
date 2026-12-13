// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIRoot__Awake (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x422da4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Awake(UIRoot *__this,void *method)

{
  undefined1 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr13;
  
  do {
    puVar1 = (undefined1 *)coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
    coprocessor_store(0,in_cr13,0xa400ad);
    *puVar1 = (char)method;
    *(undefined1 **)puVar1 = puVar1;
  } while( true );
}
