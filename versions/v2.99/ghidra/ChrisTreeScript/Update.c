// ChrisTreeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ChrisTreeScript__Update (ChrisTreeScript_o* __this, const MethodInfo* method);
// RVA 0x256bc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChrisTreeScript::Update(ChrisTreeScript *__this,void *method)

{
  short sVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  VSBattleInformation *pVVar2;
  void *pvVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  Lobby *pLVar6;
  UnityEngine_GameObject *pUVar7;
  uint uVar8;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 eulerAngles;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 eulerAngles_00;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 a_01;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 eulerAngles_01;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 a_02;
  undefined8 extraout_var_09;
  UnityEngine_Vector3 eulerAngles_02;
  undefined8 extraout_var_10;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float fVar11;
  void *apvStack_4c [3];
  
  if (cRam00e726dd == '\0') {
    func_0x00b9583c(0x7de);
    cRam00e726dd = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if ((__this_01 != (GameWorld *)0x0) &&
     (pVVar2 = GameWorld::get_BattleInfo(__this_01,(void *)0x0),
     pVVar2 != (VSBattleInformation *)0x0)) {
    pVVar2 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
    if (pVVar2 == (VSBattleInformation *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = VSBattleInformation::get_TeamScores(pVVar2,(void *)0x0);
    if (pvVar3 != (void *)0x0) {
      iVar9 = 4;
      fVar11 = 0.2;
      while( true ) {
        pvVar3 = __this->BlueTree;
        uVar8 = iVar9 - 4;
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar3 + 0xc) <= (int)uVar8) break;
        pvVar3 = __this->BlueTree;
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (uVar8 == *(int *)((int)pvVar3 + 0xc) - 1U) {
          pvVar3 = __this->BlueTree;
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + iVar9 * 4);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
          a.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          a.y = (float)(int)extraout_var;
          a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          fVar10 = extraout_s3;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            a.x = (float)func_0x00ba83b8();
            a.y = (float)(int)extraout_var_00;
            a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            fVar10 = extraout_s3_00;
          }
          eulerAngles = UnityEngine.Vector3::op_Multiply(apvStack_4c,a,fVar10,(void *)0x0);
          if (pUVar5 == (UnityEngine_Transform *)0x0) {
            eulerAngles.x = (float)func_0x00bbf674();
            eulerAngles.y = (float)(int)extraout_var_01;
            eulerAngles.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          }
          UnityEngine.Transform::Rotate(pUVar5,eulerAngles,apvStack_4c[0]);
        }
        else {
          if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar6 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          sVar1 = Lobby::get_WinValue(pLVar6,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)sVar1,(byte)(in_fpscr >> 0x16) & 3);
          pVVar2 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
          if (pVVar2 == (VSBattleInformation *)0x0) {
            func_0x00bbf674();
          }
          pvVar3 = VSBattleInformation::get_TeamScores(pVVar2,(void *)0x0);
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(int *)((int)pvVar3 + 0xc) == 0) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          if ((int)(fVar11 * fVar10) <= *(int *)((int)pvVar3 + 0x10)) {
            pvVar3 = __this->BlueTree;
            if (pvVar3 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
            }
            pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + iVar9 * 4);
            if (pUVar7 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
            a_00.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
            a_00.y = (float)(int)extraout_var_02;
            a_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            fVar10 = extraout_s3_01;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              a_00.x = (float)func_0x00ba83b8();
              a_00.y = (float)(int)extraout_var_03;
              a_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
              fVar10 = extraout_s3_02;
            }
            eulerAngles_00 = UnityEngine.Vector3::op_Multiply(apvStack_4c,a_00,fVar10,(void *)0x0);
            if (pUVar5 == (UnityEngine_Transform *)0x0) {
              eulerAngles_00.x = (float)func_0x00bbf674();
              eulerAngles_00.y = (float)(int)extraout_var_04;
              eulerAngles_00.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
            }
            UnityEngine.Transform::Rotate(pUVar5,eulerAngles_00,apvStack_4c[0]);
          }
          fVar11 = fVar11 + 0.2;
        }
        iVar9 = iVar9 + 1;
      }
      iVar9 = 4;
      fVar11 = 0.2;
      while( true ) {
        pvVar3 = __this->RedTree;
        uVar8 = iVar9 - 4;
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar3 + 0xc) <= (int)uVar8) break;
        pvVar3 = __this->RedTree;
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (uVar8 == *(int *)((int)pvVar3 + 0xc) - 1U) {
          pvVar3 = __this->RedTree;
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + iVar9 * 4);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
          a_01.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          a_01.y = (float)(int)extraout_var_05;
          a_01.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
          fVar10 = extraout_s3_03;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            a_01.x = (float)func_0x00ba83b8();
            a_01.y = (float)(int)extraout_var_06;
            a_01.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
            fVar10 = extraout_s3_04;
          }
          eulerAngles_01 = UnityEngine.Vector3::op_Multiply(apvStack_4c,a_01,fVar10,(void *)0x0);
          if (pUVar5 == (UnityEngine_Transform *)0x0) {
            eulerAngles_01.x = (float)func_0x00bbf674();
            eulerAngles_01.y = (float)(int)extraout_var_07;
            eulerAngles_01.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
          }
          UnityEngine.Transform::Rotate(pUVar5,eulerAngles_01,apvStack_4c[0]);
        }
        else {
          if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar6 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          sVar1 = Lobby::get_WinValue(pLVar6,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)sVar1,(byte)(in_fpscr >> 0x16) & 3);
          pVVar2 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
          if (pVVar2 == (VSBattleInformation *)0x0) {
            func_0x00bbf674();
          }
          pvVar3 = VSBattleInformation::get_TeamScores(pVVar2,(void *)0x0);
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar3 + 0xc) < 2) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          if ((int)(fVar11 * fVar10) <= *(int *)((int)pvVar3 + 0x14)) {
            pvVar3 = __this->RedTree;
            if (pvVar3 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
            }
            pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + iVar9 * 4);
            if (pUVar7 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
            a_02.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
            a_02.y = (float)(int)extraout_var_08;
            a_02.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
            fVar10 = extraout_s3_05;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              a_02.x = (float)func_0x00ba83b8();
              a_02.y = (float)(int)extraout_var_09;
              a_02.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
              fVar10 = extraout_s3_06;
            }
            eulerAngles_02 = UnityEngine.Vector3::op_Multiply(apvStack_4c,a_02,fVar10,(void *)0x0);
            if (pUVar5 == (UnityEngine_Transform *)0x0) {
              eulerAngles_02.x = (float)func_0x00bbf674();
              eulerAngles_02.y = (float)(int)extraout_var_10;
              eulerAngles_02.z = (float)(int)((ulonglong)extraout_var_10 >> 0x20);
            }
            UnityEngine.Transform::Rotate(pUVar5,eulerAngles_02,apvStack_4c[0]);
          }
          fVar11 = fVar11 + 0.2;
        }
        iVar9 = iVar9 + 1;
      }
    }
  }
  return;
}
