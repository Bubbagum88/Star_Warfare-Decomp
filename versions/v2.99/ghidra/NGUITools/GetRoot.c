// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_GameObject_o* NGUITools__GetRoot (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x2e783c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * NGUITools::GetRoot(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  UnityEngine_Transform *x;
  code *pcVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Transform *__this_00;
  
  if (cRam00e7296e == '\0') {
    func_0x00b9583c(0x1d3d);
    cRam00e7296e = '\x01';
  }
  if (go == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  x = UnityEngine.GameObject::get_transform(go,(void *)0x0);
  do {
    __this_00 = x;
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    x = UnityEngine.Transform::get_parent(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  } while (!bVar1);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74d40 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c45f6b);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c45f6b);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e74d40 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0091d29c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar4 = (UnityEngine_GameObject *)(*pcRam00e74d40)(__this_00);
  return pUVar4;
}
