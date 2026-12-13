// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool SatanMachine__IsCanRage (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c1378

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::IsCanRage(SatanMachine *__this,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  EnemyState *pEVar4;
  int iVar5;
  void *pvVar6;
  
  if (cRam00e72410 == '\0') {
    func_0x00b9583c(0x2381);
    cRam00e72410 = '\x01';
  }
  iVar5 = __this->rageMaxTime;
  uVar1 = func_0x00112e1c((iVar5 + 1) * __this->hp,__this->maxHp);
  bVar3 = false;
  if ((int)uVar1 < iVar5) {
    pvVar6 = __this->rageTimes;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= uVar1) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    if (*(char *)((int)pvVar6 + uVar1 + 0x10) == '\0') {
      pvVar6 = __this->rageTimes;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar1) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      *(undefined1 *)((int)pvVar6 + uVar1 + 0x10) = 1;
      pEVar4 = __this->state;
      if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar5 = *(int *)(_DAT_00e6537c + 0x50);
      if (pEVar4 != *(EnemyState **)(iVar5 + 0x20)) {
        pEVar4 = __this->state;
        if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar5 = *(int *)(_DAT_00e6537c + 0x50);
        }
        if (pEVar4 != *(EnemyState **)(iVar5 + 0x28)) {
          pEVar4 = __this->state;
          if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6537c + 0x60) == 0))
          {
            func_0x00ba83b8();
            iVar5 = *(int *)(_DAT_00e6537c + 0x50);
          }
          if (pEVar4 != *(EnemyState **)(iVar5 + 0x24)) {
            pEVar4 = __this->state;
            if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
              func_0x00ba83b8();
              iVar5 = *(int *)(_DAT_00e6537c + 0x50);
            }
            if (pEVar4 != *(EnemyState **)(iVar5 + 0x2c)) {
              (**(code **)((int)__this->klass + 0x184))
                        (__this,*(undefined4 *)((int)__this->klass + 0x188));
              bVar3 = true;
            }
          }
        }
      }
    }
  }
  return bVar3;
}
