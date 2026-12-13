// Interpolate.Function - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_IAsyncResult_o* Interpolate_Function__BeginInvoke (Interpolate_Function_o* __this, float a, float b, float c, float d, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x18d81c

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x001918a0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate.Function::BeginInvoke
                 (Interpolate_Function *__this,float a,float b,float c,float d,
                 System_AsyncCallback *callback,void *object,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  int iVar5;
  undefined4 extraout_s0;
  float extraout_s2;
  float extraout_s3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined1 auStack_48 [4];
  void *pvStack_44;
  void *pvStack_40;
  System_AsyncCallback *pSStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
  pvStack_44 = method;
  pvStack_40 = object;
  pSStack_3c = callback;
  iStack_24 = iVar5;
  if (cRam0141db6c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c378;
  }
  else {
    uVar2 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar2;
    cRam0141db6c = '\x01';
    c = extraout_s2;
    d = extraout_s3;
    in_stack_00000000 = extraout_s0;
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_28 = 0;
  uStack_38 = func_0x00e91990(in_stack_00000000,b,c,d,uVar2,&pSStack_3c);
  puVar1 = PTR_DAT_0127c378;
  uStack_34 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&pvStack_40);
  uStack_30 = func_0x00e91990(*(undefined4 *)puVar1,&pvStack_44);
  uStack_2c = func_0x00e91990(*(undefined4 *)puVar1,auStack_48);
  pvVar3 = (void *)func_0x00e65948(__this,&uStack_38,in_stack_00000004,in_stack_00000008);
  if (iVar5 == iStack_24) {
    return pvVar3;
  }
  ___stack_chk_fail();
  iVar5 = func_0x00e6594c(extraout_r1,0);
  if (iVar5 == 0) {
    pvVar3 = (void *)func_0x00e899f0();
    return pvVar3;
  }
  puVar4 = (undefined4 *)func_0x00e91bd4();
  return (void *)*puVar4;
}
