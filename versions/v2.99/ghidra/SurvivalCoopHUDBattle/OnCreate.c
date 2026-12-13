// SurvivalCoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SurvivalCoopHUDBattle__OnCreate (SurvivalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x17c324

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurvivalCoopHUDBattle::OnCreate(SurvivalCoopHUDBattle *__this,void *method)

{
  HUDBattle *__this_00;
  undefined4 uVar1;
  UnityEngine_GameObject *__this_01;
  void *pvVar2;
  undefined4 uStack_14;
  
  if (cRam00e722b0 == '\0') {
    func_0x00b9583c(0x28b3);
    cRam00e722b0 = '\x01';
  }
  CoopHUDBattle::OnCreate((CoopHUDBattle *)__this,(void *)0x0);
  __this_00 = (HUDBattle *)GameSubUI::GetGameUI((GameSubUI *)__this,(void *)0x0);
  if (__this_00 != (HUDBattle *)0x0) {
    pvVar2 = __this_00->klass;
    if (((uint)*(byte *)(_DAT_00e650fc + 0xac) <= (uint)*(byte *)((int)pvVar2 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e650fc + 0xac) * 4 + -4) ==
        _DAT_00e650fc)) goto LAB_0018c3e4;
    func_0x00bec858(&uStack_14,*(undefined4 *)((int)pvVar2 + 0x18));
    uVar1 = func_0x00bc0478(uStack_14);
    func_0x00bbf534(uVar1,0);
    func_0x00bf260c(&uStack_14);
  }
  func_0x00bbf674();
  __this_00 = (HUDBattle *)0x0;
LAB_0018c3e4:
  __this_01 = HUDBattle::get_StateSurvival(__this_00,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(__this_01,true,(void *)0x0);
  return;
}
