/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$AddGrandLeagueStage
void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__AddGrandLeagueStage (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$AddGrandLeagueStage
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__AddGrandLeagueStage
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__AddGrandLeagueStage_2a43a60
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  long lVar15;
  long *plVar16;
  ulong uVar17;
  long lVar18;
  int *piVar19;
  long *plVar20;
  long lVar21;
  undefined8 uVar22;
  long lVar23;
  undefined8 uVar24;
  
  if ((bRam000000000646e338 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a9a0);
    FUN_028c25b8(PTR_DAT_0607a9a8);
    FUN_028c25b8(PTR_DAT_0607a8e8);
    FUN_028c25b8(PTR_DAT_0607a9b0);
    FUN_028c25b8(PTR_DAT_0607a9b8);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_06074188);
    FUN_028c25b8(PTR_DAT_06074190);
    FUN_028c25b8(PTR_DAT_0607a9c0);
    FUN_028c25b8(PTR_DAT_06076e88);
    FUN_028c25b8(PTR_DAT_060728f0);
    FUN_028c25b8(PTR_DAT_0607a9c8);
    FUN_028c25b8(PTR_DAT_0607a9d0);
    FUN_028c25b8(PTR_DAT_0607a9d8);
    FUN_028c25b8(PTR_DAT_0607a7a0);
    bRam000000000646e338 = 1;
  }
  puVar11 = PTR_DAT_0607a9c8;
  puVar10 = PTR_DAT_0607a9b8;
  puVar9 = PTR_DAT_0607a9a0;
  puVar8 = PTR_DAT_0607a8e8;
  puVar7 = PTR_DAT_0607a7a0;
  puVar6 = PTR_DAT_06074190;
  puVar5 = PTR_DAT_060728f0;
  plVar20 = *(long **)(param_1 + 0x38);
  if (plVar20 != (long *)0x0) {
    iVar13 = 0;
    plVar16 = plVar20;
    do {
      if ((plVar16[3] == 0) || (lVar23 = *(long *)(plVar16[3] + 0x28), lVar23 == 0)) break;
      if (*(int *)(lVar23 + 0x18) <= iVar13) {
        lVar15 = *(long *)puVar7;
        if (*(int *)(lVar15 + 0xe0) == 0) {
          FUN_028c272c();
          lVar15 = *(long *)puVar7;
        }
        lVar21 = *(long *)(*(long *)(lVar15 + 0xb8) + 8);
        if (lVar21 == 0) {
          if (*(int *)(lVar15 + 0xe0) == 0) {
            FUN_028c272c();
            lVar15 = *(long *)puVar7;
          }
          uVar22 = **(undefined8 **)(lVar15 + 0xb8);
          lVar21 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076e88);
          System_Predicate_object____ctor_3873ed0(lVar21,uVar22,*(undefined8 *)PTR_DAT_0607a9d0,0);
          plVar20 = (long *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
          *plVar20 = lVar21;
          thunk_FUN_028d9024(plVar20,lVar21);
        }
        System_Collections_Generic_List_object___RemoveAll_35b4fdc
                  (lVar23,lVar21,*(undefined8 *)puVar10);
        if ((*(long *)(param_1 + 0x38) != 0) &&
           (lVar23 = *(long *)(*(long *)(param_1 + 0x38) + 0x18), lVar23 != 0)) {
          lVar15 = *(long *)puVar7;
          uVar22 = *(undefined8 *)(lVar23 + 0x28);
          if (*(int *)(lVar15 + 0xe0) == 0) {
            FUN_028c272c();
            lVar15 = *(long *)puVar7;
          }
          lVar23 = *(long *)(*(long *)(lVar15 + 0xb8) + 0x10);
          if (lVar23 == 0) {
            if (*(int *)(lVar15 + 0xe0) == 0) {
              FUN_028c272c();
              lVar15 = *(long *)puVar7;
            }
            uVar24 = **(undefined8 **)(lVar15 + 0xb8);
            lVar23 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607a9a8);
            System_Func_object__int____ctor_4a60db4(lVar23,uVar24,*(undefined8 *)PTR_DAT_0607a9d8,0)
            ;
            plVar20 = (long *)(*(long *)(*(long *)puVar7 + 0xb8) + 0x10);
            *plVar20 = lVar23;
            thunk_FUN_028d9024(plVar20,lVar23);
          }
          iVar13 = System_Linq_Enumerable__Sum_object__31391cc(uVar22,lVar23,*(undefined8 *)puVar9);
          lVar23 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                             (*(undefined8 *)puVar5);
          if ((((lVar23 != 0) && (*(long *)(lVar23 + 0x18) != 0)) &&
              (lVar23 = *(long *)(*(long *)(lVar23 + 0x18) + 0x18), lVar23 != 0)) &&
             ((*(long *)(param_1 + 0x38) != 0 &&
              (lVar15 = *(long *)(*(long *)(param_1 + 0x38) + 0x18), lVar15 != 0)))) {
            iVar12 = *(int *)(lVar23 + 0x18);
            lVar15 = *(long *)(lVar15 + 0x28);
            lVar23 = thunk_FUN_0287a350(*(undefined8 *)puVar11);
            _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage___ctor_2a4fb48(lVar23,0);
            if (lVar23 != 0) {
              uVar4 = iVar12 - iVar13;
              uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
              *(uint *)(lVar23 + 0x10) = uVar4;
              *(undefined1 *)(lVar23 + 0x28) = 1;
              *(uint *)(lVar23 + 0x2c) = iVar13 + uVar4 + 1;
              uVar22 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607a9c0);
              _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage_MilestoneInfo___ctor_2a4fb70
                        (uVar22,0);
              *(undefined8 *)(lVar23 + 0x18) = uVar22;
              thunk_FUN_028d9024((undefined8 *)(lVar23 + 0x18),uVar22);
              if (lVar15 != 0) {
                lVar21 = *(long *)(lVar15 + 0x10);
                lVar18 = *(long *)PTR_DAT_0607a9b0;
                *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
                if (lVar21 != 0) {
                  uVar4 = *(uint *)(lVar15 + 0x18);
                  if (uVar4 < *(uint *)(lVar21 + 0x18)) {
                    *(uint *)(lVar15 + 0x18) = uVar4 + 1;
                    plVar20 = (long *)(lVar21 + (long)(int)uVar4 * 8 + 0x20);
                    *plVar20 = lVar23;
                  }
                  else {
                    uVar4 = *(uint *)(lVar15 + 0x18);
                    System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                              (lVar15,uVar4 + 1,
                               *(undefined8 *)
                                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar18 + 0x20) +
                                                                        0xc0) + 0x70) + 0x20) + 0xc0
                                          ) + 0x78));
                    lVar21 = *(long *)(lVar15 + 0x10);
                    *(uint *)(lVar15 + 0x18) = uVar4 + 1;
                    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    if (*(uint *)(lVar21 + 0x18) <= uVar4) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c2854();
                    }
                    plVar20 = (long *)(lVar21 + (long)(int)uVar4 * 8 + 0x20);
                    *plVar20 = lVar23;
                  }
                  if (iRam0000000006698fc8 != 0) {
                    puVar1 = (ulong *)(((ulong)plVar20 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                    do {
                      cVar2 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                      if (bVar3) {
                        *puVar1 = *puVar1 | 1L << ((ulong)plVar20 >> 0xc & 0x3f);
                        cVar2 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar2 != '\0');
                  }
                  return;
                }
              }
            }
          }
        }
        break;
      }
      lVar23 = System_Collections_Generic_List_object___get_Item_35b3520
                         (lVar23,iVar13,*(undefined8 *)puVar6);
      lVar15 = *plVar20;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)puVar8) {
            puVar14 = (undefined8 *)(lVar15 + (long)(*piVar19 + 0xe) * 0x10 + 0x138);
            goto LAB_02b43c0c;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      puVar14 = (undefined8 *)FUN_028afe54(plVar20,*(long *)puVar8,0xe);
LAB_02b43c0c:
      iVar12 = (*(code *)*puVar14)(plVar20,iVar13,puVar14[1]);
      if (lVar23 == 0) break;
      *(int *)(lVar23 + 0x2c) = iVar12 + 1;
      plVar16 = *(long **)(param_1 + 0x38);
      iVar13 = iVar13 + 1;
    } while (plVar16 != (long *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

