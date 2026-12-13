// TweenOrthoSize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TweenOrthoSize__OnUpdate (TweenOrthoSize_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x42dcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenOrthoSize::OnUpdate(TweenOrthoSize *__this,float factor,bool isFinished,void *method)

{
  UnityEngine_Camera *pUVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  pUVar1 = get_cachedCamera(__this,(void *)(uint)isFinished);
  uVar3 = extraout_s3;
  uVar2 = extraout_s1;
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    pUVar1 = (UnityEngine_Camera *)func_0x00e899f0();
    uVar3 = extraout_s3_00;
    uVar2 = extraout_s1_00;
  }
  uVar4 = (ulonglong)CONCAT14(isFinished,(void *)(uint)isFinished);
  uVar6 = FloatVectorSub(0x3f8000003f800000,uVar4,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(uVar3,__this->to),uVar4,2,0x20);
  uVar6 = FloatVectorMult(uVar6,CONCAT44(uVar2,__this->from),2,0x20);
  uVar5 = FloatVectorAdd(uVar5,uVar6,2);
  if (pcRam01424958 == (code *)0x0) {
    pcRam01424958 =
         (code *)func_0x00e8c184("UnityEngine.Camera::set_orthographicSize(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424958)(pUVar1,(int)uVar5);
  return;
}
