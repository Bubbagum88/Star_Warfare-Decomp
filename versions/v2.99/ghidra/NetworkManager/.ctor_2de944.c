// NetworkManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkManager___ctor (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x2de944

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::_ctor(NetworkManager *__this,void *method)

{
  uint uVar1;
  System_DateTime d1;
  byte bVar2;
  System_DateTime d2;
  int iVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  void *arg1;
  System_String *message;
  int *unaff_r5;
  int iVar6;
  int unaff_r8;
  int unaff_r11;
  bool in_ZR;
  uint in_fpscr;
  uint uVar7;
  float fVar8;
  double dVar9;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  int *piStack0000000c;
  System_TimeSpan SStack00000010;
  System_DateTime SStack00000018;
  int in_stack_00000024;
  undefined1 uStack00000028;
  undefined4 uStack0000002c;
  
  *(int *)(unaff_r8 + 0x38) = *(int *)(unaff_r8 + 0x38) + 1;
  iVar6 = *(int *)(unaff_r8 + 0x3c);
  if (in_ZR) {
    func_0x00bbf674();
    unaff_r5 = (int *)0x0;
  }
  else {
    iVar3 = *unaff_r5;
    if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(unaff_r11 + -0x30,*(undefined4 *)(iVar3 + 0x18));
      uVar4 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x30));
      func_0x00bbf534(uVar4,0);
      func_0x00bf260c(unaff_r11 + -0x30);
      func_0x00bbf674();
    }
    iVar3 = *unaff_r5;
    if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(unaff_r11 + -0x2c,*(undefined4 *)(iVar3 + 0x18));
      uVar4 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x2c));
      unaff_r5 = (int *)0x0;
      func_0x00bbf534(uVar4,0);
      func_0x00bf260c(unaff_r11 + -0x2c);
    }
  }
  iVar3 = (**(code **)(*unaff_r5 + 0xd4))(unaff_r5,*(undefined4 *)(*unaff_r5 + 0xd8));
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(uint *)(unaff_r8 + 0x3c) = iVar6 + (uint)*(byte *)(iVar3 + 0x11) + 2;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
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
  dVar9 = (double)func_0x00946ae8(&uStack00000028,0);
  fVar8 = (float)dVar9;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < 1.0) << 0x1f | (uint)(fVar8 == 1.0) << 0x1e;
  uVar7 = uVar1 | (uint)NAN(fVar8) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar4 = *(undefined4 *)(unaff_r8 + 0x38);
    dVar9 = (double)func_0x00946ae8(&uStack00000028,0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar8 = (float)VectorSignedToFloat(uVar4,(byte)(uVar7 >> 0x16) & 3);
    pGVar5->AverageSendPacket = fVar8 / (float)dVar9;
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar4 = *(undefined4 *)(unaff_r8 + 0x3c);
    dVar9 = (double)func_0x00946ae8(&uStack00000028,0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar8 = (float)VectorSignedToFloat(uVar4,(byte)(uVar7 >> 0x16) & 3);
    pGVar5->AverageSendByte = fVar8 / (float)dVar9;
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    if (50.0 < pGVar5->AverageSendPacket) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      SStack00000018.ticks._ticks._0_4_ = pGVar5->AverageSendPacket;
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
