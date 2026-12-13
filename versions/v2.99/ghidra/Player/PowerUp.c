// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__PowerUp (Player_o* __this, bool enable, int32_t powerUpSkillIndex, const MethodInfo* method);
// RVA 0x303670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PowerUp(Player *__this,bool enable,int powerUpSkillIndex,void *method)

{
  bool bVar1;
  undefined4 extraout_r0;
  undefined4 uVar2;
  int iVar3;
  Timer *__this_00;
  void *pvVar4;
  UnityEngine_Object *x;
  UnityEngine_GameObject *__this_01;
  
  if (cRam00e729d9 == '\0') {
    func_0x00b9583c(0x1f23);
    cRam00e729d9 = '\x01';
  }
  pvVar4 = __this->powerObj;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)powerUpSkillIndex) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  x = *(UnityEngine_Object **)((int)pvVar4 + powerUpSkillIndex * 4 + 0x10);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pvVar4 = __this->powerObj;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= (uint)powerUpSkillIndex) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    __this_01 = *(UnityEngine_GameObject **)((int)pvVar4 + powerUpSkillIndex * 4 + 0x10);
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(__this_01,enable,(void *)0x0);
  }
  if (!enable) {
    return;
  }
  pvVar4 = __this->powerTimer;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)powerUpSkillIndex) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  __this_00 = *(Timer **)((int)pvVar4 + powerUpSkillIndex * 4 + 0x10);
  if (__this_00 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  Timer::Do(__this_00,(void *)0x0);
  pvVar4 = __this->powerCDTimer;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)powerUpSkillIndex) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  iVar3 = *(int *)((int)pvVar4 + powerUpSkillIndex * 4 + 0x10);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  iVar3 = *(int *)(iVar3 + 8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar3 + 8) = extraout_r0;
  return;
}
