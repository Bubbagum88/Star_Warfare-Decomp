// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__DoRageContinuousShot (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x113f64

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::DoRageContinuousShot(Earthworm *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 uVar7;
  TimerInfo *pTVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  float fVar10;
  undefined8 unaff_d8;
  float fVar11;
  undefined8 unaff_d9;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  if (__this->isContinuousShot != false) {
    if (__this->rageContinuousShotTimer != (Timer *)0x0) {
      bVar3 = Timer::Ready(__this->rageContinuousShotTimer,(void *)0x0);
      if (!bVar3) {
        return;
      }
      iVar4 = UnityEngine.Random::Range((void *)0x0,-100,100,(void *)0x0);
      fVar10 = __this->rageShotHorizontalRange;
      iVar5 = UnityEngine.Random::Range((void *)0x0,-100,100,(void *)0x0);
      fVar11 = __this->rageShotVerticalRange;
      iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      uVar9 = CONCAT44(extraout_s1,__this->rageMinScale);
      uVar12 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar14 = FloatVectorSub(CONCAT44(extraout_s3,__this->rageMaxScale),uVar9,2,0x20);
      uVar15 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      uVar13 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar14 = FloatVectorMult(uVar12,uVar14,2,0x20);
      uVar15 = FloatVectorMult(uVar15,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar10),2,0x20);
      FloatVectorMult(uVar13,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar11),2,0x20);
      fVar10 = (float)uVar14 / 100.0;
      uVar9 = FloatVectorAdd(uVar9,CONCAT44((int)((ulonglong)uVar14 >> 0x20),fVar10),2);
      Shot(__this,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),fVar10,
           (void *)((float)uVar15 / 100.0));
      if (__this->rageContinuousShotTimer != (Timer *)0x0) {
        pTVar8 = __this->rageContinuousShotTimer->info;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (pTVar8 != (TimerInfo *)0x0) {
          pTVar8->lastDoTime = extraout_r0;
          return;
        }
        iVar4 = func_0x00e899f0();
        if (*(char *)(iVar4 + 0xc) != '\0') {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 == 0) {
            iVar4 = func_0x00e899f0();
            if (*(int *)(iVar4 + 8) != 0) {
              return;
            }
            iVar4 = func_0x00e899f0(0);
            if (*(char *)(iVar4 + 0xc) == '\0') {
              return;
            }
            fVar10 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar4 = *(int *)(iVar4 + 8);
            if (iVar4 != 0) {
              uVar12 = CONCAT44(extraout_r0_01,extraout_r0_01);
              fVar10 = *(float *)(iVar4 + 8);
            }
            FloatVectorSub(uVar12,CONCAT44(extraout_s1_01,fVar10),2,0x20);
            if (iVar4 != 0) {
              return;
            }
            iVar4 = func_0x00e899f0();
            if (cRam0141dc80 == '\0') {
              uVar7 = func_0x00e8f1d0(0x3d9);
              *(undefined4 *)PTR_DAT_0127e770 = uVar7;
              uVar7 = func_0x00e8f1d0(0x130);
              *(undefined4 *)PTR_DAT_0127cf80 = uVar7;
              cRam0141dc80 = '\x01';
            }
            puVar2 = PTR_DAT_0127e770;
            *(undefined1 *)(iVar4 + 0x10) = 1;
            *(undefined1 *)(iVar4 + 0x11) = 1;
            *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
            *(undefined1 *)(iVar4 + 0x18) = 1;
            *(undefined1 *)(iVar4 + 0x19) = 1;
            *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
            puVar1 = PTR_DAT_0127cf80;
            *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
            *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
            if (pcRam014249f4 == (code *)0x0) {
              pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
            }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam014249f4)(iVar4);
            return;
          }
          uVar12 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                  CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 8)),2,0x20);
          if (*(float *)(iVar4 + 0xc) < (float)uVar12) {
            return;
          }
        }
        return;
      }
    }
    func_0x00e899f0();
  }
  return;
}
