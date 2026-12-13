// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t Earthworm__ChangeStateFar (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36d7d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Earthworm::ChangeStateFar(Earthworm *__this,void *method)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  
  if (cRam00e72b66 == '\0') {
    func_0x00b9583c(0xef9);
    cRam00e72b66 = '\x01';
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
    bVar1 = 0x50;
  }
  else {
    iVar3 = get_Probability2(__this,method_01);
    if (iVar2 < iVar3) {
      if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this->klass + 0x11c))
                (__this,*(undefined4 *)(*(int *)(_DAT_00e652b4 + 0x50) + 8),
                 *(undefined4 *)((int)__this->klass + 0x120));
      bVar1 = 0x54;
    }
    else {
      iVar3 = get_Probability3(__this,method_02);
      if (iVar2 < iVar3) {
        if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this->klass + 0x11c))
                  (__this,*(undefined4 *)(*(int *)(_DAT_00e652b4 + 0x50) + 4),
                   *(undefined4 *)((int)__this->klass + 0x120));
        bVar1 = 0x53;
      }
      else {
        iVar3 = get_Probability4(__this,method_03);
        if (iVar2 < iVar3) {
          if (((*(ushort *)(_DAT_00e652b4 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this->klass + 0x11c))
                    (__this,*(undefined4 *)(*(int *)(_DAT_00e652b4 + 0x50) + 0x20),
                     *(undefined4 *)((int)__this->klass + 0x120));
          bVar1 = 0x55;
        }
        else {
          if (((*(ushort *)(_DAT_00e652b4 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this->klass + 0x11c))
                    (__this,*(undefined4 *)(*(int *)(_DAT_00e652b4 + 0x50) + 0x18),
                     *(undefined4 *)((int)__this->klass + 0x120));
          bVar1 = 0x52;
        }
      }
    }
  }
  return bVar1;
}
