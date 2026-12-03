/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$MergeGrandModeLevels
bool _GameCore_Scripts_Levels_LevelsCollection__MergeGrandModeLevels (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$MergeGrandModeLevels
   bool _GameCore_Scripts_Levels_LevelsCollection__MergeGrandModeLevels
   (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Levels_LevelsCollection__MergeGrandModeLevels_291b968(long param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar3 = PTR_DAT_060733a8;
  if ((bRam000000000646d8d9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072fc8);
    FUN_028c25b8(PTR_DAT_06072fd0);
    FUN_028c25b8(PTR_DAT_0606f648);
    FUN_028c25b8(PTR_DAT_0606f658);
    FUN_028c25b8(PTR_DAT_060733b0);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_060733b8);
    FUN_028c25b8(PTR_DAT_060724a0);
    FUN_028c25b8(PTR_DAT_060733c0);
    FUN_028c25b8(PTR_DAT_060733a8);
    bRam000000000646d8d9 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar5,0);
  if (lVar5 != 0) {
    *(long *)(lVar5 + 0x18) = param_1;
    thunk_FUN_028d9024((long *)(lVar5 + 0x18),param_1);
    puVar4 = PTR_DAT_06072fc8;
    puVar3 = PTR_DAT_060724a0;
    if (*(long *)(param_1 + 0x18) != 0) {
                    /* catch() { ... } // from try @ 02a1b840 with catch @ 02a1ba58 */
      uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x18);
                    /* catch() { ... } // from try @ 02a1b8bc with catch @ 02a1ba5c */
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072fd0);
                    /* try { // try from 02a1ba74 to 02b1bb17 has its CatchHandler @ 02a1ba74
                       catch(type#1 @ 00000000) { ... } // from try @ 02a1ba74 with catch @ 02a1ba74
                       catch(type#1 @ 00000000) { ... } // from try @ 02a1c0f8 with catch @ 02a1ba74
                       catch(type#1 @ 00000000) { ... } // from try @ 02a1c15c with catch @ 02a1ba74
                        */
      System_Collections_Generic_HashSet_object____ctor_4ad3af0(uVar6,uVar8,*(undefined8 *)puVar4);
      *(undefined8 *)(lVar5 + 0x10) = uVar6;
      thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x10),uVar6);
      if ((**(long **)(*(long *)puVar3 + 0xb8) != 0) &&
         (lVar7 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Config_2b84df0
                            (**(long **)(*(long *)puVar3 + 0xb8),0), puVar4 = PTR_DAT_060733c0,
         lVar7 != 0)) {
        lVar7 = *(long *)(lVar7 + 0x20);
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060733b8);
        System_Predicate_object____ctor_3873ed0(uVar6,lVar5,*(undefined8 *)puVar4,0);
        if (lVar7 != 0) {
          System_Collections_Generic_List_object___RemoveAll_35b4fdc
                    (lVar7,uVar6,*(undefined8 *)PTR_DAT_060733b0);
          if (((**(long **)(*(long *)puVar3 + 0xb8) != 0) &&
              (lVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Config_2b84df0
                                 (**(long **)(*(long *)puVar3 + 0xb8),0), lVar5 != 0)) &&
             (*(long *)(lVar5 + 0x20) != 0)) {
                    /* try { // try from 02a1bb18 to 02b1bb2b has its CatchHandler @ 02a1c14c */
            iVar2 = *(int *)(*(long *)(lVar5 + 0x20) + 0x18);
            if (0 < iVar2) {
                    /* try { // try from 02a1bb34 to 02b1bb3b has its CatchHandler @ 02a1c148 */
              if ((*(long *)(param_1 + 0x18) == 0) || (**(long **)(*(long *)puVar3 + 0xb8) == 0))
              goto LAB_02a1bc24;
              lVar7 = *(long *)(*(long *)(param_1 + 0x18) + 0x18);
              lVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Config_2b84df0
                                (**(long **)(*(long *)puVar3 + 0xb8),0);
              if ((lVar5 == 0) || (lVar7 == 0)) goto LAB_02a1bc24;
              System_Collections_Generic_List_object___AddRange_35b39fc
                        (lVar7,*(undefined8 *)(lVar5 + 0x20),*(undefined8 *)PTR_DAT_0606f648);
              lVar5 = *(long *)(param_1 + 0x18);
              if (lVar5 == 0) goto LAB_02a1bc24;
              if (**(long **)(*(long *)puVar3 + 0xb8) == 0) goto LAB_02a1bc24;
              uVar6 = *(undefined8 *)(lVar5 + 0x10);
              lVar7 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Config_2b84df0
                                (**(long **)(*(long *)puVar3 + 0xb8),0);
                    /* try { // try from 02a1bb8c to 02b1bb97 has its CatchHandler @ 02a1c170 */
              if (lVar7 == 0) goto LAB_02a1bc24;
              uVar8 = *(undefined8 *)(lVar7 + 0x10);
              if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_0606f378);
              }
                    /* try { // try from 02a1bbb0 to 02b1bbcb has its CatchHandler @ 02a1c16c */
              uVar6 = System_Math__Max_4eb3b94(uVar6,uVar8,0);
              *(undefined8 *)(lVar5 + 0x10) = uVar6;
            }
                    /* try { // try from 02a1bbe0 to 02b1bbeb has its CatchHandler @ 02a1c174 */
            if (((**(long **)(*(long *)puVar3 + 0xb8) != 0) &&
                (lVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Config_2b84df0
                                   (**(long **)(*(long *)puVar3 + 0xb8),0), lVar5 != 0)) &&
               (lVar5 = *(long *)(lVar5 + 0x20), lVar5 != 0)) {
              iVar1 = *(int *)(lVar5 + 0x18);
              *(undefined4 *)(lVar5 + 0x18) = 0;
              *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
              if (0 < iVar1) {
                    /* try { // try from 02a1bc00 to 02b1bd8f has its CatchHandler @ 02a1c170 */
                System_Array__Clear_4ed59b0(*(undefined8 *)(lVar5 + 0x10),0,iVar1,0);
              }
              return 0 < iVar2;
            }
          }
        }
      }
    }
  }
LAB_02a1bc24:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

