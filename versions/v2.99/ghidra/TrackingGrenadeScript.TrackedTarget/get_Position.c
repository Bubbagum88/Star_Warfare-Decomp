// TrackingGrenadeScript.TrackedTarget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o TrackingGrenadeScript_TrackedTarget__get_Position (TrackingGrenadeScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0x190930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
TrackingGrenadeScript.TrackedTarget::get_Position
          (TrackingGrenadeScript_TrackedTarget *__this,void *method)

{
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 UVar1;
  
  if (cRam00e72319 == '\0') {
    func_0x00b9583c(0x2a16);
    cRam00e72319 = '\x01';
  }
  if (*(void **)((int)method + 8) != (void *)0x0) {
    UVar1 = Enemy::GetPosition((Enemy *)__this,*(void **)((int)method + 8));
    return UVar1;
  }
  if (*(Player **)((int)method + 0xc) != (Player *)0x0) {
    __this_00 = Player::GetGameObject(*(Player **)((int)method + 0xc),(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    method_00 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)__this,method_00);
    return UVar1;
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar1 = UnityEngine.Vector3::get_zero(__this,(void *)0x0);
  return UVar1;
}
