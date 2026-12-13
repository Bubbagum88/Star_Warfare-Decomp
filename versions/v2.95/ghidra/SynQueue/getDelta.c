// SynQueue - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t SynQueue__getDelta (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a2af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SynQueue::getDelta(SynQueue *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  SendPacketCache *pSVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  int extraout_r2;
  uint uVar7;
  code *unaff_r6;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  uint uStack_100;
  code *pcStack_fc;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined4 *apuStack_f0 [3];
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 *puStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  code *pcStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  int **ppiStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  int *piStack_10;
  int iStack_c;
  
  iVar6 = __this->tail;
  iVar5 = __this->head;
  if (iVar6 < iVar5) {
    if (__this->elements == (void *)0x0) {
      iStack_a8 = func_0x00e899f0();
      iStack_c = 0x1a6b13;
      puStack_7c = (undefined1 *)apuStack_f0;
      uVar7 = (uint)bRam0141ddcc;
      puStack_8c = PTR____gxx_personality_sj0_0127c070;
      puStack_88 = &UNK_0125acf8;
      puStack_80 = &UNK_001a6e41;
      ppiStack_84 = &piStack_10;
      piStack_10 = (int *)((int)register0x00000054 + -8);
      __Unwind_SjLj_Register(auStack_a4);
      if (uVar7 == 0) {
        uVar7 = 0xffffffff;
        pcStack_a0 = (code *)0xffffffff;
        uVar2 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar2;
        pcStack_a0 = (code *)0xffffffff;
        uVar2 = func_0x00e8e7f8(0x262);
        *(undefined4 *)PTR_DAT_0127df70 = uVar2;
        pcStack_a0 = (code *)0xffffffff;
        uVar2 = func_0x00e8e7f8(0x79);
        unaff_r6 = (code *)0x1;
        *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
        pcStack_a0 = (code *)0xffffffff;
        uVar2 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar2;
        pcStack_a0 = (code *)0xffffffff;
        uVar2 = func_0x00e8f1d0(0x431);
        *(undefined4 *)PTR_DAT_0127ea34 = uVar2;
        pcStack_a0 = (code *)0xffffffff;
        uVar2 = func_0x00e8f1d0(0x42f);
        *(undefined4 *)PTR_DAT_0127ea2c = uVar2;
        pcStack_a0 = (code *)0xffffffff;
        uVar2 = func_0x00e8f1d0(0x42b);
        bRam0141ddcc = 1;
        *(undefined4 *)PTR_DAT_0127ea1c = uVar2;
      }
      do {
        if (*(char *)(iStack_a8 + 0xc) == '\0') {
          if (*(int *)(iStack_a8 + 0x14) != 0) {
            *(undefined1 *)(*(int *)(iStack_a8 + 0x14) + 0x41) = 1;
            *(undefined1 *)(iStack_a8 + 0x18) = 1;
            iVar6 = __Unwind_SjLj_Unregister(auStack_a4);
            return iVar6;
          }
          pcStack_a0 = (code *)0xffffffff;
          uStack_d4 = func_0x00e899f0();
          pcStack_a0 = (code *)0xffffffff;
          __Unwind_SjLj_Resume(uStack_d4);
          pcStack_a0 = (code *)uVar7;
          func_0x00e899f0();
          pcStack_a0 = unaff_r6;
          func_0x00e899f0();
          iStack_104 = extraout_r1 << 0xf;
          uStack_f4 = 0x1a6fc7;
          uStack_100 = uVar7;
          pcStack_fc = unaff_r6;
          ppiStack_f8 = &piStack_10;
          if (cRam0141ddd0 == '\0') {
            uVar2 = func_0x00e8e7f8(0x132);
            *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
            cRam0141ddd0 = '\x01';
          }
          if (extraout_r1 == 0) {
            iVar6 = func_0x00e899f0();
            return iVar6;
          }
          iVar6 = *(int *)(extraout_r1 + 0xc);
          uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
          func_0x00e87108(uVar2);
          iVar6 = func_0x00e860a0(uVar2,iVar6 << 1);
          func_0x00e97d5c(&uStack_10c,9,extraout_r1);
          (*(code *)*puStack_108)(uStack_10c,iVar6,0);
          return iVar6;
        }
        if (*(int *)(iStack_a8 + 8) == 0) {
          pcStack_a0 = (code *)0x14;
          UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127ea34,(void *)0x0);
        }
        else {
          uStack_d4 = 0;
          puStack_d8 = (undefined4 *)PTR_DAT_0127e81c;
          iStack_dc = 0;
          while( true ) {
            iVar6 = *(int *)(iStack_a8 + 0x14);
            if (iVar6 == 0) {
              pcStack_a0 = (code *)0xa;
              iVar6 = func_0x00e899f0();
            }
            pSVar4 = *(SendPacketCache **)(iVar6 + 0x38);
            if (pSVar4 == (SendPacketCache *)0x0) {
              pcStack_a0 = (code *)0xb;
              pSVar4 = (SendPacketCache *)func_0x00e899f0();
            }
            pcStack_a0 = (code *)0xc;
            bVar1 = SendPacketCache::isEmpty(pSVar4,(void *)0xc);
            if (bVar1 || (uStack_d4 & 1) != 0) goto LAB_001a6d6c;
            if (*(int *)(iStack_a8 + 0x14) == 0) break;
            pSVar4 = *(SendPacketCache **)(*(int *)(iStack_a8 + 0x14) + 0x38);
            if (pSVar4 == (SendPacketCache *)0x0) {
              pcStack_a0 = (code *)0x1;
              pSVar4 = (SendPacketCache *)func_0x00e899f0();
            }
            pcStack_a0 = (code *)0x2;
            pvVar3 = SendPacketCache::SendPacket(pSVar4,(void *)0x2);
            pcStack_a0 = (code *)0x3;
            iVar6 = func_0x001a2a3c(pvVar3,*puStack_d8);
            if (iVar6 != 0) {
              pcStack_a0 = (code *)0x5;
              func_0x00e97d5c(&uStack_d0,4);
              pcStack_a0 = (code *)0x6;
              iVar6 = (*(code *)*puStack_cc)(uStack_d0);
              if (iVar6 == 0) {
                pcStack_a0 = (code *)0x7;
                func_0x00e899f0();
                iVar6 = extraout_r2;
              }
              uStack_e4 = *(undefined4 *)(iStack_a8 + 0x28);
              pcStack_a0 = (code *)0x8;
              uStack_d4 = (uint)(0x1ff < *(int *)(iVar6 + 0xc) + iStack_dc);
              iStack_e0 = iVar6;
              func_0x00e97d5c(&uStack_c8,9,iVar6);
              unaff_r6 = (code *)*puStack_c4;
              pcStack_a0 = (code *)0x9;
              (*unaff_r6)(uStack_c8,uStack_e4,iStack_dc);
              iStack_dc = iStack_dc + *(int *)(iStack_e0 + 0xc);
            }
          }
          pcStack_a0 = (code *)0xd;
          func_0x00e899f0();
LAB_001a6d6c:
          if (0 < iStack_dc) {
            iVar6 = iStack_a8;
            if (*(int *)(iStack_a8 + 8) == 0) {
              pcStack_a0 = (code *)0xe;
              iVar6 = func_0x00e899f0();
            }
            uStack_d4 = *(uint *)(iVar6 + 0x28);
            pcStack_a0 = (code *)0xf;
            func_0x00e97d5c(&uStack_c0,0xb);
            unaff_r6 = (code *)*puStack_bc;
            pcStack_a0 = (code *)0x10;
            apuStack_f0[0] = puStack_bc;
            (*unaff_r6)(uStack_c0,uStack_d4,0,iStack_dc);
            if (*(int *)(iStack_a8 + 8) == 0) {
              pcStack_a0 = (code *)0x11;
              func_0x00e899f0();
            }
            pcStack_a0 = (code *)0x12;
            func_0x00e97d5c(&uStack_b8,7);
            pcStack_a0 = (code *)0x13;
            (*(code *)*puStack_b4)(uStack_b8);
          }
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127df70 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127df70 + 0x60) == 0)) {
          pcStack_a0 = (code *)0x15;
          func_0x00e97f1c();
        }
        pcStack_a0 = (code *)0x16;
        System.Threading.Thread::Sleep((void *)0x0,0x14,(void *)0x0);
      } while( true );
    }
    iVar6 = *(int *)((int)__this->elements + 0xc) + (iVar6 - iVar5);
  }
  else {
    iVar6 = iVar6 - iVar5;
  }
  return iVar6 + -1;
}
