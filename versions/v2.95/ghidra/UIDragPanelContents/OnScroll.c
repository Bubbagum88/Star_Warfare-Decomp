// UIDragPanelContents - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragPanelContents__OnScroll (UIDragPanelContents_o* __this, float delta, const MethodInfo* method);
// RVA 0x30114

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragPanelContents::OnScroll(UIDragPanelContents *__this,float delta,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  void *pvVar4;
  UIDraggablePanel *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar5;
  float f;
  float f_00;
  undefined8 uVar6;
  undefined4 extraout_s3;
  undefined8 uVar7;
  
  if (cRam0141be88 == '\0') {
    uVar2 = func_0x00e8e7f8(delta,0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141be88 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    pvVar4 = *(void **)PTR_DAT_0127c7d4;
    pvVar5 = extraout_r2;
    if (((*(byte *)((int)pvVar4 + 0xad) & 1) != 0) && (*(int *)((int)pvVar4 + 0x60) == 0)) {
      pvVar4 = (void *)func_0x00e97f1c();
      pvVar5 = extraout_r2_00;
    }
    bVar1 = NGUITools::GetActive(pvVar4,pUVar3,pvVar5);
    if (!bVar1) {
      return;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->draggablePanel,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      __this_00 = __this->draggablePanel;
      if (__this_00 != (UIDraggablePanel *)0x0) {
        if (cRam0141bebc == '\0') {
          uVar2 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
          cRam0141bebc = '\x01';
        }
        bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_00,(void *)0x0);
        if (bVar1) {
          pUVar3 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this_00,(void *)0x0);
          pvVar4 = *(void **)PTR_DAT_0127c7d4;
          pvVar5 = extraout_r2_01;
          if (((*(byte *)((int)pvVar4 + 0xad) & 1) != 0) && (*(int *)((int)pvVar4 + 0x60) == 0)) {
            pvVar4 = (void *)func_0x00e97f1c();
            pvVar5 = extraout_r2_02;
          }
          bVar1 = NGUITools::GetActive(pvVar4,pUVar3,pvVar5);
          if ((bVar1) && (__this_00->scrollWheelFactor != 0.0)) {
            UIDraggablePanel::DisableSpring(__this_00,method_00);
            bVar1 = UIDraggablePanel::get_shouldMove(__this_00,method_01);
            __this_00->mShouldMove = bVar1;
            f_00 = UnityEngine.Mathf::Sign((void *)0x0,f,(void *)__this_00->mScroll);
            UnityEngine.Mathf::Sign((void *)0x0,f_00,method);
            if (extraout_r0 == extraout_r0_00) {
              uVar6 = CONCAT44(extraout_r0_00,__this_00->mScroll);
            }
            else {
              uVar6 = 0;
              __this_00->mScroll = 0.0;
            }
            uVar7 = FloatVectorMult(CONCAT44(extraout_s3,__this_00->scrollWheelFactor),
                                    CONCAT44(method,method),2,0x20);
            uVar6 = FloatVectorAdd(uVar6,uVar7,2);
            __this_00->mScroll = (float)uVar6;
          }
        }
        return;
      }
      func_0x00e899f0();
    }
  }
  return;
}
