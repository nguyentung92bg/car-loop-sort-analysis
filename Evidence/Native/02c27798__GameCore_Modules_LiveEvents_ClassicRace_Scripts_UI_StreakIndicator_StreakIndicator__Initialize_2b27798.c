/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicator$$Initialize
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__Initialize (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator_o* __this, System_Nullable_int__o index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicator$$Initialize
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__Initialize
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator_o* __this,
   System_Nullable_int__o index, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__Initialize_2b27798
               (long param_1,ulong param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
                    /* try { // try from 02c277bc to 02d277c3 has its CatchHandler @ 02c2783c */
  if ((bRam000000000646eab3 & 1) == 0) {
                    /* try { // try from 02c277c4 to 02d2782b has its CatchHandler @ 02c2764c */
    FUN_028c25b8(PTR_DAT_0607e3e8);
    FUN_028c25b8(PTR_DAT_0607e4f8);
    FUN_028c25b8(PTR_DAT_0607e500);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0607e508);
    bRam000000000646eab3 = 1;
  }
  if ((param_2 & 0xff) == 0) {
    lVar4 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__get_ClassicRace_2b27ab0
                      (param_1);
                    /* try { // try from 02c2782c to 02d2782f has its CatchHandler @ 02c2784c */
                    /* try { // try from 02c27830 to 02d27833 has its CatchHandler @ 02c27844 */
                    /* try { // try from 02c27834 to 02d27837 has its CatchHandler @ 02c2784c */
                    /* try { // try from 02c27838 to 02d27863 has its CatchHandler @ 02c2764c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c277bc with catch @ 02c2783c
                        */
    if (((lVar4 == 0) || (*(long *)(lVar4 + 0x20) == 0)) ||
       (lVar4 = *(long *)(*(long *)(lVar4 + 0x20) + 0x58), lVar4 == 0)) goto LAB_02c2798c;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c27764 with catch @ 02c27840
                        */
    uVar8 = *(undefined4 *)(lVar4 + 0x10);
  }
  else {
    uVar8 = (undefined4)(param_2 >> 0x20);
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c27830 with catch @ 02c27844
                        */
  if (param_1 != 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2774c with catch @ 02c27848
                        */
    lVar4 = *(long *)(param_1 + 0x28);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2782c with catch @ 02c2784c
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02c27834 with catch @ 02c2784c
                        */
    *(undefined4 *)(param_1 + 0x3c) = uVar8;
    puVar3 = PTR_DAT_0607e508;
    puVar2 = PTR_DAT_0607e500;
    uVar8 = _UNK_012b5f34;
    if (lVar4 != 0) {
                    /* try { // try from 02c27864 to 02d27867 has its CatchHandler @ 02c27888 */
                    /* try { // try from 02c27868 to 02d2788f has its CatchHandler @ 02c2764c */
      iVar13 = 0;
      do {
        if (*(int *)(lVar4 + 0x18) <= iVar13) {
          return;
        }
                    /* catch() { ... } // from try @ 02c27864 with catch @ 02c27888 */
        lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar4,iVar13,*(undefined8 *)puVar2);
                    /* try { // try from 02c27890 to 02d27897 has its CatchHandler @ 02c278ac */
                    /* try { // try from 02c27898 to 02d278a3 has its CatchHandler @ 02c2764c */
                    /* try { // try from 02c278a4 to 02d278ab has its CatchHandler @ 02c278ac */
        _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__InitializeSlice_2b27b54
                  (param_1,iVar13,iVar13 == *(int *)(param_1 + 0x3c),0);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c27890 with catch @ 02c278ac
                       catch(type#2 @ 00000000) { ... } // from try @ 02c278a4 with catch @ 02c278ac
                        */
        if (*(char *)(param_1 + 0x3a) == '\0') {
          uVar17 = 0x3f800000;
          uVar16 = 0x3f800000;
          uVar15 = 0x3f800000;
          uVar14 = 0x3f800000;
          if (iVar13 == *(int *)(param_1 + 0x3c)) {
            lVar5 = *(long *)puVar3;
            cVar1 = *(char *)(param_1 + 0x39);
            if (*(int *)(lVar5 + 0xe0) == 0) {
              FUN_028c272c(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
              lVar5 = *(long *)puVar3;
            }
            puVar9 = *(undefined4 **)(lVar5 + 0xb8);
            if (cVar1 == '\0') {
              lVar5 = 4;
              lVar11 = 8;
              lVar12 = 0xc;
              puVar10 = puVar9;
            }
            else {
              lVar5 = 0x14;
              lVar11 = 0x18;
              lVar12 = 0x1c;
              puVar10 = puVar9 + 4;
            }
            uVar14 = *puVar10;
            uVar15 = *(undefined4 *)((long)puVar9 + lVar5);
            uVar16 = *(undefined4 *)((long)puVar9 + lVar11);
            uVar17 = *(undefined4 *)((long)puVar9 + lVar12);
          }
          if ((lVar4 == 0) || (plVar6 = *(long **)(lVar4 + 0x20), plVar6 == (long *)0x0)) break;
          (**(code **)(*plVar6 + 0x2a8))
                    (uVar14,uVar15,uVar16,uVar17,plVar6,*(undefined8 *)(*plVar6 + 0x2b0));
          uVar14 = uVar8;
          if (iVar13 != *(int *)(param_1 + 0x3c)) {
            uVar14 = 0x3f800000;
          }
          _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__SetTokenScale_2b27e78
                    (uVar14,lVar4);
        }
        lVar5 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__get_ClassicRace_2b27ab0
                          (param_1);
        if (((lVar5 == 0) ||
            (lVar5 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_CurrentTemplate_2b24594
                               (), lVar5 == 0)) ||
           (uVar7 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Templates_Template__GetMultiplierAsset_2b27f00
                              (lVar5,iVar13), lVar4 == 0)) break;
        _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__SetTokenVisuals_2b27f3c
                  (lVar4,uVar7);
        lVar4 = *(long *)(param_1 + 0x28);
        iVar13 = iVar13 + 1;
        if (lVar4 == 0) break;
      } while( true );
    }
  }
LAB_02c2798c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

