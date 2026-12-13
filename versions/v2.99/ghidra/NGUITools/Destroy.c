// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUITools__Destroy (Il2CppObject* __this, UnityEngine_Object_o* obj, const MethodInfo* method);
// RVA 0x2e7924

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::Destroy(void *__this,UnityEngine_Object *obj,void *method)

{
  bool bVar1;
  UnityEngine_Transform *__this_00;
  code *pcVar2;
  undefined4 uVar3;
  
  if (cRam00e7296f == '\0') {
    func_0x00b9583c(0x1d33);
    cRam00e7296f = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,obj,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (bVar1) {
    if ((obj != (UnityEngine_Object *)0x0) && (obj->klass == _DAT_00e64608)) {
      __this_00 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)obj,(void *)0x0);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(__this_00,(UnityEngine_Transform *)0x0,(void *)0x0);
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (cRam00e75c10 == '\0') {
      func_0x00b9583c(0x1db8,obj,0);
      cRam00e75c10 = '\x01';
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pcRam00e75c0c == (code *)0x0) {
      pcVar2 = (code *)func_0x00bebd04(&UNK_00c4989d);
      if (pcVar2 == (code *)0x0) {
        uVar3 = func_0x00bc07f0(&UNK_00c4989d);
        func_0x00bbf534(uVar3,0);
      }
      pcRam00e75c0c = pcVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x00ae4a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e75c0c)(obj,0);
    return;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e75c18 == '\0') {
    func_0x00b9583c(0x1db9,obj,0);
    cRam00e75c18 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pcRam00e75c14 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c498db);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c498db);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e75c14 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae4b7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75c14)(obj,0);
  return;
}
