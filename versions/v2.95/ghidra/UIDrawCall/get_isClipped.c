// UIDrawCall - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIDrawCall__get_isClipped (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x3e618

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDrawCall::get_isClipped(UIDrawCall *__this,void *method)

{
  byte bVar1;
  UnityEngine_Material *pUVar2;
  
  pUVar2 = __this->mClippedMat;
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,pUVar2,0,0);
  }
  bVar1 = (*pcRam01424a58)(pUVar2,0);
  return (bool)(bVar1 ^ 1);
}
