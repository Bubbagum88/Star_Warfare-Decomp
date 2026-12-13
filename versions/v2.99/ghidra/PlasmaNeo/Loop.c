// PlasmaNeo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlasmaNeo__Loop (PlasmaNeo_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2f7438

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::Loop(PlasmaNeo *__this,float deltaTime,void *method)

{
  byte bVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  uint uVar5;
  int index;
  float extraout_r0;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  void *pvVar9;
  void *pvVar10;
  int *piVar11;
  uint in_fpscr;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar16;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar14;
  ulonglong extraout_var_01;
  ulonglong extraout_var_02;
  ulonglong extraout_var_03;
  undefined8 uVar15;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 point;
  float fVar17;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar18;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  int iStack_54;
  int iStack_50;
  void *pvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  uVar5 = (uint)bRam00e729bc;
  if (uVar5 == 0) {
    deltaTime = (float)func_0x00b9583c(0x1ee2);
    uVar5 = 0xb6b538;
    method = (void *)0x1;
    bRam00e729bc = 1;
  }
  pvVar9 = __this->hitPosition;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674(deltaTime,uVar5,method);
  }
  index = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar9,_DAT_00e69198);
  while (index = index + -1, -1 < index) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pvVar9 = __this->hitPosition;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar9,index,_DAT_00e6919c);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    fVar12 = extraout_r0 - *(float *)((int)pvVar9 + 0x18);
    uVar5 = in_fpscr & 0xfffffff | (uint)(fVar12 < 0.2) << 0x1f | (uint)(fVar12 == 0.2) << 0x1e;
    in_fpscr = uVar5 | (uint)NAN(fVar12) << 0x1c;
    bVar1 = (byte)(uVar5 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      pvVar9 = __this->hitPosition;
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar9,index,_DAT_00e6919c);
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = UnityEngine.Random::Range((void *)0x0,-3,3,(void *)0x0);
      iVar7 = UnityEngine.Random::Range((void *)0x0,-1,1,(void *)0x0);
      iVar8 = UnityEngine.Random::Range((void *)0x0,-3,3,(void *)0x0);
      uVar13 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      uVar16 = VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
      uVar18 = VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      uStack_40 = 0;
      uStack_44 = 0;
      uStack_48 = 0;
      UVar14.x = (float)func_0x00ae7d38(&uStack_48,uVar13,uVar16,uVar18,0);
      UVar14.y = (float)(int)extraout_var;
      UVar14.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar13 = extraout_s3;
      uVar16 = extraout_s4;
      fVar12 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        UVar14.x = (float)func_0x00ba83b8();
        UVar14.y = (float)(int)extraout_var_00;
        UVar14.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        uVar13 = extraout_s3_00;
        uVar16 = extraout_s4_00;
        fVar12 = extraout_s5_00;
      }
      b.y = (float)uVar16;
      b.x = (float)uVar13;
      b.z = fVar12;
      UVar14 = UnityEngine.Vector3::op_Addition(&iStack_54,UVar14,b,(void *)0x0);
      pvVar9 = pvStack_4c;
      iVar7 = iStack_50;
      iVar6 = iStack_54;
      pvVar10 = __this->hitPosition;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
        auVar2._8_4_ = 0;
        auVar2._0_8_ = extraout_var_01;
        UVar14 = (UnityEngine_Vector3)(auVar2 << 0x20);
      }
      pvVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar10,index,_DAT_00e6919c);
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
        iVar8 = iRam0000001c;
        piVar11 = (int *)0x1c;
        func_0x00bbf674();
        auVar3._8_4_ = 0;
        auVar3._0_8_ = extraout_var_02;
        UVar14 = (UnityEngine_Vector3)(auVar3 << 0x20);
      }
      else {
        piVar11 = (int *)((int)pvVar10 + 0x1c);
        iVar8 = *piVar11;
      }
      *piVar11 = iVar8 + 1;
      pvVar10 = __this->hitPosition;
      fVar12 = __this->splashDamage;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
        auVar4._8_4_ = 0;
        auVar4._0_8_ = extraout_var_03;
        UVar14 = (UnityEngine_Vector3)(auVar4 << 0x20);
      }
      pvVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar10,index,_DAT_00e6919c);
      uVar15 = UVar14._4_8_;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
        uVar15 = extraout_var_04;
      }
      point.x = (float)(int)fVar12;
      point.y = (float)(int)uVar15;
      point.z = (float)(int)((ulonglong)uVar15 >> 0x20);
      ExplodeAtPoint(__this,point,iVar6,iVar7,pvVar9);
      pvVar9 = __this->hitPosition;
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar9,index,_DAT_00e6919c);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      *(undefined4 *)((int)pvVar9 + 0x18) = extraout_r0_00;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pvVar9 = __this->hitPosition;
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar9,index,_DAT_00e6919c);
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      fVar17 = __this->splashDuration;
      fVar12 = extraout_r0_01 - *(float *)((int)pvVar9 + 0x14);
      uVar5 = in_fpscr & 0xfffffff | (uint)(fVar12 < fVar17) << 0x1f |
              (uint)(fVar12 == fVar17) << 0x1e;
      in_fpscr = uVar5 | (uint)(NAN(fVar12) || NAN(fVar17)) << 0x1c;
      bVar1 = (byte)(uVar5 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        pvVar9 = __this->hitPosition;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UserStateUI.KillInfoUI>::RemoveAt
                  (pvVar9,index,_DAT_00e691a0);
      }
    }
  }
  return;
}
