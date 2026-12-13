// AnimationMixScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AnimationMixScript__Update (AnimationMixScript_o* __this, const MethodInfo* method);
// RVA 0x5b5cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationMixScript::Update(AnimationMixScript *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Animation *pUVar2;
  
  if (cRam0141c3ac == '\0') {
    uVar1 = func_0x00e8f1d0(0xb9);
    *(undefined4 *)PTR_DAT_0127cda4 = uVar1;
    cRam0141c3ac = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Animation *)0x0) {
    pUVar2 = (UnityEngine_Animation *)func_0x00e899f0();
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127cda4;
  if (pcRam01423df8 == (code *)0x0) {
    pcRam01423df8 =
         (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                 ,uVar1,0);
  }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423df8)(pUVar2,uVar1,0x3e99999a,0);
  return;
}
