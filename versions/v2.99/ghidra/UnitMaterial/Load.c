// UnitMaterial - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UnitMaterial__Load (UnitMaterial_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x2b10bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnitMaterial::Load(UnitMaterial *__this,System_String *name,void *method)

{
  bool bVar1;
  System_String *path;
  UnityEngine_Object *pUVar2;
  UnityEngine_Material *__this_00;
  UnityEngine_Object *x;
  
  if (cRam00e72846 == '\0') {
    func_0x00b9583c(0x2f5f);
    cRam00e72846 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  path = System.String::Concat((void *)0x0,_DAT_00e719e8,name,(void *)0x0);
  __this->strName = name;
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  x = (UnityEngine_Object *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if ((uint)*(byte *)(_DAT_00e64ef0 + 0xac) <= (uint)*(byte *)((int)pUVar2->klass + 0xac)) {
      if (*(int *)(*(int *)((int)pUVar2->klass + 0x58) + (uint)*(byte *)(_DAT_00e64ef0 + 0xac) * 4 +
                  -4) != _DAT_00e64ef0) {
        pUVar2 = (UnityEngine_Object *)0x0;
      }
      x = pUVar2;
    }
  }
  __this->material = (UnityEngine_Material *)x;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    __this_00 = __this->material;
    if (__this_00 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Material::get_mainTexture(__this_00,(void *)0x0);
  }
  return true;
}
