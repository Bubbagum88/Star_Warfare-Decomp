// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIFont__CheckIfRelated (Il2CppObject* __this, UIFont_o* a, UIFont_o* b, const MethodInfo* method);
// RVA 0x4bcc30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::CheckIfRelated(void *__this,UIFont *a,UIFont *b,void *method)

{
  bool bVar1;
  bool bVar2;
  UnityEngine_Texture *x;
  UnityEngine_Texture *y;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *pvVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  
  if (cRam00e72f9d == '\0') {
    func_0x00b9583c(0x2c98);
    cRam00e72f9d = '\x01';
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
      pvVar3 = extraout_r1;
      if (a == (UIFont *)0x0) {
        func_0x00bbf674();
        pvVar3 = extraout_r1_00;
      }
      bVar1 = get_isDynamic(a,pvVar3);
      if (bVar1) {
        pvVar3 = extraout_r1_01;
        if (a == (UIFont *)0x0) {
          func_0x00bbf674();
          pvVar3 = extraout_r1_02;
        }
        x = get_dynamicTexture(a,pvVar3);
        pvVar3 = extraout_r1_03;
        if (b == (UIFont *)0x0) {
          func_0x00bbf674();
          pvVar3 = extraout_r1_04;
        }
        y = get_dynamicTexture(b,pvVar3);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)y,(void *)0x0);
        if (bVar1) {
          return true;
        }
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)a,(UnityEngine_Object *)b,(void *)0x0);
      bVar2 = true;
      if (!bVar1) {
        pvVar3 = extraout_r2;
        if (a == (UIFont *)0x0) {
          func_0x00bbf674();
          pvVar3 = extraout_r2_00;
        }
        bVar1 = References(a,b,pvVar3);
        if (!bVar1) {
          pvVar3 = extraout_r2_01;
          if (b == (UIFont *)0x0) {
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
