// TweenPosition - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// TweenPosition_o* TweenPosition__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x2af1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenPosition *
TweenPosition::Begin
          (void *__this,UnityEngine_GameObject *go,float duration,UnityEngine_Vector3 pos,
          void *method)

{
  undefined4 uVar1;
  TweenPosition *pTVar2;
  int iVar3;
  float in_r3;
  float extraout_s0;
  UnityEngine_Vector3 UVar4;
  float in_stack_00000000;
  float in_stack_00000004;
  undefined1 auStack_34 [8];
  UnityEngine_AudioSource *pUStack_2c;
  
  if (cRam0141c14c != '\x01') {
    uVar1 = func_0x00e8e864(0x800000c8);
    *(undefined4 *)PTR_DAT_0127c874 = uVar1;
    cRam0141c14c = '\x01';
    duration = extraout_s0;
  }
  pTVar2 = (TweenPosition *)UITweener::Begin<TweenVolume>((void *)0x0,go,duration,method);
  if (pTVar2 == (TweenPosition *)0x0) {
    iVar3 = func_0x00e899f0();
    *(undefined4 *)(iVar3 + 0x1c) = 1;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pTVar2 = (TweenPosition *)(*pcRam014249f4)(iVar3);
    return pTVar2;
  }
  UVar4 = get_position((TweenPosition *)auStack_34,pTVar2);
  (pTVar2->from).z = (float)pUStack_2c;
  (pTVar2->from).x = (float)auStack_34._0_4_;
  (pTVar2->from).y = (float)auStack_34._4_4_;
  (pTVar2->to).x = in_r3;
  (pTVar2->to).y = in_stack_00000000;
  (pTVar2->to).z = in_stack_00000004;
  if ((float)method <= 0.0) {
    UITweener::Sample((UITweener *)pTVar2,UVar4.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar2,false,(void *)0x0);
  }
  return pTVar2;
}
