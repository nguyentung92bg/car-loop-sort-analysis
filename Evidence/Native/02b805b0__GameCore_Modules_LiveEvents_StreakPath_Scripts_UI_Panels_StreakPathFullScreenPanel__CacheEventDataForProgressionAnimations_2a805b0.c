/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$CacheEventDataForProgressionAnimations
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__CacheEventDataForProgressionAnimations (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$CacheEventDataForProgressionAnimations
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__CacheEventDataForProgressionAnimations
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__CacheEventDataForProgressionAnimations_2a805b0
               (long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  
  if ((bRam000000000646e54a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073898);
    bRam000000000646e54a = 1;
  }
  lVar3 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_LiveEvent_2a7fe98
                    (param_1);
  if (lVar3 != 0) {
    if ((bRam000000000646e508 & 1) == 0) {
                    /* try { // try from 02b80608 to 02c80617 has its CatchHandler @ 02b806a4 */
      FUN_028c25b8(PTR_DAT_06073f18);
                    /* try { // try from 02b80618 to 02c80653 has its CatchHandler @ 02b80340 */
      bRam000000000646e508 = 1;
    }
    puVar1 = PTR_DAT_060743f8;
    plVar7 = *(long **)(lVar3 + 0x20);
    if (plVar7 != (long *)0x0) {
      lVar3 = *plVar7;
      uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_060743f8) {
                    /* try { // try from 02b8066c to 02c80677 has its CatchHandler @ 02b80684 */
            puVar4 = (undefined8 *)(lVar3 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_02b80678;
          }
          uVar5 = uVar5 - 1;
                    /* try { // try from 02b80654 to 02c8065b has its CatchHandler @ 02b80688 */
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_060743f8,0);
LAB_02b80678:
                    /* try { // try from 02b8067c to 02c8067f has its CatchHandler @ 02b806a0 */
                    /* try { // try from 02b80680 to 02c80683 has its CatchHandler @ 02b806a4 */
      uVar2 = (*(code *)*puVar4)(plVar7,puVar4[1]);
                    /* catch() { ... } // from try @ 02b8066c with catch @ 02b80684
                       try { // try from 02b80684 to 02c806c7 has its CatchHandler @ 02b80340 */
      *(undefined4 *)(param_1 + 0xb8) = uVar2;
                    /* catch() { ... } // from try @ 02b80654 with catch @ 02b80688 */
                    /* catch() { ... } // from try @ 02b80410 with catch @ 02b8068c */
      lVar3 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_LiveEvent_2a7fe98
                        (param_1);
                    /* catch() { ... } // from try @ 02b803e4 with catch @ 02b80690 */
      if (lVar3 != 0) {
                    /* catch() { ... } // from try @ 02b80434 with catch @ 02b80694 */
                    /* catch() { ... } // from try @ 02b80414 with catch @ 02b80698 */
                    /* catch() { ... } // from try @ 02b803ec with catch @ 02b8069c */
        if ((bRam000000000646e508 & 1) == 0) {
                    /* catch() { ... } // from try @ 02b8067c with catch @ 02b806a0 */
                    /* catch() { ... } // from try @ 02b80608 with catch @ 02b806a4
                       catch() { ... } // from try @ 02b80680 with catch @ 02b806a4 */
                    /* catch() { ... } // from try @ 02b80460 with catch @ 02b806a8 */
          FUN_028c25b8(PTR_DAT_06073f18);
                    /* catch() { ... } // from try @ 02b80494 with catch @ 02b806ac */
                    /* catch() { ... } // from try @ 02b80574 with catch @ 02b806b0 */
          bRam000000000646e508 = 1;
        }
        plVar7 = *(long **)(lVar3 + 0x20);
        if (plVar7 != (long *)0x0) {
          lVar3 = *plVar7;
          uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
                    /* try { // try from 02b806c8 to 02c806df has its CatchHandler @ 02b80728 */
          if (uVar5 != 0) {
            piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
            do {
              if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
                puVar4 = (undefined8 *)(lVar3 + (long)(*piVar6 + 2) * 0x10 + 0x138);
                goto LAB_02b8070c;
              }
                    /* try { // try from 02b806e0 to 02c80717 has its CatchHandler @ 02b80340 */
              uVar5 = uVar5 - 1;
              piVar6 = piVar6 + 4;
            } while (uVar5 != 0);
          }
          puVar4 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,2);
LAB_02b8070c:
          (*(code *)*puVar4)(plVar7,puVar4[1]);
                    /* try { // try from 02b80718 to 02c80727 has its CatchHandler @ 02b80728 */
          *(undefined4 *)(param_1 + 0xbc) = extraout_var;
          lVar3 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_LiveEvent_2a7fe98
                            (param_1);
                    /* catch() { ... } // from try @ 02b806c8 with catch @ 02b80728
                       catch() { ... } // from try @ 02b80718 with catch @ 02b80728 */
          if (lVar3 != 0) {
                    /* try { // try from 02b8072c to 02c8072f has its CatchHandler @ 02b80738 */
                    /* try { // try from 02b80730 to 02c8073b has its CatchHandler @ 02b80340 */
            if ((bRam000000000646e508 & 1) == 0) {
                    /* catch() { ... } // from try @ 02b8072c with catch @ 02b80738 */
              FUN_028c25b8(PTR_DAT_06073f18);
              bRam000000000646e508 = 1;
            }
            plVar7 = *(long **)(lVar3 + 0x20);
            if (plVar7 != (long *)0x0) {
              lVar3 = *plVar7;
              uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
              if (uVar5 != 0) {
                piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
                    puVar4 = (undefined8 *)(lVar3 + (long)(*piVar6 + 4) * 0x10 + 0x138);
                    goto LAB_02b807a4;
                  }
                  uVar5 = uVar5 - 1;
                  piVar6 = piVar6 + 4;
                } while (uVar5 != 0);
              }
              puVar4 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,4);
LAB_02b807a4:
              uVar2 = (*(code *)*puVar4)(plVar7,puVar4[1]);
              *(undefined4 *)(param_1 + 0xc0) = uVar2;
              lVar3 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_LiveEvent_2a7fe98
                                (param_1);
              if (lVar3 != 0) {
                if ((bRam000000000646e508 & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_06073f18);
                  bRam000000000646e508 = 1;
                }
                plVar7 = *(long **)(lVar3 + 0x20);
                if (plVar7 != (long *)0x0) {
                  lVar3 = *plVar7;
                  uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
                  if (uVar5 != 0) {
                    piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
                        puVar4 = (undefined8 *)(lVar3 + (long)(*piVar6 + 6) * 0x10 + 0x138);
                        goto LAB_02b80838;
                      }
                      uVar5 = uVar5 - 1;
                      piVar6 = piVar6 + 4;
                    } while (uVar5 != 0);
                  }
                  puVar4 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,6);
LAB_02b80838:
                  (*(code *)*puVar4)(plVar7,puVar4[1]);
                  *(undefined4 *)(param_1 + 0xc4) = extraout_var_00;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

