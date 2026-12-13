// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIFont__get_hasSymbols (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a6dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::get_hasSymbols(UIFont *__this,void *method)

{
  bool bVar1;
  int iVar2;
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (__this->mReplacement == (UIFont *)0x0) {
LAB_0004e71c:
      iVar2 = func_0x00e899f0();
      do {
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar2 + 0x34),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar1) goto LAB_0004e740;
        iVar2 = *(int *)(iVar2 + 0x34);
      } while (iVar2 != 0);
      func_0x00e899f0();
LAB_0004e740:
      return SUB41(*(undefined4 *)(iVar2 + 0x3c),0);
    }
    bVar1 = get_hasSymbols(__this->mReplacement,method_00);
  }
  else {
    if (__this->mSymbols == (void *)0x0) goto LAB_0004e71c;
    func_0x00e97d5c(&uStack_14,0x14);
    iVar2 = (*(code *)*puStack_10)(uStack_14);
    bVar1 = false;
    if (iVar2 != 0) {
      bVar1 = true;
    }
  }
  return bVar1;
}
