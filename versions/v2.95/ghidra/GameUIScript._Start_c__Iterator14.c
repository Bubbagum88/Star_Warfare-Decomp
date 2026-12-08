// GameUIScript.<Start>c__Iterator14 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GameUIScript__Start_c__Iterator14___ctor (GameUIScript__Start_c__Iterator14_o* __this, const MethodInfo* method);
// RVA 0x216358

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIScript.<Start>c__Iterator14::_ctor(void *__this,void *method)

{
  return;
}



// Il2CppObject* GameUIScript__Start_c__Iterator14__System_Collections_Generic_IEnumerator_object__get_Current (GameUIScript__Start_c__Iterator14_o* __this, const MethodInfo* method);
// RVA 0x216360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameUIScript.<Start>c__Iterator14::System_Collections_Generic_IEnumerator<object>_get_Current
                 (void *__this,void *method)

{
  return *(void **)((int)__this + 0xc);
}



// Il2CppObject* GameUIScript__Start_c__Iterator14__System_Collections_IEnumerator_get_Current (GameUIScript__Start_c__Iterator14_o* __this, const MethodInfo* method);
// RVA 0x216364

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameUIScript.<Start>c__Iterator14::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  return *(void **)((int)__this + 0xc);
}



// bool GameUIScript__Start_c__Iterator14__MoveNext (GameUIScript__Start_c__Iterator14_o* __this, const MethodInfo* method);
// RVA 0x216368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameUIScript.<Start>c__Iterator14::MoveNext(void *__this,void *method)

{
  undefined4 uVar1;
  Timer *pTVar2;
  GameApp *__this_00;
  NetworkManager *pNVar3;
  int iVar4;
  float in_s0;
  float extraout_s0;
  undefined4 uStack_14;
  
  if (cRam0141e694 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141e694 = '\x01';
    in_s0 = extraout_s0;
  }
  iVar4 = *(int *)((int)__this + 8);
  *(undefined4 *)((int)__this + 8) = 0xffffffff;
  if (iVar4 == 1) {
    *(undefined4 *)((int)__this + 8) = 0xffffffff;
  }
  else if (iVar4 == 0) {
    iVar4 = *(int *)((int)__this + 0x10);
    pTVar2 = (Timer *)0x0;
    if (iVar4 != 0) {
      pTVar2 = *(Timer **)(iVar4 + 0x30);
    }
    if (iVar4 != 0 && pTVar2 != (Timer *)0x0) {
      Timer::SetTimer(pTVar2,in_s0,false,(void *)0x0);
      iVar4 = *(int *)((int)__this + 0x10);
      pTVar2 = (Timer *)0x0;
      if (iVar4 != 0) {
        pTVar2 = *(Timer **)(iVar4 + 0x30);
      }
      if (iVar4 != 0 && pTVar2 != (Timer *)0x0) {
        Timer::Do(pTVar2,(void *)0x0);
        iVar4 = *(int *)((int)__this + 0x10);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((__this_00 != (GameApp *)0x0) &&
           (pNVar3 = GameApp::GetNetworkManager(__this_00,(void *)0x0), iVar4 != 0)) {
          *(NetworkManager **)(iVar4 + 0x10) = pNVar3;
          uStack_14 = 1;
          uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_14);
          *(undefined4 *)((int)__this + 8) = 1;
          *(undefined4 *)((int)__this + 0xc) = uVar1;
          return true;
        }
      }
    }
    iVar4 = func_0x00e899f0();
    *(undefined4 *)(iVar4 + 8) = 0xffffffff;
    return SUB41(iVar4,0);
  }
  return false;
}



// void GameUIScript__Start_c__Iterator14__Dispose (GameUIScript__Start_c__Iterator14_o* __this, const MethodInfo* method);
// RVA 0x216450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIScript.<Start>c__Iterator14::Dispose(void *__this,void *method)

{
  *(undefined4 *)((int)__this + 8) = 0xffffffff;
  return;
}



// void GameUIScript__Start_c__Iterator14__Reset (GameUIScript__Start_c__Iterator14_o* __this, const MethodInfo* method);
// RVA 0x216458

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIScript.<Start>c__Iterator14::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  int iVar2;
  Timer *__this_01;
  
  if (cRam0141e698 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141e698 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  iVar2 = func_0x001c50f0(__this_00);
  if (cRam0141e69c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e69c = '\x01';
  }
  *(undefined4 *)(iVar2 + 0x1c) = 0x40000000;
  __this_01 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_01,(void *)0x0);
  *(Timer **)(iVar2 + 0x30) = __this_01;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



