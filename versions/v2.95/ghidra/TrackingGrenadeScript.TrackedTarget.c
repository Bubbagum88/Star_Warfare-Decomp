// TrackingGrenadeScript.TrackedTarget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TrackingGrenadeScript_TrackedTarget___ctor (TrackingGrenadeScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0xd822c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeScript.TrackedTarget::_ctor
               (TrackingGrenadeScript_TrackedTarget *__this,void *method)

{
  return;
}



// bool TrackingGrenadeScript_TrackedTarget__get_IsExist (TrackingGrenadeScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0xd8234

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TrackingGrenadeScript.TrackedTarget::get_IsExist
               (TrackingGrenadeScript_TrackedTarget *__this,void *method)

{
  int iVar1;
  bool bVar2;
  
  if ((__this->enemy == (Enemy *)0x0) ||
     (iVar1 = Enemy::get_HP(__this->enemy,(void *)0x0), iVar1 < 1)) {
    bVar2 = false;
    if ((__this->remotePlayer != (RemotePlayer *)0x0) &&
       (iVar1 = Player::get_Hp((Player *)__this->remotePlayer,(void *)0x0), 0 < iVar1)) {
      bVar2 = true;
    }
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}



// UnityEngine_Vector3_o TrackingGrenadeScript_TrackedTarget__get_Position (TrackingGrenadeScript_TrackedTarget_o* __this, const MethodInfo* method);
// RVA 0xd8264

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
TrackingGrenadeScript.TrackedTarget::get_Position
          (TrackingGrenadeScript_TrackedTarget *__this,void *method)

{
  undefined *puVar1;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *method_00;
  UnityEngine_MonoBehaviour *__this_01;
  undefined4 uVar2;
  void *__this_02;
  float extraout_s0;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var;
  undefined8 uStack_28;
  int iStack_20;
  TrackingGrenadeScript_TrackedTarget *pTStack_1c;
  
  if (*(void **)((int)method + 8) != (void *)0x0) {
    UVar3 = Enemy::GetPosition((Enemy *)__this,*(void **)((int)method + 8));
    return UVar3;
  }
  if (*(Player **)((int)method + 0xc) == (Player *)0x0) {
    UVar3 = UnityEngine.Vector3::get_zero(__this,(void *)0x0);
    return UVar3;
  }
  __this_00 = Player::GetGameObject(*(Player **)((int)method + 0xc),(void *)0x0);
  if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
     (method_00 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    UVar3 = UnityEngine.Transform::get_position((UnityEngine_Transform *)__this,method_00);
    return UVar3;
  }
  __this_01 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
  pTStack_1c = __this;
  if (cRam0141cbec == '\0') {
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141cbec = '\x01';
  }
  __this_01[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x64;
  __this_01[3].klass = (void *)0x40a00000;
  __this_01[3].monitor = (void *)0x3f800000;
  *(undefined1 *)&__this_01[5].monitor = 1;
  UnityEngine.Vector3::get_zero(&uStack_28,(void *)0x0);
  __this_01[6].m_UnityRuntimeReferenceData.instanceID = iStack_20;
  puVar1 = PTR_DAT_0127d27c;
  __this_01[6].klass = (void *)(undefined4)uStack_28;
  __this_01[6].monitor = (void *)uStack_28._4_4_;
  __this_02 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  UVar3.y = (float)(int)extraout_var;
  UVar3.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UVar3.x = extraout_s0;
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_02,*(void **)PTR_DAT_0127d274);
  __this_01[7].klass = __this_02;
  UnityEngine.MonoBehaviour::_ctor(__this_01,(void *)0x0);
  return UVar3;
}



