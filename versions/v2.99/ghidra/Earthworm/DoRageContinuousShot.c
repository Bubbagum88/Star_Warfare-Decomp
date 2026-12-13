// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__DoRageContinuousShot (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x368d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::DoRageContinuousShot(Earthworm *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  int iVar2;
  int iVar3;
  int iVar4;
  TimerInfo *pTVar5;
  Timer *pTVar6;
  uint in_fpscr;
  float angleV;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (__this->isContinuousShot != false) {
    pTVar6 = __this->rageContinuousShotTimer;
    if (pTVar6 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Timer::Ready(pTVar6,(void *)0x0);
    if (bVar1) {
      iVar2 = UnityEngine.Random::Range((void *)0x0,-100,100,(void *)0x0);
      fVar9 = __this->rageShotHorizontalRange;
      iVar3 = UnityEngine.Random::Range((void *)0x0,-100,100,(void *)0x0);
      iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      fVar7 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = (fVar7 * (__this->rageMaxScale - __this->rageMinScale)) / 100.0;
      Shot(__this,__this->rageMinScale + fVar7,angleV,fVar7,(void *)((fVar8 * fVar9) / 100.0));
      pTVar6 = __this->rageContinuousShotTimer;
      if (pTVar6 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      pTVar5 = pTVar6->info;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (pTVar5 == (TimerInfo *)0x0) {
        func_0x00bbf674();
      }
      pTVar5->lastDoTime = extraout_r0;
      return;
    }
  }
  return;
}
