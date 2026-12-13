// StateWinTime - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Color_o StateWinTime__GetSpriteColor (StateWinTime_o* __this, int32_t team, int32_t type, const MethodInfo* method);
// RVA 0x236b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color StateWinTime::GetSpriteColor(StateWinTime *__this,int team,int type,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color UVar5;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined8 uVar6;
  UnityEngine_ReferenceData UVar7;
  
  if (cRam0141e9c8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e9c8 = '\x01';
  }
  puVar1 = PTR_DAT_0127ccd8;
  if (method == (void *)0x3) {
    if (type == -1) {
LAB_0023abd4:
      UVar5 = UnityEngine.Color::get_white(__this,(void *)0x0);
      return UVar5;
    }
    iVar3 = *(int *)PTR_DAT_0127ccd8;
    if (type == 0) {
      if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        in_q0.r = (float)func_0x00e97f1c();
        in_q0.g = (float)extraout_var_03._0_4_;
        in_q0.b = (float)extraout_var_03._4_4_;
        in_q0.a = (float)extraout_var_03._8_4_;
        iVar3 = *(int *)puVar1;
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x25c);
LAB_0023ac0e:
      if (iVar3 == 0) goto LAB_0023ac2e;
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_05._0_4_;
        in_q0.b = (float)extraout_var_05._4_4_;
        in_q0.a = (float)extraout_var_05._8_4_;
      }
      puVar4 = (undefined8 *)(iVar3 + 0x10);
      goto LAB_0023ac20;
    }
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
      iVar3 = *(int *)puVar1;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x25c);
  }
  else {
    if (type == -1) goto LAB_0023abd4;
    iVar3 = *(int *)PTR_DAT_0127ccd8;
    if (type == 0) {
      if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        in_q0.r = (float)func_0x00e97f1c();
        in_q0.g = (float)extraout_var_04._0_4_;
        in_q0.b = (float)extraout_var_04._4_4_;
        in_q0.a = (float)extraout_var_04._8_4_;
        iVar3 = *(int *)puVar1;
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 600);
      goto LAB_0023ac0e;
    }
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
      iVar3 = *(int *)puVar1;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 600);
  }
  if (iVar3 == 0) {
LAB_0023ac2e:
    UVar5.r = (float)func_0x00e899f0();
    UVar5.g = (float)extraout_var_06._0_4_;
    UVar5.b = (float)extraout_var_06._4_4_;
    UVar5.a = (float)extraout_var_06._8_4_;
    return UVar5;
  }
  if (*(uint *)(iVar3 + 0xc) < 2) {
    func_0x00e89b48();
    in_q0.r = (float)func_0x00e89944();
    in_q0.g = (float)extraout_var_02._0_4_;
    in_q0.b = (float)extraout_var_02._4_4_;
    in_q0.a = (float)extraout_var_02._8_4_;
  }
  puVar4 = (undefined8 *)(iVar3 + 0x20);
LAB_0023ac20:
  uVar6 = *puVar4;
  UVar7 = *(UnityEngine_ReferenceData *)(puVar4 + 1);
  __this->klass = (void *)(int)uVar6;
  __this->monitor = (void *)(int)((ulonglong)uVar6 >> 0x20);
  __this->m_UnityRuntimeReferenceData = UVar7;
  return in_q0;
}
