// UISpriteAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISpriteAnimation__get_loop (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x5186fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISpriteAnimation::get_loop(UISpriteAnimation *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  int in_r2;
  int iVar1;
  int in_r3;
  int iVar2;
  int *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined4 in_cr14;
  float fVar3;
  undefined4 in_s2;
  undefined4 in_s3;
  float in_s14;
  float unaff_s16;
  
  fVar3 = unaff_s16 + in_s14;
  *(undefined4 *)(in_r2 + 0xc) = in_s2;
  coprocessor_function(10,8,6,in_cr1,in_cr2,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,1,in_cr1,in_cr9);
  iVar1 = coprocessor_movefromRt(10,5,1,in_cr5,in_cr14);
  iVar2 = unaff_r6[1];
  coprocessor_store(0,in_cr0,*unaff_r6 + 0x80);
  *(int *)(iVar1 * 4 + 0x44) = iVar1 * 4;
  if (cRam00e7316f == '\0') {
    func_0x00b9583c(fVar3,0x40080000,0xc0080000,in_s3,fVar3 - fVar3,0x2ebf,iVar1 << 2,iVar1,
                    in_r3 + 0x90,(int)*(short *)(iVar1 * 8),iVar2);
    cRam00e7316f = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar1 * 4 + 8) = __this_00;
  return SUB41(iVar1 * 4,0);
}
