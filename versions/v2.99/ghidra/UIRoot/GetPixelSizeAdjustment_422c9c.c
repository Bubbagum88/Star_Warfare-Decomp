// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIRoot__GetPixelSizeAdjustment (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x422c9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIRoot::GetPixelSizeAdjustment(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  UIInput *x;
  int iVar2;
  UIInput_Validator *pUVar3;
  uint in_fpscr;
  float fVar4;
  float extraout_s0;
  float fVar5;
  
  if (cRam00e72e07 == '\0') {
    func_0x00b9583c(0x2dfd);
    cRam00e72e07 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  x = NGUITools::FindInParents<UIInput>((void *)0x0,go,_DAT_00e692cc);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UIInput *)0x0) {
      func_0x00bbf674(1);
    }
    iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (cRam00e72e08 == '\0') {
      func_0x00b9583c(0x2dfe);
      cRam00e72e08 = '\x01';
    }
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar2 = UnityEngine.Mathf::Max((void *)0x0,2,iVar2,(void *)0x0);
    if (x->label == (UILabel *)0x2 || x->label == (UILabel *)0x1) {
      fVar5 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = (float)VectorSignedToFloat(x->caratChar,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = fVar4 / fVar5;
    }
    else {
      pUVar3 = x->validator;
      if ((iVar2 < (int)pUVar3) || (pUVar3 = (UIInput_Validator *)x->type, (int)pUVar3 < iVar2)) {
        fVar5 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar4 = (float)VectorSignedToFloat(pUVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar4 = fVar4 / fVar5;
      }
      else {
        fVar4 = 1.0;
      }
    }
    return fVar4;
  }
  return extraout_s0;
}
