// NetworkManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkManager__RobotThreadProc (Il2CppObject* __this, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x2dee08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::RobotThreadProc(void *__this,void *obj,void *method)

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
  int iVar6;
  uint in_fpscr;
  uint uVar7;
  float fVar8;
  double dVar9;
  undefined8 unaff_d14;
  undefined8 in_d31;
  System_TimeSpan SStack_58;
  System_DateTime SStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  if (cRam00e7293e == '\0') {
    func_0x00b9583c(0x1cfb);
    cRam00e7293e = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  *(int *)((int)__this + 0x38) = *(int *)((int)__this + 0x38) + 1;
  iVar6 = *(int *)((int)__this + 0x3c);
  if (obj == (void *)0x0) {
    func_0x00bbf674();
    obj = (int *)0x0;
  }
  else {
    iVar3 = *(int *)obj;
    if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(&uStack_38,*(undefined4 *)(iVar3 + 0x18));
      uVar4 = func_0x00bc0478(uStack_38);
      func_0x00bbf534(uVar4,0);
      func_0x00bf260c(&uStack_38);
      func_0x00bbf674();
    }
    iVar3 = *(int *)obj;
    if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(&uStack_34,*(undefined4 *)(iVar3 + 0x18));
      uVar4 = func_0x00bc0478(uStack_34);
      obj = (int *)0x0;
      func_0x00bbf534(uVar4,0);
      func_0x00bf260c(&uStack_34);
    }
  }
  iVar3 = (**(code **)(*(int *)obj + 0xd4))(obj,*(undefined4 *)(*(int *)obj + 0xd8));
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(uint *)((int)__this + 0x3c) = iVar6 + (uint)*(byte *)(iVar3 + 0x11) + 2;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
  d1.ticks._ticks._4_4_ = SStack_50.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (float)SStack_50.ticks._ticks;
  d1.kind = SStack_50.kind;
  d2.ticks._ticks._4_4_ = *(float *)((int)__this + 0x28);
  d2.ticks._ticks._0_4_ = uStack_44;
  d2.kind = *(int *)((int)__this + 0x2c);
  System.DateTime::op_Subtraction(&SStack_58,(void *)0x0,d1,d2,*(void **)((int)__this + 0x30));
  uStack_3c = SStack_58._ticks._4_4_;
  uStack_40 = (undefined4)SStack_58._ticks;
  dVar9 = (double)func_0x00946ae8(&uStack_40,0);
  fVar8 = (float)dVar9;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < 1.0) << 0x1f | (uint)(fVar8 == 1.0) << 0x1e;
  uVar7 = uVar1 | (uint)NAN(fVar8) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar4 = *(undefined4 *)((int)__this + 0x38);
    dVar9 = (double)func_0x00946ae8(&uStack_40,0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar8 = (float)VectorSignedToFloat(uVar4,(byte)(uVar7 >> 0x16) & 3);
    pGVar5->AverageSendPacket = fVar8 / (float)dVar9;
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar4 = *(undefined4 *)((int)__this + 0x3c);
    dVar9 = (double)func_0x00946ae8(&uStack_40,0);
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
      SStack_50.ticks._ticks._0_4_ = pGVar5->AverageSendPacket;
      arg1 = (void *)func_0x00bcd24c(_DAT_00e637f0,&SStack_50);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      message = System.String::Concat((void *)0x0,_DAT_00e717d8,arg1,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    }
    *(undefined4 *)((int)__this + 0x38) = 0;
    *(undefined4 *)((int)__this + 0x3c) = 0;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
    *(float *)((int)__this + 0x28) = (float)SStack_50.ticks._ticks;
    *(undefined4 *)((int)__this + 0x2c) = SStack_50.ticks._ticks._4_4_;
    *(int *)((int)__this + 0x30) = SStack_50.kind;
    *(undefined4 *)((int)__this + 0x34) = uStack_44;
  }
  return;
}
