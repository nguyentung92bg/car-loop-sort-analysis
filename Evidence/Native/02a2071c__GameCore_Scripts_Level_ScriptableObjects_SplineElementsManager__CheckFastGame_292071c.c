/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$CheckFastGame
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CheckFastGame (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a20b30) */
/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$CheckFastGame
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CheckFastGame
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CheckFastGame_292071c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_38 [8];
  
  puVar2 = PTR_DAT_06070f10;
  if ((bRam000000000646d8ff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073610);
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060734b0);
    FUN_028c25b8(PTR_DAT_060734b8);
    FUN_028c25b8(PTR_DAT_060717b8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d8ff = 1;
  }
  auStack_38[0] = 0;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    uVar4 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)puVar2 + 0xb8),0x20,0);
    if ((uVar4 & 1) == 0) {
      return;
    }
    if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
      uVar4 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                        (**(long **)(*(long *)puVar2 + 0xb8),0x40,0);
      if ((uVar4 & 1) != 0) {
        return;
      }
      if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
        uVar4 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                          (**(long **)(*(long *)puVar2 + 0xb8),0x80,0);
        if ((uVar4 & 1) != 0) {
          return;
        }
        iVar9 = *(int *)(param_1 + 0x6c) + 1;
        *(int *)(param_1 + 0x6c) = iVar9;
        puVar3 = PTR_DAT_06073610;
        puVar1 = PTR_DAT_060734b8;
        if (0x55555554 < iVar9 * -0x55555555 + 0x2aaaaaaaU) {
          return;
        }
        lVar5 = *(long *)(param_1 + 0x20);
        if (lVar5 != 0) {
          iVar9 = 0;
          do {
            if (*(int *)(lVar5 + 0x18) <= iVar9) {
              lVar5 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_HolderSpawner_291c048
                                ();
              if ((lVar5 != 0) &&
                 (plVar6 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                             (lVar5,0,*(undefined8 *)PTR_DAT_060715f0),
                 plVar6 != (long *)0x0)) {
                lVar5 = *plVar6;
                uVar4 = (ulong)*(ushort *)(lVar5 + 0x12e);
                if (uVar4 == 0) goto LAB_02a2091c;
                piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                goto LAB_02a20904;
              }
              break;
            }
            lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                              (lVar5,iVar9,*(undefined8 *)puVar1);
            if (lVar5 == 0) break;
            uVar4 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_object__3156ca8
                              (lVar5,*(undefined8 *)puVar3);
            if ((uVar4 & 1) != 0) {
              return;
            }
            lVar5 = *(long *)(param_1 + 0x20);
            iVar9 = iVar9 + 1;
          } while (lVar5 != 0);
        }
      }
    }
  }
LAB_02a208bc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar4 = uVar4 - 1;
    piVar8 = piVar8 + 4;
    if (uVar4 == 0) break;
LAB_02a20904:
    if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06071600) {
      puVar7 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
      goto LAB_02a20938;
    }
  }
LAB_02a2091c:
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06071600,0);
LAB_02a20938:
  plVar6 = (long *)(*(code *)*puVar7)(plVar6,puVar7[1]);
  puVar3 = PTR_DAT_06071608;
  puVar1 = PTR_DAT_0606e130;
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar5 = *plVar6;
    uVar4 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar4 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
                    /* try { // try from 02a209a0 to 02b209a3 has its CatchHandler @ 02a21138 */
          puVar7 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02a209a8;
        }
        uVar4 = uVar4 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar4 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,0);
                    /* try { // try from 02a20998 to 02b2099b has its CatchHandler @ 02a21170 */
LAB_02a209a8:
                    /* try { // try from 02a209ac to 02b209b3 has its CatchHandler @ 02a21110 */
    uVar4 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    if ((uVar4 & 1) == 0) {
      iVar10 = 0xb;
      iVar9 = 0xb;
      goto joined_r0x02a20a38;
    }
    lVar5 = *plVar6;
    uVar4 = (ulong)*(ushort *)(lVar5 + 0x12e);
                    /* try { // try from 02a209c4 to 02b209db has its CatchHandler @ 02a21170 */
    if (uVar4 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar3) {
                    /* try { // try from 02a209fc to 02b20a03 has its CatchHandler @ 02a210a8 */
          puVar7 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02a20a04;
        }
        uVar4 = uVar4 - 1;
                    /* try { // try from 02a209e0 to 02b209f3 has its CatchHandler @ 02a210f8 */
        piVar8 = piVar8 + 4;
      } while (uVar4 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar3,0);
LAB_02a20a04:
    lVar5 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__IsResolvedForLevelCompletion_2b6f660
                      (lVar5,0);
  } while ((uVar4 & 1) != 0);
  iVar10 = 10;
  iVar9 = 10;
joined_r0x02a20a38:
  if (plVar6 != (long *)0x0) {
    lVar5 = *plVar6;
                    /* try { // try from 02a20a48 to 02b20a5b has its CatchHandler @ 02a210e0 */
    uVar4 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar4 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
                    /* try { // try from 02a20a64 to 02b20a6b has its CatchHandler @ 02a210a4 */
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0606da20) {
                    /* try { // try from 02a20a8c to 02b20a8f has its CatchHandler @ 02a21170 */
          puVar7 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02a20a90;
        }
        uVar4 = uVar4 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar4 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_0606da20,0);
LAB_02a20a90:
                    /* try { // try from 02a20a98 to 02b20a9f has its CatchHandler @ 02a21168 */
    (*(code *)*puVar7)(plVar6,puVar7[1]);
    iVar9 = iVar10;
  }
                    /* try { // try from 02a20aa4 to 02b20ab7 has its CatchHandler @ 02a21120 */
  if (((iVar9 == 0xb) || (iVar9 == 0)) &&
     (uVar4 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CanAllConveyorUnitsEnterAvailableHolders_291fe70
                        (param_1), puVar1 = PTR_DAT_060717b8, (uVar4 & 1) != 0)) {
                    /* try { // try from 02a20ac0 to 02b20ac7 has its CatchHandler @ 02a210dc */
    lVar5 = *(long *)PTR_DAT_060717b8;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar1;
    }
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x30);
    if (lVar5 != 0) {
      (**(code **)(lVar5 + 0x18))(*(undefined8 *)(lVar5 + 0x40),*(undefined8 *)(lVar5 + 0x28));
    }
    if (**(long **)(*(long *)puVar2 + 0xb8) == 0) goto LAB_02a208bc;
    _GameCore_Scripts_GameManager__get_MaxAutoNextLevel_2cfef78
              (**(long **)(*(long *)puVar2 + 0xb8),0);
    uVar4 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8();
                    /* try { // try from 02a20b0c to 02b20bcf has its CatchHandler @ 02a2116c */
    if ((uVar4 & 1) == 0) {
      auStack_38[0] =
           _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__InitiateFastGame_2920bf8
                     ();
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_38,0);
    }
  }
  return;
}

