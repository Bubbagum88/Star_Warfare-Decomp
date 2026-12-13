// UIDraggableCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggableCamera__Awake (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x3030c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Awake(UIDraggableCamera *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Camera *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_GameObject *obj;
  void *__this_00;
  System_String *pSVar5;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  
  if (cRam0141be8c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x71);
    cRam0141be8c = '\x01';
    *(undefined4 *)PTR_DAT_0127c8c4 = uVar2;
  }
  pUVar3 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  __this->mCam = pUVar3;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar4;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->rootForBounds,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  __this_00 = *(void **)PTR_DAT_0127c7d4;
  method_00 = extraout_r2;
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    method_00 = extraout_r2_00;
  }
  pSVar5 = NGUITools::GetHierarchy(__this_00,obj,method_00);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar5 = System.String::Concat((void *)0x0,pSVar5,*(System_String **)PTR_DAT_0127c8c4,(void *)0x0)
  ;
  UnityEngine.Debug::LogError((void *)0x0,pSVar5,(UnityEngine_Object *)__this,(void *)0x0);
  if (pcRam01424934 == (code *)0x0) {
    pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424934)(__this,0);
  return;
}
