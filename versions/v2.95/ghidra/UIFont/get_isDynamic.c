// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIFont__get_isDynamic (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b4f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::get_isDynamic(UIFont *__this,void *method)

{
  byte bVar1;
  UnityEngine_Font *pUVar2;
  
  pUVar2 = __this->mDynamicFont;
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,pUVar2,0,0);
  }
  bVar1 = (*pcRam01424a58)(pUVar2,0);
  return (bool)(bVar1 ^ 1);
}
