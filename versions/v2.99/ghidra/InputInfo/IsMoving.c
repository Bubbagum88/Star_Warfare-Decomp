// InputInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool InputInfo__IsMoving (InputInfo_o* __this, const MethodInfo* method);
// RVA 0x1e7e9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InputInfo::IsMoving(InputInfo *__this,void *method)

{
  if ((__this->moveDirection).x == 0.0) {
    return (__this->moveDirection).z != 0.0;
  }
  return true;
}
