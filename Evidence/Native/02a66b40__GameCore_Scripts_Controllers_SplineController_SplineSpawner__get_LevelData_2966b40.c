/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$get_LevelData
_Project_Scripts_Data_LevelData_o* _GameCore_Scripts_Controllers_SplineController_SplineSpawner__get_LevelData (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$get_LevelData
   _Project_Scripts_Data_LevelData_o*
   _GameCore_Scripts_Controllers_SplineController_SplineSpawner__get_LevelData
   (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, const MethodInfo*
   method); */

undefined8 _GameCore_Scripts_Controllers_SplineController_SplineSpawner__get_LevelData_2966b40(void)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uStack_28;
  
                    /* try { // try from 02a66b40 to 02b66b43 has its CatchHandler @ 02a66b60 */
  puVar1 = PTR_DAT_06070f10;
                    /* try { // try from 02a66b58 to 02b66b5b has its CatchHandler @ 02a66b74 */
  if ((bRam000000000646db95 & 1) == 0) {
                    /* try { // try from 02a66b5c to 02b66b5f has its CatchHandler @ 02a66b70 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a66b40 with catch @ 02a66b60
                       try { // try from 02a66b60 to 02b66b8b has its CatchHandler @ 02a66a44 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a66b2c with catch @ 02a66b64
                        */
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a66af0 with catch @ 02a66b68
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a66ac8 with catch @ 02a66b6c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a66b5c with catch @ 02a66b70
                        */
    FUN_028c25b8(PTR_DAT_060710f8);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a66b58 with catch @ 02a66b74
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a66b14 with catch @ 02a66b78
                        */
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646db95 = 1;
  }
                    /* try { // try from 02a66b8c to 02b66b8f has its CatchHandler @ 02a66bbc */
                    /* try { // try from 02a66b90 to 02b66bdb has its CatchHandler @ 02a66a44 */
  lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
  if ((lVar4 != 0) && (lVar4 = *(long *)(lVar4 + 0x40), lVar4 != 0)) {
    uVar5 = *(undefined8 *)(lVar4 + 0x40);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* catch() { ... } // from try @ 02a66b8c with catch @ 02a66bbc */
    uVar2 = UnityEngine_Object__op_Equality_58695f4(uVar5,0,0);
    if ((uVar2 & 1) == 0) {
      lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
      if (((lVar4 != 0) && (lVar4 = *(long *)(lVar4 + 0x40), lVar4 != 0)) &&
         (plVar3 = *(long **)(lVar4 + 0x40), plVar3 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x02a66c28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(*plVar3 + 0x178))(plVar3,*(undefined8 *)(*plVar3 + 0x180));
        return uVar5;
      }
    }
    else {
                    /* try { // try from 02a66bdc to 02b66be7 has its CatchHandler @ 02a66be8 */
      if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) {
        uVar5 = 0;
        lVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelFetchingSystem_29143d8();
        uVar2 = System_String__IsNullOrEmpty_4d38190(0,0);
        if ((uVar2 & 1) != 0) {
          uVar5 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520();
        }
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if ((bRam000000000646d8c6 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06073178);
          bRam000000000646d8c6 = 1;
        }
        uStack_28 = 0;
        if (*(long *)(lVar4 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar2 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                          (*(long *)(lVar4 + 0x18),uVar5,&uStack_28,*(undefined8 *)PTR_DAT_06073178)
        ;
        if ((uVar2 & 1) == 0) {
          uStack_28 = _GameCore_Scripts_Levels_LevelFetchingSystem__LoadLevelDataFromLocal_2918f54
                                (lVar4,uVar5,1);
        }
        return uStack_28;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

