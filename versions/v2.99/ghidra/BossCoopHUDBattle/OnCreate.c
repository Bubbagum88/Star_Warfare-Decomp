// BossCoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BossCoopHUDBattle__OnCreate (BossCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x25280c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BossCoopHUDBattle::OnCreate(BossCoopHUDBattle *__this,void *method)

{
  HUDBattle *__this_00;
  undefined4 uVar1;
  UnityEngine_GameObject *__this_01;
  void *pvVar2;
  undefined4 uStack_14;
  
  if (cRam00e726be == '\0') {
    func_0x00b9583c(0x71a);
    method = (void *)0x1;
    cRam00e726be = '\x01';
  }
  CoopHUDBattle::OnCreate((CoopHUDBattle *)__this,method);
  __this_00 = (HUDBattle *)GameSubUI::GetGameUI((GameSubUI *)__this,(void *)0x0);
  if (__this_00 != (HUDBattle *)0x0) {
    pvVar2 = __this_00->klass;
    if (((uint)*(byte *)(_DAT_00e650fc + 0xac) <= (uint)*(byte *)((int)pvVar2 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e650fc + 0xac) * 4 + -4) ==
        _DAT_00e650fc)) goto LAB_002628c8;
    func_0x00bec858(&uStack_14,*(undefined4 *)((int)pvVar2 + 0x18));
    uVar1 = func_0x00bc0478(uStack_14);
    func_0x00bbf534(uVar1,0);
    func_0x00bf260c(&uStack_14);
  }
  func_0x00bbf674();
  __this_00 = (HUDBattle *)0x0;
LAB_002628c8:
  __this_01 = HUDBattle::get_StateBossHp(__this_00,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(__this_01,true,(void *)0x0);
  return;
}
