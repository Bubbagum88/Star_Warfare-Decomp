// LavaScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LavaScript__Start (LavaScript_o* __this, const MethodInfo* method);
// RVA 0x1bf37c

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LavaScript::Start(LavaScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  float extraout_r0;
  int iVar3;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 uVar4;
  UnityEngine_Object *pUVar5;
  Timer *pTVar6;
  TimerInfo *pTVar7;
  TimerInfo *pTVar8;
  UnityEngine_GameObject *pUVar9;
  float fVar10;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (cRam0141e244 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x480);
    *(undefined4 *)PTR_DAT_0127ecc4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x481);
    *(undefined4 *)PTR_DAT_0127ecc8 = uVar4;
    cRam0141e244 = '\x01';
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127ecc4,(void *)0x0);
  pUVar9 = (UnityEngine_GameObject *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar9 = (UnityEngine_GameObject *)pUVar5;
  }
  __this->redLavaPrefab = pUVar9;
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127ecc8,(void *)0x0);
  pUVar9 = (UnityEngine_GameObject *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar9 = (UnityEngine_GameObject *)pUVar5;
  }
  __this->blackLavaPrefab = pUVar9;
  pTVar6 = __this->timer;
  if (pTVar6 == (Timer *)0x0) {
    pTVar6 = (Timer *)func_0x00e899f0();
  }
  pTVar7 = pTVar6->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pTVar8 = (TimerInfo *)0x0;
  if (pTVar7 != (TimerInfo *)0x0) {
    pTVar7->lastDoTime = extraout_r0;
    pTVar8 = pTVar6->info;
  }
  if (pTVar7 != (TimerInfo *)0x0 && pTVar8 != (TimerInfo *)0x0) {
    pTVar8->interval = 2.0;
    pTVar6->start = true;
    return;
  }
  iVar3 = func_0x00e899f0();
  iVar3 = *(int *)(iVar3 + 8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = extraout_r0_00;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (*(char *)(iVar3 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return;
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return;
      }
      fVar10 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
        fVar10 = *(float *)(iVar3 + 8);
      }
      FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar10),2,0x20);
      if (iVar3 != 0) {
        return;
      }
      iVar3 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar4 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar4;
        uVar4 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar3 + 0x10) = 1;
      *(undefined1 *)(iVar3 + 0x11) = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 0x19) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar3);
      return;
    }
    uVar11 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                            CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,0x20);
    if (*(float *)(iVar3 + 0xc) < (float)uVar11) {
      return;
    }
  }
  return;
}
