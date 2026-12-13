// JoinRoomResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void JoinRoomResponse__ProcessRobotLogic (JoinRoomResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1a97e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoinRoomResponse::ProcessRobotLogic(JoinRoomResponse *__this,Robot *robot,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  System_String *str0;
  System_String *str2;
  undefined4 *unaff_r4;
  System_String *pSVar7;
  undefined4 uVar8;
  undefined4 unaff_r8;
  undefined1 auStackY_30 [20];
  
  if (cRam0141df14 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar3;
    uVar3 = func_0x00e8f1d0(1099);
    *(undefined4 *)PTR_DAT_0127ea9c = uVar3;
    uVar3 = func_0x00e8f1d0(0x44c);
    cRam0141df14 = '\x01';
    *(undefined4 *)PTR_DAT_0127eaa0 = uVar3;
  }
  if (robot == (Robot *)0x0) {
    iVar4 = func_0x00e899f0();
    if (cRam0141df18 == '\0') {
      uVar3 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
      uVar3 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
      cRam0141df18 = '\x01';
    }
    puVar2 = PTR_DAT_0127cb44;
    iVar5 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
    uVar8 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar8);
    uVar3 = func_0x00e860a0(uVar8,uVar3);
    *(undefined4 *)(iVar4 + 0x10) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 0x14) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,0x2f);
    *(undefined4 *)(iVar4 + 0x18) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x34);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 0x1c) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 0x20) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 0x24) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 0x28) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 0x2c) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 0x30) = uVar3;
    puVar6 = *(undefined1 **)(*(int *)puVar2 + 0x50);
    *(undefined1 *)(iVar4 + 0x34) = *puVar6;
    uVar8 = *(undefined4 *)puVar1;
    uVar3 = *(undefined4 *)(puVar6 + 0x6c);
    func_0x00e87108(uVar8);
    uVar3 = func_0x00e860a0(uVar8,uVar3);
    *(undefined4 *)(iVar4 + 0x5c) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 0x60) = uVar3;
    uVar3 = *(undefined4 *)puVar1;
    uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
    func_0x00e87108(uVar3);
    uVar3 = func_0x00e860a0(uVar3,uVar8);
    *(undefined4 *)(iVar4 + 100) = uVar3;
    return;
  }
  if (__this->roomID == -1) {
    pSVar7 = robot->userName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    str2 = *(System_String **)PTR_DAT_0127eaa0;
    str0 = *(System_String **)PTR_DAT_0127ea98;
  }
  else {
    Robot::SetState(robot,robot->InRoomState,(void *)0x0);
    pSVar7 = robot->userName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    str2 = *(System_String **)PTR_DAT_0127ea9c;
    str0 = *(System_String **)PTR_DAT_0127ea98;
  }
  pSVar7 = System.String::Concat((void *)0x0,str0,pSVar7,str2,(void *)0x0);
  if (cRam01424638 == '\0') {
    uVar3 = func_0x00e8f1d0(0x7c5,pSVar7,0);
    *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
    cRam01424638 = '\x01';
  }
  if (pSVar7 == (System_String *)0x0) {
    uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
  }
  else {
    func_0x00e97d5c(auStackY_30 + 0x18,3,pSVar7);
    uVar3 = (*(code *)*unaff_r4)(unaff_r8);
  }
  if (pcRam014249d8 == (code *)0x0) {
    pcRam014249d8 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                );
  }
  (*pcRam014249d8)(0,uVar3,0);
  return;
}
