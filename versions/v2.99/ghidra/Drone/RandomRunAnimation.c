// Drone - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Drone__RandomRunAnimation (Drone_o* __this, const MethodInfo* method);
// RVA 0x363e94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::RandomRunAnimation(Drone *__this,void *method)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  
  if (cRam00e72b40 == '\0') {
    func_0x00b9583c(0xe43);
    cRam00e72b40 = '\x01';
  }
  iVar2 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if ((iVar2 < 0x28) || (bVar1 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0), bVar1)) {
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar3 = *(void **)(*(int *)(_DAT_00e65040 + 0x50) + 0x5c);
  }
  else if (iVar2 < 0x3c) {
    if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pvVar3 = *(void **)(*(int *)(_DAT_00e65040 + 0x50) + 0x60);
  }
  else {
    if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pvVar3 = *(void **)(*(int *)(_DAT_00e65040 + 0x50) + 100);
  }
  __this->runAnimationName = pvVar3;
  return;
}
