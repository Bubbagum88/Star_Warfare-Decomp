// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UIFont__get_size (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b4ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_size(UIFont *__this,void *method)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004f4cc;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f4cc:
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mDynamicFont,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return __this->mDynamicFontSize;
  }
  if (__this->mFont != (BMFont *)0x0) {
    return __this->mFont->mSize;
  }
  iVar2 = func_0x00e899f0();
  uVar4 = *(undefined4 *)(iVar2 + 0x40);
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,uVar4,0,0);
  }
  uVar3 = (*pcRam01424a58)(uVar4,0);
  return uVar3 ^ 1;
}
