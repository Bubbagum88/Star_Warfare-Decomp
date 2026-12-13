// InputInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool InputInfo__IsMoving (InputInfo_o* __this, const MethodInfo* method);
// RVA 0xe1108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InputInfo::IsMoving(InputInfo *__this,void *method)

{
  if (((__this->moveDirection).x == 0.0) && ((__this->moveDirection).z == 0.0)) {
    return false;
  }
  return true;
}
