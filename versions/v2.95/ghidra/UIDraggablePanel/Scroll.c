// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggablePanel__Scroll (UIDraggablePanel_o* __this, float delta, const MethodInfo* method);
// RVA 0x301ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Scroll(UIDraggablePanel *__this,float delta,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  void *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  float f;
  float f_00;
  undefined8 uVar3;
  undefined4 extraout_s3;
  undefined8 uVar4;
  
  if (cRam0141bebc == '\0') {
    uVar2 = func_0x00e8e7f8(delta,0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141bebc = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    __this_00 = *(void **)PTR_DAT_0127c7d4;
    method_02 = extraout_r2;
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
      method_02 = extraout_r2_00;
    }
    bVar1 = NGUITools::GetActive(__this_00,go,method_02);
    if ((bVar1) && (__this->scrollWheelFactor != 0.0)) {
      DisableSpring(__this,method_00);
      bVar1 = get_shouldMove(__this,method_01);
      __this->mShouldMove = bVar1;
      f_00 = UnityEngine.Mathf::Sign((void *)0x0,f,(void *)__this->mScroll);
      UnityEngine.Mathf::Sign((void *)0x0,f_00,method);
      if (extraout_r0 == extraout_r0_00) {
        uVar3 = CONCAT44(extraout_r0_00,__this->mScroll);
      }
      else {
        uVar3 = 0;
        __this->mScroll = 0.0;
      }
      uVar4 = FloatVectorMult(CONCAT44(extraout_s3,__this->scrollWheelFactor),
                              CONCAT44(method,method),2,0x20);
      uVar3 = FloatVectorAdd(uVar3,uVar4,2);
      __this->mScroll = (float)uVar3;
    }
  }
  return;
}
