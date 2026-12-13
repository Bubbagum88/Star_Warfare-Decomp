// GrenadePhysicsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GrenadePhysicsScript__Update (GrenadePhysicsScript_o* __this, const MethodInfo* method);
// RVA 0xb34d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadePhysicsScript::Update(GrenadePhysicsScript *__this,void *method)

{
  undefined4 extraout_r0;
  UnityEngine_GameObject *pUVar1;
  undefined4 extraout_s3;
  undefined8 uVar2;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s3,__this->createdTime)
                         ,2,0x20);
  if ((float)uVar2 <= __this->life) {
    return;
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pcRam01424a80 == (code *)0x0) {
    pcRam01424a80 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyObject(UnityEngine.Object,System.Single)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a80)(pUVar1,0);
  return;
}
