// ArmorRewardsVerify - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float ArmorRewardsVerify__GetSkill (ArmorRewardsVerify_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0x3ed568

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ArmorRewardsVerify::GetSkill(ArmorRewardsVerify *__this,int sType,void *method)

{
  int iVar1;
  void *method_00;
  float fVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72cf5 == '\0') {
    func_0x00b9583c(0x135);
    cRam00e72cf5 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  method_00 = __this->skills;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,method_00);
  do {
    iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e68964);
    if (iVar1 == 0) {
      fVar2 = (float)func_0x0097fc48(&uStack_38,_DAT_00e68968);
      return fVar2;
    }
    iVar1 = func_0x0097fd2c(&uStack_38,_DAT_00e68960);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
  } while (*(int *)(iVar1 + 8) != sType);
  fVar2 = (float)func_0x0097fc48(&uStack_38,_DAT_00e68968);
  return fVar2;
}
