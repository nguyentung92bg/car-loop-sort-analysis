/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$SetEventScoreText
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__SetEventScoreText (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$SetEventScoreText
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__SetEventScoreText
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__SetEventScoreText_2a62030
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
                    /* try { // try from 02b62030 to 02c62067 has its CatchHandler @ 02b61c9c */
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646e44d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
                    /* try { // try from 02b62068 to 02c62077 has its CatchHandler @ 02b62078 */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* catch() { ... } // from try @ 02b62018 with catch @ 02b62078
                       catch() { ... } // from try @ 02b62068 with catch @ 02b62078 */
    FUN_028c25b8(PTR_DAT_06074a58);
                    /* try { // try from 02b6207c to 02c6207f has its CatchHandler @ 02b62088 */
                    /* try { // try from 02b62080 to 02c6208b has its CatchHandler @ 02b61c9c */
    FUN_028c25b8(PTR_DAT_0606e950);
                    /* catch() { ... } // from try @ 02b6207c with catch @ 02b62088 */
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060727b8);
    bRam000000000646e44d = 1;
  }
  uVar10 = *(undefined8 *)(param_1 + 0x98);
  plVar3 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
  lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                    (param_1);
  puVar1 = PTR_DAT_0606e950;
  if ((lVar4 != 0) && (*(long *)(lVar4 + 0x20) != 0)) {
    uStack_34 = *(undefined4 *)(*(long *)(lVar4 + 0x20) + 0x38);
    lVar4 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_34);
    if (plVar3 != (long *)0x0) {
      if ((lVar4 != 0) &&
         (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
LAB_02b622b0:
        uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar10,0);
      }
      puVar2 = PTR_DAT_060727b8;
      if ((int)plVar3[3] != 0) {
        plVar3[4] = lVar4;
        thunk_FUN_028d9024(plVar3 + 4,lVar4);
        lVar4 = *(long *)puVar2;
        if (lVar4 == 0) {
          lVar4 = 0;
        }
        else {
          lVar4 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40));
          if (lVar4 == 0) goto LAB_02b622b0;
          lVar4 = *(long *)puVar2;
        }
        if (1 < *(uint *)(plVar3 + 3)) {
          plVar3[5] = lVar4;
          thunk_FUN_028d9024();
          lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                            (param_1);
          if (lVar4 != 0) {
            if ((bRam000000000646e3ae & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06074a48);
              bRam000000000646e3ae = 1;
            }
            plVar11 = *(long **)(lVar4 + 0x20);
            if (plVar11 != (long *)0x0) {
              lVar4 = *plVar11;
              uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
              if (uVar8 != 0) {
                piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06074a58) {
                    puVar6 = (undefined8 *)(lVar4 + (long)(*piVar9 + 4) * 0x10 + 0x138);
                    goto LAB_02b62204;
                  }
                  uVar8 = uVar8 - 1;
                  piVar9 = piVar9 + 4;
                } while (uVar8 != 0);
              }
              puVar6 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_06074a58,4);
LAB_02b62204:
              uStack_38 = (*(code *)*puVar6)(plVar11,puVar6[1]);
              lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_38);
              if ((lVar4 != 0) &&
                 (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
              goto LAB_02b622b0;
              puVar1 = PTR_DAT_060711c8;
              if (2 < *(uint *)(plVar3 + 3)) {
                plVar3[6] = lVar4;
                thunk_FUN_028d9024(plVar3 + 6,lVar4);
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                  (plVar3,0);
                _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                          (uVar10,uVar7,0,0);
                return;
              }
              goto LAB_02b622ac;
            }
          }
          goto LAB_02b622a8;
        }
      }
LAB_02b622ac:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
LAB_02b622a8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

