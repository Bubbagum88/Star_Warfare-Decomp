// UITexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITexture___ctor (UITexture_o* __this, const MethodInfo* method);
// RVA 0x524100

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::_ctor(UITexture *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  undefined4 in_r3;
  UIWidget *__this_00;
  UnityEngine_Object *unaff_r5;
  int unaff_r6;
  UnityEngine_Object *pUVar3;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_loadlong(0xb,in_cr0,unaff_r8 + 0x3fc);
  if (unaff_r6 >> 2 != 0) {
    _ctor = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar2 = unaff_r10 + in_r12 * 0x100000;
  coprocessor_moveto(0,0,0,0,in_cr0,in_cr8);
  *(int *)(unaff_r7 * 0x10) = unaff_r7 * 0x10;
  __this_00 = (UIWidget *)((int)unaff_r5 * 0x2000);
  if (*(int *)((((uint)__this_00 & in_r12 << 0x18) >> 8) + 0x60) == 0) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)(uVar2 & uVar2 >> 0x1c),unaff_r5,(void *)0x0)
  ;
  if (bVar1) {
    pUVar3 = (UnityEngine_Object *)__this_00[1].mColor.g;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar3 = (UnityEngine_Object *)__this_00[1].mColor.g;
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      NGUITools::Destroy((void *)0x0,pUVar3,(void *)0x0);
      __this_00[1].mColor.g = 0.0;
    }
  }
  UIWidget::set_material(__this_00,(UnityEngine_Material *)unaff_r5,(void *)0x0);
  __this_00[1].mColor.a = -NAN;
  return;
}
