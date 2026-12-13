// AutoNeonScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AutoNeonScript__Update (AutoNeonScript_o* __this, const MethodInfo* method);
// RVA 0x18c158

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoNeonScript::Update(AutoNeonScript *__this,void *method)

{
  undefined4 extraout_r0;
  float extraout_r0_00;
  UnityEngine_GameObject *__this_00;
  uint uVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 extraout_s3;
  undefined8 uVar6;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar6 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s3,__this->startTime),2
                         ,0x20);
  if (__this->duration < (float)uVar6) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->startTime = extraout_r0_00;
    pvVar4 = __this->neons;
    if (pvVar4 != (void *)0x0) {
      if ((int)*(uint *)((int)pvVar4 + 0xc) < 2) {
        return;
      }
      uVar5 = __this->startIndex;
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(UnityEngine_GameObject **)((int)pvVar4 + uVar5 * 4 + 0x10);
      if (__this_00 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(__this_00,false,(void *)0x0);
        uVar1 = __this->startIndex;
        uVar5 = __this->inc + uVar1;
        __this->startIndex = uVar5;
        pvVar4 = __this->neons;
        if (pvVar4 != (void *)0x0) {
          uVar3 = *(uint *)((int)pvVar4 + 0xc);
          if (((int)(uVar3 - 1) < (int)uVar5) || (0x7fffffff < uVar5)) {
            __this->startIndex = uVar1;
            __this->inc = -__this->inc;
            uVar5 = uVar1;
          }
          if (uVar3 <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)((int)pvVar4 + uVar5 * 4 + 0x10);
          if (iVar2 != 0) {
            if (pcRam01423e94 == (code *)0x0) {
              pcRam01423e94 =
                   (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
            }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423e94)(iVar2,1);
            return;
          }
        }
      }
    }
    func_0x00e899f0();
  }
  return;
}
