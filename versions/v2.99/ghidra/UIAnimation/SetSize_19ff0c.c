// UIAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimation__SetSize (UIAnimation_o* __this, System_String_o* name, float factor, const MethodInfo* method);
// RVA 0x19ff0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::SetSize(UIAnimation *__this,System_String *name,float factor,void *method)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  System_Collections_Hashtable *pSVar7;
  int iVar8;
  void *method_00;
  UIFrame *__this_00;
  uint uVar9;
  UnityEngine_Vector2 size;
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  void *pvStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  
  if (cRam00e72367 == '\0') {
    factor = (float)func_0x00b9583c(0x2b9d);
    cRam00e72367 = '\x01';
  }
  fStack_3c = 0.0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pSVar7 = __this->m_Animations;
  if (pSVar7 == (System_Collections_Hashtable *)0x0) {
    factor = (float)func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)pSVar7->klass + 0x1a4))
                    (factor,pSVar7,name,*(undefined4 *)((int)pSVar7->klass + 0x1a8));
  if (iVar1 == 1) {
    pSVar7 = __this->m_Animations;
    if (pSVar7 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    piVar2 = (int *)(**(code **)((int)pSVar7->klass + 0x17c))
                              (pSVar7,name,*(undefined4 *)((int)pSVar7->klass + 0x180));
    piVar6 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      piVar6 = (int *)0x0;
      if ((uint)*(byte *)(_DAT_00e65bcc + 0xac) <= (uint)*(byte *)(*piVar2 + 0xac)) {
        if (*(int *)(*(int *)(*piVar2 + 0x58) + (uint)*(byte *)(_DAT_00e65bcc + 0xac) * 4 + -4) !=
            _DAT_00e65bcc) {
          piVar2 = (int *)0x0;
        }
        piVar6 = piVar2;
      }
    }
    iVar1 = 4;
    while( true ) {
      if (piVar6 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = piVar6[2];
      uVar9 = iVar1 - 4;
      if (iVar8 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar8 + 0xc) <= (int)uVar9) break;
      if (piVar6 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = piVar6[2];
      if (iVar8 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar9) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      method_00 = *(void **)(iVar8 + iVar1 * 4);
      if (method_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIFrame::GetObjectRect((UIFrame *)&pvStack_58,method_00);
      pvStack_48 = pvStack_58;
      pvStack_44 = pvStack_54;
      pvStack_40 = pvStack_50;
      fStack_3c = fStack_4c;
      if (piVar6 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = piVar6[2];
      if (iVar8 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar9) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      __this_00 = *(UIFrame **)(iVar8 + iVar1 * 4);
      fVar4 = (float)func_0x00ae9298(&pvStack_48,0);
      fVar5 = (float)func_0x00ae92b8(&pvStack_48,0);
      uStack_5c = 0;
      pvStack_60 = (void *)0x0;
      auVar10._0_4_ = func_0x00ae916c(&pvStack_60,fVar4 * (float)method,fVar5 * (float)method,0);
      auVar10._4_12_ = extraout_var;
      size = auVar10._0_8_;
      if (__this_00 == (UIFrame *)0x0) {
        auVar11._0_4_ = func_0x00bbf674();
        auVar11._4_12_ = extraout_var_00;
        size = auVar11._0_8_;
      }
      UIFrame::SetSize(__this_00,size,pvStack_60);
      iVar1 = iVar1 + 1;
    }
  }
  return;
}
