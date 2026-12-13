// IAPItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPItem___ctor (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x172180

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPItem::_ctor(IAPItem *__this,void *method)

{
  uint extraout_r3;
  uint in_r3;
  
  while( true ) {
    if ((*(uint *)((int)register0x00000054 + 4) & 0x20000000) != 0 &&
        (*(uint *)((int)register0x00000054 + 4) & 0x1fffffff) != 0) break;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x4c);
    func_0xfff8f48c(0);
    in_r3 = extraout_r3;
  }
  *(undefined4 *)((int)register0x00000054 + 0x198) = 0x182426;
  *(undefined1 **)((int)register0x00000054 + 0x194) =
       (undefined1 *)((int)register0x00000054 + 0x19c);
  *(uint *)((int)register0x00000054 + 400) =
       in_r3 & ~(*(uint *)((int)register0x00000054 + 0x18) >> 3);
  *(undefined4 *)((int)register0x00000054 + 0x18c) = _Test;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
