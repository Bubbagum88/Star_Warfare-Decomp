// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t Dragon__ChangeStateInFlyFar (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35fc4c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Dragon::ChangeStateInFlyFar(Dragon *__this,void *method)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  void *method_00;
  void *method_01;
  
  if (cRam00e72b2b == '\0') {
    func_0x00b9583c(0xe0d);
    cRam00e72b2b = '\x01';
  }
  iVar2 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar3 = get_Probability1(__this,method_00);
  if (iVar2 < iVar3) {
    if (((*(ushort *)(_DAT_00e65268 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0xc),
               *(undefined4 *)((int)__this->klass + 0x120));
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this,(void *)0x0);
    bVar1 = 0x2f;
  }
  else {
    if (((*(ushort *)(_DAT_00e65268 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x18),
               *(undefined4 *)((int)__this->klass + 0x120));
    StartFlyShot(__this,method_01);
    bVar1 = 0x30;
  }
  return bVar1;
}
