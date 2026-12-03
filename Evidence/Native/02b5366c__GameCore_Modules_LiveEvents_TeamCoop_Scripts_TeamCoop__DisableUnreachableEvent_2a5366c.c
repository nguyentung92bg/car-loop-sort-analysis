/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$DisableUnreachableEvent
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__DisableUnreachableEvent (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$DisableUnreachableEvent
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__DisableUnreachableEvent
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__DisableUnreachableEvent_2a5366c
               (long *param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined8 *puVar14;
  long *plVar15;
  long lVar16;
  int *piVar17;
  long lVar18;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000646e3bc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607af20);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_06074488);
    FUN_028c25b8(PTR_DAT_0607af28);
    bRam000000000646e3bc = 1;
  }
  uVar9 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsPastServerRetention_2a53770
                    (param_1);
  puVar3 = PTR_DAT_0607af20;
  puVar2 = PTR_DAT_06072460;
  if (param_1 != (long *)0x0) {
    puVar14 = (undefined8 *)PTR_DAT_0607af28;
    if ((uVar9 & 1) == 0) {
      puVar14 = (undefined8 *)PTR_DAT_06074488;
    }
    _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__TryToLogPendingTimeOut_2a53604
              (param_1,*puVar14);
    (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
    lVar18 = **(long **)(*(long *)puVar2 + 0xb8);
    lVar10 = FUN_028c269c(*(undefined8 *)puVar3,1);
    uVar8 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
    if (lVar10 != 0) {
      if (*(int *)(lVar10 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      *(undefined4 *)(lVar10 + 0x20) = uVar8;
      if (lVar18 != 0) {
        if ((bRam000000000646e861 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0607d3f8,lVar10,0);
          FUN_028c25b8(PTR_DAT_0607d2b8);
          FUN_028c25b8(PTR_DAT_0607d2c0);
          FUN_028c25b8(PTR_DAT_0607d2c8);
          FUN_028c25b8(PTR_DAT_0607d2d0);
          FUN_028c25b8(PTR_DAT_0607d400);
          FUN_028c25b8(PTR_DAT_0607d318);
          FUN_028c25b8(PTR_DAT_0607d2d8);
          FUN_028c25b8(PTR_DAT_0607d408);
          FUN_028c25b8(PTR_DAT_0607d410);
          FUN_028c25b8(PTR_DAT_0607d418);
          bRam000000000646e861 = 1;
        }
        puVar7 = PTR_DAT_0607d418;
        puVar6 = PTR_DAT_0607d410;
        puVar5 = PTR_DAT_0607d400;
        puVar4 = PTR_DAT_0607d3f8;
        puVar3 = PTR_DAT_0607d318;
        puVar2 = PTR_DAT_0607d2c8;
        uStack_70 = 0;
        uStack_88 = 0;
        uStack_90 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_a8 = 0;
        uStack_b0 = 0;
        uStack_98 = 0;
        uStack_a0 = 0;
        if (*(long *)(lVar18 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator_46f7e7c
                  (&uStack_d8,*(long *)(lVar18 + 0x40),*(undefined8 *)PTR_DAT_0607d2b8);
        bVar1 = false;
        uStack_88 = uStack_d0;
        uStack_90 = uStack_d8;
        uStack_78 = uStack_c0;
        uStack_80 = uStack_c8;
        uStack_70 = uStack_b8;
LAB_02be6f78:
        uVar9 = System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___MoveNext_48a6b88
                          (&uStack_90,*(undefined8 *)puVar2);
        if ((uVar9 & 1) == 0) {
          System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___Dispose_48a6cac
                    (&uStack_90,*(undefined8 *)PTR_DAT_0607d2c0);
          if (bVar1) {
            _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SaveData_2ae76e4(lVar18);
          }
          return;
        }
        lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
        System_Object___ctor_4ef61b4(lVar11,0);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        plVar15 = (long *)(lVar11 + 0x18);
        *(undefined8 *)(lVar11 + 0x18) = uStack_78;
        *(undefined8 *)(lVar11 + 0x10) = uStack_80;
        thunk_FUN_028d9024(plVar15,0);
        if ((lVar10 != 0) && (*(long *)(lVar10 + 0x18) != 0)) goto code_r0x02be6fc4;
        goto LAB_02be6ffc;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
code_r0x02be6fc4:
  uVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d408);
  System_Predicate_Int32Enum____ctor_3873474(uVar12,lVar11,*(undefined8 *)puVar6,0);
  uVar9 = System_Array__Exists_Int32Enum__31db428(lVar10,uVar12,*(undefined8 *)puVar4);
  if ((uVar9 & 1) != 0) {
LAB_02be6ffc:
    uVar9 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryGetActivationInfoForEvent_2ae7254
                      (lVar18,*plVar15,&uStack_b0);
    if ((uVar9 & 1) != 0) {
      plVar13 = (long *)thunk_FUN_0287a254(uStack_a0,*(undefined8 *)puVar3);
      if (plVar13 != (long *)0x0) {
        lVar16 = *plVar13;
        lVar11 = *(long *)puVar3;
        uVar9 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar9 != 0) {
          piVar17 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
          do {
            if (*(long *)(piVar17 + -2) == lVar11) {
              puVar14 = (undefined8 *)(lVar16 + (long)(*piVar17 + 3) * 0x10 + 0x138);
              goto LAB_02be70c8;
            }
            uVar9 = uVar9 - 1;
            piVar17 = piVar17 + 4;
          } while (uVar9 != 0);
        }
        puVar14 = (undefined8 *)FUN_028afe54(plVar13,lVar11,3);
LAB_02be70c8:
        uVar9 = (*(code *)*puVar14)(plVar13,puVar14[1]);
        if ((uVar9 & 1) != 0) {
          bVar1 = true;
          uStack_f8 = uStack_a8;
          uStack_100 = uStack_b0;
          uStack_e8 = uStack_98;
          uStack_f0 = uStack_a0;
          _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IntroduceEvent_2ae751c
                    (uVar9,*plVar15,&uStack_100);
          goto LAB_02be6f78;
        }
      }
      plVar13 = (long *)*plVar15;
      if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar9 = (**(code **)(*plVar13 + 0x318))(plVar13,*(undefined8 *)(*plVar13 + 800));
      if ((uVar9 & 1) == 0) {
        bVar1 = true;
        uStack_118 = uStack_a8;
        uStack_120 = uStack_b0;
        uStack_108 = uStack_98;
        uStack_110 = uStack_a0;
        _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ActivateEvent_2ae7600
                  (uVar9,*plVar15,&uStack_120);
      }
      goto LAB_02be6f78;
    }
    plVar15 = (long *)thunk_FUN_0287a254(*plVar15,*(undefined8 *)puVar5);
    if (plVar15 != (long *)0x0) {
      lVar16 = *plVar15;
      lVar11 = *(long *)puVar5;
      uVar9 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar9 != 0) {
        piVar17 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar17 + -2) == lVar11) {
            puVar14 = (undefined8 *)(lVar16 + (long)(*piVar17 + 1) * 0x10 + 0x138);
            goto LAB_02be7108;
          }
          uVar9 = uVar9 - 1;
          piVar17 = piVar17 + 4;
        } while (uVar9 != 0);
      }
      puVar14 = (undefined8 *)FUN_028afe54(plVar15,lVar11,1);
LAB_02be7108:
      (*(code *)*puVar14)(plVar15,puVar14[1]);
    }
  }
  goto LAB_02be6f78;
}

