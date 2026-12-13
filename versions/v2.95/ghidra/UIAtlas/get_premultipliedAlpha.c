// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIAtlas__get_premultipliedAlpha (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x450f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAtlas::get_premultipliedAlpha(UIAtlas *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_Material *x;
  UnityEngine_Shader *pUVar5;
  System_String *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  
  puVar1 = PTR_DAT_0127cd38;
  do {
    if (cRam0141c180 == '\0') {
      uVar3 = func_0x00e8f1d0(0x9e);
      *(undefined4 *)puVar1 = uVar3;
      cRam0141c180 = '\x01';
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    method_00 = extraout_r1;
    if (!bVar2) goto LAB_0004913e;
    __this = __this->mReplacement;
  } while (__this != (UIAtlas *)0x0);
  func_0x00e899f0();
  method_00 = extraout_r1_00;
LAB_0004913e:
  iVar4 = __this->mPMA;
  if (iVar4 != -1) goto LAB_000491a0;
  x = get_spriteMaterial(__this,method_00);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (x == (UnityEngine_Material *)0x0) goto LAB_000491ac;
    pUVar5 = UnityEngine.Material::get_shader(x,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) goto LAB_0004919a;
    pUVar5 = UnityEngine.Material::get_shader(x,(void *)0x0);
    if ((pUVar5 == (UnityEngine_Shader *)0x0) ||
       (__this_00 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0),
       __this_00 == (System_String *)0x0)) goto LAB_000491ac;
    bVar2 = System.String::Contains(__this_00,*(System_String **)puVar1,(void *)0x0);
    if (!bVar2) goto LAB_0004919a;
    iVar4 = 1;
  }
  else {
LAB_0004919a:
    iVar4 = 0;
  }
  if (__this == (UIAtlas *)0x0) {
LAB_000491ac:
    iVar4 = func_0x00e899f0();
    do {
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x20),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar2) goto LAB_000491d0;
      iVar4 = *(int *)(iVar4 + 0x20);
    } while (iVar4 != 0);
    func_0x00e899f0();
LAB_000491d0:
    return SUB41(*(undefined4 *)(iVar4 + 0x14),0);
  }
  __this->mPMA = iVar4;
LAB_000491a0:
  return iVar4 == 1;
}
