// FLyGrenadeFindTargetResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FLyGrenadeFindTargetResponse__ReadData (FLyGrenadeFindTargetResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b3830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FLyGrenadeFindTargetResponse::ReadData
               (FLyGrenadeFindTargetResponse *__this,void *data,void *method)

{
  undefined1 uVar1;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 __this_00;
  undefined8 uVar2;
  byte bVar3;
  bool bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined4 uVar8;
  BytesBuffer *__this_01;
  int iVar9;
  int iVar10;
  GameApp *__this_02;
  GameWorld *__this_03;
  RemotePlayer *__this_04;
  void *pvVar11;
  UnityEngine_Object *x;
  FlyGrenadeShotScript *__this_05;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  BytesBuffer *pBStack_3c;
  void *pvStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141e0bc == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar8;
    cRam0141e0bc = '\x01';
  }
  __this_01 = (BytesBuffer *)func_0x00e919f4(uVar8);
  BytesBuffer::_ctor(__this_01,data,(void *)0x0);
  if (__this_01 != (BytesBuffer *)0x0) {
    iVar9 = BytesBuffer::ReadInt(__this_01,(void *)0x0);
    __this->ownerId = iVar9;
    bVar3 = BytesBuffer::ReadByte(__this_01,(void *)0x0);
    __this->id = bVar3;
    iVar9 = BytesBuffer::ReadInt(__this_01,(void *)0x0);
    __this->targetId = iVar9;
    sVar5 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    sVar6 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    sVar7 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    uStack_24 = 0;
    uStack_28 = 0;
    uVar2 = FixedToFP(CONCAT44((int)sVar5,(int)sVar5),0,0,0,0x20);
    uStack_20 = 0.0;
    uVar12 = FixedToFP(CONCAT44((int)sVar6,(int)sVar6),0,0,0,0x20);
    uStack_2c = 0;
    uVar13 = FixedToFP(CONCAT44((int)sVar7,(int)sVar7),0,0,0,0x20);
    __this_00.y = 10.0;
    __this_00.x = (float)uVar13 / 10.0;
    __this_00.z = (float)uVar2;
    UnityEngine.Vector3::_ctor
              (__this_00,(float)((ulonglong)uVar2 >> 0x20),(float)uVar12 / 10.0,
               (float)((ulonglong)uVar12 >> 0x20),&uStack_28);
    (__this->pos).z = uStack_20;
    (__this->pos).x = (float)uStack_28;
    (__this->pos).y = (float)uStack_24;
    return;
  }
  iVar9 = func_0x00e899f0();
  uStack_30 = 0x1b7933;
  uStack_40 = 0x141e0bc;
  pBStack_3c = __this_01;
  pvStack_38 = data;
  iStack_34 = (int)register0x00000054 + -8;
  if (cRam0141e0c0 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141e0c0 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 != (GameApp *)0x0) {
    __this_03 = GameApp::GetGameWorld(__this_02,(void *)0x0);
    if (((__this_03 == (GameWorld *)0x0) ||
        (__this_04 = GameWorld::GetRemotePlayerByUserID(__this_03,*(int *)(iVar9 + 0xc),(void *)0x0)
        , __this_04 == (RemotePlayer *)0x0)) ||
       (pvVar11 = Player::get_FlyGrenadeDic((Player *)__this_04,(void *)0x0), pvVar11 == (void *)0x0
       )) {
      return;
    }
    pvVar11 = Player::get_FlyGrenadeDic((Player *)__this_04,(void *)0x0);
    if (pvVar11 != (void *)0x0) {
      uVar1 = *(undefined1 *)(iVar9 + 0x10);
      func_0x00e97d5c(&uStack_48,0x13);
      iVar10 = (*(code *)*puStack_44)(uStack_48,uVar1);
      if (iVar10 != 1) {
        return;
      }
      pvVar11 = Player::get_FlyGrenadeDic((Player *)__this_04,(void *)0x0);
      if (pvVar11 != (void *)0x0) {
        uVar1 = *(undefined1 *)(iVar9 + 0x10);
        func_0x00e97d5c(&uStack_48,0x14);
        x = (UnityEngine_Object *)(*(code *)*puStack_44)(uStack_48,uVar1);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar4) {
          return;
        }
        pvVar11 = Player::get_FlyGrenadeDic((Player *)__this_04,(void *)0x0);
        if (pvVar11 != (void *)0x0) {
          uVar1 = *(undefined1 *)(iVar9 + 0x10);
          func_0x00e97d5c(&uStack_48,0x14);
          __this_05 = (FlyGrenadeShotScript *)(*(code *)*puStack_44)(uStack_48,uVar1);
          if (__this_05 != (FlyGrenadeShotScript *)0x0) {
            pos.y = (float)extraout_s1;
            pos.x = (float)extraout_s0;
            pos.z = extraout_s2;
            FlyGrenadeShotScript::OnChangeTarget
                      (__this_05,*(int *)(iVar9 + 0x14),pos,*(void **)(iVar9 + 0x18));
            return;
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  if (cRam0141e0c4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar8;
    uVar8 = func_0x00e8e864(0x80000175);
    *(undefined4 *)PTR_DAT_0127df00 = uVar8;
    cRam0141e0c4 = '\x01';
  }
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127df00);
  *(void **)(iVar9 + 0x30) = pvVar11;
  return;
}
