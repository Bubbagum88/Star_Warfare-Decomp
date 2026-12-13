// SpiderSlimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpiderSlimeScript__PlayBubbleEffect (SpiderSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x136244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSlimeScript::PlayBubbleEffect(SpiderSlimeScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *method_00;
  UnityEngine_Object *pUVar5;
  UnityEngine_SpriteRenderer *y;
  undefined4 uVar6;
  UnityEngine_GameObject *__this_00;
  int iVar7;
  int iVar8;
  GameApp *__this_01;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  PlayerSkill *__this_04;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  System_String *path;
  UnityEngine_Component *__this_05;
  int iVar9;
  float fVar10;
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar13 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 in_d16;
  undefined8 uVar14;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_3c [16];
  void *apvStack_2c [3];
  
  if (cRam0141d450 == '\x01') {
    path = *(System_String **)PTR_DAT_0127ddd0;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar6;
    path = (System_String *)func_0x00e8f1d0(0x273);
    *(System_String **)PTR_DAT_0127ddd0 = path;
    cRam0141d450 = '\x01';
  }
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar5 = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar5 = pUVar4;
  }
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (method_00 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_2c,method_00);
    UVar11 = UnityEngine.Quaternion::get_identity(auStack_3c,(void *)0x0);
    rotation.x = UVar11.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar5 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar5,UVar11._0_12_,rotation,apvStack_2c[0]);
    if (((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar5 != (UnityEngine_Object *)0x0)) {
      y = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    ((UnityEngine_GameObject *)pUVar5,*(void **)PTR_DAT_0127db68);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)y,(void *)0x0);
      if (!bVar3) {
        return;
      }
      if (y != (UnityEngine_SpriteRenderer *)0x0) {
        y[1].klass = (void *)__this->disappearTime;
        return;
      }
    }
  }
  uVar14 = func_0x00e899f0();
  __this_05 = (UnityEngine_Component *)((ulonglong)uVar14 >> 0x20);
  iVar9 = (int)uVar14;
  if (cRam0141d448 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141d448 = '\x01';
  }
  if (*(Timer **)(iVar9 + 0x20) != (Timer *)0x0) {
    bVar3 = Timer::Ready(*(Timer **)(iVar9 + 0x20),(void *)0x0);
    if (!bVar3) {
      return;
    }
    if ((__this_05 != (UnityEngine_Component *)0x0) &&
       (__this_00 = UnityEngine.Component::get_gameObject(__this_05,(void *)0x0),
       __this_00 != (UnityEngine_GameObject *)0x0)) {
      iVar7 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
      puVar1 = PTR_DAT_0127cc1c;
      iVar8 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar1;
      }
      if (iVar7 != *(int *)(*(int *)(iVar8 + 0x50) + 0x14)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((__this_01 != (GameApp *)0x0) &&
           (__this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0), __this_02 != (GameWorld *)0x0)
           ) && (__this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0),
                __this_03 != (LocalPlayer *)0x0)) &&
         (__this_04 = Player::GetSkills((Player *)__this_03,(void *)0x0),
         __this_04 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(__this_04,0x1b,(void *)0x0);
        if (extraout_r0 <= 0.0) {
          Player::OnHit((Player *)__this_03,*(int *)(iVar9 + 0x10),(void *)0x0);
        }
        if (*(int *)(iVar9 + 0x20) != 0) {
          iVar9 = *(int *)(*(int *)(iVar9 + 0x20) + 8);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (iVar9 != 0) {
            *(undefined4 *)(iVar9 + 8) = extraout_r0_00;
            return;
          }
          iVar9 = func_0x00e899f0();
          if (*(char *)(iVar9 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar9 = *(int *)(iVar9 + 8);
            if (iVar9 == 0) {
              iVar9 = func_0x00e899f0();
              if (*(int *)(iVar9 + 8) != 0) {
                return;
              }
              iVar9 = func_0x00e899f0(0);
              if (*(char *)(iVar9 + 0xc) == '\0') {
                return;
              }
              fVar10 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar9 = *(int *)(iVar9 + 8);
              if (iVar9 != 0) {
                in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
                fVar10 = *(float *)(iVar9 + 8);
              }
              auVar13._4_12_ = extraout_var_00;
              auVar13._0_4_ = fVar10;
              FloatVectorSub(in_d16,auVar13._0_8_,2,0x20);
              if (iVar9 != 0) {
                return;
              }
              iVar9 = func_0x00e899f0();
              if (cRam0141dc80 == '\0') {
                uVar6 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar6;
                uVar6 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar9 + 0x10) = 1;
              *(undefined1 *)(iVar9 + 0x11) = 1;
              *(undefined4 *)(iVar9 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar9 + 0x18) = 1;
              *(undefined1 *)(iVar9 + 0x19) = 1;
              *(undefined4 *)(iVar9 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar9);
              return;
            }
            auVar12._0_4_ = *(undefined4 *)(iVar9 + 8);
            auVar12._4_12_ = extraout_var;
            uVar14 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar12._0_8_,2,0x20);
            if (*(float *)(iVar9 + 0xc) < (float)uVar14) {
              return;
            }
          }
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
