/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineItem$$OnTransitionComplete
void _Project_Scripts_Gameplay_Interfaces_ISplineItem__OnTransitionComplete (_Project_Scripts_Gameplay_Interfaces_ISplineItem_o* __this, double entryPercent, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineItem$$OnTransitionComplete
   void _Project_Scripts_Gameplay_Interfaces_ISplineItem__OnTransitionComplete
   (_Project_Scripts_Gameplay_Interfaces_ISplineItem_o* __this, double entryPercent,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Interfaces_ISplineItem__OnTransitionComplete_2a18374
               (undefined8 param_1,long *param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  
                    /* catch() { ... } // from try @ 02b18030 with catch @ 02b18374
                       catch() { ... } // from try @ 02b182c0 with catch @ 02b18374 */
  puVar1 = PTR_DAT_06079b78;
                    /* catch() { ... } // from try @ 02b17fa4 with catch @ 02b18378
                       catch() { ... } // from try @ 02b182bc with catch @ 02b18378 */
                    /* catch() { ... } // from try @ 02b17ba4 with catch @ 02b1837c
                       catch() { ... } // from try @ 02b17c8c with catch @ 02b1837c
                       catch() { ... } // from try @ 02b17e00 with catch @ 02b1837c
                       catch() { ... } // from try @ 02b17e3c with catch @ 02b1837c
                       catch() { ... } // from try @ 02b180c0 with catch @ 02b1837c */
                    /* try { // try from 02b18394 to 02c183ab has its CatchHandler @ 02b183f4 */
  if ((bRam000000000646e1dc & 1) == 0) {
                    /* try { // try from 02b183ac to 02c183e3 has its CatchHandler @ 02b17a84 */
    FUN_028c25b8(PTR_DAT_06072248);
    FUN_028c25b8(PTR_DAT_06079b78);
    FUN_028c25b8(PTR_DAT_060725f0);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e1dc = 1;
  }
  lVar5 = *param_2;
                    /* try { // try from 02b183e4 to 02c183f3 has its CatchHandler @ 02b183f4 */
  uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
                    /* catch() { ... } // from try @ 02b18394 with catch @ 02b183f4
                       catch() { ... } // from try @ 02b183e4 with catch @ 02b183f4 */
                    /* try { // try from 02b183f8 to 02c183fb has its CatchHandler @ 02b18404 */
                    /* try { // try from 02b183fc to 02c18407 has its CatchHandler @ 02b17a84 */
      if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_02b18428;
      }
      uVar7 = uVar7 - 1;
                    /* catch() { ... } // from try @ 02b183f8 with catch @ 02b18404 */
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar1,0);
LAB_02b18428:
  lVar5 = (*(code *)*puVar2)(param_2,puVar2[1]);
  if ((lVar5 != 0) &&
     (plVar3 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_SplineFollower_2b668f0(lVar5,0),
     plVar3 != (long *)0x0)) {
    lVar5 = *plVar3;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06072248) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar8 + 0x13) * 0x10 + 0x138);
          goto LAB_02b184a0;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_06072248,0x13);
LAB_02b184a0:
    (*(code *)*puVar2)(param_1,plVar3,puVar2[1]);
    lVar5 = *param_2;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
          puVar2 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02b184fc;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar1,0);
LAB_02b184fc:
    lVar5 = (*(code *)*puVar2)(param_2,puVar2[1]);
    if ((lVar5 != 0) && (lVar5 = UnityEngine_Component__get_transform_58657bc(lVar5,0), lVar5 != 0))
    {
      UnityEngine_Transform__SetParent_58745ac(lVar5,0,0);
      lVar5 = _Project_Scripts_Gameplay_Interfaces_ISplineItem__get_LevelController_2a16ec8();
      if (lVar5 != 0) {
        lVar6 = *param_2;
        lVar5 = *(long *)(lVar5 + 0x20);
        uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
              puVar2 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
              goto LAB_02b1857c;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar2 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar1,0);
LAB_02b1857c:
        uVar4 = (*(code *)*puVar2)(param_2,puVar2[1]);
        puVar1 = PTR_DAT_06070f10;
        if (lVar5 != 0) {
          _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AddGameUnitToConveyor_291ccb8
                    (lVar5,uVar4,param_3,0);
          if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
            uVar7 = _GameCore_Scripts_GameManager__get_IsLevelEditorScene_2cfef60
                              (**(long **)(*(long *)puVar1 + 0xb8),0);
            puVar1 = PTR_DAT_06072be0;
            if ((uVar7 & 1) != 0) {
              return;
            }
            lVar5 = **(long **)(*(long *)PTR_DAT_060725f0 + 0xb8);
            if (lVar5 != 0) {
              if ((bRam000000000646d94d & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06072be0,1,0);
                bRam000000000646d94d = 1;
              }
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar7 = _GameCore_Scripts_Settings_GameSettings__get_HapticEnabled_2907cc8(0);
              if (((uVar7 & 1) != 0) && (*(char *)(lVar5 + 0x58) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x02a292a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)(&UNK_02a292a8 + (ulong)UNK_012b60e3 * 4))();
                return;
              }
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

