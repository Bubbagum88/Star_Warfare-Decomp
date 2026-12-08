// LavaScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LavaScript___ctor (LavaScript_o* __this, const MethodInfo* method);
// RVA 0x1bf324

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LavaScript::_ctor(LavaScript *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141e240 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    method = (void *)0x1;
    cRam0141e240 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar1,method);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->timer = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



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



// void LavaScript__Update (LavaScript_o* __this, const MethodInfo* method);
// RVA 0x1bf454

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LavaScript::Update(LavaScript *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  int iVar3;
  undefined4 uVar4;
  Timer *__this_00;
  UnityEngine_Object *original;
  undefined8 uVar5;
  undefined4 extraout_s3;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar12;
  undefined4 extraout_s3_00;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float x;
  undefined1 auVar10 [16];
  UnityEngine_Quaternion UVar11;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float z;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 uVar13;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar14;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [16];
  void *apvStack_7c [3];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [20];
  undefined4 uStack_50;
  undefined1 auStack_4c [24];
  void *apvStack_34 [3];
  
  if (__this->timer != (Timer *)0x0) {
    bVar1 = Timer::Ready(__this->timer,(void *)0x0);
    if (!bVar1) {
      return;
    }
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_localScale((UnityEngine_Transform *)apvStack_34,pUVar2);
      uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        auVar6._0_12_ =
             UnityEngine.Transform::get_localScale
                       ((UnityEngine_Transform *)(auStack_4c + 0xc),pUVar2);
        auVar6._12_4_ = extraout_s3;
        auVar7._4_12_ = auVar6._4_12_;
        auVar7._0_4_ = auStack_4c._12_4_;
        uVar12 = FloatVectorMult(CONCAT44(uVar4,apvStack_34[0]),0xbf000000bf000000,2,0x20);
        uVar5 = FloatVectorMult(auVar7._0_8_,0x3f0000003f000000,2,0x20);
        UnityEngine.Random::Range
                  ((void *)0x0,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),(void *)uVar12);
        pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_4c,pUVar2);
          pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0)
          ;
          if (pUVar2 != (UnityEngine_Transform *)0x0) {
            auVar8._0_12_ =
                 UnityEngine.Transform::get_localScale
                           ((UnityEngine_Transform *)(auStack_64 + 0xc),pUVar2);
            auVar8._12_4_ = extraout_s3_00;
            auVar9._4_12_ = auVar8._4_12_;
            auVar9._0_4_ = uStack_50;
            uVar12 = FloatVectorMult(CONCAT44(uVar4,auStack_4c._8_4_),0xbf000000bf000000,2,0x20);
            uVar5 = FloatVectorMult(auVar9._0_8_,0x3f0000003f000000,2,0x20);
            UnityEngine.Random::Range
                      ((void *)0x0,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),(void *)uVar12);
            pUVar2 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this,(void *)0x0);
            if (pUVar2 != (UnityEngine_Transform *)0x0) {
              auVar10._0_12_ =
                   UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_64,pUVar2);
              auVar10._12_4_ = x;
              uStack_6c = 0;
              uStack_70 = 0;
              uStack_68 = 0;
              UnityEngine.Vector3::_ctor(auVar10._0_12_,x,y,z,&uStack_70);
              b.x = auVar10._12_4_;
              b.y = (float)extraout_s4;
              b.z = extraout_s5;
              UnityEngine.Vector3::op_Addition(apvStack_7c,auVar10._0_12_,b,(void *)0x0);
              iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
              if (iVar3 < 0x32) {
                original = (UnityEngine_Object *)__this->redLavaPrefab;
                UVar11 = UnityEngine.Quaternion::get_identity(auStack_8c,(void *)0x0);
                uVar4 = extraout_s4_01;
                uVar13 = extraout_s5_01;
                uVar14 = extraout_s6_00;
              }
              else {
                original = (UnityEngine_Object *)__this->blackLavaPrefab;
                UVar11 = UnityEngine.Quaternion::get_identity(auStack_9c,(void *)0x0);
                uVar4 = extraout_s4_00;
                uVar13 = extraout_s5_00;
                uVar14 = extraout_s6;
              }
              rotation.x = UVar11.w;
              rotation.y = (float)uVar4;
              rotation.w = (float)uVar14;
              rotation.z = (float)uVar13;
              UnityEngine.Object::Instantiate
                        ((void *)0x0,original,UVar11._0_12_,rotation,apvStack_7c[0]);
              if (__this->timer != (Timer *)0x0) {
                Timer::Do(__this->timer,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e248 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    cRam0141e248 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar4);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)(iVar3 + 0x10) = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



