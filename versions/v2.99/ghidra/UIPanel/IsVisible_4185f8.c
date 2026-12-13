// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPanel__IsVisible (UIPanel_o* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o c, UnityEngine_Vector3_o d, const MethodInfo* method);
// RVA 0x4185f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::IsVisible(UIPanel *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,
                       UnityEngine_Vector3 c,UnityEngine_Vector3 d,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  void *pvVar3;
  int iVar4;
  UnityEngine_Matrix4x4 *pUVar5;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  pvVar3 = method;
  if (cRam00e72dc7 == '\0') {
    func_0x00b9583c(a.x,a.y,a.z,b.x,b.y,b.z,c.x,c.y,c.z,d.x,d.y,d.z,0x2db0);
    pvVar3 = (void *)0x1;
    cRam00e72dc7 = '\x01';
  }
  UpdateTransformMatrix(__this,pvVar3);
  pUVar5 = &__this->mWorldToLocal;
  func_0x00929a94(&uStack_3c,pUVar5,method);
  func_0x00929a94(&uStack_48,pUVar5,in_stack_00000000,in_stack_00000004);
  func_0x00929a94(&uStack_54,pUVar5,in_stack_0000000c,in_stack_00000010,in_stack_00000014,0);
  func_0x00929a94(&uStack_60,pUVar5,in_stack_00000018,in_stack_0000001c,in_stack_00000020,0);
  if (((*(byte *)(_DAT_00e65c44 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65c44 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar4 = **(int **)(_DAT_00e65c44 + 0x50);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(int *)(iVar4 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)(iVar4 + 0x10) = uStack_3c;
  iVar4 = **(int **)(_DAT_00e65c44 + 0x50);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar4 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)(iVar4 + 0x14) = uStack_48;
  iVar4 = **(int **)(_DAT_00e65c44 + 0x50);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar4 + 0xc) < 3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)(iVar4 + 0x18) = uStack_54;
  iVar4 = **(int **)(_DAT_00e65c44 + 0x50);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar4 + 0xc) < 4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)(iVar4 + 0x1c) = uStack_60;
  pvVar3 = (void *)**(undefined4 **)(_DAT_00e65c44 + 0x50);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Mathf::Min((void *)0x0,pvVar3,(void *)0x0);
  UnityEngine.Mathf::Max((void *)0x0,(void *)**(undefined4 **)(_DAT_00e65c44 + 0x50),(void *)0x0);
  iVar4 = **(int **)(_DAT_00e65c44 + 0x50);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(int *)(iVar4 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)(iVar4 + 0x10) = uStack_38;
  iVar4 = **(int **)(_DAT_00e65c44 + 0x50);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar4 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)(iVar4 + 0x14) = uStack_44;
  iVar4 = **(int **)(_DAT_00e65c44 + 0x50);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar4 + 0xc) < 3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)(iVar4 + 0x18) = uStack_50;
  iVar4 = **(int **)(_DAT_00e65c44 + 0x50);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar4 + 0xc) < 4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)(iVar4 + 0x1c) = uStack_5c;
  UnityEngine.Mathf::Min((void *)0x0,(void *)**(undefined4 **)(_DAT_00e65c44 + 0x50),(void *)0x0);
  UnityEngine.Mathf::Max((void *)0x0,(void *)**(undefined4 **)(_DAT_00e65c44 + 0x50),(void *)0x0);
  if (((extraout_r0_00 < (__this->mMin).x) || (extraout_r0_02 < (__this->mMin).y)) ||
     ((__this->mMax).x < extraout_r0)) {
    bVar1 = false;
  }
  else {
    bVar1 = extraout_r0_01 <= (__this->mMax).y;
  }
  return bVar1;
}
