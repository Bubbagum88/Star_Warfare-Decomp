// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Res2DManager__LoadProMaterial (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0xf0670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadProMaterial(Res2DManager *__this,byte mode,void *method)

{
  char cVar1;
  undefined4 uVar2;
  void *pvVar3;
  System_String *pSVar4;
  int iVar5;
  undefined4 *puVar6;
  int *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  int *piVar7;
  int *extraout_r3;
  undefined8 uVar8;
  undefined1 auStack_d0 [8];
  int *piStack_c8;
  undefined4 *puStack_c4;
  uint uStack_c0;
  int *piStack_bc;
  int iStack_b8;
  int iStack_b4;
  uint uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  Res2DManager *pRStack_a4;
  byte bStack_a0;
  undefined1 uStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cd7c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259a70;
  puStack_70 = &UNK_000f4a69;
  pRStack_a4 = __this;
  bStack_a0 = mode;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x15d);
    *(undefined4 *)PTR_DAT_0127d8d0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    cRam0141cd7c = '\x01';
  }
  puStack_c4 = (undefined4 *)PTR_DAT_0127d8d0;
  piStack_c8 = (int *)PTR_DAT_0127ca98;
LAB_000f4738:
  do {
    if (pRStack_a4->bySubLoadPhase == 1) {
      if (0 < pRStack_a4->nMaterialCount) {
        piVar7 = pRStack_a4->vMaterial;
        if (piVar7 != (int *)0x0) goto LAB_000f476c;
        puStack_ac = (undefined4 *)0x1;
        do {
          bStack_98 = (byte)puStack_ac & 1;
          uStack_90 = 0x16;
          func_0x00e899f0();
          piVar7 = extraout_r3;
LAB_000f476c:
          iVar5 = 0;
          iStack_b4 = (int)pRStack_a4->nCurMaterialIdx;
          iStack_b8 = iStack_b4 * 4 + 0x10;
          puStack_ac = (undefined4 *)0x1;
          do {
            uStack_b0 = iStack_b4 + iVar5;
            if (piVar7[3] <= (int)uStack_b0) {
              if (!(bStack_a0 != 0 && ((uint)puStack_ac & 1) == 0)) goto LAB_000f4ae4;
              goto LAB_000f4738;
            }
            iStack_a8 = iVar5;
            if ((uint)piVar7[3] <= uStack_b0) {
              uStack_c0 = (uint)puStack_ac & 1;
              uStack_9c = (undefined1)uStack_c0;
              uStack_90 = 1;
              piStack_bc = piVar7;
              func_0x00e89b48();
              uStack_9c = (undefined1)uStack_c0;
              uStack_90 = 2;
              func_0x00e89944();
              piVar7 = piStack_bc;
            }
            if (*(int *)((int)piVar7 + iStack_a8 * 4 + iStack_b8) == 0) {
              piVar7 = pRStack_a4->byMDCounts;
              if (piVar7 == (int *)0x0) {
                bStack_98 = (byte)puStack_ac & 1;
                uStack_90 = 4;
                func_0x00e899f0();
                piVar7 = extraout_r2;
              }
              if ((uint)piVar7[3] <= uStack_b0) {
                uStack_c0 = (uint)puStack_ac & 1;
                uStack_9c = (undefined1)uStack_c0;
                uStack_90 = 5;
                piStack_bc = piVar7;
                func_0x00e89b48();
                uStack_9c = (undefined1)uStack_c0;
                uStack_90 = 6;
                func_0x00e89944();
                piVar7 = piStack_bc;
              }
              if (*(char *)((int)piVar7 + iStack_a8 + iStack_b4 + 0x10) != '\0') {
                piStack_bc = pRStack_a4->vMaterial;
                uStack_9c = 0;
                uStack_90 = 7;
                puStack_ac = (undefined4 *)func_0x00e919f4(*puStack_c4);
                uStack_9c = 0;
                uStack_90 = 8;
                System.Object::_ctor(puStack_ac,(void *)0x0);
                piVar7 = piStack_bc;
                puVar6 = puStack_ac;
                if (piStack_bc == (int *)0x0) {
                  bStack_98 = 0;
                  uStack_90 = 9;
                  piVar7 = (int *)func_0x00e899f0();
                  puVar6 = extraout_r2_00;
                }
                if ((uint)piVar7[3] <= uStack_b0) {
                  uStack_9c = 0;
                  uStack_90 = 10;
                  func_0x00e89b48();
                  uStack_9c = 0;
                  uStack_90 = 0xb;
                  func_0x00e89944();
                  puVar6 = puStack_ac;
                }
                if (puVar6 != (undefined4 *)0x0) {
                  uStack_9c = 0;
                  uStack_90 = 0xc;
                  puStack_ac = puVar6;
                  iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_bc + 0x18),*puVar6);
                  puVar6 = puStack_ac;
                  if (iVar5 == 0) {
                    bStack_98 = 0;
                    uStack_90 = 0xd;
                    func_0x00e89c8c();
                    bStack_98 = 0;
                    uStack_90 = 0xe;
                    func_0x000eea40();
                    puVar6 = extraout_r2_01;
                  }
                }
                *(undefined4 **)((int)piStack_bc + iStack_a8 * 4 + iStack_b8) = puVar6;
                pvVar3 = pRStack_a4->vMaterial;
                if (pvVar3 == (void *)0x0) {
                  bStack_98 = 0;
                  uStack_90 = 0xf;
                  pvVar3 = (void *)func_0x00e899f0();
                }
                puStack_ac = pvVar3;
                if (*(uint *)((int)pvVar3 + 0xc) <= uStack_b0) {
                  uStack_9c = 0;
                  uStack_90 = 0x10;
                  func_0x00e89b48();
                  uStack_9c = 0;
                  uStack_90 = 0x11;
                  func_0x00e89944();
                }
                if (((*(byte *)(*piStack_c8 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_c8 + 0x60) == 0)) {
                  uStack_9c = 0;
                  uStack_90 = 0x12;
                  func_0x00e97f1c();
                }
                uStack_9c = 0;
                uStack_90 = 0x13;
                pSVar4 = System.Convert::ToString((void *)0x0,uStack_b0,(void *)0x0);
                iVar5 = *(int *)((int)puStack_ac + iStack_a8 * 4 + iStack_b8);
                uVar8 = CONCAT44(pSVar4,iVar5);
                if (iVar5 == 0) {
                  bStack_98 = 0;
                  uStack_90 = 0x14;
                  uVar8 = func_0x00e899f0();
                }
                uStack_9c = 0;
                uStack_90 = 0x15;
                UnitMaterial::Load((UnitMaterial *)uVar8,(System_String *)((ulonglong)uVar8 >> 0x20)
                                   ,(void *)0x15);
                pRStack_a4->nMaterialCount = pRStack_a4->nMaterialCount + -1;
                pRStack_a4->nLoadMaterialIdx = pRStack_a4->nLoadMaterialIdx + 1;
                pRStack_a4->nCurMaterialIdx = (short)uStack_b0 + 1;
                puStack_ac = (undefined4 *)0x0;
                if (bStack_a0 == 0) goto LAB_000f4ae4;
              }
            }
            iVar5 = iStack_a8 + 1;
            piVar7 = pRStack_a4->vMaterial;
          } while (piVar7 != (int *)0x0);
        } while( true );
      }
      puStack_ac = (undefined4 *)0x1;
      goto LAB_000f4ae4;
    }
    if (pRStack_a4->bySubLoadPhase == 0) {
      uStack_90 = 0xffffffff;
      CalcMaterial(pRStack_a4,(void *)0xffffffff);
      pRStack_a4->bySubLoadPhase = 1;
    }
  } while (bStack_a0 != 0);
  puStack_ac = (undefined4 *)0x0;
LAB_000f4ae4:
  __Unwind_SjLj_Unregister(auStack_94);
  return (bool)((byte)puStack_ac & 1);
}
