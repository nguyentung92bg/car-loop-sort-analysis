/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$FailLevelTest
void _Project_Scripts_Gameplay_Controllers_GameplayController__FailLevelTest (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$FailLevelTest
   void _Project_Scripts_Gameplay_Controllers_GameplayController__FailLevelTest
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Controllers_GameplayController__FailLevelTest_2a1ca44(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  int *piVar9;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long *plStack_40;
  
  if ((bRam000000000646e209 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e209 = 1;
  }
  if (cRam000000000646d985 == '\0') {
    FUN_028c25b8(PTR_DAT_060730b0);
    cRam000000000646d985 = '\x01';
  }
  if (**(char **)(*(long *)PTR_DAT_060730b0 + 0xb8) == '\0') {
    return;
  }
  if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) {
    uVar7 = _GameCore_Scripts_GameManager__GameStatusEquals_2cff950
                      (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0x28,0);
    if ((uVar7 & 1) == 0) {
      return;
    }
    if ((*(long *)(param_1 + 0x40) != 0) &&
       (lVar8 = *(long *)(*(long *)(param_1 + 0x40) + 0x20), lVar8 != 0)) {
      *(undefined1 *)(lVar8 + 0x58) = 1;
      puVar1 = PTR_DAT_060717b8;
      if ((bRam000000000646d901 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073488,0);
        FUN_028c25b8(PTR_DAT_06073490);
        FUN_028c25b8(PTR_DAT_06073498);
        FUN_028c25b8(PTR_DAT_06072248);
        FUN_028c25b8(PTR_DAT_060734a0);
        FUN_028c25b8(PTR_DAT_060717b8);
        bRam000000000646d901 = 1;
      }
      lVar4 = *(long *)puVar1;
      uStack_50 = 0;
      uStack_48 = 0;
      plStack_40 = (long *)0x0;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x38);
      if (lVar4 != 0) {
        (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),1,*(undefined8 *)(lVar4 + 0x28));
      }
      puVar3 = PTR_DAT_06073490;
      puVar2 = PTR_DAT_06073488;
      puVar1 = PTR_DAT_06072248;
      if (*(long *)(lVar8 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_68,*(long *)(lVar8 + 0x20),*(undefined8 *)PTR_DAT_060734a0);
      uStack_48 = uStack_60;
      uStack_50 = uStack_68;
      plStack_40 = plStack_58;
      do {
        uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&uStack_50,*(undefined8 *)puVar3);
        plVar5 = plStack_40;
        if ((uVar7 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_50,*(undefined8 *)puVar2);
          return;
        }
        if (plStack_40 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        (**(code **)(*plStack_40 + 0x728))(plStack_40,*(undefined8 *)(*plStack_40 + 0x730));
        plVar5 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_SplineFollower_2b668f0
                                   (plVar5,0);
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar8 = *plVar5;
        uVar7 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar7 != 0) {
          piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
              puVar6 = (undefined8 *)(lVar8 + (long)(*piVar9 + 0x10) * 0x10 + 0x138);
              goto LAB_02a1e988;
            }
            uVar7 = uVar7 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar7 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,0x10);
LAB_02a1e988:
        (*(code *)*puVar6)(plVar5,0,puVar6[1]);
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

