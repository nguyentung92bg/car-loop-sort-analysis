/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$PauseConveyorForBooster
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__PauseConveyorForBooster (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$PauseConveyorForBooster
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__PauseConveyorForBooster
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__PauseConveyorForBooster_291ea44
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  int *piVar9;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  
  if ((bRam000000000646d8f8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073488);
    FUN_028c25b8(PTR_DAT_06073490);
    FUN_028c25b8(PTR_DAT_06073498);
    FUN_028c25b8(PTR_DAT_06072248);
    FUN_028c25b8(PTR_DAT_060734a0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d8f8 = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_40 = 0;
  *(undefined1 *)(param_1 + 0x68) = 1;
  puVar4 = PTR_DAT_06073490;
  puVar3 = PTR_DAT_06073488;
  puVar2 = PTR_DAT_06072248;
  puVar1 = PTR_DAT_0606d8f8;
  if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_68,*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_060734a0);
  uStack_48 = uStack_60;
  uStack_50 = uStack_68;
  lStack_40 = lStack_58;
  do {
    do {
                    /* try { // try from 02a1eb14 to 02b1eb27 has its CatchHandler @ 02a1eb7c */
      uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_50,*(undefined8 *)puVar4);
      lVar8 = lStack_40;
      if ((uVar5 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_50,*(undefined8 *)puVar3);
        return;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02a1eb40 to 02b1eb47 has its CatchHandler @ 02a1eb4c */
      uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar8,0,0);
    } while ((uVar5 & 1) == 0);
                    /* try { // try from 02a1eb48 to 02b1eb97 has its CatchHandler @ 02a1ea3c */
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* catch() { ... } // from try @ 02a1eb40 with catch @ 02a1eb4c */
    plVar6 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_SplineFollower_2b668f0(lVar8,0);
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar8 = *plVar6;
    uVar5 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar5 != 0) {
      piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
                    /* catch() { ... } // from try @ 02a1eb14 with catch @ 02a1eb7c */
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar7 = (undefined8 *)(lVar8 + (long)(*piVar9 + 0x10) * 0x10 + 0x138);
          goto LAB_02a1ebb0;
        }
        uVar5 = uVar5 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar5 != 0);
    }
                    /* try { // try from 02a1eb98 to 02b1ec23 has its CatchHandler @ 02a1eb98
                       catch() { ... } // from try @ 02a1eb98 with catch @ 02a1eb98
                       catch() { ... } // from try @ 02a1ec2c with catch @ 02a1eb98 */
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,0x10);
LAB_02a1ebb0:
    (*(code *)*puVar7)(plVar6,0,puVar7[1]);
  } while( true );
}

