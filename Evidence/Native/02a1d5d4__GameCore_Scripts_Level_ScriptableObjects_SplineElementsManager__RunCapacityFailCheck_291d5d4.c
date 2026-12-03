/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$RunCapacityFailCheck
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RunCapacityFailCheck (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* gameUnit, _Project_Scripts_Gameplay_Items_Holder_Holder_o* originHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$RunCapacityFailCheck
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RunCapacityFailCheck
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* gameUnit,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* originHolder, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RunCapacityFailCheck_291d5d4
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  int *piVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined1 auStack_68 [16];
  long *plStack_58;
  
  if ((bRam000000000646d8f2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073450);
    FUN_028c25b8(PTR_DAT_06073458);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06073480);
    FUN_028c25b8(PTR_DAT_06073470);
    bRam000000000646d8f2 = 1;
  }
  puVar1 = PTR_DAT_06070f10;
  if (*(char *)(param_1 + 0x58) == '\0') {
    if ((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) ||
       (lVar5 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40), lVar5 == 0)) {
LAB_02a1d798:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar6 = _Project_Scripts_Gameplay_Controllers_GameplayController__get_IsCapacityFull_2a1b4a0
                      (lVar5,0);
    puVar2 = PTR_DAT_06073470;
    if ((uVar6 & 1) != 0) {
      uVar10 = *(undefined8 *)(param_1 + 0x20);
      lVar5 = *(long *)PTR_DAT_06073470;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar2;
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1d564 with catch @ 02a1d698
                        */
      lVar11 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x18);
      if (lVar11 == 0) {
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar2;
        }
        uVar12 = **(undefined8 **)(lVar5 + 0xb8);
                    /* try { // try from 02a1d6c4 to 02b1d6c7 has its CatchHandler @ 02a1d700 */
        lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073458);
        System_Func_object__int____ctor_4a60db4(lVar11,uVar12,*(undefined8 *)PTR_DAT_06073480,0);
        plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x18);
        *plVar7 = lVar11;
        thunk_FUN_028d9024(plVar7,lVar11);
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1d6c4 with catch @ 02a1d700
                        */
      iVar4 = System_Linq_Enumerable__Sum_object__31391cc
                        (uVar10,lVar11,*(undefined8 *)PTR_DAT_06073450);
                    /* try { // try from 02a1d714 to 02b1d773 has its CatchHandler @ 02a1d714
                       catch(type#1 @ 00000000) { ... } // from try @ 02a1d714 with catch @ 02a1d714
                       catch(type#1 @ 00000000) { ... } // from try @ 02a1d7b4 with catch @ 02a1d714
                       catch(type#1 @ 00000000) { ... } // from try @ 02a1d824 with catch @ 02a1d714
                       catch(type#1 @ 00000000) { ... } // from try @ 02a1d970 with catch @ 02a1d714
                        */
      if ((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
         (lVar5 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar5 == 0))
      goto LAB_02a1d798;
      if ((iVar4 == *(int *)(lVar5 + 0x80)) &&
         ((uVar6 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CheckSingleDestinationLoopFail_291d79c
                             (param_1,param_2,param_3), (uVar6 & 1) != 0 ||
          (uVar6 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CanAnyHolderAcceptGameUnit_291e0f8
                             (param_1,0), (uVar6 & 1) == 0)))) {
                    /* try { // try from 02a1d774 to 02b1d783 has its CatchHandler @ 02a1d88c */
        *(undefined1 *)(param_1 + 0x58) = 1;
        puVar1 = PTR_DAT_060717b8;
                    /* try { // try from 02a1d790 to 02b1d79b has its CatchHandler @ 02a1d82c */
        if ((bRam000000000646d901 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06073488);
          FUN_028c25b8(PTR_DAT_06073490);
          FUN_028c25b8(PTR_DAT_06073498);
          FUN_028c25b8(PTR_DAT_06072248);
          FUN_028c25b8(PTR_DAT_060734a0);
          FUN_028c25b8(PTR_DAT_060717b8);
          bRam000000000646d901 = 1;
        }
        lVar5 = *(long *)puVar1;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar1;
        }
        lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x38);
        if (lVar5 != 0) {
          (**(code **)(lVar5 + 0x18))(*(undefined8 *)(lVar5 + 0x40),1,*(undefined8 *)(lVar5 + 0x28))
          ;
        }
        puVar3 = PTR_DAT_06073490;
        puVar2 = PTR_DAT_06073488;
        puVar1 = PTR_DAT_06072248;
        if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (auStack_68,*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_060734a0);
        do {
          uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&stack0xffffffffffffffb0,*(undefined8 *)puVar3);
          if ((uVar6 & 1) == 0) {
            System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                      (&stack0xffffffffffffffb0,*(undefined8 *)puVar2);
            return;
          }
          if (plStack_58 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          (**(code **)(*plStack_58 + 0x728))(plStack_58,*(undefined8 *)(*plStack_58 + 0x730));
          plVar7 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_SplineFollower_2b668f0
                                     (plStack_58,0);
          if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar5 = *plVar7;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                puVar8 = (undefined8 *)(lVar5 + (long)(*piVar9 + 0x10) * 0x10 + 0x138);
                goto LAB_02a1e988;
              }
              uVar6 = uVar6 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar6 != 0);
          }
          puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,0x10);
LAB_02a1e988:
          (*(code *)*puVar8)(plVar7,0,puVar8[1]);
        } while( true );
      }
    }
  }
  return;
}

