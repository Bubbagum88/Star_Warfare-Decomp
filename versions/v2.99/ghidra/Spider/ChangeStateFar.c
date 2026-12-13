// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t Spider__ChangeStateFar (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e51c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Spider::ChangeStateFar(Spider *__this,void *method)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  
  if (cRam00e724d9 == '\0') {
    func_0x00b9583c(0x2683);
    cRam00e724d9 = '\x01';
  }
  iVar2 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar3 = get_Probability1(__this,method_00);
  if (iVar2 < iVar3) {
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 8),
               *(undefined4 *)((int)__this->klass + 0x120));
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this,(void *)0x0);
    bVar1 = 0x1e;
  }
  else {
    iVar3 = get_Probability2(__this,method_01);
    if (iVar2 < iVar3) {
      if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this->klass + 0x11c))
                (__this,*(undefined4 *)(*(int *)(_DAT_00e65378 + 0x50) + 0x14),
                 *(undefined4 *)((int)__this->klass + 0x120));
      bVar1 = 0x24;
    }
    else {
      iVar3 = get_Probability3(__this,method_02);
      if (iVar2 < iVar3) {
        if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this->klass + 0x11c))
                  (__this,*(undefined4 *)(*(int *)(_DAT_00e65378 + 0x50) + 0x10),
                   *(undefined4 *)((int)__this->klass + 0x120));
        bVar1 = 0x23;
      }
      else {
        iVar3 = get_Probability4(__this,method_03);
        if (iVar2 < iVar3) {
          if (((*(ushort *)(_DAT_00e65378 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this->klass + 0x11c))
                    (__this,**(undefined4 **)(_DAT_00e65378 + 0x50),
                     *(undefined4 *)((int)__this->klass + 0x120));
          bVar1 = 0x21;
        }
        else {
          if (((*(ushort *)(_DAT_00e65378 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this->klass + 0x11c))
                    (__this,*(undefined4 *)(*(int *)(_DAT_00e65378 + 0x50) + 0x28),
                     *(undefined4 *)((int)__this->klass + 0x120));
          bVar1 = 0x22;
        }
      }
    }
  }
  return bVar1;
}
