// Sword - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sword__GunOn (Sword_o* __this, const MethodInfo* method);
// RVA 0xd7870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::GunOn(Sword *__this,void *method)

{
  undefined *puVar1;
  System_String *pSVar2;
  Weapon *__this_00;
  int iVar3;
  undefined4 uVar4;
  void *__this_01;
  Player *pPVar5;
  undefined8 uVar6;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  Player *pPStack_28;
  Sword *pSStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  Weapon::GunOn((Weapon *)__this,method);
  pPVar5 = __this->player;
  func_0x00e97d5c(&uStack_18,8,__this);
  pSVar2 = (System_String *)(*(code *)*uStack_14)(uStack_18);
  if (pPVar5 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(pPVar5,pSVar2,0,(void *)0x0);
    return;
  }
  uVar6 = func_0x00e899f0();
  __this_00 = (Weapon *)uVar6;
  uStack_1c = 0xdb8a7;
  pPStack_28 = pPVar5;
  pSStack_24 = __this;
  iStack_20 = (int)register0x00000054 + -8;
  Weapon::GunOff(__this_00,(void *)((ulonglong)uVar6 >> 0x20));
  pPVar5 = __this_00->player;
  func_0x00e97d5c(&uStack_30,8,__this_00);
  pSVar2 = (System_String *)(*(code *)*puStack_2c)(uStack_30);
  if (pPVar5 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(pPVar5,pSVar2,-1,(void *)0x0);
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141cbe0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar4;
    uVar4 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar4;
    cRam0141cbe0 = '\x01';
  }
  *(undefined4 *)(iVar3 + 0x5c) = 0x40000000;
  *(undefined1 *)(iVar3 + 100) = 1;
  *(undefined4 *)(iVar3 + 0x70) = 0x41800000;
  puVar1 = PTR_DAT_0127d27c;
  *(undefined4 *)(iVar3 + 0x7c) = 0x42480000;
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_01,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar3 + 0x80) = __this_01;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}
