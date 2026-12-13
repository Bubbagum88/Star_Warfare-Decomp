// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIAtlas__CheckIfRelated (Il2CppObject* __this, UIAtlas_o* a, UIAtlas_o* b, const MethodInfo* method);
// RVA 0x45ca8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAtlas::CheckIfRelated(void *__this,UIAtlas *a,UIAtlas *b,void *method)

{
  bool bVar1;
  int iVar2;
  void *method_00;
  void *method_01;
  bool bVar3;
  
  bVar3 = false;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)a,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    bVar3 = false;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)b,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)a,(UnityEngine_Object *)b,(void *)0x0);
      if (!bVar1) {
        if (a == (UIAtlas *)0x0) {
LAB_00049d00:
          iVar2 = func_0x00e899f0();
          return SUB41(*(undefined4 *)(iVar2 + 0x70),0);
        }
        bVar1 = References(a,b,method_00);
        if (!bVar1) {
          if (b != (UIAtlas *)0x0) {
            bVar1 = References(b,a,method_01);
            return bVar1;
          }
          goto LAB_00049d00;
        }
      }
      bVar3 = true;
    }
  }
  return bVar3;
}
