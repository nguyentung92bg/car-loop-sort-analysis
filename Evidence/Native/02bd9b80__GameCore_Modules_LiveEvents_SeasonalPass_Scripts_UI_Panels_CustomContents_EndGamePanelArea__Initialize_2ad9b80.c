/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.CustomContents.EndGamePanelArea$$Initialize
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_EndGamePanelArea__Initialize (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_EndGamePanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.CustomContents.EndGamePanelArea$$Initialize
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_EndGamePanelArea__Initialize
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_EndGamePanelArea_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_EndGamePanelArea__Initialize_2ad9b80
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  ulong uVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined4 uStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
                    /* try { // try from 02bd9b94 to 02cd9c1b has its CatchHandler @ 02bd9f48 */
  if ((bRam000000000646e805 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060727b8);
    bRam000000000646e805 = 1;
  }
  uStack_54 = 0;
  lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_EndGamePanelArea__get_SeasonalPass_2ad9af0
                    (param_1);
  if ((lVar8 != 0) &&
     (plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                 (lVar8,0), puVar3 = PTR_DAT_060743f8, plVar9 != (long *)0x0)) {
    lVar8 = *plVar9;
    uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
                    /* try { // try from 02bd9c3c to 02cd9c3f has its CatchHandler @ 02bd9ec4 */
                    /* try { // try from 02bd9c40 to 02cd9c4b has its CatchHandler @ 02bd9efc */
        if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar10 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
          goto LAB_02bd9c70;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_060743f8,0);
LAB_02bd9c70:
    iVar5 = (*(code *)*puVar10)(plVar9,puVar10[1]);
    lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_EndGamePanelArea__get_SeasonalPass_2ad9af0
                      (param_1);
    if ((lVar8 != 0) &&
       (plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                   (lVar8,0), puVar4 = PTR_DAT_0607c810, puVar2 = PTR_DAT_0606e950,
       puVar1 = PTR_DAT_0606da70, plVar9 != (long *)0x0)) {
      lVar8 = *plVar9;
                    /* try { // try from 02bd9ca4 to 02cd9cb3 has its CatchHandler @ 02bd9eb8 */
      uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
                    /* try { // try from 02bd9cb4 to 02cd9cbf has its CatchHandler @ 02bd9eb4 */
      if (uVar14 != 0) {
                    /* try { // try from 02bd9cc4 to 02cd9ccf has its CatchHandler @ 02bd9eb0 */
        piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_0607c810) {
                    /* try { // try from 02bd9cfc to 02cd9cff has its CatchHandler @ 02bd9ed8 */
                    /* try { // try from 02bd9d00 to 02cd9d07 has its CatchHandler @ 02bd9f28 */
            puVar10 = (undefined8 *)(lVar8 + (long)(*piVar15 + 0xb) * 0x10 + 0x138);
            goto LAB_02bd9d04;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
                    /* try { // try from 02bd9ce4 to 02cd9cef has its CatchHandler @ 02bd9e9c */
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_0607c810,0xb);
LAB_02bd9d04:
                    /* try { // try from 02bd9d0c to 02cd9d17 has its CatchHandler @ 02bd9f24 */
      uVar6 = (*(code *)*puVar10)(plVar9,puVar10[1]);
      uVar16 = *(undefined8 *)(param_1 + 0x50);
      plVar9 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
      uStack_58 = uVar6;
      lVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_58);
      if (plVar9 != (long *)0x0) {
                    /* try { // try from 02bd9d58 to 02cd9d5b has its CatchHandler @ 02bd9e80 */
        if ((lVar8 != 0) &&
           (lVar11 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0)) {
LAB_02bda058:
                    /* try { // try from 02bda058 to 02cda05b has its CatchHandler @ 02bda064 */
          uVar16 = thunk_FUN_02887bb8();
                    /* try { // try from 02bda05c to 02cda067 has its CatchHandler @ 02bd9614 */
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar16,0);
        }
        puVar1 = PTR_DAT_060727b8;
        if ((int)plVar9[3] != 0) {
                    /* try { // try from 02bd9d68 to 02cd9d8b has its CatchHandler @ 02bd9e98 */
          plVar9[4] = lVar8;
          thunk_FUN_028d9024(plVar9 + 4,lVar8);
          lVar8 = *(long *)puVar1;
          if (lVar8 == 0) {
            lVar8 = 0;
          }
          else {
            lVar8 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar9 + 0x40));
            if (lVar8 == 0) goto LAB_02bda058;
            lVar8 = *(long *)puVar1;
          }
          if (1 < *(uint *)(plVar9 + 3)) {
            plVar9[5] = lVar8;
            thunk_FUN_028d9024();
            uStack_64 = uVar6;
            lVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_64);
                    /* try { // try from 02bd9dc8 to 02cd9dcf has its CatchHandler @ 02bd9e88 */
                    /* try { // try from 02bd9de0 to 02cd9deb has its CatchHandler @ 02bd9e84 */
            if ((lVar8 != 0) &&
               (lVar11 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0))
            goto LAB_02bda058;
            puVar1 = PTR_DAT_060711c8;
            if (2 < *(uint *)(plVar9 + 3)) {
                    /* try { // try from 02bd9df4 to 02cd9dff has its CatchHandler @ 02bd9eac */
              plVar9[6] = lVar8;
                    /* try { // try from 02bd9e00 to 02cd9e3f has its CatchHandler @ 02bd9614 */
              thunk_FUN_028d9024(plVar9 + 6,lVar8);
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                 (plVar9,0);
              _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                        (uVar16,uVar12,0,0);
              lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_EndGamePanelArea__get_SeasonalPass_2ad9af0
                                (param_1);
                    /* try { // try from 02bd9e40 to 02cd9e43 has its CatchHandler @ 02bd9f10 */
                    /* try { // try from 02bd9e44 to 02cd9e47 has its CatchHandler @ 02bd9f0c */
                    /* try { // try from 02bd9e48 to 02cd9e4b has its CatchHandler @ 02bd9f00 */
                    /* try { // try from 02bd9e4c to 02cd9e4f has its CatchHandler @ 02bd9ef8 */
              if ((lVar8 != 0) &&
                 (plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                             (lVar8,0), plVar9 != (long *)0x0)) {
                    /* try { // try from 02bd9e50 to 02cd9e53 has its CatchHandler @ 02bd9f34 */
                lVar11 = *plVar9;
                    /* try { // try from 02bd9e54 to 02cd9e57 has its CatchHandler @ 02bd9f30 */
                lVar8 = *(long *)puVar4;
                    /* try { // try from 02bd9e58 to 02cd9e5b has its CatchHandler @ 02bd9ef4 */
                    /* try { // try from 02bd9e5c to 02cd9e5f has its CatchHandler @ 02bd9f2c */
                uVar14 = (ulong)*(ushort *)(lVar11 + 0x12e);
                    /* try { // try from 02bd9e60 to 02cd9e63 has its CatchHandler @ 02bd9f38 */
                if (uVar14 != 0) {
                    /* try { // try from 02bd9e64 to 02cd9e67 has its CatchHandler @ 02bd9ee4 */
                    /* try { // try from 02bd9e68 to 02cd9e6b has its CatchHandler @ 02bd9ecc */
                  piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                  do {
                    /* try { // try from 02bd9e6c to 02cd9e6f has its CatchHandler @ 02bd9ec8 */
                    /* try { // try from 02bd9e70 to 02cd9e73 has its CatchHandler @ 02bd9ec0 */
                    /* try { // try from 02bd9e74 to 02cd9e77 has its CatchHandler @ 02bd9ebc */
                    if (*(long *)(piVar15 + -2) == lVar8) {
                    /* catch() { ... } // from try @ 02bd9a5c with catch @ 02bd9e94 */
                    /* catch() { ... } // from try @ 02bd9d68 with catch @ 02bd9e98 */
                    /* catch() { ... } // from try @ 02bd9ce4 with catch @ 02bd9e9c */
                      puVar10 = (undefined8 *)(lVar11 + (long)*piVar15 * 0x10 + 0x138);
                      goto LAB_02bd9ea0;
                    }
                    /* try { // try from 02bd9e78 to 02cd9e7b has its CatchHandler @ 02bd9ea4 */
                    uVar14 = uVar14 - 1;
                    /* try { // try from 02bd9e7c to 02cd9e7f has its CatchHandler @ 02bd9ea0 */
                    piVar15 = piVar15 + 4;
                    /* catch() { ... } // from try @ 02bd9d58 with catch @ 02bd9e80
                       try { // try from 02bd9e80 to 02cd9f63 has its CatchHandler @ 02bd9614 */
                  } while (uVar14 != 0);
                }
                    /* catch() { ... } // from try @ 02bd9de0 with catch @ 02bd9e84 */
                    /* catch() { ... } // from try @ 02bd9dc8 with catch @ 02bd9e88 */
                    /* catch() { ... } // from try @ 02bd9b5c with catch @ 02bd9e8c */
                puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar8,0);
                    /* catch() { ... } // from try @ 02bd9b44 with catch @ 02bd9e90 */
LAB_02bd9ea0:
                    /* catch() { ... } // from try @ 02bd9e7c with catch @ 02bd9ea0 */
                    /* catch() { ... } // from try @ 02bd9e78 with catch @ 02bd9ea4 */
                    /* catch() { ... } // from try @ 02bd986c with catch @ 02bd9ea8 */
                lVar8 = (*(code *)*puVar10)(plVar9,puVar10[1]);
                    /* catch() { ... } // from try @ 02bd9df4 with catch @ 02bd9eac */
                if (lVar8 != 0) {
                    /* catch() { ... } // from try @ 02bd9cc4 with catch @ 02bd9eb0 */
                    /* catch() { ... } // from try @ 02bd9cb4 with catch @ 02bd9eb4 */
                  iVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                                    (lVar8,0);
                    /* catch() { ... } // from try @ 02bd9ca4 with catch @ 02bd9eb8 */
                    /* catch() { ... } // from try @ 02bd9e74 with catch @ 02bd9ebc */
                  if (*(long *)(param_1 + 0x40) != 0) {
                    /* catch() { ... } // from try @ 02bd9e70 with catch @ 02bd9ec0 */
                    /* catch() { ... } // from try @ 02bd9c3c with catch @ 02bd9ec4 */
                    /* catch() { ... } // from try @ 02bd9e6c with catch @ 02bd9ec8 */
                    /* catch() { ... } // from try @ 02bd9e68 with catch @ 02bd9ecc */
                    /* catch() { ... } // from try @ 02bd9a7c with catch @ 02bd9ed0 */
                    /* catch() { ... } // from try @ 02bd9a60 with catch @ 02bd9ed4 */
                    UnityEngine_GameObject__SetActive_5868b78
                              (*(long *)(param_1 + 0x40),iVar7 <= iVar5,0);
                    /* catch() { ... } // from try @ 02bd9cfc with catch @ 02bd9ed8 */
                    /* catch() { ... } // from try @ 02bd988c with catch @ 02bd9edc */
                    if (*(long *)(param_1 + 0x48) != 0) {
                    /* catch() { ... } // from try @ 02bd9870 with catch @ 02bd9ee0 */
                    /* catch() { ... } // from try @ 02bd9e64 with catch @ 02bd9ee4 */
                    /* catch() { ... } // from try @ 02bd97d0 with catch @ 02bd9ee8 */
                    /* catch() { ... } // from try @ 02bd97c4 with catch @ 02bd9eec */
                      UnityEngine_GameObject__SetActive_5868b78
                                (*(long *)(param_1 + 0x48),iVar5 < iVar7,0);
                    /* catch() { ... } // from try @ 02bd9794 with catch @ 02bd9ef0 */
                    /* catch() { ... } // from try @ 02bd9e58 with catch @ 02bd9ef4 */
                      if (iVar5 < iVar7) {
                        uVar16 = *(undefined8 *)(param_1 + 0x58);
                        lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_EndGamePanelArea__get_SeasonalPass_2ad9af0
                                          (param_1);
                    /* try { // try from 02bd9f64 to 02cd9f7b has its CatchHandler @ 02bd9fc0 */
                        if ((lVar8 != 0) &&
                           (plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                                       (lVar8,0), plVar9 != (long *)0x0)) {
                          lVar8 = *plVar9;
                    /* try { // try from 02bd9f80 to 02cd9f83 has its CatchHandler @ 02bd9fbc */
                          uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
                    /* try { // try from 02bd9f84 to 02cd9f9f has its CatchHandler @ 02bd9614 */
                          if (uVar14 != 0) {
                            piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
                    /* try { // try from 02bd9fe0 to 02cd9ff7 has its CatchHandler @ 02bda054 */
                                puVar10 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
                                goto LAB_02bd9fe8;
                              }
                              uVar14 = uVar14 - 1;
                    /* try { // try from 02bd9fa0 to 02cd9faf has its CatchHandler @ 02bd9fc0 */
                              piVar15 = piVar15 + 4;
                            } while (uVar14 != 0);
                          }
                          puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar3,0);
                    /* try { // try from 02bd9fb4 to 02cd9fb7 has its CatchHandler @ 02bd9fb8 */
LAB_02bd9fe8:
                          uStack_54 = (*(code *)*puVar10)(plVar9,puVar10[1]);
                    /* try { // try from 02bd9ff8 to 02cda043 has its CatchHandler @ 02bd9614 */
                          puVar13 = &uStack_54;
LAB_02bd9ffc:
                          uVar12 = System_Int32__ToString_4eb01e8(puVar13,0);
                          lVar8 = *(long *)puVar1;
                          if (*(int *)(lVar8 + 0xe0) == 0) {
                            FUN_028c272c(lVar8);
                          }
                          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                                    (uVar16,uVar12,0,0);
                    /* try { // try from 02bda044 to 02cda053 has its CatchHandler @ 02bda054 */
                          return;
                        }
                      }
                      else {
                    /* catch() { ... } // from try @ 02bd9e4c with catch @ 02bd9ef8 */
                        uVar16 = *(undefined8 *)(param_1 + 0x60);
                    /* catch() { ... } // from try @ 02bd9c40 with catch @ 02bd9efc */
                    /* catch() { ... } // from try @ 02bd9e48 with catch @ 02bd9f00 */
                        lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_CustomContents_EndGamePanelArea__get_SeasonalPass_2ad9af0
                                          (param_1);
                    /* catch() { ... } // from try @ 02bd9a24 with catch @ 02bd9f04 */
                    /* catch() { ... } // from try @ 02bd9a04 with catch @ 02bd9f08 */
                    /* catch() { ... } // from try @ 02bd9e44 with catch @ 02bd9f0c */
                    /* catch() { ... } // from try @ 02bd9e40 with catch @ 02bd9f10 */
                        if ((lVar8 != 0) &&
                           (plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                                       (lVar8,0), plVar9 != (long *)0x0)) {
                    /* catch() { ... } // from try @ 02bd9a9c with catch @ 02bd9f14
                       catch() { ... } // from try @ 02bd9b7c with catch @ 02bd9f14 */
                          lVar11 = *plVar9;
                    /* catch() { ... } // from try @ 02bd9834 with catch @ 02bd9f18 */
                          lVar8 = *(long *)puVar4;
                    /* catch() { ... } // from try @ 02bd97a8 with catch @ 02bd9f1c */
                    /* catch() { ... } // from try @ 02bd98ac with catch @ 02bd9f20 */
                          uVar14 = (ulong)*(ushort *)(lVar11 + 0x12e);
                    /* catch() { ... } // from try @ 02bd9d0c with catch @ 02bd9f24 */
                          if (uVar14 != 0) {
                    /* catch() { ... } // from try @ 02bd9d00 with catch @ 02bd9f28 */
                    /* catch() { ... } // from try @ 02bd9768 with catch @ 02bd9f2c
                       catch() { ... } // from try @ 02bd9e5c with catch @ 02bd9f2c */
                            piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                            do {
                    /* catch() { ... } // from try @ 02bd9748 with catch @ 02bd9f30
                       catch() { ... } // from try @ 02bd9e54 with catch @ 02bd9f30 */
                    /* catch() { ... } // from try @ 02bd9734 with catch @ 02bd9f34
                       catch() { ... } // from try @ 02bd9e50 with catch @ 02bd9f34 */
                    /* catch() { ... } // from try @ 02bd977c with catch @ 02bd9f38
                       catch() { ... } // from try @ 02bd9e60 with catch @ 02bd9f38 */
                              if (*(long *)(piVar15 + -2) == lVar8) {
                    /* catch() { ... } // from try @ 02bd9fb4 with catch @ 02bd9fb8 */
                    /* catch() { ... } // from try @ 02bd9f80 with catch @ 02bd9fbc */
                    /* catch() { ... } // from try @ 02bd9f64 with catch @ 02bd9fc0
                       catch() { ... } // from try @ 02bd9fa0 with catch @ 02bd9fc0 */
                                puVar10 = (undefined8 *)(lVar11 + (long)*piVar15 * 0x10 + 0x138);
                                goto LAB_02bd9fc4;
                              }
                    /* catch() { ... } // from try @ 02bd9700 with catch @ 02bd9f3c */
                              uVar14 = uVar14 - 1;
                              piVar15 = piVar15 + 4;
                            } while (uVar14 != 0);
                          }
                    /* catch() { ... } // from try @ 02bd996c with catch @ 02bd9f48
                       catch() { ... } // from try @ 02bd9b94 with catch @ 02bd9f48 */
                          puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar8,0);
LAB_02bd9fc4:
                    /* try { // try from 02bd9fc8 to 02cd9fcb has its CatchHandler @ 02bda064 */
                    /* try { // try from 02bd9fcc to 02cd9fdf has its CatchHandler @ 02bd9614 */
                          lVar8 = (*(code *)*puVar10)(plVar9,puVar10[1]);
                          if (lVar8 != 0) {
                            puVar13 = (undefined4 *)(lVar8 + 0x74);
                            goto LAB_02bd9ffc;
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_02bda050;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02bd9fe0 with catch @ 02bda054
                       catch() { ... } // from try @ 02bda044 with catch @ 02bda054 */
        FUN_028c2854();
      }
    }
  }
LAB_02bda050:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

