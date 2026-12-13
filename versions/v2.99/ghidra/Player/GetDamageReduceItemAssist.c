// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Player__GetDamageReduceItemAssist (Player_o* __this, const MethodInfo* method);
// RVA 0x300e68

/* WARNING: Removing unreachable block (ram,0x00310fc0) */
/* WARNING: Removing unreachable block (ram,0x00310fc8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::GetDamageReduceItemAssist(Player *__this,void *method)

{
  int iVar1;
  AssistItem *__this_00;
  void *extraout_r0;
  void *pvVar2;
  float fVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e729d5 == '\0') {
    func_0x00b9583c(0x1f05);
    method = (void *)0x1;
    cRam00e729d5 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  pvVar2 = __this->assistItems;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,pvVar2);
  pvVar2 = (void *)0x0;
  while (iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e691dc), iVar1 != 0) {
    __this_00 = (AssistItem *)func_0x0097fd2c(&uStack_38,_DAT_00e691d8);
    if (__this_00 == (AssistItem *)0x0) {
      func_0x00bbf674();
    }
    fVar3 = AssistItem::GetDamageReduce(__this_00,(void *)0x0);
    uVar4 = CONCAT44(extraout_s1,fVar3);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
       (uVar4 = CONCAT44(extraout_s1,fVar3), *(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      uVar4 = func_0x00ba83b8();
    }
    UnityEngine.Mathf::Min((void *)0x0,(float)uVar4,(float)((ulonglong)uVar4 >> 0x20),pvVar2);
    pvVar2 = extraout_r0;
  }
  fVar3 = (float)func_0x0097fc48(&uStack_38,_DAT_00e691e0);
  return fVar3;
}
