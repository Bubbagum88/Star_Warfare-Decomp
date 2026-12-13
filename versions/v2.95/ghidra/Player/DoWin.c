// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Player__DoWin (Player_o* __this, const MethodInfo* method);
// RVA 0x78fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::DoWin(Player *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141c58c == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141c58c = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  if (__this->winSpecialFinish == false) {
    iVar6 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x40);
    func_0x00e97d5c(&uStack_20,10,__this);
    fVar8 = (float)(*(code *)*puStack_1c)(uStack_20,uVar5,8);
    bVar3 = AnimationPlayed(__this,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x40),fVar8
                            ,(void *)0x3f800000);
    if (bVar3) {
      __this->winSpecialFinish = true;
    }
  }
  else {
    if (__this->weapon == (Weapon *)0x0) goto LAB_0007d124;
    func_0x00e97d5c(&uStack_20,6);
    iVar6 = (*(code *)*puStack_1c)(uStack_20);
    if (iVar6 == 0xb) {
LAB_0007d022:
      puVar1 = PTR_DAT_0127c980;
      iVar6 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x4c);
LAB_0007d0de:
      uVar7 = 10;
    }
    else {
      if (__this->weapon == (Weapon *)0x0) goto LAB_0007d124;
      func_0x00e97d5c(&uStack_20,6);
      iVar6 = (*(code *)*puStack_1c)(uStack_20);
      puVar1 = PTR_DAT_0127c980;
      if (iVar6 == 0x15) goto LAB_0007d022;
      iVar6 = *(int *)PTR_DAT_0127c980;
      if (__this->isSpecialWinIdle != false) {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48);
        goto LAB_0007d0de;
      }
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      uVar7 = 0xb;
      uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x44);
    }
    func_0x00e97d5c(&uStack_20,uVar7,__this);
    (*(code *)*puStack_1c)(uStack_20,uVar5,2);
  }
  if (__this->winAnimationTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->winAnimationTimer,(void *)0x0);
    return bVar3;
  }
LAB_0007d124:
  iVar6 = func_0x00e899f0();
  iVar6 = *(int *)(iVar6 + 0xd8);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  if (*(char *)(iVar6 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar6 = *(int *)(iVar6 + 8);
    if (iVar6 == 0) {
      iVar6 = func_0x00e899f0();
      if (*(int *)(iVar6 + 8) != 0) {
        return SUB41(*(undefined4 *)(*(int *)(iVar6 + 8) + 0xc),0);
      }
      iVar6 = func_0x00e899f0();
      if (*(char *)(iVar6 + 0xc) == '\0') {
        return false;
      }
      fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar6 = *(int *)(iVar6 + 8);
      if (iVar6 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar8 = *(float *)(iVar6 + 8);
      }
      uVar9 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
      if (iVar6 != 0) {
        fVar8 = *(float *)(iVar6 + 0xc);
        if ((float)uVar9 < *(float *)(iVar6 + 0xc)) {
          fVar8 = (float)uVar9;
        }
        return SUB41(fVar8,0);
      }
      iVar6 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar6 + 0x10) = 1;
      *(undefined1 *)(iVar6 + 0x11) = 1;
      *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar6 + 0x18) = 1;
      *(undefined1 *)(iVar6 + 0x19) = 1;
      *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*pcRam014249f4)(iVar6);
      return (bool)uVar4;
    }
    uVar9 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 8)),2,0x20);
    if (*(float *)(iVar6 + 0xc) < (float)uVar9) {
      return true;
    }
  }
  return false;
}
