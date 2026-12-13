// UIHelper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Material_o* UIHelper__LoadUIMaterial (UIHelper_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x4c8cec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UIHelper::LoadUIMaterial(UIHelper *__this,System_String *name,void *method)

{
  UnityEngine_Object *pUVar1;
  UnityEngine_Object *x;
  System_String *pSVar2;
  
  if (cRam00e72fc4 == '\0') {
    func_0x00b9583c(0x2cdc);
    cRam00e72fc4 = '\x01';
  }
  pSVar2 = __this->m_ui_material_path;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.String::Concat((void *)0x0,pSVar2,name,_DAT_00e71730,(void *)0x0);
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,pSVar2,(void *)0x0);
  x = (UnityEngine_Object *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if ((uint)*(byte *)(_DAT_00e64ef0 + 0xac) <= (uint)*(byte *)((int)pUVar1->klass + 0xac)) {
      if (*(int *)(*(int *)((int)pUVar1->klass + 0x58) + (uint)*(byte *)(_DAT_00e64ef0 + 0xac) * 4 +
                  -4) != _DAT_00e64ef0) {
        pUVar1 = (UnityEngine_Object *)0x0;
      }
      x = pUVar1;
    }
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  return (UnityEngine_Material *)x;
}
