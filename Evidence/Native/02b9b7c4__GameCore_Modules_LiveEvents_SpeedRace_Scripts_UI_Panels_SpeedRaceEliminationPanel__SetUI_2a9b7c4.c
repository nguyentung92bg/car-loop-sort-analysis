/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEliminationPanel$$SetUI
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEliminationPanel__SetUI (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEliminationPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEliminationPanel$$SetUI
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEliminationPanel__SetUI
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEliminationPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEliminationPanel__SetUI_2a9b7c4
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 unaff_x30;
  
  if ((bRam000000000646e61f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e61f = 1;
  }
  plVar5 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEliminationPanel__get_LiveEvent_2a9b5a4
                             (param_1);
  if (plVar5 != (long *)0x0) {
    lVar9 = *plVar5;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06075638) {
                    /* try { // try from 02b9b86c to 02c9b87b has its CatchHandler @ 02b9b87c */
          puVar6 = (undefined8 *)(lVar9 + (long)(*piVar11 + 0x10) * 0x10 + 0x138);
          goto LAB_02b9b870;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_06075638,0x10);
LAB_02b9b870:
    uVar3 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    puVar1 = PTR_DAT_06072460;
                    /* catch() { ... } // from try @ 02b9b780 with catch @ 02b9b87c
                       catch() { ... } // from try @ 02b9b86c with catch @ 02b9b87c */
                    /* try { // try from 02b9b880 to 02c9b883 has its CatchHandler @ 02b9b88c */
    if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 02b9b884 to 02c9b88f has its CatchHandler @ 02b9b6a0 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b9b880 with catch @ 02b9b88c
                        */
      _GameCore_Modules_Race_Scripts_RankIndicator__Initialize_29b9544
                (*(long *)(param_1 + 0x68),uVar3,0,0);
      if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
         (lVar9 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                            (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06074708),
         lVar9 != 0)) {
        uVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                          (lVar9,0);
                    /* try { // try from 02b9b8cc to 02c9b953 has its CatchHandler @ 02b9b8cc
                       catch() { ... } // from try @ 02b9b8cc with catch @ 02b9b8cc
                       catch() { ... } // from try @ 02b9bc30 with catch @ 02b9b8cc
                       catch() { ... } // from try @ 02b9bd28 with catch @ 02b9b8cc
                       catch() { ... } // from try @ 02b9bd98 with catch @ 02b9b8cc
                       catch() { ... } // from try @ 02b9be7c with catch @ 02b9b8cc */
        lVar9 = *(long *)(param_1 + 0x70);
        uVar7 = _Project_Scripts_Data_LocalData__get_Nickname_2c9e4e4(0);
        if (lVar9 != 0) {
          _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize_2997678
                    (lVar9,uVar7,uVar3,0,0,0);
          lVar9 = *(long *)(param_1 + 0x78);
          uVar7 = _Project_Scripts_Data_LocalData__get_Avatar_2c9ec18(0);
          uVar8 = _Project_Scripts_Data_LocalData__get_Badge_2c9eedc(0);
          puVar1 = PTR_DAT_06077208;
          if (lVar9 != 0) {
            if ((bRam000000000646de07 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06077208,uVar7,uVar3,uVar8,0,0,in_x6,in_x7,unaff_x30);
              bRam000000000646de07 = 1;
            }
            _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarImage_object___Initialize_43ff10c
                      (lVar9,uVar7,uVar3,0,*(undefined8 *)puVar1);
            puVar1 = PTR_DAT_0606d8f8;
            if ((bRam000000000646de08 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0606d8f8);
              bRam000000000646de08 = 1;
            }
            uVar7 = *(undefined8 *)(lVar9 + 0x120);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
            puVar1 = PTR_DAT_0606d8f8;
            if ((uVar10 & 1) == 0) {
              return;
            }
            plVar5 = *(long **)(lVar9 + 0x120);
            if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar9 = *(long *)(lVar9 + 0x128);
            if ((bRam000000000646ddd8 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0606d8f8);
              FUN_028c25b8(PTR_DAT_06076f50);
              bRam000000000646ddd8 = 1;
            }
            (**(code **)(*plVar5 + 0x548))(plVar5,uVar8,0,*(undefined8 *)(*plVar5 + 0x550));
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar10 = UnityEngine_Object__op_Implicit_586c418(lVar9,0);
            if ((uVar10 & 1) != 0) {
              lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                                (*(undefined8 *)PTR_DAT_06076f50);
              if ((lVar4 != 0) &&
                 (uVar2 = _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__Contains_29a3854
                                    (lVar4,uVar8), lVar9 != 0)) {
                if (pcRam00000000064806b0 == (code *)0x0) {
                  pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
                }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam00000000064806b0)(lVar9,uVar2 & 1);
                return;
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

