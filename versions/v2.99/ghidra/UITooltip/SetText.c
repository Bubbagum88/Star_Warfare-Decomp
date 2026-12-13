// UITooltip - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITooltip__SetText (UITooltip_o* __this, System_String_o* tooltipText, const MethodInfo* method);
// RVA 0x525ac8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::SetText(UITooltip *__this,System_String *tooltipText,void *method)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_r3;
  UIWidget *unaff_r5;
  UnityEngine_Object *pUVar4;
  UnityEngine_Object *unaff_r6;
  int in_r12;
  undefined4 unaff_lr;
  
  uVar2 = *(uint *)method;
  uVar3 = *(undefined4 *)((int)method + 8);
  *in_r3 = unaff_r5;
  in_r3[1] = in_r12;
  in_r3[2] = unaff_lr;
  uVar2 = (uVar2 & in_r12 << 0x18) >> 8;
  if (*(int *)(uVar2 + 0x60) == 0) {
    func_0x00ba83b8(uVar2,0,uVar3,in_r3,method);
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,unaff_r6,(UnityEngine_Object *)unaff_r5,(void *)0x0);
  if (bVar1) {
    pUVar4 = (UnityEngine_Object *)unaff_r5[1].mColor.g;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar4 = (UnityEngine_Object *)unaff_r5[1].mColor.g;
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      NGUITools::Destroy((void *)0x0,pUVar4,(void *)0x0);
      unaff_r5[1].mColor.g = 0.0;
    }
  }
  UIWidget::set_material(unaff_r5,(UnityEngine_Material *)unaff_r5,(void *)0x0);
  unaff_r5[1].mColor.a = -NAN;
  return;
}
