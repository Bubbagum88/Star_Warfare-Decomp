// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Player__GetAttackItemAssist (Player_o* __this, const MethodInfo* method);
// RVA 0x300c90

/* WARNING: Removing unreachable block (ram,0x00310e10) */
/* WARNING: Removing unreachable block (ram,0x00310e18) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::GetAttackItemAssist(Player *__this,void *method)

{
  int iVar1;
  AssistItem *__this_00;
  void *extraout_r0;
  void *extraout_r0_00;
  void *pvVar2;
  float fVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  float b;
  void *method_00;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e729d4 == '\0') {
    func_0x00b9583c(0x1f04);
    method = (void *)0x1;
    cRam00e729d4 = '\x01';
  }
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  pvVar2 = __this->assistItems;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_40,pvVar2);
  pvVar2 = (void *)0x0;
  method_00 = pvVar2;
  while (iVar1 = func_0x0097fc68(&uStack_40,_DAT_00e691dc), iVar1 != 0) {
    __this_00 = (AssistItem *)func_0x0097fd2c(&uStack_40,_DAT_00e691d8);
    if (__this_00 == (AssistItem *)0x0) {
      func_0x00bbf674();
    }
    fVar3 = AssistItem::GetAttackBooth(__this_00,(void *)0x0);
    uVar4 = CONCAT44(extraout_s1,fVar3);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
       (uVar4 = CONCAT44(extraout_s1,fVar3), *(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      uVar4 = func_0x00ba83b8();
    }
    UnityEngine.Mathf::Max((void *)0x0,(float)uVar4,(float)((ulonglong)uVar4 >> 0x20),method_00);
    if (__this_00 == (AssistItem *)0x0) {
      func_0x00bbf674();
    }
    fVar3 = AssistItem::GetAttackBoothWhenSecureFlag(__this_00,(void *)0x0);
    UnityEngine.Mathf::Max((void *)0x0,fVar3,b,pvVar2);
    pvVar2 = extraout_r0_00;
    method_00 = extraout_r0;
  }
  func_0x0097fc48(&uStack_40,_DAT_00e691e0);
  return (float)pvVar2 + (float)method_00;
}
