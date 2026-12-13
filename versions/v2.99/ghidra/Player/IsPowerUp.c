// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Player__IsPowerUp (Player_o* __this, int32_t powerUpSkillIndex, const MethodInfo* method);
// RVA 0x2fb044

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::IsPowerUp(Player *__this,int powerUpSkillIndex,void *method)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  void *pvVar6;
  UnityEngine_Object *x;
  
  if (cRam00e729da == '\0') {
    func_0x00b9583c(0x1f10);
    cRam00e729da = '\x01';
  }
  pvVar6 = __this->powerObj;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar6 + 0xc) <= (uint)powerUpSkillIndex) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  x = *(UnityEngine_Object **)((int)pvVar6 + powerUpSkillIndex * 4 + 0x10);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pvVar6 = __this->powerObj;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= (uint)powerUpSkillIndex) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar5 = *(int *)((int)pvVar6 + powerUpSkillIndex * 4 + 0x10);
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if (pcRam00e74e00 == (code *)0x0) {
      pcVar4 = (code *)func_0x00bebd04(&UNK_00c46721);
      if (pcVar4 == (code *)0x0) {
        uVar3 = func_0x00bc07f0(&UNK_00c46721);
        func_0x00bbf534(uVar3,0);
      }
      pcRam00e74e00 = pcVar4;
    }
                    /* WARNING: Could not recover jumptable at 0x00923bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pcRam00e74e00)(iVar5);
    return (bool)uVar2;
  }
  return false;
}
