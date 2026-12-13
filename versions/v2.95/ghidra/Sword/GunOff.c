// Sword - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sword__GunOff (Sword_o* __this, const MethodInfo* method);
// RVA 0xd78a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::GunOff(Sword *__this,void *method)

{
  undefined *puVar1;
  System_String *weaponSuffix;
  int iVar2;
  undefined4 uVar3;
  void *__this_00;
  Player *__this_01;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  Weapon::GunOff((Weapon *)__this,method);
  __this_01 = __this->player;
  func_0x00e97d5c(&uStack_18,8,__this);
  weaponSuffix = (System_String *)(*(code *)*puStack_14)(uStack_18);
  if (__this_01 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(__this_01,weaponSuffix,-1,(void *)0x0);
    return;
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141cbe0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar3;
    uVar3 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar3;
    cRam0141cbe0 = '\x01';
  }
  *(undefined4 *)(iVar2 + 0x5c) = 0x40000000;
  *(undefined1 *)(iVar2 + 100) = 1;
  *(undefined4 *)(iVar2 + 0x70) = 0x41800000;
  puVar1 = PTR_DAT_0127d27c;
  *(undefined4 *)(iVar2 + 0x7c) = 0x42480000;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_00,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar2 + 0x80) = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}
