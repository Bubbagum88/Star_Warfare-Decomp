// NetworkManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetworkManager__IsConnected (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x2de404

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetworkManager::IsConnected(NetworkManager *__this,void *method)

{
  GameApp *pGVar1;
  void *arg1;
  System_String *message;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  float *unaff_r9;
  int unaff_r11;
  undefined4 in_cr6;
  int *in_stack_0000000c;
  System_DateTime SStack00000018;
  int in_stack_00000024;
  
  coprocessor_load(0,in_cr6,unaff_r11 + 0xc);
  if (unaff_r4 == 0x6a) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r6 << 2 == 0) {
    return true;
  }
  if (unaff_r6 * 4 == 0) {
    func_0x00bbf674(0xa800000,0xeeb41ac0,*(undefined2 *)((in_r3 >> 0x20) + 0x10),unaff_r6 << 2,
                    unaff_r6 << 2);
  }
  if (50.0 < *(float *)(unaff_r6 * 4 + 0x28)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar1 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    SStack00000018.ticks._ticks._0_4_ = pGVar1->AverageSendPacket;
    arg1 = (void *)func_0x00bcd24c(_DAT_00e637f0,&SStack00000018);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    message = System.String::Concat((void *)0x0,_DAT_00e717d8,arg1,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  }
  *(undefined4 *)(unaff_r8 + 0x38) = 0;
  *(undefined4 *)(unaff_r8 + 0x3c) = 0;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack00000018,(void *)0x0,(void *)0x0);
  *unaff_r9 = (float)SStack00000018.ticks._ticks;
  unaff_r9[1] = SStack00000018.ticks._ticks._4_4_;
  *in_stack_0000000c = SStack00000018.kind;
  in_stack_0000000c[1] = in_stack_00000024;
  return SUB41(in_stack_0000000c,0);
}
