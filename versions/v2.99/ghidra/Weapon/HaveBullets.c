// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Weapon__HaveBullets (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d3f44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::HaveBullets(Weapon *__this,void *method)

{
  uint uVar1;
  int iVar2;
  GameApp *__this_00;
  UserState *pUVar3;
  bool bVar4;
  Player *pPVar5;
  
  uVar1 = (uint)bRam00e7290e;
  if (uVar1 == 0) {
    func_0x00b9583c(0x3164);
    uVar1 = 0xb8e98a;
    method = (void *)0x1;
    bRam00e7290e = 1;
  }
  pPVar5 = __this->player;
  if (pPVar5 == (Player *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  iVar2 = (**(code **)((int)pPVar5->klass + 0xd4))
                    (pPVar5,*(undefined4 *)((int)pPVar5->klass + 0xd8));
  bVar4 = true;
  if (iVar2 == 1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = GameApp::GetUserState(__this_00,(void *)0x0);
    if (pUVar3 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (pUVar3-><Enegy>k__BackingField < __this->enegyConsume) {
      (**(code **)((int)__this->klass + 0x17c))(__this,*(undefined4 *)((int)__this->klass + 0x180));
      (**(code **)((int)__this->klass + 0xdc))(__this,*(undefined4 *)((int)__this->klass + 0xe0));
      bVar4 = false;
    }
  }
  return bVar4;
}
