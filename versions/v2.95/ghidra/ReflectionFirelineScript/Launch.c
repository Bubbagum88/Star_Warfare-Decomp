// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReflectionFirelineScript__Launch (ReflectionFirelineScript_o* __this, const MethodInfo* method);
// RVA 0xc73a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::Launch(ReflectionFirelineScript *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  void *message;
  
  if (cRam0141cae8 == '\x01') {
    message = *(void **)PTR_DAT_0127d510;
  }
  else {
    message = (void *)func_0x00e8f1d0(0x62f);
    *(void **)PTR_DAT_0127d510 = message;
    cRam0141cae8 = '\x01';
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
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
