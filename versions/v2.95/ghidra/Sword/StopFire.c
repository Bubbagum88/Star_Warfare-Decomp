// Sword - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sword__StopFire (Sword_o* __this, const MethodInfo* method);
// RVA 0xd7844

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::StopFire(Sword *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  UnityEngine_AudioSource *pUVar3;
  Weapon *__this_00;
  System_String *pSVar4;
  Weapon *__this_01;
  int iVar5;
  undefined4 uVar6;
  void *__this_02;
  Player *pPVar7;
  undefined8 uVar8;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  Weapon *pWStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  Sword *pSStack_1c;
  undefined4 uStack_14;
  
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->shootAudio,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar3 = __this->shootAudio;
  if (pUVar3 != (UnityEngine_AudioSource *)0x0) {
    if (pcRam01423d60 == (code *)0x0) {
      pcRam01423d60 = (code *)func_0x00e8c184("UnityEngine.AudioSource::Stop()");
    }
                    /* WARNING: Could not recover jumptable at 0x004ef420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423d60)(pUVar3);
    return;
  }
  uVar8 = func_0x00e899f0();
  __this_00 = (Weapon *)uVar8;
  pSStack_1c = __this;
  uStack_14 = (int)register0x00000054 + -8;
  Weapon::GunOn(__this_00,(void *)((ulonglong)uVar8 >> 0x20));
  pPVar7 = __this_00->player;
  func_0x00e97d5c(&uStack_24,8,__this_00);
  pSVar4 = (System_String *)(*(code *)*puStack_20)(uStack_24);
  if (pPVar7 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(pPVar7,pSVar4,0,(void *)0x0);
    return;
  }
  uVar8 = func_0x00e899f0();
  __this_01 = (Weapon *)uVar8;
  uStack_28 = 0xdb8a7;
  uStack_34 = 0;
  pWStack_30 = __this_00;
  puStack_2c = &uStack_14;
  Weapon::GunOff(__this_01,(void *)((ulonglong)uVar8 >> 0x20));
  pPVar7 = __this_01->player;
  func_0x00e97d5c(&uStack_3c,8,__this_01);
  pSVar4 = (System_String *)(*(code *)*puStack_38)(uStack_3c);
  if (pPVar7 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(pPVar7,pSVar4,-1,(void *)0x0);
    return;
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141cbe0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar6;
    uVar6 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar6;
    cRam0141cbe0 = '\x01';
  }
  *(undefined4 *)(iVar5 + 0x5c) = 0x40000000;
  *(undefined1 *)(iVar5 + 100) = 1;
  *(undefined4 *)(iVar5 + 0x70) = 0x41800000;
  puVar1 = PTR_DAT_0127d27c;
  *(undefined4 *)(iVar5 + 0x7c) = 0x42480000;
  __this_02 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_02,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar5 + 0x80) = __this_02;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar5);
  return;
}
