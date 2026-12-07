// StateRebirth - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateRebirth___ctor (StateRebirth_o* __this, const MethodInfo* method);
// RVA 0x231dac

void StateRebirth::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateRebirth__OnEnable (StateRebirth_o* __this, const MethodInfo* method);
// RVA 0x231db4

/* WARNING: Removing unreachable block (ram,0x000479b8) */
/* WARNING: Removing unreachable block (ram,0x00047280) */
/* WARNING: Removing unreachable block (ram,0x000472a8) */
/* WARNING: Removing unreachable block (ram,0x000472d4) */
/* WARNING: Removing unreachable block (ram,0x000472f6) */
/* WARNING: Removing unreachable block (ram,0x000472fa) */
/* WARNING: Removing unreachable block (ram,0x00047302) */
/* WARNING: Removing unreachable block (ram,0x00047336) */
/* WARNING: Removing unreachable block (ram,0x0004733e) */
/* WARNING: Removing unreachable block (ram,0x000473b0) */
/* WARNING: Removing unreachable block (ram,0x000473e4) */
/* WARNING: Removing unreachable block (ram,0x000473f4) */
/* WARNING: Removing unreachable block (ram,0x00047406) */
/* WARNING: Removing unreachable block (ram,0x00047422) */
/* WARNING: Removing unreachable block (ram,0x00047440) */
/* WARNING: Removing unreachable block (ram,0x00047456) */
/* WARNING: Removing unreachable block (ram,0x000475fe) */
/* WARNING: Removing unreachable block (ram,0x00047628) */
/* WARNING: Removing unreachable block (ram,0x00047676) */
/* WARNING: Removing unreachable block (ram,0x000476b0) */
/* WARNING: Removing unreachable block (ram,0x000476f4) */
/* WARNING: Removing unreachable block (ram,0x0004770c) */
/* WARNING: Removing unreachable block (ram,0x00047750) */
/* WARNING: Removing unreachable block (ram,0x00047472) */
/* WARNING: Removing unreachable block (ram,0x0004747a) */
/* WARNING: Removing unreachable block (ram,0x000474b2) */
/* WARNING: Removing unreachable block (ram,0x000474f4) */
/* WARNING: Removing unreachable block (ram,0x0004750a) */
/* WARNING: Removing unreachable block (ram,0x00047538) */
/* WARNING: Removing unreachable block (ram,0x0004757e) */
/* WARNING: Removing unreachable block (ram,0x00047594) */
/* WARNING: Removing unreachable block (ram,0x000475ac) */
/* WARNING: Removing unreachable block (ram,0x000475e8) */
/* WARNING: Removing unreachable block (ram,0x00047766) */
/* WARNING: Removing unreachable block (ram,0x0004776c) */
/* WARNING: Removing unreachable block (ram,0x00047772) */
/* WARNING: Removing unreachable block (ram,0x00047790) */
/* WARNING: Removing unreachable block (ram,0x00047776) */
/* WARNING: Removing unreachable block (ram,0x0004777e) */

undefined4 StateRebirth::OnEnable(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 in_q4 [16];
  undefined8 uVar8;
  longlong lVar9;
  undefined1 auStack_d1 [129];
  undefined4 uStack_50;
  int iStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar3 + 0x50) = 0;
  uVar1 = 0;
  if (*(float *)(iVar3 + 0x5c) < 0.0) {
    uVar1 = 0x3f800000;
  }
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
    uVar1 = extraout_s0;
  }
  *(undefined4 *)(iVar3 + 0x60) = uVar1;
  uStack_30 = in_q4._0_8_;
  uStack_28 = in_q4._8_8_;
  uVar1 = UnityEngine.Mathf::Clamp01(uVar1,0,uVar1,0);
  auVar6._8_8_ = in_q4._8_8_;
  auVar6._0_8_ = CONCAT44(uVar1,uVar1);
  uVar4 = *(int *)(iVar3 + 0x28) - 1;
  switch(*(int *)(iVar3 + 0x28)) {
  case 1:
    uVar5 = FloatVectorSub(0x3f8000003f800000,auVar6._0_8_,2,0x20);
    uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_s1,uRam000479b4),2,0x20);
    uVar5 = func_0x00e0c250((int)uVar5);
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    uVar5 = FloatVectorAdd(CONCAT44((int)uVar5,(int)uVar5),0x3f8000003f800000,2);
    auVar6._0_8_ = FloatVectorMult(uVar5,uVar5,2,0x20);
    break;
  case 2:
    uVar5 = FloatVectorMult(auVar6._0_8_,CONCAT44(extraout_s1,uRam000479b0),2,0x20);
    uVar1 = func_0x00e0c250((int)uVar5);
    uVar4 = (uint)*(byte *)(iVar3 + 0x40);
    uVar5 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar1,uVar1),2,0x20);
    uVar5 = FloatVectorMult(uVar5,uVar5,2,0x20);
    auVar6._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
    break;
  case 3:
    auVar7._12_4_ = in_q4._12_4_;
    auVar7._8_4_ = uRam000479ac;
    auVar7._0_8_ = auVar6._0_8_;
    auVar6._8_8_ = FloatVectorMult(auVar6._0_8_,auVar7._8_8_,2,0x20);
    uVar5 = func_0x00e0c250((int)auVar6._8_8_);
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    auVar6._8_8_ = auVar7._8_8_;
    auVar6._0_8_ = FloatVectorSub(auVar7._0_8_,CONCAT44((float)uVar5,(float)uVar5 / auVar7._8_4_),2,
                                  0x20);
    if (*(char *)(iVar3 + 0x40) != '\0') {
      uVar5 = FloatVectorAdd(auVar6._0_8_,auVar6._0_8_,2);
      uVar5 = FloatVectorAdd(uVar5,0xbf800000bf800000,2);
      uVar8 = UnityEngine.Mathf::Sign(0,(int)uVar5,0);
      uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
      uVar5 = FloatVectorAbsolute(uVar5,4);
      uVar5 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
      uVar5 = FloatVectorMult(uVar5,uVar5,2,0x20);
      uVar5 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
      uVar5 = FloatVectorMult(CONCAT44((int)uVar8,(int)uVar8),uVar5,2,0x20);
      uVar5 = FloatVectorMult(uVar5,0x3f0000003f000000,2,0x20);
      auVar6._0_8_ = FloatVectorAdd(uVar5,0x3f0000003f000000,2);
    }
    break;
  case 4:
    uVar5 = UITweener::BounceLogic(uVar1,uVar1);
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    auVar6._4_4_ = (int)uVar5;
    auVar6._0_4_ = (int)uVar5;
    break;
  case 5:
    uVar5 = FloatVectorSub(0x3f8000003f800000,auVar6._0_8_,2,0x20);
    uVar5 = UITweener::BounceLogic(uVar1,(int)uVar5);
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
    auVar6._0_8_ = FloatVectorSub(0x3f8000003f800000,CONCAT44((int)uVar5,(int)uVar5),2,0x20);
  }
  lVar9 = (ulonglong)uVar4 << 0x20;
  if (*(int *)(iVar3 + 0x30) != 0) {
    lVar9 = UnityEngine.AnimationCurve::Evaluate(*(int *)(iVar3 + 0x30),auVar6._0_4_,0);
    auVar6._4_4_ = (int)lVar9;
    auVar6._0_4_ = (int)lVar9;
  }
  if (iVar3 != 0) {
    func_0x00e97d5c(&uStack_38,5,iVar3);
    uVar1 = (*(code *)*puStack_34)(uStack_38,auVar6._0_4_,0);
    return uVar1;
  }
  auVar6._8_8_ = func_0x00e899f0((int)lVar9,(int)((ulonglong)lVar9 >> 0x20));
  uVar4 = (uint)((ulonglong)auVar6._8_8_ >> 0x20);
  iVar2 = (int)auVar6._8_8_;
  puStack_48 = auStack_d1;
  *(uint *)(iVar2 + 0x68) = uVar4 >> (uVar4 & 0xff);
  uStack_44 = 0x479ad;
  uStack_50 = 0;
  iStack_4c = iVar3;
  if (cRam0141c160 == '\0') {
    uVar1 = func_0x00e8e864(0x800000cd);
    *(undefined4 *)PTR_DAT_0127ca64 = uVar1;
    uVar1 = func_0x00e8f1d0(0x9c);
    *(undefined4 *)PTR_DAT_0127cd30 = uVar1;
    cRam0141c160 = '\x01';
  }
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x6c),0,0);
  if (iVar3 == 1) {
    uVar1 = UnityEngine.Component::get_audio(iVar2,0);
    *(undefined4 *)(iVar2 + 0x6c) = uVar1;
    iVar3 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
    if (iVar3 == 1) {
      uVar1 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                        (iVar2,*(undefined4 *)PTR_DAT_0127ca64);
      *(undefined4 *)(iVar2 + 0x6c) = uVar1;
      iVar3 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
      if (iVar3 == 1) {
        UnityEngine.Debug::LogError(0,*(undefined4 *)PTR_DAT_0127cd30,iVar2,0);
        UnityEngine.Behaviour::set_enabled(iVar2,0,0);
      }
    }
  }
  return *(undefined4 *)(iVar2 + 0x6c);
}



// void StateRebirth__Update (StateRebirth_o* __this, const MethodInfo* method);
// RVA 0x231dcc

void StateRebirth::Update(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_18;
  
  if (cRam0141e95c == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    cRam0141e95c = '\x01';
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  iVar5 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar6 = **(undefined4 **)(iVar3 + 0x50);
  uVar7 = UserStateUI::GetInstance(0,0);
  uVar2 = 0;
  uVar4 = (int)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 != 0) {
    uStack_18 = UserStateUI::GetRebirthTime((int)uVar7,0);
    uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_18);
    uVar2 = System.String::Concat(0,uVar6,uVar2,0);
    uVar4 = uVar2;
    if (iVar5 != 0) {
      UILabel::set_text(iVar5,uVar2,0);
      return;
    }
  }
  iVar3 = func_0x00e899f0(uVar2,uVar4);
  *(undefined1 *)(iVar3 + 0x20) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



