// ShopAndCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShopAndCustomize__LoadAllAvatar (ShopAndCustomize_o* __this, int32_t type, bool active, bool isShop, const MethodInfo* method);
// RVA 0x1d2488

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001e5120) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::LoadAllAvatar
               (ShopAndCustomize *__this,int type,bool active,bool isShop,void *method)

{
  int iVar1;
  int in_r12;
  
  iVar1 = (uint)uRame595608c * 8;
  *(undefined4 *)(iVar1 + 0xc) = 0xecbd8b02;
  if (in_r12 == 0x4fe00000) {
    *(int *)(iVar1 + 0x68) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x001e35be) is written */
  UNK_001e35be = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
