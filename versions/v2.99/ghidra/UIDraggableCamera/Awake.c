// UIDraggableCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggableCamera__Awake (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x4aa648

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Awake(UIDraggableCamera *__this,void *method)

{
  bool bVar1;
  UISprite *pUVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_GameObject *obj;
  System_String *pSVar4;
  code *pcVar5;
  undefined4 uVar6;
  UnityEngine_Object *x;
  
  if (cRam00e72f27 == '\0') {
    func_0x00b9583c(0x2c44);
    cRam00e72f27 = '\x01';
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e681e8);
  __this->mCam = (UnityEngine_Camera *)pUVar2;
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar3;
  x = (UnityEngine_Object *)__this->rootForBounds;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = NGUITools::GetHierarchy((void *)0x0,obj,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = System.String::Concat((void *)0x0,pSVar4,_DAT_00e72028,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::LogError((void *)0x0,pSVar4,(UnityEngine_Object *)__this,(void *)0x0);
  if (pcRam00e74c7c == (code *)0x0) {
    pcVar5 = (code *)func_0x00bebd04(&UNK_00c4556c);
    if (pcVar5 == (code *)0x0) {
      uVar6 = func_0x00bc07f0(&UNK_00c4556c);
      func_0x00bbf534(uVar6,0);
    }
    pcRam00e74c7c = pcVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x00919858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74c7c)(__this,0);
  return;
}
