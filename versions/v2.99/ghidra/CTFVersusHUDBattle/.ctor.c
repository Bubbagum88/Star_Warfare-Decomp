// CTFVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CTFVersusHUDBattle___ctor (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x33f5a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::_ctor(CTFVersusHUDBattle *__this,void *method)

{
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr5;
  undefined4 in_cr12;
  
  do {
    *(int *)(in_r3 + ((int)__this >> 0x20)) = (int)__this >> 0x20;
    coprocessor_function(10,8,2,in_cr0,in_cr3,in_cr1);
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr12);
  } while( true );
}
