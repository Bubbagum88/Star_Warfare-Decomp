// IAPManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPManager__Add (IAPManager_o* __this, int32_t iap, const MethodInfo* method);
// RVA 0x1723a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x001823a8) overlaps instruction at (ram,0x001823a6)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::Add(IAPManager *__this,int iap,void *method)

{
  uint extraout_r3;
  uint in_r3;
  uint in_r12;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1823aa;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(uint *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = in_r3;
    func_0xfff8f48c(0,iap);
    iap = *(uint *)((int)register0x00000054 + -0xc);
    in_r12 = extraout_r3 & ~(*(uint *)((int)register0x00000054 + 8) >> 3);
    if ((iap & 0x20000000U) != 0 && (iap & 0x1fffffffU) != 0) break;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x3c);
    in_r3 = extraout_r3;
  }
  *(undefined4 *)((int)register0x00000054 + 0x188) = 0x182426;
  *(undefined1 **)((int)register0x00000054 + 0x184) =
       (undefined1 *)((int)register0x00000054 + 0x18c);
  *(uint *)((int)register0x00000054 + 0x180) = in_r12;
  *(undefined4 *)((int)register0x00000054 + 0x17c) = _Test;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
