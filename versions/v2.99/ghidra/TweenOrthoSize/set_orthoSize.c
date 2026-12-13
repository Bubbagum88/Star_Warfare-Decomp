// TweenOrthoSize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenOrthoSize__set_orthoSize (TweenOrthoSize_o* __this, float value, const MethodInfo* method);
// RVA 0x19b9f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenOrthoSize::set_orthoSize(TweenOrthoSize *__this,float value,void *method)

{
  int in_r3;
  int unaff_r5;
  undefined8 in_d2;
  undefined8 in_d23;
  undefined8 uVar1;
  
  *(int *)(unaff_r5 + 0x4c) = unaff_r5;
  *(char *)(in_r3 + 1) = (char)((int)method << 3);
  uVar1 = VectorDoubleMultiplyHighHalf(in_d2,in_d23,2,0);
  SatQ(uVar1,2,0);
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
