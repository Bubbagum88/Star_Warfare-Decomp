// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIAtlas__CheckIfRelated (Il2CppObject* __this, UIAtlas_o* a, UIAtlas_o* b, const MethodInfo* method);
// RVA 0x1a3338

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAtlas::CheckIfRelated(void *__this,UIAtlas *a,UIAtlas *b,void *method)

{
  bool bVar1;
  bool bVar2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar3;
  
  if (cRam00e72380 == '\0') {
    func_0x00b9583c(0x2ba3);
    cRam00e72380 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = false;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)a,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = false;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)b,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)a,(UnityEngine_Object *)b,(void *)0x0);
      bVar2 = true;
      if (!bVar1) {
        pvVar3 = extraout_r2;
        if (a == (UIAtlas *)0x0) {
          func_0x00bbf674();
          pvVar3 = extraout_r2_00;
        }
        bVar1 = References(a,b,pvVar3);
        if (!bVar1) {
          pvVar3 = extraout_r2_01;
          if (b == (UIAtlas *)0x0) {
            func_0x00bbf674();
            pvVar3 = extraout_r2_02;
          }
          bVar2 = References(b,a,pvVar3);
        }
      }
    }
  }
  return bVar2;
}
