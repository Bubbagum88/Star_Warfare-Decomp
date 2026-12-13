// PlayerSkill - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerSkill__AddSkill (PlayerSkill_o* __this, Skill_o* skill, const MethodInfo* method);
// RVA 0x317708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSkill::AddSkill(PlayerSkill *__this,Skill *skill,void *method)

{
  void *pvVar1;
  int index;
  float fVar2;
  
  if (cRam00e72a3d == '\0') {
    func_0x00b9583c(0x1f78);
    cRam00e72a3d = '\x01';
  }
  pvVar1 = __this->skills;
  if (skill == (Skill *)0x0) {
    func_0x00bbf674();
  }
  index = skill->skillType;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,index,_DAT_00e691f0);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  fVar2 = *(float *)((int)pvVar1 + 0xc);
  if (skill == (Skill *)0x0) {
    func_0x00bbf674();
  }
  *(float *)((int)pvVar1 + 0xc) = fVar2 + skill->data;
  return;
}
