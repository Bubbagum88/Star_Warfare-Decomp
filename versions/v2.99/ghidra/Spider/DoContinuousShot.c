// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__DoContinuousShot (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e25f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::DoContinuousShot(Spider *__this,void *method)

{
  uint uVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  byte bVar4;
  bool bVar5;
  UnityEngine_AnimationState *pUVar6;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_00;
  int iVar7;
  int iVar8;
  int iVar9;
  AudioManager *__this_01;
  UnityEngine_Animation *pUVar10;
  Timer *pTVar11;
  System_String *pSVar12;
  UnityEngine_Transform *method_00;
  uint in_fpscr;
  undefined8 extraout_var;
  undefined1 auVar13 [12];
  ulonglong extraout_var_00;
  ulonglong extraout_var_01;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_02;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 unaff_d8;
  UnityEngine_Transform aUStack_630 [128];
  
  if (cRam00e724cc == '\0') {
    func_0x00b9583c(0x2686);
    cRam00e724cc = '\x01';
  }
  if (__this->isContinuousShot == false) {
    return;
  }
  pUVar10 = __this->animation;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar12 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc4);
  if (pUVar10 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.Animation::get_Item(pUVar10,pSVar12,(void *)0x0);
  if (pUVar6 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_time(pUVar6,(void *)0x0);
  pUVar10 = __this->animation;
  pSVar12 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc4);
  if (pUVar10 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.Animation::get_Item(pUVar10,pSVar12,(void *)0x0);
  if (pUVar6 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.AnimationState::get_clip(pUVar6,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
  auVar13._4_8_ = extraout_var;
  auVar13._0_4_ = extraout_r0_00;
  pTVar11 = __this->fastShotTimer;
  fVar15 = extraout_r0 / extraout_r0_00;
  if (pTVar11 == (Timer *)0x0) {
    func_0x00bbf674();
    auVar2._8_4_ = 0;
    auVar2._0_8_ = extraout_var_00;
    auVar13 = auVar2 << 0x20;
  }
  bVar5 = Timer::Ready(pTVar11,(void *)0x0);
  in_fpscr = in_fpscr & 0xfffffff;
  if ((0.57 <= fVar15) || (!bVar5)) {
    pTVar11 = __this->slowShotTimer;
    if (pTVar11 == (Timer *)0x0) {
      func_0x00bbf674();
      auVar3._8_4_ = 0;
      auVar3._0_8_ = extraout_var_01;
      auVar13 = auVar3 << 0x20;
    }
    bVar5 = Timer::Ready(pTVar11,(void *)0x0);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar15 < 0.57) << 0x1f | (uint)(fVar15 == 0.57) << 0x1e;
    in_fpscr = uVar1 | (uint)NAN(fVar15) << 0x1c;
    bVar4 = (byte)(uVar1 >> 0x18);
    if (((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) || (!bVar5))
    goto LAB_001f2878;
  }
  iVar7 = UnityEngine.Random::Range((void *)0x0,-100,100,(void *)0x0);
  fVar16 = __this->shotHorizontalRange;
  iVar8 = UnityEngine.Random::Range((void *)0x0,-100,100,(void *)0x0);
  iVar9 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  fVar15 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
  fVar14 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
  fVar15 = (fVar15 * (__this->maxScale - __this->minScale)) / 100.0;
  Shot(__this,__this->minScale + fVar15,auVar13._4_4_,fVar15,(void *)((fVar14 * fVar16) / 100.0));
  pTVar11 = __this->slowShotTimer;
  if (pTVar11 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  Timer::Do(pTVar11,(void *)0x0);
  pTVar11 = __this->fastShotTimer;
  if (pTVar11 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  Timer::Do(pTVar11,(void *)0x0);
LAB_001f2878:
  pSVar12 = _DAT_00e71b90;
  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  method_00 = __this->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position(aUStack_630 + 0x81,method_00);
  if (__this_01 == (AudioManager *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var_02;
    pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  AudioManager::PlaySoundSingleAt(__this_01,pSVar12,pos,(void *)((ulonglong)unaff_d8 >> 0x20));
  return;
}
