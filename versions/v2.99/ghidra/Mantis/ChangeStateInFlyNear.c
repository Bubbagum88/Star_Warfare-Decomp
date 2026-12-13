// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t Mantis__ChangeStateInFlyNear (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28e75c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Mantis::ChangeStateInFlyNear(Mantis *__this,void *method)

{
  int iVar1;
  float fVar2;
  int iVar3;
  void *method_00;
  void *method_01;
  
  if (cRam00e727a6 == '\0') {
    func_0x00b9583c(0x1a22);
    cRam00e727a6 = '\x01';
  }
  iVar1 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
  Enemy::ChangeTargetPlayer((Enemy *)__this,iVar1,(void *)0x0);
  fVar2 = (float)(**(code **)((int)__this->klass + 0x194))
                           (__this,*(undefined4 *)((int)__this->klass + 0x198));
  if (__this->groupAttackDistance <= fVar2) {
    iVar1 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar3 = get_Probability5(__this,method_00);
    if (iVar1 < iVar3) {
      if (((*(ushort *)(_DAT_00e65068 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this->klass + 0x11c))
                (__this,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x18),
                 *(undefined4 *)((int)__this->klass + 0x120));
      return 0x11;
    }
    if (((*(ushort *)(_DAT_00e65068 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
  }
  else if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)__this->klass + 0x11c))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x20),
             *(undefined4 *)((int)__this->klass + 0x120));
  LaserFireStart(__this,method_01);
  return 0x14;
}
