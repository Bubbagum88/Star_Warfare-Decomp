// AimArm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AimArm___ctor (AimArm_o* __this, UnityEngine_Transform_o* shoulder, UnityEngine_Transform_o* elbow, UnityEngine_Transform_o* hand, const MethodInfo* method);
// RVA 0x3e2ca8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AimArm::_ctor(AimArm *__this,UnityEngine_Transform *shoulder,UnityEngine_Transform *elbow,
                  UnityEngine_Transform *hand,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->mShoulder = shoulder;
  __this->mElbow = elbow;
  __this->mHand = hand;
  return;
}



