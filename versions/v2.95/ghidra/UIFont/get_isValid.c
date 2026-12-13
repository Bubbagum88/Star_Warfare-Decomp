// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIFont__get_isValid (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::get_isValid(UIFont *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mDynamicFont,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return true;
  }
  if (__this->mFont != (BMFont *)0x0) {
    bVar1 = BMFont::get_isValid(__this->mFont,(void *)0x0);
    return bVar1;
  }
  iVar3 = func_0x00e899f0();
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x34),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) goto LAB_0004f4cc;
    iVar3 = *(int *)(iVar3 + 0x34);
  } while (iVar3 != 0);
  func_0x00e899f0();
LAB_0004f4cc:
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x40),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    return (bool)(char)*(undefined4 *)(iVar3 + 0x44);
  }
  if (*(int *)(iVar3 + 0x24) != 0) {
    return SUB41(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),0);
  }
  iVar3 = func_0x00e899f0();
  uVar4 = *(undefined4 *)(iVar3 + 0x40);
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,uVar4,0,0);
  }
  bVar2 = (*pcRam01424a58)(uVar4,0);
  return (bool)(bVar2 ^ 1);
}
