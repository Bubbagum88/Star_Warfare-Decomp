// NetworkManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkManager__StartNetwork (NetworkManager_o* __this, System_String_o* ip, int32_t port, const MethodInfo* method);
// RVA 0x2dec88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::StartNetwork(NetworkManager *__this,System_String *ip,int port,void *method)

{
  System_String *message;
  int unaff_r8;
  undefined4 *unaff_r9;
  int *in_stack_0000000c;
  System_DateTime SStack00000018;
  int in_stack_00000024;
  
  message = System.String::Concat((void *)0x0,(void *)*puRam0a2ef1bb,(void *)port,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  *(undefined4 *)(unaff_r8 + 0x38) = 0;
  *(undefined4 *)(unaff_r8 + 0x3c) = 0;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack00000018,(void *)0x0,(void *)0x0);
  *unaff_r9 = (undefined4)SStack00000018.ticks._ticks;
  unaff_r9[1] = SStack00000018.ticks._ticks._4_4_;
  *in_stack_0000000c = SStack00000018.kind;
  in_stack_0000000c[1] = in_stack_00000024;
  return;
}
