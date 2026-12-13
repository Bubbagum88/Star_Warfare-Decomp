// WindowAutoYaw - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WindowAutoYaw__CoroutineUpdate (WindowAutoYaw_o* __this, float delta, const MethodInfo* method);
// RVA 0xb30600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WindowAutoYaw::CoroutineUpdate(WindowAutoYaw *__this,float delta,void *method)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr10;
  undefined4 in_cr15;
  
  do {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    iVar1 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr10);
    *(ushort *)(uint)*(ushort *)(iVar1 * 2) = *(ushort *)(iVar1 * 2);
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_movefromRt(0,7,0,in_cr1,in_cr15);
  } while( true );
}
