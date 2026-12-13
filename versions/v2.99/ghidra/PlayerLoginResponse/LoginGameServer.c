// PlayerLoginResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerLoginResponse__LoginGameServer (PlayerLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x3164d8

/* WARNING: Removing unreachable block (ram,0x00327758) */
/* WARNING: Removing unreachable block (ram,0x003277a0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginResponse::LoginGameServer(PlayerLoginResponse *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  int unaff_r5;
  void *pvVar1;
  
  func_0x00b9583c(*(undefined4 *)__this[0x142fb].monitor,(int)__this >> 0x20,in_r2,in_r3,
                  &UNK_00b0bc74);
  uRam00e72a3d = 1;
  pvVar1 = *(void **)(unaff_r5 + 8);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,-0x1cab0000,_DAT_00e691f0);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(float *)((int)pvVar1 + 0xc) = *(float *)((int)pvVar1 + 0xc) + 2.646978e-23;
  return;
}
