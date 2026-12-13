// BoneInfoScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BoneInfoScript__Start (BoneInfoScript_o* __this, const MethodInfo* method);
// RVA 0x25175c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BoneInfoScript::Start(BoneInfoScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  System_String *name;
  UISprite *__this_00;
  void *pvVar2;
  int iVar3;
  
  if (cRam00e726b6 == '\0') {
    func_0x00b9583c(0x6fe);
    cRam00e726b6 = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  name = UnityEngine.Object::get_name((UnityEngine_Object *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,name,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)pUVar1,_DAT_00e689c4);
  if (__this_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.SkinnedMeshRenderer::get_bones
            ((UnityEngine_SkinnedMeshRenderer *)__this_00,(void *)0x0);
  iVar3 = -1;
  do {
    if (__this_00 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = UnityEngine.SkinnedMeshRenderer::get_bones
                       ((UnityEngine_SkinnedMeshRenderer *)__this_00,(void *)0x0);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < *(int *)((int)pvVar2 + 0xc));
  return;
}
