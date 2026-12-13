// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NGUITools__IsChild (Il2CppObject* __this, UnityEngine_Transform_o* parent, UnityEngine_Transform_o* child, const MethodInfo* method);
// RVA 0x2e7e94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NGUITools::IsChild(void *__this,UnityEngine_Transform *parent,UnityEngine_Transform *child,
                       void *method)

{
  bool bVar1;
  
  if (cRam00e72973 == '\0') {
    func_0x00b9583c(0x1d3f);
    cRam00e72973 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)parent,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)child,(UnityEngine_Object *)0x0,(void *)0x0
                      );
    if (!bVar1) {
      while( true ) {
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)child,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar1) break;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)child,(UnityEngine_Object *)parent,
                           (void *)0x0);
        if (bVar1) {
          return true;
        }
        if (child == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        child = UnityEngine.Transform::get_parent(child,(void *)0x0);
      }
    }
  }
  return false;
}
