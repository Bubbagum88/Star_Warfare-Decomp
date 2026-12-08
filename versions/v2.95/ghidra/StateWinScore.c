// StateWinScore - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateWinScore___ctor (StateWinScore_o* __this, const MethodInfo* method);
// RVA 0x2364e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWinScore::_ctor(StateWinScore *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateWinScore__Update (StateWinScore_o* __this, const MethodInfo* method);
// RVA 0x2364ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWinScore::Update(StateWinScore *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int *args;
  int iVar4;
  UserStateUI *pUVar5;
  void *__this_00;
  System_String *value;
  TopScore *pTVar6;
  uint uVar7;
  uint extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  undefined4 *puVar8;
  UILabel *__this_01;
  undefined8 uVar9;
  int iStack_20;
  int iStack_1c;
  
  if (cRam0141e9b8 == '\0') {
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    method = PTR_DAT_0127c93c;
    cRam0141e9b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  __this_01 = __this->totalScore;
  uVar3 = *(undefined4 *)PTR_DAT_0127c370;
  func_0x00e87108(uVar3,method);
  args = (int *)func_0x00e860a0(uVar3,4);
  puVar1 = PTR_DAT_0127c380;
  iVar4 = *(int *)PTR_DAT_0127c380;
  uVar7 = (uint)*(byte *)(iVar4 + 0xad);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (uVar7 = *(uint *)(iVar4 + 0x60), uVar7 == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
    uVar7 = extraout_r1;
  }
  if (args == (int *)0x0) goto LAB_0023a6a0;
  puVar8 = (undefined4 *)**(undefined4 **)(iVar4 + 0x50);
  uVar9 = CONCAT44(uVar7,args[3]);
  if (args[3] == 0) {
    func_0x00e89b48();
    uVar9 = func_0x00e89944();
  }
  if ((puVar8 == (undefined4 *)0x0) ||
     (uVar9 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar8), (int)uVar9 != 0)) {
    args[4] = (int)puVar8;
    pUVar5 = UserStateUI::GetInstance((void *)uVar9,(void *)((ulonglong)uVar9 >> 0x20));
    if (pUVar5 != (UserStateUI *)0x0) {
      iStack_1c = UserStateUI::GetTopScore(pUVar5,method_00);
      puVar1 = PTR_DAT_0127c318;
      uVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_1c);
      method_01 = (void *)((ulonglong)uVar9 >> 0x20);
      puVar8 = (undefined4 *)uVar9;
      if ((uint)args[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        method_01 = extraout_r1_00;
      }
      if ((puVar8 != (undefined4 *)0x0) &&
         (uVar9 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar8),
         method_01 = (void *)((ulonglong)uVar9 >> 0x20), (int)uVar9 == 0)) goto LAB_0023a698;
      args[5] = (int)puVar8;
      if ((uint)args[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        method_01 = extraout_r1_01;
      }
      puVar2 = PTR_DAT_0127c93c;
      if (*(undefined4 **)PTR_DAT_0127c93c == (undefined4 *)0x0) {
        __this_00 = (void *)0x0;
      }
      else {
        uVar9 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127c93c);
        method_01 = (void *)((ulonglong)uVar9 >> 0x20);
        if ((int)uVar9 != 1) goto LAB_0023a698;
        __this_00 = *(void **)puVar2;
      }
      args[6] = (int)__this_00;
      pUVar5 = UserStateUI::GetInstance(__this_00,method_01);
      if (pUVar5 != (UserStateUI *)0x0) {
        iStack_20 = pUVar5->mTotalScore;
        puVar8 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_20);
        if ((uint)args[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar8 != (undefined4 *)0x0) &&
           (iVar4 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar8), iVar4 == 0))
        goto LAB_0023a698;
        args[7] = (int)puVar8;
        value = System.String::Concat((void *)0x0,args,(void *)0x0);
        if (__this_01 != (UILabel *)0x0) {
          UILabel::set_text(__this_01,value,(void *)0x0);
          return;
        }
      }
    }
    func_0x00e899f0();
  }
LAB_0023a698:
  func_0x00e89c8c();
  func_0x00237844();
LAB_0023a6a0:
  iVar4 = func_0x00e899f0();
  if ((*(VSBattleInformation **)(iVar4 + 0x78) == (VSBattleInformation *)0x0) ||
     (pTVar6 = VSBattleInformation::get_TopScore
                         (*(VSBattleInformation **)(iVar4 + 0x78),(void *)0x0),
     pTVar6 == (TopScore *)0x0)) {
    func_0x00e899f0(0);
    return;
  }
  return;
}



