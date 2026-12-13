// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Texture_o* UIAtlas__get_texture (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x451fc

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture * UIAtlas::get_texture(UIAtlas *__this,void *method)

{
  bool bVar1;
  UnityEngine_Material *pUVar2;
  int iVar3;
  UnityEngine_Texture *pUVar4;
  undefined4 uVar5;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004921c;
    __this = __this->mReplacement;
  } while (__this != (UIAtlas *)0x0);
  func_0x00e899f0();
LAB_0004921c:
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->material,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return (UnityEngine_Texture *)0x0;
  }
  pUVar2 = __this->material;
  if (pUVar2 != (UnityEngine_Material *)0x0) {
    if (cRam014245e4 == '\x01') {
      uVar5 = *(undefined4 *)PTR_DAT_0127cf80;
    }
    else {
      uVar5 = func_0x00e8f1d0(0x130);
      *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
      cRam014245e4 = '\x01';
    }
    if (pcRam01424890 == (code *)0x0) {
      pcRam01424890 = (code *)func_0x00e8c184("UnityEngine.Shader::PropertyToID(System.String)");
    }
    uVar5 = (*pcRam01424890)(uVar5);
    if (pcRam014248a8 == (code *)0x0) {
      pcRam014248a8 = (code *)func_0x00e8c184("UnityEngine.Material::GetTexture(System.Int32)");
    }
                    /* WARNING: Could not recover jumptable at 0x00515f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pUVar4 = (UnityEngine_Texture *)(*pcRam014248a8)(pUVar2,uVar5);
    return pUVar4;
  }
  iVar3 = func_0x00e899f0();
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x20),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) goto LAB_00049264;
    iVar3 = *(int *)(iVar3 + 0x20);
  } while (iVar3 != 0);
  func_0x00e899f0();
LAB_00049264:
  return *(UnityEngine_Texture **)(iVar3 + 0x18);
}
