// RocketGeneratorScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RocketGeneratorScript__Update (RocketGeneratorScript_o* __this, const MethodInfo* method);
// RVA 0x1bfdb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketGeneratorScript::Update(RocketGeneratorScript *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Transform *__this_00;
  UnityEngine_SpriteRenderer *pUVar3;
  Timer *__this_01;
  UnityEngine_Object *pUVar4;
  UnityEngine_Quaternion UVar5;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_38 [16];
  void *apvStack_28 [3];
  
  if (cRam0141e25c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e864(0x800001d7);
    *(undefined4 *)PTR_DAT_0127eb3c = uVar2;
    cRam0141e25c = '\x01';
  }
  if (__this->timer != (Timer *)0x0) {
    bVar1 = Timer::Ready(__this->timer,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (__this->A1 != (UnityEngine_Transform *)0x0) {
      pUVar4 = (UnityEngine_Object *)__this->rocketPrefab;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_28,__this->A1);
      UVar5 = UnityEngine.Quaternion::get_identity(auStack_38,(void *)0x0);
      rotation.x = UVar5.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      pUVar4 = UnityEngine.Object::Instantiate
                         ((void *)0x0,pUVar4,UVar5._0_12_,rotation,apvStack_28[0]);
      if ((((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750))
          && (pUVar4 != (UnityEngine_Object *)0x0)) &&
         (__this_00 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)pUVar4,(void *)0x0),
         __this_00 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::LookAt(__this_00,__this->A2,(void *)0x0);
        pUVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)pUVar4,*(void **)PTR_DAT_0127eb3c);
        __this_01 = (Timer *)0x0;
        if (pUVar3 != (UnityEngine_SpriteRenderer *)0x0) {
          pUVar3[1].klass = __this->A1;
          pUVar3[1].monitor = __this->A2;
          __this_01 = __this->timer;
        }
        if (pUVar3 != (UnityEngine_SpriteRenderer *)0x0 && __this_01 != (Timer *)0x0) {
          Timer::Do(__this_01,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar2);
  return;
}
