// UIAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimation__SetSize (UIAnimation_o* __this, System_String_o* name, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0x19fd7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::SetSize
               (UIAnimation *__this,System_String *name,UnityEngine_Vector2 size,void *method)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  System_Collections_Hashtable *pSVar5;
  UIFrame *__this_00;
  uint uVar6;
  float fVar7;
  float extraout_s0;
  float extraout_s1;
  UnityEngine_Vector2 size_00;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  
  fVar7 = size.x;
  if (cRam00e72366 == '\0') {
    fVar7 = (float)func_0x00b9583c(0x2b9e);
    cRam00e72366 = '\x01';
  }
  pSVar5 = __this->m_Animations;
  if (pSVar5 == (System_Collections_Hashtable *)0x0) {
    fVar7 = (float)func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)pSVar5->klass + 0x1a4))
                    (fVar7,pSVar5,name,*(undefined4 *)((int)pSVar5->klass + 0x1a8));
  if (iVar1 != 1) {
    return;
  }
  pSVar5 = __this->m_Animations;
  if (pSVar5 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  piVar2 = (int *)(**(code **)((int)pSVar5->klass + 0x17c))
                            (pSVar5,name,*(undefined4 *)((int)pSVar5->klass + 0x180));
  size_00.y = extraout_s1;
  size_00.x = extraout_s0;
  uVar6 = 0;
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar4 = (int *)0x0;
    if ((uint)*(byte *)(_DAT_00e65bcc + 0xac) <= (uint)*(byte *)(*piVar2 + 0xac)) {
      if (*(int *)(*(int *)(*piVar2 + 0x58) + (uint)*(byte *)(_DAT_00e65bcc + 0xac) * 4 + -4) !=
          _DAT_00e65bcc) {
        piVar2 = (int *)0x0;
      }
      piVar4 = piVar2;
    }
  }
  while( true ) {
    if (piVar4 == (int *)0x0) {
      size_00.x = (float)func_0x00bbf674();
      size_00.y = extraout_s1_00;
    }
    iVar1 = piVar4[2];
    if (iVar1 == 0) {
      size_00.x = (float)func_0x00bbf674();
      size_00.y = extraout_s1_01;
    }
    if (*(int *)(iVar1 + 0xc) <= (int)uVar6) break;
    if (piVar4 == (int *)0x0) {
      size_00.x = (float)func_0x00bbf674();
      size_00.y = extraout_s1_02;
    }
    iVar1 = piVar4[2];
    if (iVar1 == 0) {
      size_00.x = (float)func_0x00bbf674();
      size_00.y = extraout_s1_03;
    }
    if (*(uint *)(iVar1 + 0xc) <= uVar6) {
      uVar3 = func_0x00bc04b4();
      size_00.x = (float)func_0x00bbf534(uVar3,0);
      size_00.y = extraout_s1_04;
    }
    __this_00 = *(UIFrame **)(iVar1 + uVar6 * 4 + 0x10);
    if (__this_00 == (UIFrame *)0x0) {
      size_00.x = (float)func_0x00bbf674();
      size_00.y = extraout_s1_05;
    }
    UIFrame::SetSize(__this_00,size_00,method);
    uVar6 = uVar6 + 1;
    size_00 = extraout_d0;
  }
  return;
}
