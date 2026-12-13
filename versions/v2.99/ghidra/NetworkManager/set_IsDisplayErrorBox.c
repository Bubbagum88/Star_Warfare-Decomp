// NetworkManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkManager__set_IsDisplayErrorBox (NetworkManager_o* __this, bool value, const MethodInfo* method);
// RVA 0x2dec70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002ee056) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::set_IsDisplayErrorBox(NetworkManager *__this,bool value,void *method)

{
  uint uVar1;
  System_DateTime d1;
  byte bVar2;
  System_DateTime d2;
  GameApp *pGVar3;
  void *arg1;
  System_String *message;
  undefined4 unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  undefined4 uVar4;
  int unaff_r8;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  double dVar7;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  int *piStack0000000c;
  System_TimeSpan SStack00000010;
  System_DateTime SStack00000018;
  int in_stack_00000024;
  undefined1 uStack00000028;
  undefined4 uStack0000002c;
  
  *(undefined4 *)(unaff_r7 * 4) = unaff_r4;
  ((undefined4 *)(unaff_r7 * 4))[1] = 0;
  if (((unaff_r6 & 0x3fffffff) != 0) && (iRame58400a8 == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack00000018,(void *)0x0,(void *)0x0);
  uStack00000004 = *(undefined4 *)(unaff_r8 + 0x34);
  piStack0000000c = (int *)(unaff_r8 + 0x30);
  d1.ticks._ticks._4_4_ = SStack00000018.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (float)SStack00000018.ticks._ticks;
  uStack00000008 = 0;
  d1.kind = SStack00000018.kind;
  d2.ticks._ticks._4_4_ = *(float *)(unaff_r8 + 0x28);
  d2.ticks._ticks._0_4_ = in_stack_00000024;
  d2.kind = *(int *)(unaff_r8 + 0x2c);
  System.DateTime::op_Subtraction(&SStack00000010,(void *)0x0,d1,d2,(void *)*piStack0000000c);
  uStack0000002c = SStack00000010._ticks._4_4_;
  _uStack00000028 = (undefined4)SStack00000010._ticks;
  dVar7 = (double)func_0x00946ae8(&uStack00000028,0);
  fVar6 = (float)dVar7;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 < 1.0) << 0x1f | (uint)(fVar6 == 1.0) << 0x1e;
  uVar5 = uVar1 | (uint)NAN(fVar6) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar5 >> 0x1c) & 1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar4 = *(undefined4 *)(unaff_r8 + 0x38);
    dVar7 = (double)func_0x00946ae8(&uStack00000028,0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar6 = (float)VectorSignedToFloat(uVar4,(byte)(uVar5 >> 0x16) & 3);
    pGVar3->AverageSendPacket = fVar6 / (float)dVar7;
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar4 = *(undefined4 *)(unaff_r8 + 0x3c);
    dVar7 = (double)func_0x00946ae8(&uStack00000028,0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar6 = (float)VectorSignedToFloat(uVar4,(byte)(uVar5 >> 0x16) & 3);
    pGVar3->AverageSendByte = fVar6 / (float)dVar7;
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    if (50.0 < pGVar3->AverageSendPacket) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      SStack00000018.ticks._ticks._0_4_ = pGVar3->AverageSendPacket;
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
    *(float *)(unaff_r8 + 0x28) = (float)SStack00000018.ticks._ticks;
    *(undefined4 *)(unaff_r8 + 0x2c) = SStack00000018.ticks._ticks._4_4_;
    *piStack0000000c = SStack00000018.kind;
    piStack0000000c[1] = in_stack_00000024;
  }
  return;
}
