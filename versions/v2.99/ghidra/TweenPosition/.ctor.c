// TweenPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenPosition___ctor (TweenPosition_o* __this, const MethodInfo* method);
// RVA 0x19bb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenPosition::_ctor(TweenPosition *__this,void *method)

{
  int *piVar1;
  int *piVar2;
  undefined4 in_cr8;
  
  do {
    piVar1 = (int *)((int)register0x00000054 + 0x1c0);
    coprocessor_load(0xc,in_cr8,register0x00000054);
    piVar2 = (int *)((int)register0x00000054 + 0x1cc);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x1dc);
    *(short *)(*piVar2 + 8) = (short)(*piVar1 << 6);
  } while( true );
}
