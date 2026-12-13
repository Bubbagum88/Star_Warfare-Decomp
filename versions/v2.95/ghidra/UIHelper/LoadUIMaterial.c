// UIHelper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Material_o* UIHelper__LoadUIMaterial (UIHelper_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0xea738

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UIHelper::LoadUIMaterial(UIHelper *__this,System_String *name,void *method)

{
  undefined4 uVar1;
  UnityEngine_Object *pUVar2;
  uint uVar3;
  UnityEngine_Object *x;
  System_String *pSVar4;
  
  if (cRam0141cd2c == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x7d);
    *(undefined4 *)PTR_DAT_0127c7a8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x1cb);
    cRam0141cd2c = '\x01';
    *(undefined4 *)PTR_DAT_0127d9c8 = uVar1;
  }
  pSVar4 = __this->m_ui_material_path;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar4 = System.String::Concat
                     ((void *)0x0,pSVar4,name,*(System_String **)PTR_DAT_0127d9c8,(void *)0x0);
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,pSVar4,(void *)0x0);
  x = (UnityEngine_Object *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    uVar3 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7a8 + 0xa8);
    x = (UnityEngine_Object *)0x0;
    if ((uVar3 <= *(byte *)((int)pUVar2->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)pUVar2->klass + 0x58) + uVar3 * 4 + -4) == *(int *)PTR_DAT_0127c7a8))
    {
      x = pUVar2;
    }
  }
  UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  return (UnityEngine_Material *)x;
}
