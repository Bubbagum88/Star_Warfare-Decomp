// LaserCannon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool LaserCannon__CoolDown (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x1fdee8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LaserCannon::CoolDown(LaserCannon *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  int iVar2;
  System_String *pSVar3;
  void *method_00;
  Player *pPVar4;
  UnityEngine_Object *x;
  undefined4 uVar5;
  System_String *str0;
  
  if (cRam00e7255f == '\0') {
    func_0x00b9583c(0x17ce);
    cRam00e7255f = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (((__this->attackFrenquency < extraout_r0 - __this->lastAttackTime) &&
      (__this->overHeat == false)) &&
     (bVar1 = Weapon::CanAttackForAttackTimeShared((Weapon *)__this,(void *)0x0), bVar1)) {
    return true;
  }
  pPVar4 = __this->player;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)pPVar4->klass + 0xd4))
                    (pPVar4,*(undefined4 *)((int)pPVar4->klass + 0xd8));
  if (iVar2 == 1) {
    x = (UnityEngine_Object *)__this->laserObj;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      Charge(__this,method_00);
      pPVar4 = __this->player;
      if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar5 = **(undefined4 **)(_DAT_00e65018 + 0x50);
      if (pPVar4 == (Player *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pPVar4->klass + 0xdc))
                (pPVar4,uVar5,*(undefined4 *)((int)pPVar4->klass + 0xe0));
      pPVar4 = __this->player;
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      str0 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
      pSVar3 = (System_String *)
               (**(code **)((int)__this->klass + 0xf4))
                         (__this,*(undefined4 *)((int)__this->klass + 0xf8));
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar3 = System.String::Concat((void *)0x0,str0,pSVar3,(void *)0x0);
      if (pPVar4 == (Player *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pPVar4->klass + 0x11c))
                (pPVar4,pSVar3,*(undefined4 *)((int)pPVar4->klass + 0x120));
    }
  }
  return false;
}
