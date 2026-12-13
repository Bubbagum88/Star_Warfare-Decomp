// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__DoContinuousShot (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x368b28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::DoContinuousShot(Earthworm *__this,void *method)

{
  bool bVar1;
  AudioManager *__this_00;
  UnityEngine_AnimationState *pUVar2;
  UnityEngine_AnimationClip *__this_01;
  int iVar3;
  int iVar4;
  int iVar5;
  UnityEngine_Animation *pUVar6;
  Timer *pTVar7;
  UnityEngine_Transform *method_00;
  System_String *pSVar8;
  uint in_fpscr;
  float extraout_s1;
  float extraout_s1_00;
  float angleV;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 unaff_d8;
  UnityEngine_Transform aUStack_630 [128];
  
  if (cRam00e72b54 == '\0') {
    func_0x00b9583c(0xeff);
    cRam00e72b54 = '\x01';
  }
  if (__this->isContinuousShot == false) {
    return;
  }
  pUVar6 = __this->animation;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x114);
  if (pUVar6 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_time(pUVar2,(void *)0x0);
  pUVar6 = __this->animation;
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x114);
  if (pUVar6 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.AnimationState::get_clip(pUVar2,(void *)0x0);
  if (__this_01 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(__this_01,(void *)0x0);
  pTVar7 = __this->continuousShotTimer;
  angleV = extraout_s1;
  if (pTVar7 == (Timer *)0x0) {
    func_0x00bbf674();
    angleV = extraout_s1_00;
  }
  bVar1 = Timer::Ready(pTVar7,(void *)0x0);
  if (bVar1) {
    iVar3 = UnityEngine.Random::Range((void *)0x0,-100,100,(void *)0x0);
    fVar11 = __this->shotHorizontalRange;
    iVar4 = UnityEngine.Random::Range((void *)0x0,-100,100,(void *)0x0);
    iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    fVar9 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (fVar9 * (__this->maxScale - __this->minScale)) / 100.0;
    Shot(__this,__this->minScale + fVar9,angleV,fVar9,(void *)((fVar10 * fVar11) / 100.0));
    pTVar7 = __this->continuousShotTimer;
    if (pTVar7 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar7,(void *)0x0);
  }
  pSVar8 = _DAT_00e71190;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  method_00 = __this->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position(aUStack_630 + 0x81,method_00);
  if (__this_00 == (AudioManager *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  AudioManager::PlaySoundSingleAt(__this_00,pSVar8,pos,(void *)((ulonglong)unaff_d8 >> 0x20));
  return;
}
