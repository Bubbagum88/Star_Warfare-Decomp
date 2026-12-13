// UINumber - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINumber__Update (UINumber_o* __this, const MethodInfo* method);
// RVA 0x23d8c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::Update(UINumber *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *target;
  undefined4 extraout_r0;
  int iVar2;
  UnityEngine_Transform *unaff_r5;
  void *unaff_r6;
  undefined4 extraout_s3;
  undefined8 uVar3;
  undefined1 auStack_ae [142];
  UINumber *pUStack_20;
  UnityEngine_Transform *pUStack_1c;
  undefined1 *puStack_18;
  
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 != (UnityEngine_GameObject *)0x0) {
    unaff_r5 = UnityEngine.GameObject::get_transform(pUVar1,(void *)0x0);
    __this_00 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_00 != (UnityEngine_Camera *)0x0) &&
       (target = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_00,(void *)0x0),
       unaff_r5 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::LookAt(unaff_r5,target,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar3 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                             CONCAT44(extraout_s3,__this->startTime),2,0x20);
      if ((float)uVar3 <= 1.3) {
        return;
      }
      pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar1 != (UnityEngine_GameObject *)0x0) {
        if (pcRam01423e94 == (code *)0x0) {
          pcRam01423e94 =
               (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423e94)(pUVar1,0);
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  __this[4].monitor = unaff_r6;
  puStack_18 = auStack_ae;
  *(undefined1 *)(iVar2 + 0x19) = 1;
  pUStack_20 = __this;
  pUStack_1c = unaff_r5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}
