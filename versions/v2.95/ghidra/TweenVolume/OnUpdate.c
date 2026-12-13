// TweenVolume - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TweenVolume__OnUpdate (TweenVolume_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x43abc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenVolume::OnUpdate(TweenVolume *__this,float factor,bool isFinished,void *method)

{
  float extraout_r0;
  UnityEngine_AudioSource *__this_00;
  undefined4 in_s1;
  undefined8 in_d1;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = FloatVectorSub(0x3f8000003f800000,(ulonglong)CONCAT14(isFinished,(uint)isFinished),2,0x20)
  ;
  uVar2 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d1 >> 0x20),__this->to),
                          (ulonglong)CONCAT14(isFinished,(uint)isFinished),2,0x20);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(in_s1,__this->from),2,0x20);
  uVar1 = FloatVectorAdd(uVar1,uVar2,2);
  set_volume(__this,(float)uVar1,(void *)(float)uVar1);
  __this_00 = __this->mSource;
  if (__this_00 == (UnityEngine_AudioSource *)0x0) {
    func_0x00e899f0();
  }
  UnityEngine.AudioSource::get_volume(__this_00,(void *)0x0);
  if (pcRam01424934 == (code *)0x0) {
    pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424934)(__this_00,0.01 < extraout_r0);
  return;
}
