// TimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// System_Byte_array* TimeScript__GetVersion (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c0f50

ulonglong TimeScript::GetVersion(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  if (cRam0141e29c == '\0') {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141e29c = '\x01';
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(iVar2,0xff,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar4 = GameApp::GetInstance(0,0);
  uVar1 = 0;
  uVar3 = (int)((ulonglong)uVar4 >> 0x20);
  if ((((int)uVar4 != 0) &&
      (uVar4 = GameApp::GetUserState((int)uVar4,0), uVar1 = 0,
      uVar3 = (int)((ulonglong)uVar4 >> 0x20), (int)uVar4 != 0)) &&
     (uVar1 = System.Int32::Parse(0,*(undefined4 *)((int)uVar4 + 8),0), uVar3 = uVar1, iVar2 != 0))
  {
    BytesBuffer::AddInt(iVar2,uVar1,0);
    return (ulonglong)*(uint *)(iVar2 + 8);
  }
  func_0x00e899f0(uVar1,uVar3);
  if (cRam0141e2a8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ee4c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x375);
    *(undefined4 *)PTR_DAT_0127ee4c = uVar1;
    cRam0141e2a8 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  UnityEngine.LocalNotification::_ctor(iVar2,0);
  if (iVar2 == 0) {
    uVar6 = func_0x00e899f0();
    iVar2 = *(int *)((int)uVar6 + 0xc);
    if (iVar2 == 0) {
      return uVar6 & 0xffffffff00000000;
    }
    uVar5 = UnityEngine.WWW::Dispose(iVar2,0);
    *(undefined4 *)((int)uVar6 + 0xc) = 0;
    return uVar5;
  }
  UnityEngine.LocalNotification::set_fireDate(iVar2,extraout_r1,extraout_r2,extraout_r3,0);
  UnityEngine.LocalNotification::set_alertBody(iVar2,unaff_r4,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127ee4c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ee4c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = UnityEngine.LocalNotification::get_defaultSoundName(0,0);
  UnityEngine.LocalNotification::set_soundName(iVar2,uVar1,0);
  UnityEngine.LocalNotification::set_applicationIconBadgeNumber(iVar2,1,0);
  if (pcRam0142481c == (code *)0x0) {
    pcRam0142481c =
         (code *)func_0x00e8c184("UnityEngine.NotificationServices::ScheduleLocalNotification(UnityEngine.LocalNotification)"
                                 ,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x0050f228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar6 = (*pcRam0142481c)(iVar2);
  return uVar6;
}



// void TimeScript__SendLocalNotification (TimeScript_o* __this, System_DateTime_o date, System_String_o* msg, const MethodInfo* method);
// RVA 0x1c1008

void TimeScript::SendLocalNotification
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141e2a8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ee4c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x375);
    *(undefined4 *)PTR_DAT_0127ee4c = uVar1;
    cRam0141e2a8 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  UnityEngine.LocalNotification::_ctor(iVar2,0);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
    if (*(int *)(iVar2 + 0xc) == 0) {
      return;
    }
    UnityEngine.WWW::Dispose(*(int *)(iVar2 + 0xc),0);
    *(undefined4 *)(iVar2 + 0xc) = 0;
    return;
  }
  UnityEngine.LocalNotification::set_fireDate(iVar2,param_2,param_3,param_4,0);
  UnityEngine.LocalNotification::set_alertBody(iVar2,param_5,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127ee4c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ee4c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = UnityEngine.LocalNotification::get_defaultSoundName(0,0);
  UnityEngine.LocalNotification::set_soundName(iVar2,uVar1,0);
  UnityEngine.LocalNotification::set_applicationIconBadgeNumber(iVar2,1,0);
  if (pcRam0142481c == (code *)0x0) {
    pcRam0142481c =
         (code *)func_0x00e8c184("UnityEngine.NotificationServices::ScheduleLocalNotification(UnityEngine.LocalNotification)"
                                 ,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x0050f228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0142481c)(iVar2);
  return;
}



// void TimeScript___ctor (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c1da8

void TimeScript::_ctor(int param_1)

{
  *(undefined2 *)(param_1 + 0x14) = 0x101;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void TimeScript__Start (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c1db4

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int TimeScript::Start(int param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int **ppiVar11;
  uint uVar12;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r2;
  undefined4 uVar13;
  code *unaff_r6;
  int iVar14;
  undefined *puVar15;
  int *piVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined1 auStack_100 [4];
  undefined4 uStack_fc;
  undefined *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined *puStack_d8;
  undefined1 auStack_d4 [4];
  undefined *puStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int ***pppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int *piStack_54;
  code *pcStack_50;
  code *pcStack_4c;
  int **ppiStack_48;
  code *pcStack_44;
  undefined4 *puStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  code *pcStack_20;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e280 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar6;
    cRam0141e280 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 != 0) {
    uVar7 = GameApp::GetUserState(iVar6,0);
    *(undefined4 *)(param_1 + 0x24) = uVar7;
    iVar6 = UnityEngine.Application::get_loadedLevel(0,0);
    *(int *)(param_1 + 0x2c) = iVar6;
    return iVar6;
  }
  iVar6 = func_0x00e899f0();
  iStack_14 = 0x1c5e29;
  pcStack_20 = (code *)&cRam0141e280;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e284 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar7;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x48f);
    *(undefined4 *)PTR_DAT_0127f028 = uVar7;
    uVar7 = func_0x00e8f1d0(0x490);
    *(undefined4 *)PTR_DAT_0127d404 = uVar7;
    uVar7 = func_0x00e8f1d0(0x491);
    *(undefined4 *)PTR_DAT_0127f02c = uVar7;
    cRam0141e284 = '\x01';
  }
  piVar9 = (int *)PTR_DAT_0127cb14;
  puStack_40 = (undefined4 *)0x0;
  pcStack_44 = (code *)0x0;
  ppiStack_3c = (int **)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar17 = GameApp::GetInstance(0,0);
  uVar19 = uVar17 & 0xffffffff00000000;
  if ((int)uVar17 == 0) goto LAB_001c61cc;
  uVar18 = GameApp::isGameStart((int)uVar17,0);
  uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
  if ((int)uVar18 != 1) {
    return (int)uVar18;
  }
  if (*(char *)(iVar6 + 0x15) != '\0') {
    uVar19 = (ulonglong)uVar12 << 0x20;
    if (*(int *)(iVar6 + 0x24) == 0) goto LAB_001c61cc;
    uVar18 = UserState::GetRank(*(int *)(iVar6 + 0x24),0);
    uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
    uVar19 = (ulonglong)uVar12 << 0x20;
    if ((int)uVar18 == 0) goto LAB_001c61cc;
    *(uint *)(iVar6 + 0x28) = (uint)*(byte *)((int)uVar18 + 0x10);
    *(undefined1 *)(iVar6 + 0x15) = 0;
  }
  uVar19 = (ulonglong)uVar12 << 0x20;
  if (*(int *)(iVar6 + 0x24) == 0) {
LAB_001c61cc:
    do {
      do {
        uVar19 = func_0x00e899f0((int)uVar19,(int)(uVar19 >> 0x20));
        piVar16 = piVar9;
LAB_001c61d0:
        piVar9 = piVar16;
      } while (piVar16 == (int *)0x0);
      func_0x00e97d5c(&uStack_38,0x14,piVar16);
      iVar14 = (*(code *)*puStack_34)(uStack_38);
      if (iVar14 == 0) {
        ClearDisCount(iVar6);
        piVar9 = piStack_54;
      }
      else {
        UnityEngine.MonoBehaviour::CancelInvoke(iVar6,0);
        uVar19 = (ulonglong)extraout_r1_00 << 0x20;
        if (*(int *)(iVar6 + 0x24) == 0) goto LAB_001c61cc;
        UserState::SetDiscountStatus(*(int *)(iVar6 + 0x24),1,0);
        uVar19 = (ulonglong)extraout_r1_01 << 0x20;
        if (*(int *)(iVar6 + 0x24) == 0) goto LAB_001c61cc;
        UserState::SetShowNotify(*(int *)(iVar6 + 0x24),1,0);
        iVar14 = *(int *)(iVar6 + 0x24);
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&pcStack_50,0,0);
        ppiStack_3c = ppiStack_48;
        pcStack_44 = pcStack_50;
        puStack_40 = (undefined4 *)pcStack_4c;
        uVar7 = System.DateTime::ToString(&pcStack_44,*(undefined4 *)PTR_DAT_0127f02c,0);
        uVar19 = CONCAT44(uVar7,uVar7);
        piVar9 = piStack_54;
        if (iVar14 == 0) goto LAB_001c61cc;
        UserState::SetDiscountTime(iVar14,uVar7,0);
        func_0x00e97d5c(&uStack_38,0x14,piVar16);
        iVar14 = (*(code *)*puStack_34)(uStack_38);
        uVar7 = UnityEngine.Random::Range(0,0,iVar14 + -1,0);
        func_0x00e97d5c(&uStack_38,0x1f,piVar16);
        uVar17 = (*(code *)*puStack_34)(uStack_38,uVar7);
        uVar19 = uVar17 & 0xffffffff00000000;
        if ((int)uVar17 == 0) goto LAB_001c61cc;
        uVar12 = Weapon::get_GunID((int)uVar17,0);
        uVar19 = (ulonglong)uVar12 << 0x20;
        if (*(int *)(iVar6 + 0x24) == 0) goto LAB_001c61cc;
        UserState::SetDiscountWeapon(*(int *)(iVar6 + 0x24),uVar12,0);
        FlurryScript::ShowNotification(0,0);
      }
LAB_001c62d4:
      if (((*(byte *)(*piVar9 + 0xad) & 1) != 0) && (*(int *)(*piVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar17 = GameApp::GetInstance(0,0);
      uVar19 = uVar17 & 0xffffffff00000000;
      if ((int)uVar17 != 0) {
        iVar6 = GameApp::Save((int)uVar17,0);
        return iVar6;
      }
    } while( true );
  }
  uVar18 = UserState::GetDiscountStatus(*(int *)(iVar6 + 0x24),0);
  uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
  *(int *)(iVar6 + 0x1c) = (int)uVar18;
  if (((int)uVar18 == 0) && (*(char *)(iVar6 + 0x14) != '\0')) {
    UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f028,0);
    UnityEngine.MonoBehaviour::InvokeRepeating(iVar6,*(undefined4 *)PTR_DAT_0127d404,0,0x3f800000);
    *(undefined1 *)(iVar6 + 0x14) = 0;
    uVar12 = extraout_r1;
  }
  uVar19 = (ulonglong)uVar12 << 0x20;
  if (*(int *)(iVar6 + 0x24) == 0) goto LAB_001c61cc;
  uVar19 = UserState::GetGameTime(*(int *)(iVar6 + 0x24),0);
  *(int *)(iVar6 + 0x18) = (int)uVar19;
  uVar19 = uVar19 & 0xffffffff00000000;
  if (*(int *)(iVar6 + 0x24) == 0) goto LAB_001c61cc;
  uVar19 = UserState::GetDiscountStatus(*(int *)(iVar6 + 0x24),0);
  *(int *)(iVar6 + 0x1c) = (int)uVar19;
  uVar19 = uVar19 & 0xffffffff00000000;
  if (*(int *)(iVar6 + 0x24) == 0) goto LAB_001c61cc;
  uVar7 = UserState::GetUseMithril(*(int *)(iVar6 + 0x24),0);
  *(undefined4 *)(iVar6 + 0x20) = uVar7;
  puVar2 = PTR_DAT_0127ccd8;
  if (*(int *)(iVar6 + 0x1c) != 0) {
    return *(int *)(iVar6 + 0x1c);
  }
  iVar14 = *(int *)(iVar6 + 0x18);
  uVar7 = *(undefined4 *)(iVar6 + 0x28);
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = UIConstant::GetRankNeedTime(0,uVar7,0);
  if (iVar8 < iVar14) {
    iVar14 = *(int *)(iVar6 + 0x20);
    uVar7 = *(undefined4 *)(iVar6 + 0x28);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar19 = UIConstant::GetRankNeedMithril(0,uVar7,0);
    if (iVar14 < (int)uVar19) {
      uVar19 = uVar19 & 0xffffffff00000000;
      if (*(int *)(iVar6 + 0x24) != 0) {
        uVar19 = UserState::GetDiscountWeapon(*(int *)(iVar6 + 0x24),0);
        if ((int)uVar19 != -1) goto LAB_001c62d4;
        uVar19 = uVar19 & 0xffffffff00000000;
        if (*(int *)(iVar6 + 0x24) != 0) {
          iVar14 = UserState::GetRank(*(int *)(iVar6 + 0x24),0);
          uVar19 = 0;
          if (iVar14 != 0) {
            uVar1 = *(undefined1 *)(iVar14 + 0x10);
            piStack_54 = piVar9;
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar14 = UIConstant::GetRankWeapon(0,uVar1,0);
            piVar9 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
            uVar19 = System.Collections.Generic.List<Cookie>::_ctor
                               (piVar9,*(undefined4 *)PTR_DAT_0127e2d0);
            if (iVar14 != 0) {
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_38,0x14,iVar14);
                uVar19 = (*(code *)*puStack_34)(uStack_38);
                piVar16 = piVar9;
                if ((int)uVar19 <= iVar8) goto LAB_001c61d0;
                func_0x00e97d5c(&uStack_38,0x1f,iVar14);
                uVar17 = (*(code *)*puStack_34)(uStack_38,iVar8);
                uVar19 = uVar17 & 0xffffffff00000000;
                if ((int)uVar17 == 0) break;
                iVar10 = Weapon::get_Level((int)uVar17,0);
                if (iVar10 == 0) {
LAB_001c6132:
                  func_0x00e97d5c(&uStack_38,0x1f,iVar14);
                  uVar19 = (*(code *)*puStack_34)(uStack_38,iVar8);
                  if (piVar9 == (int *)0x0) break;
                  func_0x00e97d5c(&uStack_38,0x16,piVar9);
                  (*(code *)*puStack_34)(uStack_38,(int)uVar19);
                }
                else {
                  func_0x00e97d5c(&uStack_38,0x1f,iVar14);
                  uVar17 = (*(code *)*puStack_34)(uStack_38,iVar8);
                  uVar19 = uVar17 & 0xffffffff00000000;
                  if ((int)uVar17 == 0) break;
                  iVar10 = Weapon::get_Level((int)uVar17,0);
                  if (iVar10 == 0xf) goto LAB_001c6132;
                }
                iVar8 = iVar8 + 1;
              }
            }
          }
        }
      }
      goto LAB_001c61cc;
    }
  }
  iVar14 = *(int *)(iVar6 + 0x18);
  uVar7 = *(undefined4 *)(iVar6 + 0x28);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = UIConstant::GetRankNeedTime(0,uVar7,0);
  if (iVar14 <= iVar8) {
    return iVar8;
  }
  ClearDisCount(iVar6);
  if (((*(byte *)(*piVar9 + 0xad) & 1) != 0) && (*(int *)(*piVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar19 = GameApp::GetInstance(0,0);
  ppiVar11 = (int **)uVar19;
  uVar19 = uVar19 & 0xffffffff00000000;
  if (ppiVar11 == (int **)0x0) goto LAB_001c61cc;
  if (cRam0141d78c == '\0') {
    pcStack_20 = (code *)0x1;
    uVar7 = func_0x00e8e7f8(1,0);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    uVar7 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar7;
    uVar7 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar7;
    uVar7 = func_0x00e8f1d0(0x2ab);
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar7;
  }
  if (ppiVar11[7] != (int *)0x0) {
    if ((char)ppiVar11[7][8] == '\0') {
      return 0;
    }
    uVar7 = UnityEngine.Application::get_persistentDataPath(0,0);
    puVar2 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pcStack_20 = (code *)PTR_DAT_0127c93c;
    uVar7 = System.String::Concat(0,uVar7,*(undefined4 *)PTR_DAT_0127c93c,0);
    iVar6 = UnityEngine.Application::get_platform(0,0);
    if (iVar6 == 0xb) {
      uVar7 = UnityEngine.Application::get_persistentDataPath(0,0);
      iVar6 = *(int *)puVar2;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar7 = System.String::Concat(0,uVar7,*(undefined4 *)pcStack_20,0);
    }
    iVar6 = System.IO.Directory::Exists(0,uVar7,0);
    if (iVar6 == 0) {
      System.IO.Directory::CreateDirectory(0,uVar7,0);
    }
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(iVar6,0);
    unaff_r6 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(unaff_r6,iVar6,0);
    if ((ppiVar11[7] != (int *)0x0) && (UserState::SaveData(ppiVar11[7],unaff_r6,0), iVar6 != 0)) {
      func_0x00e97d5c(&uStack_38,0x1c,iVar6);
      pcStack_20 = (code *)(*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xc,iVar6);
      (*(code *)*puStack_34)(uStack_38);
      if (unaff_r6 != (code *)0x0) {
        func_0x00e97d5c(&uStack_38,5,unaff_r6);
        (*(code *)*puStack_34)(uStack_38);
        ppiStack_3c = ppiVar11;
        if (ppiVar11[7] != (int *)0x0) {
          iVar6 = UserState::CryptBuffer(ppiVar11[7],pcStack_20,0);
          iVar14 = *(int *)puVar2;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.String::Concat(0,uVar7,*(undefined4 *)PTR_DAT_0127e078,0);
          iVar14 = System.IO.File::Open(0,uVar5,2,0);
          if (iVar6 != 0 && iVar14 != 0) {
            uVar5 = *(undefined4 *)(iVar6 + 0xc);
            func_0x00e97d5c(&uStack_38,0x14,iVar14);
            puStack_40 = puStack_34;
            (*(code *)*puStack_34)(uStack_38,iVar6,0,uVar5);
            func_0x00e97d5c(&uStack_38,0xf,iVar14);
            (*(code *)*puStack_34)(uStack_38);
            func_0x00e97d5c(&uStack_38,0xc,iVar14);
            (*(code *)*puStack_34)(uStack_38);
            uVar5 = *(undefined4 *)(iVar6 + 0xc);
            pcStack_20 = *(code **)PTR_DAT_0127ca38;
            func_0x00e87108(pcStack_20);
            uVar5 = func_0x00e860a0(pcStack_20,uVar5);
            func_0x00e97d5c(&uStack_38,9,iVar6);
            unaff_r6 = (code *)*puStack_34;
            (*unaff_r6)(uStack_38,uVar5,0);
            if (ppiStack_3c[7] != (int *)0x0) {
              unaff_r6 = (code *)UserState::CryptMD5Buffer(ppiStack_3c[7],uVar5,0);
              uVar7 = System.String::Concat(0,uVar7,*(undefined4 *)PTR_DAT_0127e07c,0);
              iVar6 = System.IO.File::Open(0,uVar7,2,0);
              if (unaff_r6 != (code *)0x0 && iVar6 != 0) {
                uVar7 = *(undefined4 *)(unaff_r6 + 0xc);
                func_0x00e97d5c(&uStack_38,0x14,iVar6);
                (*(code *)*puStack_34)(uStack_38,unaff_r6,0,uVar7);
                func_0x00e97d5c(&uStack_38,0xf,iVar6);
                (*(code *)*puStack_34)(uStack_38);
                func_0x00e97d5c(&uStack_38,0xc,iVar6);
                (*(code *)*puStack_34)(uStack_38);
                iVar6 = UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e080,0);
                return iVar6;
              }
            }
          }
        }
      }
    }
  }
  iStack_ec = func_0x00e899f0();
  cVar4 = cRam0141d790;
  pcStack_44 = GameApp::Load + 1;
  pppiStack_b4 = &ppiStack_48;
  puStack_ac = auStack_100;
  iStack_b8 = iRam00159a2c + 0x159434;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (uRam00159a30 | 1) + 0x159448;
  pcStack_50 = pcStack_20;
  pcStack_4c = unaff_r6;
  ppiStack_48 = &piStack_18;
  __Unwind_SjLj_Register(auStack_d4);
  if (cVar4 == '\0') {
    puStack_d0 = (undefined *)0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    puStack_d0 = (undefined *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar7;
    puStack_d0 = (undefined *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar7;
    puStack_d0 = (undefined *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
    puStack_d0 = (undefined *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar7;
    puStack_d0 = (undefined *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar7;
    puStack_d0 = (undefined *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar7;
    puStack_d0 = (undefined *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar7;
    puStack_d0 = (undefined *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar7;
    puStack_d0 = (undefined *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar7;
    puStack_d0 = (undefined *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar7;
  }
  puStack_d0 = (undefined *)0xffffffff;
  uVar7 = UnityEngine.Application::get_persistentDataPath(0,0);
  puVar2 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    puStack_d0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar3 = PTR_DAT_0127c93c;
  puStack_d0 = (undefined *)0xffffffff;
  uVar7 = System.String::Concat(0,uVar7,*(undefined4 *)PTR_DAT_0127c93c,0);
  puStack_d0 = (undefined *)0xffffffff;
  iVar6 = UnityEngine.Application::get_platform(0,0);
  if (iVar6 == 0xb) {
    puStack_d0 = (undefined *)0xffffffff;
    uVar7 = UnityEngine.Application::get_persistentDataPath(0,0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      puStack_d0 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puStack_d0 = (undefined *)0xffffffff;
    uVar7 = System.String::Concat(0,uVar7,*(undefined4 *)puVar3,0);
  }
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    puStack_d0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar3 = PTR_DAT_0127e078;
  puStack_d0 = (undefined *)0xffffffff;
  uVar5 = System.String::Concat(0,uVar7,*(undefined4 *)PTR_DAT_0127e078,0);
  puStack_d0 = (undefined *)0xffffffff;
  iVar6 = System.IO.File::Exists(0,uVar5,0);
  if (iVar6 == 1) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      puStack_d0 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar15 = PTR_DAT_0127e07c;
    puStack_d0 = (undefined *)0xffffffff;
    uVar5 = System.String::Concat(0,uVar7,*(undefined4 *)PTR_DAT_0127e07c,0);
    puStack_d0 = (undefined *)0xffffffff;
    iVar6 = System.IO.File::Exists(0,uVar5,0);
    if (iVar6 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        puStack_d0 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar13 = 0xffffffff;
      puStack_d0 = (undefined *)0xffffffff;
      uVar5 = System.String::Concat(0,uVar7,*(undefined4 *)puVar3,0);
      puStack_d0 = (undefined *)0xffffffff;
      iVar6 = System.IO.File::Open(0,uVar5,3,0);
      puStack_d0 = (undefined *)0xffffffff;
      uVar5 = System.String::Concat(0,uVar7,*(undefined4 *)puVar15,0);
      puStack_d0 = (undefined *)0xffffffff;
      iVar14 = System.IO.File::Open(0,uVar5,3,0);
      if (*(int *)(iStack_ec + 0x1c) != 0) {
        puStack_d0 = (undefined *)0xffffffff;
        uVar13 = UserState::GetBytesFromStream(*(int *)(iStack_ec + 0x1c),iVar6,0);
        if (*(int *)(iStack_ec + 0x1c) == 0) {
LAB_001599f6:
          puStack_d0 = (undefined *)0xffffffff;
          func_0x00e899f0();
        }
        else {
          uVar7 = 0xffffffff;
          puStack_d0 = (undefined *)0xffffffff;
          uVar5 = UserState::GetBytesFromStream(*(int *)(iStack_ec + 0x1c),iVar14,0);
          if (*(int *)(iStack_ec + 0x1c) != 0) {
            puStack_d0 = (undefined *)0xffffffff;
            iVar8 = UserState::VerifyMD5(*(int *)(iStack_ec + 0x1c),uVar13,uVar5,0);
            if (iVar8 != 1) {
              iVar6 = 2;
              goto LAB_0015990c;
            }
            if (*(int *)(iStack_ec + 0x1c) != 0) {
              puVar15 = (undefined *)0xffffffff;
              puStack_d0 = (undefined *)0xffffffff;
              uVar13 = UserState::DecryptBuffer(*(int *)(iStack_ec + 0x1c),uVar13,0);
              if (iVar6 == 0) goto LAB_00159a0c;
              puStack_d0 = (undefined *)0xffffffff;
              func_0x00e97d5c(&uStack_f4,0xc,iVar6);
              puStack_d0 = (undefined *)0xffffffff;
              (*(code *)*puStack_f0)(uStack_f4);
              if (iVar14 != 0) {
                puStack_d0 = (undefined *)0xffffffff;
                func_0x00e97d5c(&uStack_f4,0xc,iVar14);
                puStack_d0 = (undefined *)0xffffffff;
                (*(code *)*puStack_f0)(uStack_f4);
                puStack_d0 = (undefined *)0xffffffff;
                iStack_e8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                puStack_d0 = (undefined *)0xffffffff;
                uVar7 = 0;
                System.IO.MemoryStream::_ctor(iStack_e8,uVar13,0);
                puStack_d0 = (undefined *)0xffffffff;
                iStack_e4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
                puStack_d0 = (undefined *)0xffffffff;
                System.IO.BinaryReader::_ctor(iStack_e4,iStack_e8,0);
                puStack_d8 = (undefined *)0x0;
                puStack_d0 = (undefined *)0x1;
                UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e084,0);
                iVar6 = *(int *)(iStack_ec + 0x1c);
                if (iVar6 == 0) {
                  puStack_d8 = (undefined *)0x0;
                  puStack_d0 = (undefined *)0x2;
                  iVar6 = func_0x00e899f0();
                }
                puStack_d8 = (undefined *)0x0;
                puStack_d0 = (undefined *)0x3;
                puStack_f8 = (undefined *)UserState::LoadData(iVar6,iStack_e4,0);
                puStack_d0 = (undefined *)0x4;
                uStack_fc = 0;
                puStack_d8 = puStack_f8;
                UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e088,0);
                puVar15 = puStack_f8;
                uVar13 = 0;
                if (iStack_e4 != 0) {
                  uVar7 = 0xffffffff;
                  puStack_d0 = (undefined *)0xffffffff;
                  func_0x00e97d5c(&uStack_f4,6,iStack_e4);
                  puStack_d0 = (undefined *)0xffffffff;
                  (*(code *)*puStack_f0)(uStack_f4);
                  if (iStack_e8 == 0) goto LAB_00159a00;
                  puStack_d0 = (undefined *)0xffffffff;
                  func_0x00e97d5c(&uStack_f4,0xc,iStack_e8);
                  puStack_d0 = (undefined *)0xffffffff;
                  (*(code *)*puStack_f0)(uStack_f4);
                  if (*(int *)(iStack_ec + 0x1c) != 0 && puVar15 != (undefined *)0x0) {
                    puStack_d0 = (undefined *)0xffffffff;
                    iVar6 = 0;
                    iVar14 = System.String::Equals
                                       (puVar15,*(undefined4 *)(*(int *)(iStack_ec + 0x1c) + 8),0);
                    if (iVar14 == 0) {
                      iVar6 = 0;
                      puStack_d0 = (undefined *)0xffffffff;
                      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e08c,0);
                      puStack_d0 = (undefined *)0xffffffff;
                      GameApp::Save(iStack_ec);
                      puStack_d0 = (undefined *)0xffffffff;
                      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e090,0);
                    }
                    goto LAB_0015990c;
                  }
                }
              }
            }
            goto LAB_001599f6;
          }
        }
LAB_00159a00:
        puStack_d0 = (undefined *)uVar7;
        func_0x00e899f0();
      }
      puStack_d0 = (undefined *)uVar13;
      func_0x00e899f0();
LAB_00159a0c:
      puStack_d0 = puVar15;
      func_0x00e899f0();
      puStack_d0 = (undefined *)0xffffffff;
      func_0x0014db34(uStack_fc);
      puStack_d0 = (undefined *)0xffffffff;
      __Unwind_SjLj_Resume();
      return extraout_r2 << 4;
    }
  }
  iVar6 = 3;
LAB_0015990c:
  __Unwind_SjLj_Unregister(auStack_d4);
  return iVar6;
}



// void TimeScript__Update (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c1e28

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int TimeScript::Update(int param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r2;
  code *unaff_r5;
  undefined4 uVar11;
  code *unaff_r6;
  int iVar12;
  undefined *puVar13;
  int *piVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  undefined *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined *puStack_c8;
  undefined1 auStack_c4 [4];
  undefined *puStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int *piStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  int iStack_38;
  code *pcStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e284 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x48f);
    *(undefined4 *)PTR_DAT_0127f028 = uVar6;
    uVar6 = func_0x00e8f1d0(0x490);
    *(undefined4 *)PTR_DAT_0127d404 = uVar6;
    uVar6 = func_0x00e8f1d0(0x491);
    *(undefined4 *)PTR_DAT_0127f02c = uVar6;
    cRam0141e284 = '\x01';
  }
  piVar8 = (int *)PTR_DAT_0127cb14;
  puStack_30 = (undefined4 *)0x0;
  pcStack_34 = (code *)0x0;
  iStack_2c = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar15 = GameApp::GetInstance(0,0);
  uVar17 = uVar15 & 0xffffffff00000000;
  if ((int)uVar15 == 0) goto LAB_001c61cc;
  uVar16 = GameApp::isGameStart((int)uVar15,0);
  uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 != 1) {
    return (int)uVar16;
  }
  if (*(char *)(param_1 + 0x15) != '\0') {
    uVar17 = (ulonglong)uVar10 << 0x20;
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_001c61cc;
    uVar16 = UserState::GetRank(*(int *)(param_1 + 0x24),0);
    uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
    uVar17 = (ulonglong)uVar10 << 0x20;
    if ((int)uVar16 == 0) goto LAB_001c61cc;
    *(uint *)(param_1 + 0x28) = (uint)*(byte *)((int)uVar16 + 0x10);
    *(undefined1 *)(param_1 + 0x15) = 0;
  }
  uVar17 = (ulonglong)uVar10 << 0x20;
  if (*(int *)(param_1 + 0x24) == 0) {
LAB_001c61cc:
    do {
      do {
        uVar17 = func_0x00e899f0((int)uVar17,(int)(uVar17 >> 0x20));
        piVar14 = piVar8;
LAB_001c61d0:
        piVar8 = piVar14;
      } while (piVar14 == (int *)0x0);
      func_0x00e97d5c(&uStack_28,0x14,piVar14);
      iVar12 = (*(code *)*uStack_24)(uStack_28);
      if (iVar12 == 0) {
        ClearDisCount(param_1);
        piVar8 = piStack_44;
      }
      else {
        UnityEngine.MonoBehaviour::CancelInvoke(param_1,0);
        uVar17 = (ulonglong)extraout_r1_00 << 0x20;
        if (*(int *)(param_1 + 0x24) == 0) goto LAB_001c61cc;
        UserState::SetDiscountStatus(*(int *)(param_1 + 0x24),1,0);
        uVar17 = (ulonglong)extraout_r1_01 << 0x20;
        if (*(int *)(param_1 + 0x24) == 0) goto LAB_001c61cc;
        UserState::SetShowNotify(*(int *)(param_1 + 0x24),1,0);
        iVar12 = *(int *)(param_1 + 0x24);
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&pcStack_40,0,0);
        iStack_2c = iStack_38;
        pcStack_34 = pcStack_40;
        puStack_30 = (undefined4 *)pcStack_3c;
        uVar6 = System.DateTime::ToString(&pcStack_34,*(undefined4 *)PTR_DAT_0127f02c,0);
        uVar17 = CONCAT44(uVar6,uVar6);
        piVar8 = piStack_44;
        if (iVar12 == 0) goto LAB_001c61cc;
        UserState::SetDiscountTime(iVar12,uVar6,0);
        func_0x00e97d5c(&uStack_28,0x14,piVar14);
        iVar12 = (*(code *)*uStack_24)(uStack_28);
        uVar6 = UnityEngine.Random::Range(0,0,iVar12 + -1,0);
        func_0x00e97d5c(&uStack_28,0x1f,piVar14);
        uVar15 = (*(code *)*uStack_24)(uStack_28,uVar6);
        uVar17 = uVar15 & 0xffffffff00000000;
        if ((int)uVar15 == 0) goto LAB_001c61cc;
        uVar10 = Weapon::get_GunID((int)uVar15,0);
        uVar17 = (ulonglong)uVar10 << 0x20;
        if (*(int *)(param_1 + 0x24) == 0) goto LAB_001c61cc;
        UserState::SetDiscountWeapon(*(int *)(param_1 + 0x24),uVar10,0);
        FlurryScript::ShowNotification(0,0);
      }
LAB_001c62d4:
      if (((*(byte *)(*piVar8 + 0xad) & 1) != 0) && (*(int *)(*piVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar15 = GameApp::GetInstance(0,0);
      uVar17 = uVar15 & 0xffffffff00000000;
      if ((int)uVar15 != 0) {
        iVar12 = GameApp::Save((int)uVar15,0);
        return iVar12;
      }
    } while( true );
  }
  uVar16 = UserState::GetDiscountStatus(*(int *)(param_1 + 0x24),0);
  uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
  *(int *)(param_1 + 0x1c) = (int)uVar16;
  if (((int)uVar16 == 0) && (*(char *)(param_1 + 0x14) != '\0')) {
    UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f028,0);
    UnityEngine.MonoBehaviour::InvokeRepeating(param_1,*(undefined4 *)PTR_DAT_0127d404,0,0x3f800000)
    ;
    *(undefined1 *)(param_1 + 0x14) = 0;
    uVar10 = extraout_r1;
  }
  uVar17 = (ulonglong)uVar10 << 0x20;
  if (*(int *)(param_1 + 0x24) == 0) goto LAB_001c61cc;
  uVar17 = UserState::GetGameTime(*(int *)(param_1 + 0x24),0);
  *(int *)(param_1 + 0x18) = (int)uVar17;
  uVar17 = uVar17 & 0xffffffff00000000;
  if (*(int *)(param_1 + 0x24) == 0) goto LAB_001c61cc;
  uVar17 = UserState::GetDiscountStatus(*(int *)(param_1 + 0x24),0);
  *(int *)(param_1 + 0x1c) = (int)uVar17;
  uVar17 = uVar17 & 0xffffffff00000000;
  if (*(int *)(param_1 + 0x24) == 0) goto LAB_001c61cc;
  uVar6 = UserState::GetUseMithril(*(int *)(param_1 + 0x24),0);
  *(undefined4 *)(param_1 + 0x20) = uVar6;
  puVar2 = PTR_DAT_0127ccd8;
  if (*(int *)(param_1 + 0x1c) != 0) {
    return *(int *)(param_1 + 0x1c);
  }
  iVar12 = *(int *)(param_1 + 0x18);
  uVar6 = *(undefined4 *)(param_1 + 0x28);
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = UIConstant::GetRankNeedTime(0,uVar6,0);
  if (iVar7 < iVar12) {
    iVar12 = *(int *)(param_1 + 0x20);
    uVar6 = *(undefined4 *)(param_1 + 0x28);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar17 = UIConstant::GetRankNeedMithril(0,uVar6,0);
    if (iVar12 < (int)uVar17) {
      uVar17 = uVar17 & 0xffffffff00000000;
      if (*(int *)(param_1 + 0x24) != 0) {
        uVar17 = UserState::GetDiscountWeapon(*(int *)(param_1 + 0x24),0);
        if ((int)uVar17 != -1) goto LAB_001c62d4;
        uVar17 = uVar17 & 0xffffffff00000000;
        if (*(int *)(param_1 + 0x24) != 0) {
          iVar12 = UserState::GetRank(*(int *)(param_1 + 0x24),0);
          uVar17 = 0;
          if (iVar12 != 0) {
            uVar1 = *(undefined1 *)(iVar12 + 0x10);
            piStack_44 = piVar8;
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar12 = UIConstant::GetRankWeapon(0,uVar1,0);
            piVar8 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
            uVar17 = System.Collections.Generic.List<Cookie>::_ctor
                               (piVar8,*(undefined4 *)PTR_DAT_0127e2d0);
            if (iVar12 != 0) {
              iVar7 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_28,0x14,iVar12);
                uVar17 = (*(code *)*uStack_24)(uStack_28);
                piVar14 = piVar8;
                if ((int)uVar17 <= iVar7) goto LAB_001c61d0;
                func_0x00e97d5c(&uStack_28,0x1f,iVar12);
                uVar15 = (*(code *)*uStack_24)(uStack_28,iVar7);
                uVar17 = uVar15 & 0xffffffff00000000;
                if ((int)uVar15 == 0) break;
                iVar9 = Weapon::get_Level((int)uVar15,0);
                if (iVar9 == 0) {
LAB_001c6132:
                  func_0x00e97d5c(&uStack_28,0x1f,iVar12);
                  uVar17 = (*(code *)*uStack_24)(uStack_28,iVar7);
                  if (piVar8 == (int *)0x0) break;
                  func_0x00e97d5c(&uStack_28,0x16,piVar8);
                  (*(code *)*uStack_24)(uStack_28,(int)uVar17);
                }
                else {
                  func_0x00e97d5c(&uStack_28,0x1f,iVar12);
                  uVar15 = (*(code *)*uStack_24)(uStack_28,iVar7);
                  uVar17 = uVar15 & 0xffffffff00000000;
                  if ((int)uVar15 == 0) break;
                  iVar9 = Weapon::get_Level((int)uVar15,0);
                  if (iVar9 == 0xf) goto LAB_001c6132;
                }
                iVar7 = iVar7 + 1;
              }
            }
          }
        }
      }
      goto LAB_001c61cc;
    }
  }
  iVar12 = *(int *)(param_1 + 0x18);
  uVar6 = *(undefined4 *)(param_1 + 0x28);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = UIConstant::GetRankNeedTime(0,uVar6,0);
  if (iVar12 <= iVar7) {
    return iVar7;
  }
  ClearDisCount(param_1);
  if (((*(byte *)(*piVar8 + 0xad) & 1) != 0) && (*(int *)(*piVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar17 = GameApp::GetInstance(0,0);
  iVar12 = (int)uVar17;
  uVar17 = uVar17 & 0xffffffff00000000;
  if (iVar12 == 0) goto LAB_001c61cc;
  if (cRam0141d78c == '\0') {
    unaff_r5 = (code *)0x1;
    uVar6 = func_0x00e8e7f8(1,0);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    uVar6 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar6;
    uVar6 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar6;
    uVar6 = func_0x00e8f1d0(0x2ab);
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar6;
  }
  if (*(int *)(iVar12 + 0x1c) != 0) {
    if (*(char *)(*(int *)(iVar12 + 0x1c) + 0x20) == '\0') {
      return 0;
    }
    uVar6 = UnityEngine.Application::get_persistentDataPath(0,0);
    puVar2 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r5 = (code *)PTR_DAT_0127c93c;
    uVar6 = System.String::Concat(0,uVar6,*(undefined4 *)PTR_DAT_0127c93c,0);
    iVar7 = UnityEngine.Application::get_platform(0,0);
    if (iVar7 == 0xb) {
      uVar6 = UnityEngine.Application::get_persistentDataPath(0,0);
      iVar7 = *(int *)puVar2;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar6 = System.String::Concat(0,uVar6,*(undefined4 *)unaff_r5,0);
    }
    iVar7 = System.IO.Directory::Exists(0,uVar6,0);
    if (iVar7 == 0) {
      System.IO.Directory::CreateDirectory(0,uVar6,0);
    }
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(iVar7,0);
    unaff_r6 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(unaff_r6,iVar7,0);
    if ((*(int *)(iVar12 + 0x1c) != 0) &&
       (UserState::SaveData(*(int *)(iVar12 + 0x1c),unaff_r6,0), iVar7 != 0)) {
      func_0x00e97d5c(&uStack_28,0x1c,iVar7);
      unaff_r5 = (code *)(*(code *)*uStack_24)(uStack_28);
      func_0x00e97d5c(&uStack_28,0xc,iVar7);
      (*(code *)*uStack_24)(uStack_28);
      if (unaff_r6 != (code *)0x0) {
        func_0x00e97d5c(&uStack_28,5,unaff_r6);
        (*(code *)*uStack_24)(uStack_28);
        iStack_2c = iVar12;
        if (*(int *)(iVar12 + 0x1c) != 0) {
          iVar12 = UserState::CryptBuffer(*(int *)(iVar12 + 0x1c),unaff_r5,0);
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.String::Concat(0,uVar6,*(undefined4 *)PTR_DAT_0127e078,0);
          iVar7 = System.IO.File::Open(0,uVar5,2,0);
          if (iVar12 != 0 && iVar7 != 0) {
            uVar5 = *(undefined4 *)(iVar12 + 0xc);
            func_0x00e97d5c(&uStack_28,0x14,iVar7);
            puStack_30 = uStack_24;
            (*(code *)*uStack_24)(uStack_28,iVar12,0,uVar5);
            func_0x00e97d5c(&uStack_28,0xf,iVar7);
            (*(code *)*uStack_24)(uStack_28);
            func_0x00e97d5c(&uStack_28,0xc,iVar7);
            (*(code *)*uStack_24)(uStack_28);
            uVar5 = *(undefined4 *)(iVar12 + 0xc);
            unaff_r5 = *(code **)PTR_DAT_0127ca38;
            func_0x00e87108(unaff_r5);
            uVar5 = func_0x00e860a0(unaff_r5,uVar5);
            func_0x00e97d5c(&uStack_28,9,iVar12);
            unaff_r6 = (code *)*uStack_24;
            (*unaff_r6)(uStack_28,uVar5,0);
            if (*(int *)(iStack_2c + 0x1c) != 0) {
              unaff_r6 = (code *)UserState::CryptMD5Buffer(*(int *)(iStack_2c + 0x1c),uVar5,0);
              uVar6 = System.String::Concat(0,uVar6,*(undefined4 *)PTR_DAT_0127e07c,0);
              iVar12 = System.IO.File::Open(0,uVar6,2,0);
              if (unaff_r6 != (code *)0x0 && iVar12 != 0) {
                uVar6 = *(undefined4 *)(unaff_r6 + 0xc);
                func_0x00e97d5c(&uStack_28,0x14,iVar12);
                (*(code *)*uStack_24)(uStack_28,unaff_r6,0,uVar6);
                func_0x00e97d5c(&uStack_28,0xf,iVar12);
                (*(code *)*uStack_24)(uStack_28);
                func_0x00e97d5c(&uStack_28,0xc,iVar12);
                (*(code *)*uStack_24)(uStack_28);
                iVar12 = UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e080,0);
                return iVar12;
              }
            }
          }
        }
      }
    }
  }
  iStack_dc = func_0x00e899f0();
  cVar4 = cRam0141d790;
  pcStack_34 = GameApp::Load + 1;
  piStack_a4 = &iStack_38;
  puStack_9c = auStack_f0;
  iStack_a8 = iRam00159a2c + 0x159434;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00159a30 | 1) + 0x159448;
  pcStack_40 = unaff_r5;
  pcStack_3c = unaff_r6;
  iStack_38 = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar4 == '\0') {
    puStack_c0 = (undefined *)0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    puStack_c0 = (undefined *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar6;
    puStack_c0 = (undefined *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar6;
    puStack_c0 = (undefined *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar6;
    puStack_c0 = (undefined *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar6;
    puStack_c0 = (undefined *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar6;
    puStack_c0 = (undefined *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar6;
    puStack_c0 = (undefined *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar6;
    puStack_c0 = (undefined *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar6;
    puStack_c0 = (undefined *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar6;
    puStack_c0 = (undefined *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar6;
  }
  puStack_c0 = (undefined *)0xffffffff;
  uVar6 = UnityEngine.Application::get_persistentDataPath(0,0);
  puVar2 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar3 = PTR_DAT_0127c93c;
  puStack_c0 = (undefined *)0xffffffff;
  uVar6 = System.String::Concat(0,uVar6,*(undefined4 *)PTR_DAT_0127c93c,0);
  puStack_c0 = (undefined *)0xffffffff;
  iVar12 = UnityEngine.Application::get_platform(0,0);
  if (iVar12 == 0xb) {
    puStack_c0 = (undefined *)0xffffffff;
    uVar6 = UnityEngine.Application::get_persistentDataPath(0,0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      puStack_c0 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puStack_c0 = (undefined *)0xffffffff;
    uVar6 = System.String::Concat(0,uVar6,*(undefined4 *)puVar3,0);
  }
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar3 = PTR_DAT_0127e078;
  puStack_c0 = (undefined *)0xffffffff;
  uVar5 = System.String::Concat(0,uVar6,*(undefined4 *)PTR_DAT_0127e078,0);
  puStack_c0 = (undefined *)0xffffffff;
  iVar12 = System.IO.File::Exists(0,uVar5,0);
  if (iVar12 == 1) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      puStack_c0 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar13 = PTR_DAT_0127e07c;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = System.String::Concat(0,uVar6,*(undefined4 *)PTR_DAT_0127e07c,0);
    puStack_c0 = (undefined *)0xffffffff;
    iVar12 = System.IO.File::Exists(0,uVar5,0);
    if (iVar12 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        puStack_c0 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar11 = 0xffffffff;
      puStack_c0 = (undefined *)0xffffffff;
      uVar5 = System.String::Concat(0,uVar6,*(undefined4 *)puVar3,0);
      puStack_c0 = (undefined *)0xffffffff;
      iVar12 = System.IO.File::Open(0,uVar5,3,0);
      puStack_c0 = (undefined *)0xffffffff;
      uVar5 = System.String::Concat(0,uVar6,*(undefined4 *)puVar13,0);
      puStack_c0 = (undefined *)0xffffffff;
      iVar7 = System.IO.File::Open(0,uVar5,3,0);
      if (*(int *)(iStack_dc + 0x1c) != 0) {
        puStack_c0 = (undefined *)0xffffffff;
        uVar11 = UserState::GetBytesFromStream(*(int *)(iStack_dc + 0x1c),iVar12,0);
        if (*(int *)(iStack_dc + 0x1c) == 0) {
LAB_001599f6:
          puStack_c0 = (undefined *)0xffffffff;
          func_0x00e899f0();
        }
        else {
          uVar6 = 0xffffffff;
          puStack_c0 = (undefined *)0xffffffff;
          uVar5 = UserState::GetBytesFromStream(*(int *)(iStack_dc + 0x1c),iVar7,0);
          if (*(int *)(iStack_dc + 0x1c) != 0) {
            puStack_c0 = (undefined *)0xffffffff;
            iVar9 = UserState::VerifyMD5(*(int *)(iStack_dc + 0x1c),uVar11,uVar5,0);
            if (iVar9 != 1) {
              iVar12 = 2;
              goto LAB_0015990c;
            }
            if (*(int *)(iStack_dc + 0x1c) != 0) {
              puVar13 = (undefined *)0xffffffff;
              puStack_c0 = (undefined *)0xffffffff;
              uVar11 = UserState::DecryptBuffer(*(int *)(iStack_dc + 0x1c),uVar11,0);
              if (iVar12 == 0) goto LAB_00159a0c;
              puStack_c0 = (undefined *)0xffffffff;
              func_0x00e97d5c(&uStack_e4,0xc,iVar12);
              puStack_c0 = (undefined *)0xffffffff;
              (*(code *)*puStack_e0)(uStack_e4);
              if (iVar7 != 0) {
                puStack_c0 = (undefined *)0xffffffff;
                func_0x00e97d5c(&uStack_e4,0xc,iVar7);
                puStack_c0 = (undefined *)0xffffffff;
                (*(code *)*puStack_e0)(uStack_e4);
                puStack_c0 = (undefined *)0xffffffff;
                iStack_d8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                puStack_c0 = (undefined *)0xffffffff;
                uVar6 = 0;
                System.IO.MemoryStream::_ctor(iStack_d8,uVar11,0);
                puStack_c0 = (undefined *)0xffffffff;
                iStack_d4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
                puStack_c0 = (undefined *)0xffffffff;
                System.IO.BinaryReader::_ctor(iStack_d4,iStack_d8,0);
                puStack_c8 = (undefined *)0x0;
                puStack_c0 = (undefined *)0x1;
                UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e084,0);
                iVar12 = *(int *)(iStack_dc + 0x1c);
                if (iVar12 == 0) {
                  puStack_c8 = (undefined *)0x0;
                  puStack_c0 = (undefined *)0x2;
                  iVar12 = func_0x00e899f0();
                }
                puStack_c8 = (undefined *)0x0;
                puStack_c0 = (undefined *)0x3;
                puStack_e8 = (undefined *)UserState::LoadData(iVar12,iStack_d4,0);
                puStack_c0 = (undefined *)0x4;
                uStack_ec = 0;
                puStack_c8 = puStack_e8;
                UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e088,0);
                puVar13 = puStack_e8;
                uVar11 = 0;
                if (iStack_d4 != 0) {
                  uVar6 = 0xffffffff;
                  puStack_c0 = (undefined *)0xffffffff;
                  func_0x00e97d5c(&uStack_e4,6,iStack_d4);
                  puStack_c0 = (undefined *)0xffffffff;
                  (*(code *)*puStack_e0)(uStack_e4);
                  if (iStack_d8 == 0) goto LAB_00159a00;
                  puStack_c0 = (undefined *)0xffffffff;
                  func_0x00e97d5c(&uStack_e4,0xc,iStack_d8);
                  puStack_c0 = (undefined *)0xffffffff;
                  (*(code *)*puStack_e0)(uStack_e4);
                  if (*(int *)(iStack_dc + 0x1c) != 0 && puVar13 != (undefined *)0x0) {
                    puStack_c0 = (undefined *)0xffffffff;
                    iVar12 = 0;
                    iVar7 = System.String::Equals
                                      (puVar13,*(undefined4 *)(*(int *)(iStack_dc + 0x1c) + 8),0);
                    if (iVar7 == 0) {
                      iVar12 = 0;
                      puStack_c0 = (undefined *)0xffffffff;
                      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e08c,0);
                      puStack_c0 = (undefined *)0xffffffff;
                      GameApp::Save(iStack_dc);
                      puStack_c0 = (undefined *)0xffffffff;
                      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e090,0);
                    }
                    goto LAB_0015990c;
                  }
                }
              }
            }
            goto LAB_001599f6;
          }
        }
LAB_00159a00:
        puStack_c0 = (undefined *)uVar6;
        func_0x00e899f0();
      }
      puStack_c0 = (undefined *)uVar11;
      func_0x00e899f0();
LAB_00159a0c:
      puStack_c0 = puVar13;
      func_0x00e899f0();
      puStack_c0 = (undefined *)0xffffffff;
      func_0x0014db34(uStack_ec);
      puStack_c0 = (undefined *)0xffffffff;
      __Unwind_SjLj_Resume();
      return extraout_r2 << 4;
    }
  }
  iVar12 = 3;
LAB_0015990c:
  __Unwind_SjLj_Unregister(auStack_c4);
  return iVar12;
}



// void TimeScript__ClearDisCount (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c2308

void TimeScript::ClearDisCount(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_18;
  undefined4 uStack_14;
  
  if (cRam0141e288 == '\0') {
    uVar1 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar1;
    uVar1 = func_0x00e8f1d0(0x492);
    *(undefined4 *)PTR_DAT_0127f030 = uVar1;
    cRam0141e288 = '\x01';
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    UserState::SetDiscountStatus(*(int *)(param_1 + 0x24),0,0);
    if (*(int *)(param_1 + 0x24) != 0) {
      UserState::SetDiscountTime(*(int *)(param_1 + 0x24),*(undefined4 *)PTR_DAT_0127e640,0);
      if (*(int *)(param_1 + 0x24) != 0) {
        UserState::SetShowNotify(*(int *)(param_1 + 0x24),0,0);
        if (*(int *)(param_1 + 0x24) != 0) {
          UserState::SetDiscountWeapon(*(int *)(param_1 + 0x24),0xffffffff,0);
          if (*(int *)(param_1 + 0x24) != 0) {
            UserState::SetGameTime(*(int *)(param_1 + 0x24),0,0);
            if (*(int *)(param_1 + 0x24) != 0) {
              UserState::SetUseMithril(*(int *)(param_1 + 0x24),0,0);
              iVar2 = *(int *)PTR_DAT_0127f030;
              if (cRam01424638 == '\0') {
                uVar1 = func_0x00e8f1d0(0x7c5,iVar2,0);
                *(undefined4 *)PTR_DAT_01283fd8 = uVar1;
                cRam01424638 = '\x01';
              }
              if (iVar2 == 0) {
                uVar1 = *(undefined4 *)PTR_DAT_01283fd8;
              }
              else {
                func_0x00e97d5c(&iStack_18,3,iVar2);
                uVar1 = (*(code *)*uStack_14)(iStack_18);
              }
              if (pcRam014249d8 == (code *)0x0) {
                pcRam014249d8 =
                     (code *)func_0x00e8c184(
                                            "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                            );
              }
              (*pcRam014249d8)(0,uVar1,0);
              return;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_14 = (undefined4 *)0x1c63c3;
  iVar2 = *(int *)(iVar2 + 0x24);
  if (iVar2 == 0) {
    iStack_18 = (int)register0x00000054 + -8;
    iVar2 = func_0x00e899f0();
  }
  *(int *)(iVar2 + 200) = *(int *)(iVar2 + 200) + 1;
  return;
}



// void TimeScript__Launch (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c23c4

void TimeScript::Launch(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  *(int *)(iVar1 + 200) = *(int *)(iVar1 + 200) + 1;
  return;
}



// void TimeScript__ShowSponsorPay (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c23e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TimeScript::ShowSponsorPay(void)

{
  undefined4 uVar1;
  
  if (puRam0141dfc8 == (undefined *)0x0) {
    puRam0141dfc8 = PTR_FUN_0127e8d0;
  }
  _NSLog(0x12e5198,0x12e5118);
  uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
                    /* WARNING: Could not recover jumptable at 0x010a5fda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_010a5fdc + _DAT_010a5fdc))(uVar1,PTR_s_SplaunchOfferWall_01355964);
  return;
}



// void TimeScript__EnterGame (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c23e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TimeScript::EnterGame(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  int unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int *piVar10;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar11;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  if (cRam0141e28c == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar1;
    uVar1 = func_0x00e8f1d0(0x493);
    *(undefined4 *)PTR_DAT_0127f034 = uVar1;
    uVar1 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar1;
    cRam0141e28c = '\x01';
  }
  uStack_28 = 0;
  uStack_20 = 0;
  UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f034,0);
  if (*(int *)(param_1 + 0x2c) == 2) {
LAB_001c64be:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 != 0) {
      iVar2 = GameApp::GetUserState(iVar2,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = 0;
      System.DateTime::get_Now(&uStack_34,0,0);
      uStack_20 = uStack_2c;
      uStack_28 = uStack_34;
      uVar1 = System.DateTime::ToString(&uStack_28,*(undefined4 *)PTR_DAT_0127f038,0);
      System.DateTime::Parse(&uStack_40,0,uVar1,0);
      unaff_r8 = 0;
      if (iVar2 != 0) {
        uVar1 = UserState::GetShowMovieDate(iVar2,0);
        System.DateTime::Parse(&uStack_4c,0,uVar1,0);
        uStack_5c = uStack_4c;
        uStack_58 = uStack_48;
        uStack_54 = uStack_44;
        uStack_50 = 0;
        iVar3 = System.DateTime::op_Equality(0,uStack_40,uStack_3c,uStack_38);
        if (iVar3 != 1) {
          UserState::GetShowMovieTime(iVar2,0);
        }
        ShowAds();
        return;
      }
    }
LAB_001c65ac:
    unaff_lr = 0x1c65b1;
    func_0x00e899f0();
    unaff_r4 = param_1;
    unaff_r5 = (int *)0x141e28c;
    unaff_r7 = (int)register0x00000054 + -8;
    register0x00000054 = (BADSPACEBASE *)&uStack_5c;
  }
  else if (*(int *)(param_1 + 0x2c) == 5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_001c65ac;
    iVar2 = GameApp::get_MovieStatus(iVar2,0);
    if (iVar2 == 1) goto LAB_001c64be;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
  iVar2 = 0x141e294;
  if (cRam0141e294 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    uVar1 = func_0x00e8f1d0(0x495);
    *(undefined4 *)PTR_DAT_0127f03c = uVar1;
    cRam0141e294 = '\x01';
  }
  puVar7 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_001c6d62:
    func_0x00e899f0();
LAB_001c6d66:
    func_0x00e899f0();
LAB_001c6d6a:
    func_0x00e899f0();
  }
  else {
    iVar3 = GameApp::IsConnectedToInternet(iVar3,0);
    if (iVar3 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_001c6d62;
    iVar3 = GameApp::get_AppStatus(iVar3,0);
    iVar4 = *(int *)puVar7;
    if (iVar3 != 1) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar11 = GameApp::GetInstance(0,0);
      uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 == 0) goto LAB_001c6d56;
      iVar2 = GameApp::get_AppStatus((int)uVar11,0);
      if (iVar2 != 2) {
        return;
      }
      if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar11 = GameApp::GetInstance(0,0);
      uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 == 0) goto LAB_001c6d56;
      iVar2 = GameApp::get_CharBoostStatus((int)uVar11,0);
      if (iVar2 != 1) {
        return;
      }
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f03c,0);
FlurryScript_PlayChartBoost:
      if (puRam0141dfc0 == (undefined *)0x0) {
        puRam0141dfc0 = PTR_FUN_0127e8f4;
      }
      uVar1 = uRam0135dc1c;
      puVar7 = PTR_s_showInterstitial__0135596c;
      goto LAB_010a5fd4;
    }
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_001c6d62;
    iVar3 = GameApp::get_FlurrySize(iVar3,0);
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_001c6d62;
    iVar4 = GameApp::get_FlurryStatus(iVar4,0);
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    uVar1 = GameApp::get_SponsorPaySize(iVar5,0);
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    iVar2 = GameApp::get_SponsorPayStatus(iVar5,0);
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    unaff_r5 = (int *)GameApp::get_CharBoostStatus(iVar5,0);
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    uVar6 = GameApp::get_CharBoostSize(iVar5,0);
    *(undefined4 *)((int)register0x00000054 + -0x28) = uVar6;
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    uVar6 = GameApp::get_BHStatus(iVar5,0);
    *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar6;
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    uVar6 = GameApp::get_BHSize(iVar5,0);
    *(undefined4 *)((int)register0x00000054 + -0x30) = uVar6;
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    uVar6 = GameApp::get_AppLovinStatus(iVar5,0);
    *(undefined4 *)((int)register0x00000054 + -0x34) = uVar6;
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    uVar6 = GameApp::get_AppLovinSize(iVar5,0);
    *(undefined4 *)((int)register0x00000054 + -0x38) = uVar6;
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    *(int **)((int)register0x00000054 + -0x40) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar1;
    unaff_r5 = (int *)GameApp::get_NativeXStatus(iVar5,0);
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    *(undefined **)((int)register0x00000054 + -0x24) = puVar7;
    puVar7 = (undefined *)GameApp::get_NativeXSize(iVar5,0);
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    iVar5 = GameApp::get_SWF2Status(iVar5,0);
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 == 0) goto LAB_001c6d62;
    iVar8 = GameApp::get_SWF2Size(iVar8,0);
    iVar3 = UnityEngine.Random::Range
                      (0,0,iVar8 * iVar5 +
                           (int)puVar7 * (int)unaff_r5 +
                           *(int *)((int)register0x00000054 + -0x38) *
                           *(int *)((int)register0x00000054 + -0x34) +
                           *(int *)((int)register0x00000054 + -0x30) *
                           *(int *)((int)register0x00000054 + -0x2c) +
                           *(int *)((int)register0x00000054 + -0x28) *
                           *(int *)((int)register0x00000054 + -0x40) +
                           iVar2 * *(int *)((int)register0x00000054 + -0x3c) + iVar4 * iVar3,0);
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_001c6d62;
    iVar4 = GameApp::get_FlurrySize(iVar4,0);
    piVar10 = *(int **)((int)register0x00000054 + -0x24);
    if (iVar3 < iVar4) {
      if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 == 0) goto LAB_001c6d62;
      iVar4 = GameApp::get_FlurryStatus(iVar4,0);
      if (iVar4 == 1) {
        if (puRam0141df9c == (undefined *)0x0) {
          puRam0141df9c = PTR_FUN_0127e8e0;
        }
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -4);
        *(undefined4 *)((int)register0x00000054 + -8) =
             *(undefined4 *)((int)register0x00000054 + -8);
        _NSLog(0x12e50f8);
        uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
        uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
        puVar7 = PTR_s_ShowFlurryMoreGame_01355920;
        goto LAB_010a5fd4;
      }
    }
    if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 != 0) {
      iVar2 = GameApp::get_FlurrySize(iVar4,0);
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 == 0) goto LAB_001c6d6e;
      iVar4 = GameApp::get_SponsorPaySize(iVar4,0);
      if (iVar3 < iVar4 + iVar2) {
        if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) goto LAB_001c6d6e;
        iVar4 = GameApp::get_SponsorPayStatus(iVar4,0);
        if (iVar4 == 1) {
          if (puRam0141dfc8 == (undefined *)0x0) {
            puRam0141dfc8 = PTR_FUN_0127e8d0;
          }
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          _NSLog(0x12e5198,0x12e5118);
          uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
          uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
          puVar7 = PTR_s_SplaunchOfferWall_01355964;
          goto LAB_010a5fd4;
        }
      }
      if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 == 0) goto LAB_001c6d66;
      iVar2 = GameApp::get_FlurrySize(iVar4,0);
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 == 0) goto LAB_001c6d66;
      unaff_r5 = (int *)GameApp::get_SponsorPaySize(iVar4,0);
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 == 0) goto LAB_001c6d66;
      iVar4 = GameApp::get_CharBoostSize(iVar4,0);
      if (iVar3 < (int)unaff_r5 + iVar4 + iVar2) {
        if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) goto LAB_001c6d66;
        iVar4 = GameApp::get_CharBoostStatus(iVar4,0);
        if (iVar4 == 1) goto FlurryScript_PlayChartBoost;
      }
      if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 == 0) goto LAB_001c6d66;
      unaff_r5 = (int *)GameApp::get_FlurrySize(iVar4,0);
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 == 0) goto LAB_001c6d66;
      iVar2 = GameApp::get_SponsorPaySize(iVar4,0);
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 == 0) goto LAB_001c6d66;
      puVar7 = (undefined *)GameApp::get_CharBoostSize(iVar4,0);
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 == 0) goto LAB_001c6d66;
      iVar4 = GameApp::get_AppLovinSize(iVar4,0);
      if (iVar3 < (int)(puVar7 + (int)unaff_r5 + iVar4 + iVar2)) {
        if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) goto LAB_001c6d66;
        iVar4 = GameApp::get_AppLovinStatus(iVar4,0);
        if (iVar4 == 1) {
          if (puRam0141dfa4 == (undefined *)0x0) {
            puRam0141dfa4 = PTR_FUN_0127e8ec;
          }
          return;
        }
      }
      if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 != 0) {
        iVar4 = GameApp::get_FlurrySize(iVar4,0);
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 != 0) {
          iVar5 = GameApp::get_SponsorPaySize(iVar5,0);
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 != 0) {
            piVar10 = (int *)GameApp::get_CharBoostSize(iVar8,0);
            iVar8 = GameApp::GetInstance(0,0);
            unaff_r5 = piVar10;
            if (iVar8 != 0) {
              iVar2 = GameApp::get_AppLovinSize(iVar8,0);
              iVar8 = GameApp::GetInstance(0,0);
              if (iVar8 != 0) {
                puVar7 = (undefined *)GameApp::get_COASize(iVar8,0);
                iVar8 = GameApp::GetInstance(0,0);
                if (iVar8 != 0) {
                  iVar8 = GameApp::get_NativeXSize(iVar8,0);
                  unaff_r5 = *(int **)((int)register0x00000054 + -0x24);
                  if (iVar3 < (int)(puVar7 + (int)piVar10 + iVar8 + iVar2 + iVar5 + iVar4)) {
                    if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) &&
                       (*(int *)(*unaff_r5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar4 = GameApp::GetInstance(0,0);
                    if (iVar4 == 0) goto LAB_001c6d6a;
                    iVar2 = GameApp::get_NativeXStatus(iVar4,0);
                    if (iVar2 == 1) {
                      if (puRam0141dfd4 == (undefined *)0x0) {
                        puRam0141dfd4 = PTR_FUN_0127e8fc;
                      }
                      *(undefined4 *)((int)register0x00000054 + -4) =
                           *(undefined4 *)((int)register0x00000054 + -4);
                      *(undefined4 *)((int)register0x00000054 + -8) =
                           *(undefined4 *)((int)register0x00000054 + -8);
                      _NSLog(0x12e51b8,0x12e5118);
                      uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
                      uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
                      puVar7 = PTR_s_ShowNative_01355978;
LAB_010a5fd4:
                    /* WARNING: Could not recover jumptable at 0x010a5fda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(code *)(&DAT_010a5fdc + _DAT_010a5fdc))(uVar1,puVar7);
                      return;
                    }
                  }
                  if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) && (*(int *)(*unaff_r5 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                  }
                  uVar11 = GameApp::GetInstance(0,0);
                  uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
                  if ((int)uVar11 != 0) {
                    iVar2 = GameApp::get_FlurrySize((int)uVar11,0);
                    uVar11 = GameApp::GetInstance(0,0);
                    uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
                    if ((int)uVar11 != 0) {
                      *(int *)((int)register0x00000054 + -0x28) = iVar3;
                      iVar3 = GameApp::get_SponsorPaySize((int)uVar11,0);
                      uVar11 = GameApp::GetInstance(0,0);
                      uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      if ((int)uVar11 != 0) {
                        uVar6 = GameApp::get_CharBoostSize((int)uVar11,0);
                        uVar11 = GameApp::GetInstance(0,0);
                        uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
                        if ((int)uVar11 != 0) {
                          *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar6;
                          iVar4 = GameApp::get_AppLovinSize((int)uVar11,0);
                          uVar11 = GameApp::GetInstance(0,0);
                          uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
                          if ((int)uVar11 != 0) {
                            iVar5 = GameApp::get_COASize((int)uVar11,0);
                            uVar11 = GameApp::GetInstance(0,0);
                            uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
                            if ((int)uVar11 != 0) {
                              iVar8 = GameApp::get_NativeXSize((int)uVar11,0);
                              uVar11 = GameApp::GetInstance(0,0);
                              uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
                              if ((int)uVar11 != 0) {
                                iVar9 = GameApp::get_BHSize((int)uVar11,0);
                                if (*(int *)((int)register0x00000054 + -0x28) <
                                    iVar9 + iVar3 + iVar2 +
                                            *(int *)((int)register0x00000054 + -0x2c) + iVar4 +
                                            iVar5 + iVar8) {
                                  if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) &&
                                     (*(int *)(*unaff_r5 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  uVar11 = GameApp::GetInstance(0,0);
                                  uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
                                  if ((int)uVar11 == 0) goto LAB_001c6d56;
                                  iVar2 = GameApp::get_BHStatus((int)uVar11,0);
                                  if (iVar2 == 1) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    uVar11 = GameUIManager::GetInstance(0,0);
                                    uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
                                    if ((int)uVar11 != 0) {
                                      *(undefined4 *)((int)register0x00000054 + -4) =
                                           *(undefined4 *)((int)register0x00000054 + -4);
                                      *(undefined4 *)((int)register0x00000054 + -8) =
                                           *(undefined4 *)((int)register0x00000054 + -8);
                                      GameUIManager::LoadUI((int)uVar11,3,0,0);
                                      return;
                                    }
                                    goto LAB_001c6d56;
                                  }
                                }
                                if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) &&
                                   (*(int *)(*unaff_r5 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                uVar11 = GameApp::GetInstance(0,0);
                                uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
                                if ((int)uVar11 != 0) {
                                  iVar2 = GameApp::get_SWF2Status((int)uVar11,0);
                                  if (iVar2 != 1) {
                                    return;
                                  }
                                  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  uVar11 = GameUIManager::GetInstance(0,0);
                                  uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
                                  if ((int)uVar11 != 0) {
                                    *(undefined4 *)((int)register0x00000054 + -4) =
                                         *(undefined4 *)((int)register0x00000054 + -4);
                                    *(undefined4 *)((int)register0x00000054 + -8) =
                                         *(undefined4 *)((int)register0x00000054 + -8);
                                    GameUIManager::LoadUI((int)uVar11,5,0,0);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LAB_001c6d56:
                  func_0x00e899f0(0,uVar1);
                  return;
                }
              }
            }
          }
        }
      }
      goto LAB_001c6d6a;
    }
  }
LAB_001c6d6e:
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x44) = 0x1c6d73;
  *(int *)((int)register0x00000054 + -0x48) = (int)((int)register0x00000054 + -8);
  *(int *)((int)register0x00000054 + -0x4c) = iVar2;
  if (cRam0141e290 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e290 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((iVar2 != 0) && (iVar2 = GameApp::GetUserState(iVar2,0), iVar2 != 0)) {
    *(undefined1 *)(iVar2 + 0xdc) = 1;
    return;
  }
  uVar1 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x50) = 0x1c6de5;
  *(int **)((int)register0x00000054 + -0x54) = (int *)((int)register0x00000054 + -0x48);
  *(undefined **)((int)register0x00000054 + -0x58) = puVar7;
  *(int **)((int)register0x00000054 + -0x5c) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x60) = 0x141e290;
  if (cRam0141e298 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar6;
    uVar6 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar6;
    uVar6 = func_0x00e8f1d0(0x496);
    cRam0141e298 = '\x01';
    *(undefined4 *)PTR_DAT_0127f040 = uVar6;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 == 0) {
LAB_001c6ff8:
    uVar6 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x6c) = 0x1c6ffd;
    *(undefined1 **)((int)register0x00000054 + -0x70) =
         (undefined1 *)((int)register0x00000054 + -0x54);
    *(undefined4 *)((int)register0x00000054 + -0x74) = 0x141e298;
    *(undefined4 *)((int)register0x00000054 + -0x78) = uVar1;
    if (cRam0141e2a0 == '\x01') {
      uVar1 = *(undefined4 *)PTR_DAT_0127ef04;
    }
    else {
      uVar1 = func_0x00e8e7f8(0x373);
      *(undefined4 *)PTR_DAT_0127ef04 = uVar1;
      cRam0141e2a0 = '\x01';
    }
    iVar2 = func_0x00e919f4(uVar1);
    uVar1 = System.Object::_ctor(iVar2,0);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xa4) = uVar6;
      return;
    }
    uVar1 = func_0x00e899f0(uVar1);
    *(undefined4 *)((int)register0x00000054 + -0x7c) = 0x1c7059;
    *(undefined1 **)((int)register0x00000054 + -0x80) =
         (undefined1 *)((int)register0x00000054 + -0x70);
    *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x88) = uVar6;
    if (cRam0141e2a4 == '\x01') {
      uVar6 = *(undefined4 *)PTR_DAT_0127ef08;
    }
    else {
      uVar6 = func_0x00e8e7f8(0x374);
      *(undefined4 *)PTR_DAT_0127ef08 = uVar6;
      cRam0141e2a4 = '\x01';
    }
    iVar2 = func_0x00e919f4(uVar6);
    uVar6 = System.Object::_ctor(iVar2,0);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x50) = uVar1;
      return;
    }
    iVar2 = func_0x00e899f0(uVar6);
    *(undefined4 *)((int)register0x00000054 + -0x8c) = 0x1c70b3;
    *(undefined1 **)((int)register0x00000054 + -0x90) =
         (undefined1 *)((int)register0x00000054 + -0x80);
    *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x98) = uVar1;
    if (cRam0141e2ac == '\x01') {
      uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar1 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
      cRam0141e2ac = '\x01';
    }
    *(undefined4 *)(iVar2 + 0x10) = 0x41a00000;
    *(undefined4 *)(iVar2 + 0x14) = 300;
    *(undefined4 *)(iVar2 + 0x18) = 0x41800000;
    *(undefined4 *)(iVar2 + 0x1c) = 0x40400000;
    *(undefined4 *)(iVar2 + 0x20) = 0x40000000;
    uVar1 = func_0x00e919f4(uVar1);
    Timer::_ctor(uVar1,0);
    *(undefined4 *)(iVar2 + 0x24) = uVar1;
    *(undefined4 *)((int)register0x00000054 + -0x8c) =
         *(undefined4 *)((int)register0x00000054 + -0x8c);
    *(undefined4 *)((int)register0x00000054 + -0x90) =
         *(undefined4 *)((int)register0x00000054 + -0x90);
    *(undefined4 *)((int)register0x00000054 + -0x94) =
         *(undefined4 *)((int)register0x00000054 + -0x94);
    *(undefined4 *)((int)register0x00000054 + -0x98) =
         *(undefined4 *)((int)register0x00000054 + -0x98);
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar2);
    return;
  }
  iVar3 = GameApp::GetUserState(iVar2,0);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0xe0);
  }
  if (iVar3 != 0 && iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) goto LAB_001c6ff8;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x68),0x1f);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -100))
              (*(undefined4 *)((int)register0x00000054 + -0x68));
  }
  uVar6 = UnityEngine.Application::get_loadedLevelName(0,0);
  puVar7 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.String::op_Equality(0,uVar6,*(undefined4 *)PTR_DAT_0127e700,0);
  if (iVar2 == 0) {
    uVar6 = UnityEngine.Application::get_loadedLevelName(0,0);
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.String::op_Equality(0,uVar6,*(undefined4 *)PTR_DAT_0127ea10,0);
    if (iVar2 == 0) {
      uVar6 = UnityEngine.Application::get_loadedLevelName(0,0);
      if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = System.String::op_Equality(0,uVar6,*(undefined4 *)PTR_DAT_0127e698,0);
      if (iVar2 == 0) {
        uVar6 = UnityEngine.Application::get_loadedLevelName(0,0);
        if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar2 = System.String::op_Equality(0,uVar6,*(undefined4 *)PTR_DAT_0127f040,0);
        if (iVar2 != 1) {
          return;
        }
      }
    }
  }
  uVar6 = GetLocalNotification(uVar1);
  UnityEngine.MonoBehaviour::StartCoroutine(uVar1,uVar6,0);
  uVar6 = GetSalesOff(uVar1);
  UnityEngine.MonoBehaviour::StartCoroutine(uVar1,uVar6,0);
  return;
}



// void TimeScript__ShowAds (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c25b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void TimeScript::ShowAds(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  int *unaff_r5;
  undefined8 uVar12;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  char *pcStack_60;
  int *piStack_5c;
  undefined *puStack_58;
  int **ppiStack_54;
  undefined4 uStack_50;
  char *pcStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  
  pcVar11 = &cRam0141e294;
  if (cRam0141e294 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    uVar1 = func_0x00e8f1d0(0x495);
    *(undefined4 *)PTR_DAT_0127f03c = uVar1;
    cRam0141e294 = '\x01';
  }
  puVar6 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 == 0) {
LAB_001c6d62:
    func_0x00e899f0();
LAB_001c6d66:
    func_0x00e899f0();
LAB_001c6d6a:
    func_0x00e899f0();
  }
  else {
    iVar2 = GameApp::IsConnectedToInternet(iVar2,0);
    if (iVar2 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_001c6d62;
    iVar2 = GameApp::get_AppStatus(iVar2,0);
    iVar3 = *(int *)puVar6;
    if (iVar2 != 1) {
      if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar12 = GameApp::GetInstance(0,0);
      uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) goto LAB_001c6d56;
      iVar2 = GameApp::get_AppStatus((int)uVar12,0);
      if (iVar2 != 2) {
        return;
      }
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar12 = GameApp::GetInstance(0,0);
      uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) goto LAB_001c6d56;
      iVar2 = GameApp::get_CharBoostStatus((int)uVar12,0);
      if (iVar2 != 1) {
        return;
      }
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f03c,0);
FlurryScript_PlayChartBoost:
      if (puRam0141dfc0 == (undefined *)0x0) {
        puRam0141dfc0 = PTR_FUN_0127e8f4;
      }
      uVar1 = uRam0135dc1c;
      puVar6 = PTR_s_showInterstitial__0135596c;
      goto LAB_010a5fd4;
    }
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_001c6d62;
    iVar2 = GameApp::get_FlurrySize(iVar2,0);
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_001c6d62;
    iVar3 = GameApp::get_FlurryStatus(iVar3,0);
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_001c6d62;
    iVar4 = GameApp::get_SponsorPaySize(iVar4,0);
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    pcVar11 = (char *)GameApp::get_SponsorPayStatus(iVar5,0);
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    unaff_r5 = (int *)GameApp::get_CharBoostStatus(iVar5,0);
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    iStack_28 = GameApp::get_CharBoostSize(iVar5,0);
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    iStack_2c = GameApp::get_BHStatus(iVar5,0);
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    iStack_30 = GameApp::get_BHSize(iVar5,0);
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    iStack_34 = GameApp::get_AppLovinStatus(iVar5,0);
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    iStack_38 = GameApp::get_AppLovinSize(iVar5,0);
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    piStack_40 = unaff_r5;
    iStack_3c = iVar4;
    unaff_r5 = (int *)GameApp::get_NativeXStatus(iVar5,0);
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_001c6d62;
    piStack_24 = (int *)puVar6;
    puVar6 = (undefined *)GameApp::get_NativeXSize(iVar4,0);
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_001c6d62;
    iVar4 = GameApp::get_SWF2Status(iVar4,0);
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_001c6d62;
    iVar5 = GameApp::get_SWF2Size(iVar5,0);
    iVar2 = UnityEngine.Random::Range
                      (0,0,iVar5 * iVar4 +
                           (int)puVar6 * (int)unaff_r5 +
                           iStack_38 * iStack_34 +
                           iStack_30 * iStack_2c +
                           iStack_28 * (int)piStack_40 + (int)pcVar11 * iStack_3c + iVar3 * iVar2,0)
    ;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_001c6d62;
    iVar3 = GameApp::get_FlurrySize(iVar3,0);
    piVar7 = piStack_24;
    if (iVar2 < iVar3) {
      if (((*(byte *)(*piStack_24 + 0xad) & 1) != 0) && (*(int *)(*piStack_24 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 == 0) goto LAB_001c6d62;
      iVar3 = GameApp::get_FlurryStatus(iVar3,0);
      if (iVar3 == 1) {
        if (puRam0141df9c == (undefined *)0x0) {
          puRam0141df9c = PTR_FUN_0127e8e0;
        }
        _NSLog(0x12e50f8);
        uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
        uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
        puVar6 = PTR_s_ShowFlurryMoreGame_01355920;
        goto LAB_010a5fd4;
      }
    }
    if (((*(byte *)(*piVar7 + 0xad) & 1) != 0) && (*(int *)(*piVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 != 0) {
      pcVar11 = (char *)GameApp::get_FlurrySize(iVar3,0);
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 == 0) goto LAB_001c6d6e;
      iVar3 = GameApp::get_SponsorPaySize(iVar3,0);
      if (iVar2 < (int)(pcVar11 + iVar3)) {
        if (((*(byte *)(*piVar7 + 0xad) & 1) != 0) && (*(int *)(*piVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 == 0) goto LAB_001c6d6e;
        iVar3 = GameApp::get_SponsorPayStatus(iVar3,0);
        if (iVar3 == 1) {
          if (puRam0141dfc8 == (undefined *)0x0) {
            puRam0141dfc8 = PTR_FUN_0127e8d0;
          }
          _NSLog(0x12e5198,0x12e5118);
          uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
          uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
          puVar6 = PTR_s_SplaunchOfferWall_01355964;
          goto LAB_010a5fd4;
        }
      }
      if (((*(byte *)(*piVar7 + 0xad) & 1) != 0) && (*(int *)(*piVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 == 0) goto LAB_001c6d66;
      pcVar11 = (char *)GameApp::get_FlurrySize(iVar3,0);
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 == 0) goto LAB_001c6d66;
      unaff_r5 = (int *)GameApp::get_SponsorPaySize(iVar3,0);
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 == 0) goto LAB_001c6d66;
      iVar3 = GameApp::get_CharBoostSize(iVar3,0);
      if (iVar2 < (int)((int)unaff_r5 + (int)(pcVar11 + iVar3))) {
        if (((*(byte *)(*piVar7 + 0xad) & 1) != 0) && (*(int *)(*piVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 == 0) goto LAB_001c6d66;
        iVar3 = GameApp::get_CharBoostStatus(iVar3,0);
        if (iVar3 == 1) goto FlurryScript_PlayChartBoost;
      }
      if (((*(byte *)(*piVar7 + 0xad) & 1) != 0) && (*(int *)(*piVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 == 0) goto LAB_001c6d66;
      unaff_r5 = (int *)GameApp::get_FlurrySize(iVar3,0);
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 == 0) goto LAB_001c6d66;
      pcVar11 = (char *)GameApp::get_SponsorPaySize(iVar3,0);
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 == 0) goto LAB_001c6d66;
      puVar6 = (undefined *)GameApp::get_CharBoostSize(iVar3,0);
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 == 0) goto LAB_001c6d66;
      iVar3 = GameApp::get_AppLovinSize(iVar3,0);
      if (iVar2 < (int)(pcVar11 + (int)unaff_r5 + (int)puVar6 + iVar3)) {
        if (((*(byte *)(*piVar7 + 0xad) & 1) != 0) && (*(int *)(*piVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 == 0) goto LAB_001c6d66;
        iVar3 = GameApp::get_AppLovinStatus(iVar3,0);
        if (iVar3 == 1) {
          if (puRam0141dfa4 == (undefined *)0x0) {
            puRam0141dfa4 = PTR_FUN_0127e8ec;
          }
          return;
        }
      }
      if (((*(byte *)(*piVar7 + 0xad) & 1) != 0) && (*(int *)(*piVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 != 0) {
        iVar3 = GameApp::get_FlurrySize(iVar3,0);
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 != 0) {
          iVar4 = GameApp::get_SponsorPaySize(iVar4,0);
          iVar5 = GameApp::GetInstance(0,0);
          if (iVar5 != 0) {
            piVar7 = (int *)GameApp::get_CharBoostSize(iVar5,0);
            iVar5 = GameApp::GetInstance(0,0);
            unaff_r5 = piVar7;
            if (iVar5 != 0) {
              pcVar11 = (char *)GameApp::get_AppLovinSize(iVar5,0);
              iVar5 = GameApp::GetInstance(0,0);
              if (iVar5 != 0) {
                puVar6 = (undefined *)GameApp::get_COASize(iVar5,0);
                iVar5 = GameApp::GetInstance(0,0);
                if (iVar5 != 0) {
                  iVar5 = GameApp::get_NativeXSize(iVar5,0);
                  unaff_r5 = piStack_24;
                  if (iVar2 < (int)((char *)((int)piVar7 + (int)(pcVar11 + iVar4 + iVar3)) +
                                    (int)puVar6 + iVar5)) {
                    if (((*(byte *)(*piStack_24 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_24 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar3 = GameApp::GetInstance(0,0);
                    if (iVar3 == 0) goto LAB_001c6d6a;
                    iVar3 = GameApp::get_NativeXStatus(iVar3,0);
                    if (iVar3 == 1) {
                      if (puRam0141dfd4 == (undefined *)0x0) {
                        puRam0141dfd4 = PTR_FUN_0127e8fc;
                      }
                      _NSLog(0x12e51b8,0x12e5118);
                      uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
                      uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
                      puVar6 = PTR_s_ShowNative_01355978;
LAB_010a5fd4:
                    /* WARNING: Could not recover jumptable at 0x010a5fda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(code *)(&DAT_010a5fdc + _DAT_010a5fdc))(uVar1,puVar6);
                      return;
                    }
                  }
                  if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) && (*(int *)(*unaff_r5 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                  }
                  uVar12 = GameApp::GetInstance(0,0);
                  uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
                  if ((int)uVar12 != 0) {
                    iVar3 = GameApp::get_FlurrySize((int)uVar12,0);
                    uVar12 = GameApp::GetInstance(0,0);
                    uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
                    if ((int)uVar12 != 0) {
                      iStack_28 = iVar2;
                      iVar2 = GameApp::get_SponsorPaySize((int)uVar12,0);
                      uVar12 = GameApp::GetInstance(0,0);
                      uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
                      if ((int)uVar12 != 0) {
                        iVar4 = GameApp::get_CharBoostSize((int)uVar12,0);
                        uVar12 = GameApp::GetInstance(0,0);
                        uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
                        if ((int)uVar12 != 0) {
                          iStack_2c = iVar4;
                          iVar4 = GameApp::get_AppLovinSize((int)uVar12,0);
                          uVar12 = GameApp::GetInstance(0,0);
                          uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
                          if ((int)uVar12 != 0) {
                            iVar5 = GameApp::get_COASize((int)uVar12,0);
                            uVar12 = GameApp::GetInstance(0,0);
                            uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
                            if ((int)uVar12 != 0) {
                              iVar8 = GameApp::get_NativeXSize((int)uVar12,0);
                              uVar12 = GameApp::GetInstance(0,0);
                              uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
                              if ((int)uVar12 != 0) {
                                iVar9 = GameApp::get_BHSize((int)uVar12,0);
                                if (iStack_28 <
                                    iVar9 + iVar2 + iVar3 + iStack_2c + iVar4 + iVar5 + iVar8) {
                                  if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) &&
                                     (*(int *)(*unaff_r5 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  uVar12 = GameApp::GetInstance(0,0);
                                  uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
                                  if ((int)uVar12 == 0) goto LAB_001c6d56;
                                  iVar2 = GameApp::get_BHStatus((int)uVar12,0);
                                  if (iVar2 == 1) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    uVar12 = GameUIManager::GetInstance(0,0);
                                    uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
                                    if ((int)uVar12 != 0) {
                                      GameUIManager::LoadUI((int)uVar12,3,0,0);
                                      return;
                                    }
                                    goto LAB_001c6d56;
                                  }
                                }
                                if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) &&
                                   (*(int *)(*unaff_r5 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                uVar12 = GameApp::GetInstance(0,0);
                                uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
                                if ((int)uVar12 != 0) {
                                  iVar2 = GameApp::get_SWF2Status((int)uVar12,0);
                                  if (iVar2 != 1) {
                                    return;
                                  }
                                  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  uVar12 = GameUIManager::GetInstance(0,0);
                                  uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
                                  if ((int)uVar12 != 0) {
                                    GameUIManager::LoadUI((int)uVar12,5,0,0);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LAB_001c6d56:
                  func_0x00e899f0(0,uVar1);
                  return;
                }
              }
            }
          }
        }
      }
      goto LAB_001c6d6a;
    }
  }
LAB_001c6d6e:
  func_0x00e899f0();
  uStack_44 = 0x1c6d73;
  pcStack_4c = pcVar11;
  piStack_48 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e290 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e290 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((iVar2 != 0) && (iVar2 = GameApp::GetUserState(iVar2,0), iVar2 != 0)) {
    *(undefined1 *)(iVar2 + 0xdc) = 1;
    return;
  }
  uVar1 = func_0x00e899f0();
  uStack_50 = 0x1c6de5;
  pcStack_60 = &cRam0141e290;
  piStack_5c = unaff_r5;
  puStack_58 = puVar6;
  ppiStack_54 = &piStack_48;
  if (cRam0141e298 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar10;
    uVar10 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar10;
    uVar10 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar10;
    uVar10 = func_0x00e8f1d0(0x496);
    cRam0141e298 = '\x01';
    *(undefined4 *)PTR_DAT_0127f040 = uVar10;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 == 0) {
LAB_001c6ff8:
    uVar1 = func_0x00e899f0();
    if (cRam0141e2a0 == '\x01') {
      uVar10 = *(undefined4 *)PTR_DAT_0127ef04;
    }
    else {
      uVar10 = func_0x00e8e7f8(0x373);
      *(undefined4 *)PTR_DAT_0127ef04 = uVar10;
      cRam0141e2a0 = '\x01';
    }
    iVar2 = func_0x00e919f4(uVar10);
    uVar10 = System.Object::_ctor(iVar2,0);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xa4) = uVar1;
      return;
    }
    uVar1 = func_0x00e899f0(uVar10);
    if (cRam0141e2a4 == '\x01') {
      uVar10 = *(undefined4 *)PTR_DAT_0127ef08;
    }
    else {
      uVar10 = func_0x00e8e7f8(0x374);
      *(undefined4 *)PTR_DAT_0127ef08 = uVar10;
      cRam0141e2a4 = '\x01';
    }
    iVar2 = func_0x00e919f4(uVar10);
    uVar10 = System.Object::_ctor(iVar2,0);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x50) = uVar1;
      return;
    }
    iVar2 = func_0x00e899f0(uVar10);
    if (cRam0141e2ac == '\x01') {
      uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar1 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
      cRam0141e2ac = '\x01';
    }
    *(undefined4 *)(iVar2 + 0x10) = 0x41a00000;
    *(undefined4 *)(iVar2 + 0x14) = 300;
    *(undefined4 *)(iVar2 + 0x18) = 0x41800000;
    *(undefined4 *)(iVar2 + 0x1c) = 0x40400000;
    *(undefined4 *)(iVar2 + 0x20) = 0x40000000;
    uVar1 = func_0x00e919f4(uVar1);
    Timer::_ctor(uVar1,0);
    *(undefined4 *)(iVar2 + 0x24) = uVar1;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar2);
    return;
  }
  iVar3 = GameApp::GetUserState(iVar2,0);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0xe0);
  }
  if (iVar3 != 0 && iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) goto LAB_001c6ff8;
    func_0x00e97d5c(&uStack_68,0x1f);
    (*(code *)*puStack_64)(uStack_68);
  }
  uVar10 = UnityEngine.Application::get_loadedLevelName(0,0);
  puVar6 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.String::op_Equality(0,uVar10,*(undefined4 *)PTR_DAT_0127e700,0);
  if (iVar2 == 0) {
    uVar10 = UnityEngine.Application::get_loadedLevelName(0,0);
    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.String::op_Equality(0,uVar10,*(undefined4 *)PTR_DAT_0127ea10,0);
    if (iVar2 == 0) {
      uVar10 = UnityEngine.Application::get_loadedLevelName(0,0);
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = System.String::op_Equality(0,uVar10,*(undefined4 *)PTR_DAT_0127e698,0);
      if (iVar2 == 0) {
        uVar10 = UnityEngine.Application::get_loadedLevelName(0,0);
        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar2 = System.String::op_Equality(0,uVar10,*(undefined4 *)PTR_DAT_0127f040,0);
        if (iVar2 != 1) {
          return;
        }
      }
    }
  }
  uVar10 = GetLocalNotification(uVar1);
  UnityEngine.MonoBehaviour::StartCoroutine(uVar1,uVar10,0);
  uVar10 = GetSalesOff(uVar1);
  UnityEngine.MonoBehaviour::StartCoroutine(uVar1,uVar10,0);
  return;
}



// void TimeScript__ShowMovie (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c2d74

void TimeScript::ShowMovie(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  
  if (cRam0141e290 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e290 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((iVar2 != 0) && (iVar2 = GameApp::GetUserState(iVar2,0), iVar2 != 0)) {
    *(undefined1 *)(iVar2 + 0xdc) = 1;
    return;
  }
  uVar3 = func_0x00e899f0();
  uStack_20 = 0x141e290;
  if (cRam0141e298 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar4;
    uVar4 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar4;
    uVar4 = func_0x00e8f1d0(0x496);
    cRam0141e298 = '\x01';
    *(undefined4 *)PTR_DAT_0127f040 = uVar4;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 == 0) {
LAB_001c6ff8:
    uVar3 = func_0x00e899f0();
    if (cRam0141e2a0 == '\x01') {
      uVar4 = *(undefined4 *)PTR_DAT_0127ef04;
    }
    else {
      uVar4 = func_0x00e8e7f8(0x373);
      *(undefined4 *)PTR_DAT_0127ef04 = uVar4;
      cRam0141e2a0 = '\x01';
    }
    iVar2 = func_0x00e919f4(uVar4);
    uVar4 = System.Object::_ctor(iVar2,0);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xa4) = uVar3;
      return;
    }
    uVar3 = func_0x00e899f0(uVar4);
    if (cRam0141e2a4 == '\x01') {
      uVar4 = *(undefined4 *)PTR_DAT_0127ef08;
    }
    else {
      uVar4 = func_0x00e8e7f8(0x374);
      *(undefined4 *)PTR_DAT_0127ef08 = uVar4;
      cRam0141e2a4 = '\x01';
    }
    iVar2 = func_0x00e919f4(uVar4);
    uVar4 = System.Object::_ctor(iVar2,0);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x50) = uVar3;
      return;
    }
    iVar2 = func_0x00e899f0(uVar4);
    if (cRam0141e2ac == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar3 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
      cRam0141e2ac = '\x01';
    }
    *(undefined4 *)(iVar2 + 0x10) = 0x41a00000;
    *(undefined4 *)(iVar2 + 0x14) = 300;
    *(undefined4 *)(iVar2 + 0x18) = 0x41800000;
    *(undefined4 *)(iVar2 + 0x1c) = 0x40400000;
    *(undefined4 *)(iVar2 + 0x20) = 0x40000000;
    uVar3 = func_0x00e919f4(uVar3);
    Timer::_ctor(uVar3,0);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar2);
    return;
  }
  iVar5 = GameApp::GetUserState(iVar2,0);
  iVar2 = 0;
  if (iVar5 != 0) {
    iVar2 = *(int *)(iVar5 + 0xe0);
  }
  if (iVar5 != 0 && iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) goto LAB_001c6ff8;
    func_0x00e97d5c(&uStack_28,0x1f);
    (*(code *)*puStack_24)(uStack_28);
  }
  uVar4 = UnityEngine.Application::get_loadedLevelName(0,0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.String::op_Equality(0,uVar4,*(undefined4 *)PTR_DAT_0127e700,0);
  if (iVar2 == 0) {
    uVar4 = UnityEngine.Application::get_loadedLevelName(0,0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.String::op_Equality(0,uVar4,*(undefined4 *)PTR_DAT_0127ea10,0);
    if (iVar2 == 0) {
      uVar4 = UnityEngine.Application::get_loadedLevelName(0,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = System.String::op_Equality(0,uVar4,*(undefined4 *)PTR_DAT_0127e698,0);
      if (iVar2 == 0) {
        uVar4 = UnityEngine.Application::get_loadedLevelName(0,0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar2 = System.String::op_Equality(0,uVar4,*(undefined4 *)PTR_DAT_0127f040,0);
        if (iVar2 != 1) {
          return;
        }
      }
    }
  }
  uVar4 = GetLocalNotification(uVar3);
  UnityEngine.MonoBehaviour::StartCoroutine(uVar3,uVar4,0);
  uVar4 = GetSalesOff(uVar3);
  UnityEngine.MonoBehaviour::StartCoroutine(uVar3,uVar4,0);
  return;
}



// void TimeScript__GetPromotion (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c2de4

void TimeScript::GetPromotion(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e298 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar2;
    uVar2 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar2;
    uVar2 = func_0x00e8f1d0(0x496);
    cRam0141e298 = '\x01';
    *(undefined4 *)PTR_DAT_0127f040 = uVar2;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_001c6ff8:
    uVar2 = func_0x00e899f0();
    if (cRam0141e2a0 == '\x01') {
      uVar5 = *(undefined4 *)PTR_DAT_0127ef04;
    }
    else {
      uVar5 = func_0x00e8e7f8(0x373);
      *(undefined4 *)PTR_DAT_0127ef04 = uVar5;
      cRam0141e2a0 = '\x01';
    }
    iVar3 = func_0x00e919f4(uVar5);
    uVar5 = System.Object::_ctor(iVar3,0);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0xa4) = uVar2;
      return;
    }
    uVar2 = func_0x00e899f0(uVar5);
    if (cRam0141e2a4 == '\x01') {
      uVar5 = *(undefined4 *)PTR_DAT_0127ef08;
    }
    else {
      uVar5 = func_0x00e8e7f8(0x374);
      *(undefined4 *)PTR_DAT_0127ef08 = uVar5;
      cRam0141e2a4 = '\x01';
    }
    iVar3 = func_0x00e919f4(uVar5);
    uVar5 = System.Object::_ctor(iVar3,0);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x50) = uVar2;
      return;
    }
    iVar3 = func_0x00e899f0(uVar5);
    if (cRam0141e2ac == '\x01') {
      uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar2 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
      cRam0141e2ac = '\x01';
    }
    *(undefined4 *)(iVar3 + 0x10) = 0x41a00000;
    *(undefined4 *)(iVar3 + 0x14) = 300;
    *(undefined4 *)(iVar3 + 0x18) = 0x41800000;
    *(undefined4 *)(iVar3 + 0x1c) = 0x40400000;
    *(undefined4 *)(iVar3 + 0x20) = 0x40000000;
    uVar2 = func_0x00e919f4(uVar2);
    Timer::_ctor(uVar2,0);
    *(undefined4 *)(iVar3 + 0x24) = uVar2;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar3);
    return;
  }
  iVar4 = GameApp::GetUserState(iVar3,0);
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0xe0);
  }
  if (iVar4 != 0 && iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) goto LAB_001c6ff8;
    func_0x00e97d5c(&uStack_1c,0x1f);
    (*(code *)*puStack_18)(uStack_1c);
  }
  uVar2 = UnityEngine.Application::get_loadedLevelName(0,0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = System.String::op_Equality(0,uVar2,*(undefined4 *)PTR_DAT_0127e700,0);
  if (iVar3 == 0) {
    uVar2 = UnityEngine.Application::get_loadedLevelName(0,0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::op_Equality(0,uVar2,*(undefined4 *)PTR_DAT_0127ea10,0);
    if (iVar3 == 0) {
      uVar2 = UnityEngine.Application::get_loadedLevelName(0,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = System.String::op_Equality(0,uVar2,*(undefined4 *)PTR_DAT_0127e698,0);
      if (iVar3 == 0) {
        uVar2 = UnityEngine.Application::get_loadedLevelName(0,0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar3 = System.String::op_Equality(0,uVar2,*(undefined4 *)PTR_DAT_0127f040,0);
        if (iVar3 != 1) {
          return;
        }
      }
    }
  }
  uVar2 = GetLocalNotification(param_1);
  UnityEngine.MonoBehaviour::StartCoroutine(param_1,uVar2,0);
  uVar2 = GetSalesOff(param_1);
  UnityEngine.MonoBehaviour::StartCoroutine(param_1,uVar2,0);
  return;
}



// System_Collections_IEnumerator_o* TimeScript__GetLocalNotification (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c2ffc

void TimeScript::GetLocalNotification(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam0141e2a0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ef04;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x373);
    *(undefined4 *)PTR_DAT_0127ef04 = uVar1;
    cRam0141e2a0 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  uVar1 = System.Object::_ctor(iVar2,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xa4) = param_1;
    return;
  }
  uVar1 = func_0x00e899f0(uVar1);
  if (cRam0141e2a4 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ef08;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x374);
    *(undefined4 *)PTR_DAT_0127ef08 = uVar3;
    cRam0141e2a4 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar3);
  uVar3 = System.Object::_ctor(iVar2,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x50) = uVar1;
    return;
  }
  iVar2 = func_0x00e899f0(uVar3);
  if (cRam0141e2ac == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e2ac = '\x01';
  }
  *(undefined4 *)(iVar2 + 0x10) = 0x41a00000;
  *(undefined4 *)(iVar2 + 0x14) = 300;
  *(undefined4 *)(iVar2 + 0x18) = 0x41800000;
  *(undefined4 *)(iVar2 + 0x1c) = 0x40400000;
  *(undefined4 *)(iVar2 + 0x20) = 0x40000000;
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x24) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



// System_Collections_IEnumerator_o* TimeScript__GetSalesOff (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c3058

void TimeScript::GetSalesOff(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141e2a4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ef08;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x374);
    *(undefined4 *)PTR_DAT_0127ef08 = uVar1;
    cRam0141e2a4 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  uVar1 = System.Object::_ctor(iVar2,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x50) = param_1;
    return;
  }
  iVar2 = func_0x00e899f0(uVar1);
  if (cRam0141e2ac == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e2ac = '\x01';
  }
  *(undefined4 *)(iVar2 + 0x10) = 0x41a00000;
  *(undefined4 *)(iVar2 + 0x14) = 300;
  *(undefined4 *)(iVar2 + 0x18) = 0x41800000;
  *(undefined4 *)(iVar2 + 0x1c) = 0x40400000;
  *(undefined4 *)(iVar2 + 0x20) = 0x40000000;
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x24) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



