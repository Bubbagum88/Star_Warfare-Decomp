// Drone - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Drone__OnDead (Drone_o* __this, const MethodInfo* method);
// RVA 0x363fe8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::OnDead(Drone *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (cRam00e72b41 == '\0') {
    func_0x00b9583c(0xe42);
    cRam00e72b41 = '\x01';
  }
  Enemy::OnDead((Enemy *)__this,(void *)0x0);
  iVar1 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (iVar1 < 0x32) {
    if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UNRECOVERED_JUMPTABLE = *(code **)((int)__this->klass + 0xe4);
    uVar3 = *(undefined4 *)((int)__this->klass + 0xe8);
    uVar2 = *(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x70);
  }
  else {
    if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UNRECOVERED_JUMPTABLE = *(code **)((int)__this->klass + 0xe4);
    uVar3 = *(undefined4 *)((int)__this->klass + 0xe8);
    uVar2 = *(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x74);
  }
                    /* WARNING: Could not recover jumptable at 0x003740ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(__this,uVar2,8,uVar3);
  return;
}
