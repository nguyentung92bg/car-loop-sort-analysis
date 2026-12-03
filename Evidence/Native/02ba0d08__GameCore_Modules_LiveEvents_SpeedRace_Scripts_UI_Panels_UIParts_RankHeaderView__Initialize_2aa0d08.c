/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.UIParts.RankHeaderView$$Initialize
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_UIParts_RankHeaderView__Initialize (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_UIParts_RankHeaderView_o* __this, int32_t rank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.UIParts.RankHeaderView$$Initialize
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_UIParts_RankHeaderView__Initialize
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_UIParts_RankHeaderView_o* __this,
   int32_t rank, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_UIParts_RankHeaderView__Initialize_2aa0d08
               (long param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  puVar3 = PTR_DAT_060711c8;
  puVar2 = PTR_DAT_0606da70;
  if ((bRam000000000646e645 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607c398);
    FUN_028c25b8(PTR_DAT_0607c3a0);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0607c390);
    bRam000000000646e645 = 1;
  }
  plVar10 = *(long **)(param_1 + 0x20);
  plVar4 = (long *)FUN_028c269c(*(undefined8 *)puVar2,2);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar3);
  }
  if (param_2 < 4) {
    lVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToOrdinalWord_2d11070(param_2,0);
  }
  else {
    lVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToOrdinalSuffix_2d10d50(param_2,0);
  }
                    /* try { // try from 02ba0dd0 to 02ca0e57 has its CatchHandler @ 02ba10a0 */
  if (plVar4 == (long *)0x0) {
LAB_02ba0f54:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar5 != 0) &&
     (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)) {
LAB_02ba0f5c:
    uVar7 = thunk_FUN_02887bb8();
                    /* try { // try from 02ba0f60 to 02ca0f8b has its CatchHandler @ 02ba10a8 */
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar7,0);
  }
  puVar2 = PTR_DAT_0607c390;
  if ((int)plVar4[3] != 0) {
    plVar4[4] = lVar5;
    thunk_FUN_028d9024(plVar4 + 4,lVar5);
    lVar5 = *(long *)puVar2;
    if (lVar5 == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40));
      if (lVar5 == 0) goto LAB_02ba0f5c;
      lVar5 = *(long *)puVar2;
    }
    if (1 < *(uint *)(plVar4 + 3)) {
      plVar4[5] = lVar5;
      thunk_FUN_028d9024();
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02ba0e60 to 02ca0e7b has its CatchHandler @ 02ba10bc */
      uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar4,0)
      ;
      if (plVar10 != (long *)0x0) {
                    /* try { // try from 02ba0e80 to 02ca0e9b has its CatchHandler @ 02ba10b8 */
        (**(code **)(*plVar10 + 0x558))(plVar10,uVar7,*(undefined8 *)(*plVar10 + 0x560));
        if ((*(long *)(param_1 + 0x30) != 0) && (*(long *)(param_1 + 0x28) != 0)) {
          iVar1 = *(int *)(*(long *)(param_1 + 0x30) + 0x18);
                    /* try { // try from 02ba0ea0 to 02ca0ebb has its CatchHandler @ 02ba10b4 */
          UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_1 + 0x28),param_2 <= iVar1,0);
          if (iVar1 < param_2) {
            return;
          }
                    /* try { // try from 02ba0ec4 to 02ca0ec7 has its CatchHandler @ 02ba10b0 */
          if (((*(long *)(param_1 + 0x30) != 0) &&
              (lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                                 (*(long *)(param_1 + 0x30),param_2 + -1,
                                  *(undefined8 *)PTR_DAT_0607c3a0), lVar5 != 0)) &&
             (*(long *)(param_1 + 0x28) != 0)) {
            UnityEngine_UI_Image__set_sprite_5953204
                      (*(long *)(param_1 + 0x28),*(undefined8 *)(lVar5 + 0x10),0);
            lVar6 = *(long *)(param_1 + 0x20);
            uVar14 = *(undefined4 *)(lVar5 + 0x18);
            uVar12 = *(undefined4 *)(lVar5 + 0x1c);
            uVar13 = *(undefined4 *)(lVar5 + 0x20);
            uVar11 = *(undefined4 *)(lVar5 + 0x24);
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    /* try { // try from 02ba0f00 to 02ca0f2f has its CatchHandler @ 02ba10ac */
              FUN_028c272c();
            }
            puVar2 = PTR_DAT_060711c8;
            if ((bRam000000000646fb51 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06081d10,0);
              FUN_028c25b8(PTR_DAT_06081d18);
              FUN_028c25b8(PTR_DAT_060711c8);
              FUN_028c25b8(PTR_DAT_0606f498);
              FUN_028c25b8(PTR_DAT_06075008);
              FUN_028c25b8(PTR_DAT_06075028);
              bRam000000000646fb51 = 1;
            }
            lVar5 = *(long *)puVar2;
            if (*(int *)(lVar5 + 0xe0) == 0) {
              FUN_028c272c();
              lVar5 = *(long *)puVar2;
            }
            lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x40);
            if (lVar5 != 0) {
              uVar8 = System_Collections_Generic_Dictionary_Color__object___TryGetValue_4688c24
                                (uVar14,uVar12,uVar13,uVar11,lVar5,&stack0xffffffffffffffd8,
                                 *(undefined8 *)PTR_DAT_06081d18);
              if ((uVar8 & 1) == 0) {
                if (lVar6 != 0) {
                  uVar7 = TMPro_TMP_Text__get_fontMaterial_577e394(lVar6,0);
                  lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f498);
                  UnityEngine_Material___ctor_5844c1c(lVar5,uVar7,0);
                  if (lVar5 != 0) {
                    UnityEngine_Material__EnableKeyword_58458a4
                              (lVar5,*(undefined8 *)PTR_DAT_06075008,0);
                    UnityEngine_Material__SetColor_5844fa4
                              (uVar14,uVar12,uVar13,uVar11,lVar5,*(undefined8 *)PTR_DAT_06075028,0);
                    lVar9 = *(long *)puVar2;
                    if (*(int *)(lVar9 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar9 = *(long *)puVar2;
                    }
                    lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x40);
                    if (lVar9 != 0) {
                      System_Collections_Generic_Dictionary_Color__object___Add_4686f30
                                (uVar14,uVar12,uVar13,uVar11,lVar9,lVar5,
                                 *(undefined8 *)PTR_DAT_06081d10);
                      goto LAB_02e11408;
                    }
                  }
                }
              }
              else if (lVar6 != 0) {
                lVar5 = 0;
LAB_02e11408:
                TMPro_TMP_Text__set_fontMaterial_577e3a8(lVar6,lVar5,0);
                return;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
      goto LAB_02ba0f54;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

