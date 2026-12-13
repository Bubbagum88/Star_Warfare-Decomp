// ComponentUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ComponentUI__Awake (ComponentUI_o* __this, const MethodInfo* method);
// RVA 0x23768c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::Awake(ComponentUI *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Transform *x;
  GameUI *__this_00;
  int iVar4;
  int iVar5;
  UnityEngine_Object *x_00;
  int *piVar6;
  void *method_00;
  undefined8 uVar7;
  undefined1 auStack_d0 [4];
  int iStack_cc;
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined *puStack_28;
  UnityEngine_Component *pUStack_24;
  int *piStack_20;
  int iStack_1c;
  
  if (cRam0141e9dc == '\0') {
    uVar3 = func_0x00e8e864(0x80000216);
    *(undefined4 *)PTR_DAT_0127f27c = uVar3;
    cRam0141e9dc = '\x01';
  }
  x = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127f27c;
  if (bVar2) {
    do {
      if (x == (UnityEngine_Transform *)0x0) {
LAB_0023b758:
        uVar7 = func_0x00e899f0();
        x_00 = (UnityEngine_Object *)((ulonglong)uVar7 >> 0x20);
        iStack_1c = 0x23b75d;
        puStack_28 = puVar1;
        pUStack_24 = (UnityEngine_Component *)x;
        piStack_20 = (int *)((int)register0x00000054 + -8);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar2) {
          if (*(int *)((int)uVar7 + 0x2c) == 0) {
LAB_0023b7a6:
            uVar7 = func_0x00e899f0();
            iVar4 = (int)((ulonglong)uVar7 >> 0x20);
            uStack_34 = 0x23b7ab;
            pppiStack_a4 = &ppiStack_38;
            puStack_9c = auStack_d0;
            puStack_ac = PTR____gxx_personality_sj0_0127c070;
            puStack_a8 = &UNK_0125b770;
            puStack_a0 = &UNK_0023b87d;
            ppiStack_38 = &piStack_20;
            __Unwind_SjLj_Register(auStack_c4);
            if (((int *)uVar7 != (int *)0x0) && (iVar5 = *(int *)uVar7, iVar5 != iVar4)) {
              uStack_c0 = 0xffffffff;
              func_0x00e89e94(&iStack_cc,*(undefined4 *)(iVar5 + 0x18),iVar4);
              uStack_c0 = 1;
              func_0x00e89b0c(iStack_cc);
              uStack_c0 = 2;
              func_0x00e89944();
              if ((undefined *)(iStack_cc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390
                 ) {
                piVar6 = (int *)(iStack_cc + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar6);
                  iVar4 = *piVar6;
                  bVar2 = (bool)hasExclusiveAccess(piVar6);
                } while (!bVar2);
                *piVar6 = iVar4 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar4 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_cc + -0xc),auStack_c8);
                }
              }
            }
            __Unwind_SjLj_Unregister(auStack_c4);
            return;
          }
          func_0x00e97d5c(&uStack_30,0x18);
          iVar4 = (*(code *)*puStack_2c)(uStack_30,x_00);
          if (iVar4 == 0) {
            if (*(int *)((int)uVar7 + 0x2c) == 0) goto LAB_0023b7a6;
            func_0x00e97d5c(&uStack_30,0x16);
            (*(code *)*puStack_2c)(uStack_30,x_00);
          }
        }
        return;
      }
      __this_00 = (GameUI *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)x,*(void **)puVar1);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        __this->mGameUI = __this_00;
        if (__this_00 == (GameUI *)0x0) goto LAB_0023b758;
        GameUI::AddComponent(__this_00,__this,method_00);
        x = (UnityEngine_Transform *)0x0;
      }
      else {
        x = UnityEngine.Transform::get_parent(x,(void *)0x0);
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    } while (bVar2);
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mGameUI,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(__this,0);
  return;
}
