// ArmorRewards - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ArmorRewards__AddSkill (ArmorRewards_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0xab0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorRewards::AddSkill(ArmorRewards *__this,int type,float val,void *method)

{
  undefined4 uVar1;
  Skill *__this_00;
  void *extraout_r2;
  void *pvVar2;
  float extraout_s0;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c910 == '\0') {
    uVar1 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar1;
    cRam0141c910 = '\x01';
    val = extraout_s0;
  }
  if ((float)method != 0.0) {
    __this_00 = (Skill *)func_0x00e919f4(val,*(undefined4 *)PTR_DAT_0127cc98);
    Skill::_ctor(__this_00,(void *)0x0);
    pvVar2 = extraout_r2;
    if (__this_00 != (Skill *)0x0) {
      __this_00->skillType = type;
      __this_00->data = (float)method;
      pvVar2 = __this->skills;
    }
    if (__this_00 == (Skill *)0x0 || pvVar2 == (void *)0x0) {
      func_0x00e899f0();
      return;
    }
    func_0x00e97d5c(&uStack_24,0x16);
    (*(code *)*puStack_20)(uStack_24,__this_00);
  }
  return;
}
