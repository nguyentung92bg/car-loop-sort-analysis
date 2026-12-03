/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$<PlayProgressAnimation>g__GetContainerForAnimation|52_2
_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o* _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel___PlayProgressAnimation_g__GetContainerForAnimation_52_2 (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this, int32_t stageIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$<PlayProgressAnimation>g__GetContainerForAnimation|52_2
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o*
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel___PlayProgressAnimation_g__GetContainerForAnimation_52_2
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this,
   int32_t stageIndex, const MethodInfo* method); */

long * _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel___PlayProgressAnimation_g__GetContainerForAnimation_52_2_2a81900
                 (long param_1,undefined4 param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_0607bce0;
  if ((bRam000000000646e557 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_0607bce8);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0607bcb8);
    FUN_028c25b8(PTR_DAT_0607bcc0);
    FUN_028c25b8(PTR_DAT_0607bcf0);
    FUN_028c25b8(PTR_DAT_0607bcf8);
    FUN_028c25b8(PTR_DAT_0607bce0);
    bRam000000000646e557 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel___c__DisplayClass52_2___ctor_2a875cc
            (lVar5,0);
  if (lVar5 != 0) {
    *(undefined4 *)(lVar5 + 0x10) = param_2;
    puVar3 = PTR_DAT_0607bcf8;
    puVar2 = PTR_DAT_0607bcc0;
    if (*(long *)(param_1 + 0x68) != 0) {
      lVar6 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___get_Elements_3868e94
                        (*(long *)(param_1 + 0x68),*(undefined8 *)PTR_DAT_0607bcb8);
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_Predicate_object____ctor_3873ed0(uVar7,lVar5,*(undefined8 *)puVar3,0);
      if (lVar6 != 0) {
        plVar8 = (long *)System_Collections_Generic_List_object___Find_35b3e58
                                   (lVar6,uVar7,*(undefined8 *)PTR_DAT_0607bce8);
        if (plVar8 != (long *)0x0) {
          bVar1 = *(byte *)(*(long *)PTR_DAT_0607bcf0 + 0x130);
          if ((bVar1 <= *(byte *)(*plVar8 + 0x130)) &&
             (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar1 * 8 + -8) ==
              *(long *)PTR_DAT_0607bcf0)) {
            lVar6 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_LiveEvent_2a7fe98
                              (param_1);
            if (lVar6 != 0) {
              if ((bRam000000000646e508 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06073f18);
                bRam000000000646e508 = 1;
              }
              puVar2 = PTR_DAT_0606d978;
              plVar12 = *(long **)(lVar6 + 0x20);
              uStack_48 = 0;
              System_Nullable_int____ctor_37d569c
                        (&uStack_48,*(undefined4 *)(lVar5 + 0x10),*(undefined8 *)PTR_DAT_0606d978);
              uStack_50 = 0;
              System_Nullable_int____ctor_37d569c
                        (&uStack_50,*(undefined4 *)(param_1 + 0xc0),*(undefined8 *)puVar2);
              uVar4 = uStack_48;
              uVar7 = uStack_50;
              if (plVar12 != (long *)0x0) {
                lVar5 = *plVar12;
                uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
                if (uVar10 != 0) {
                  piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06074910) {
                      puVar9 = (undefined8 *)(lVar5 + (long)(*piVar11 + 9) * 0x10 + 0x138);
                      goto LAB_02b81b1c;
                    }
                    uVar10 = uVar10 - 1;
                    piVar11 = piVar11 + 4;
                  } while (uVar10 != 0);
                }
                puVar9 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_06074910,9);
LAB_02b81b1c:
                fVar13 = (float)(*(code *)*puVar9)(plVar12,uVar4,uVar7,puVar9[1]);
                fVar14 = (float)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_ProgressValue_2a8b330
                                          (plVar8,0);
                if (cRam000000000646d514 == '\0') {
                  FUN_028c25b8(PTR_DAT_06070ab8);
                  cRam000000000646d514 = '\x01';
                }
                    /* try { // try from 02b81b74 to 02c81c07 has its CatchHandler @ 02b81b74
                       catch() { ... } // from try @ 02b81b74 with catch @ 02b81b74
                       catch() { ... } // from try @ 02b81c28 with catch @ 02b81b74
                       catch() { ... } // from try @ 02b81c4c with catch @ 02b81b74
                       catch() { ... } // from try @ 02b81c74 with catch @ 02b81b74
                       catch() { ... } // from try @ 02b81cb4 with catch @ 02b81b74 */
                fVar16 = ABS(fVar13);
                if (ABS(fVar13) <= ABS(fVar14)) {
                  fVar16 = ABS(fVar14);
                }
                fVar17 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
                fVar15 = fVar16 * _UNK_012b5d20;
                if (fVar16 * _UNK_012b5d20 <= fVar17) {
                  fVar15 = fVar17;
                }
                if (ABS(fVar14 - fVar13) < fVar15) {
                  return (long *)0x0;
                }
                return plVar8;
              }
            }
            goto LAB_02b81bd0;
          }
        }
        return (long *)0x0;
      }
    }
  }
LAB_02b81bd0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

