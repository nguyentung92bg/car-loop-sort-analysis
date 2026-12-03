/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$CloseEventPanel
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__CloseEventPanel (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$CloseEventPanel
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__CloseEventPanel
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__CloseEventPanel_2ad48e8
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bd4808 with catch @ 02bd48e8
                        */
                    /* try { // try from 02bd48f8 to 02cd48fb has its CatchHandler @ 02bd4920 */
                    /* try { // try from 02bd48fc to 02cd4927 has its CatchHandler @ 02bd4728 */
  if ((bRam000000000646e7e9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0606d978);
                    /* catch() { ... } // from try @ 02bd48f8 with catch @ 02bd4920 */
    bRam000000000646e7e9 = 1;
  }
                    /* try { // try from 02bd4928 to 02cd492f has its CatchHandler @ 02bd4944 */
  lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                    (param_1);
                    /* try { // try from 02bd4930 to 02cd493b has its CatchHandler @ 02bd4728 */
  if (lVar5 != 0) {
    plVar6 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                               (lVar5,0);
                    /* try { // try from 02bd493c to 02cd4943 has its CatchHandler @ 02bd4944 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bd4928 with catch @ 02bd4944
                       catch(type#2 @ 00000000) { ... } // from try @ 02bd493c with catch @ 02bd4944
                        */
    lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                      (param_1);
    if ((lVar5 != 0) &&
       (plVar7 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                   (lVar5,0), puVar2 = PTR_DAT_060743f8, puVar1 = PTR_DAT_0606d978,
       plVar7 != (long *)0x0)) {
      lVar5 = *plVar7;
      uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar8 = (undefined8 *)(lVar5 + (long)(*piVar10 + 4) * 0x10 + 0x138);
            goto LAB_02bd49bc;
          }
          uVar9 = uVar9 - 1;
                    /* try { // try from 02bd4994 to 02cd4ac3 has its CatchHandler @ 02bd4994
                       catch() { ... } // from try @ 02bd4994 with catch @ 02bd4994
                       catch() { ... } // from try @ 02bd4be0 with catch @ 02bd4994
                       catch() { ... } // from try @ 02bd4c40 with catch @ 02bd4994
                       catch() { ... } // from try @ 02bd4c90 with catch @ 02bd4994
                       catch() { ... } // from try @ 02bd4cd0 with catch @ 02bd4994 */
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_060743f8,4);
LAB_02bd49bc:
      uVar4 = (*(code *)*puVar8)(plVar7,puVar8[1]);
      uStack_38 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_38,uVar4,*(undefined8 *)puVar1);
      uVar3 = uStack_38;
      if (plVar6 != (long *)0x0) {
        lVar5 = *plVar6;
        uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
              puVar8 = (undefined8 *)(lVar5 + (long)(*piVar10 + 7) * 0x10 + 0x138);
              goto LAB_02bd4a34;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,7);
LAB_02bd4a34:
        (*(code *)*puVar8)(plVar6,uVar3,puVar8[1]);
        lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                          (param_1);
        if (lVar5 != 0) {
          plVar6 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                     (lVar5,0);
          lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                            (param_1);
          if ((lVar5 != 0) &&
             (plVar7 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                         (lVar5,0), plVar7 != (long *)0x0)) {
            lVar5 = *plVar7;
            uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
            if (uVar9 != 0) {
              piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                  puVar8 = (undefined8 *)(lVar5 + (long)*piVar10 * 0x10 + 0x138);
                  goto LAB_02bd4ac4;
                }
                uVar9 = uVar9 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar9 != 0);
            }
            puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,0);
LAB_02bd4ac4:
                    /* try { // try from 02bd4ac4 to 02cd4acb has its CatchHandler @ 02bd4c70 */
            uVar4 = (*(code *)*puVar8)(plVar7,puVar8[1]);
                    /* try { // try from 02bd4ad4 to 02cd4ae3 has its CatchHandler @ 02bd4c74 */
            uStack_40 = 0;
            System_Nullable_int____ctor_37d569c(&uStack_40,uVar4,*(undefined8 *)puVar1);
            uVar3 = uStack_40;
            if (plVar6 != (long *)0x0) {
              lVar5 = *plVar6;
                    /* try { // try from 02bd4af4 to 02cd4afb has its CatchHandler @ 02bd4c6c */
              uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
              if (uVar9 != 0) {
                piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                    /* try { // try from 02bd4b30 to 02cd4b33 has its CatchHandler @ 02bd4c48 */
                    /* try { // try from 02bd4b34 to 02cd4b37 has its CatchHandler @ 02bd4c5c */
                    puVar8 = (undefined8 *)(lVar5 + (long)(*piVar10 + 3) * 0x10 + 0x138);
                    goto LAB_02bd4b3c;
                  }
                  uVar9 = uVar9 - 1;
                    /* try { // try from 02bd4b14 to 02cd4b17 has its CatchHandler @ 02bd4c4c */
                  piVar10 = piVar10 + 4;
                    /* try { // try from 02bd4b18 to 02cd4b1f has its CatchHandler @ 02bd4c60 */
                } while (uVar9 != 0);
              }
              puVar8 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,3);
LAB_02bd4b3c:
                    /* try { // try from 02bd4b40 to 02cd4b57 has its CatchHandler @ 02bd4c64 */
              (*(code *)*puVar8)(plVar6,uVar3,puVar8[1]);
              lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                                (param_1);
              if (lVar5 != 0) {
                uVar9 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToExecuteCompletionFlow_2ab7fd0
                                  (lVar5,0);
                    /* try { // try from 02bd4b60 to 02cd4b6b has its CatchHandler @ 02bd4c58 */
                if ((uVar9 & 1) != 0) {
                  lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                                    (param_1);
                  if (lVar5 == 0) goto LAB_02bd4ba8;
                  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__ExecuteSeasonalPassCompletionFlow_2ab9a30
                            (lVar5,0,0);
                }
                    /* try { // try from 02bd4b7c to 02cd4b7f has its CatchHandler @ 02bd4c48 */
                    /* try { // try from 02bd4b80 to 02cd4b83 has its CatchHandler @ 02bd4c40 */
                (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_02bd4ba8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

