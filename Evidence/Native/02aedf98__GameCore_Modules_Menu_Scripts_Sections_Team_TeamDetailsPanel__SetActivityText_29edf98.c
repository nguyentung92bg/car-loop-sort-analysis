/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$SetActivityText
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetActivityText (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, System_Nullable_TeamActivityType__o activityType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$SetActivityText
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetActivityText
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this,
   System_Nullable_TeamActivityType__o activityType, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetActivityText_29edf98
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06078ce0;
                    /* try { // try from 02aedfb0 to 02bedfb3 has its CatchHandler @ 02aee084 */
  if ((bRam000000000646e06e & 1) == 0) {
                    /* try { // try from 02aedfcc to 02bedfd3 has its CatchHandler @ 02aee090 */
    FUN_028c25b8(PTR_DAT_06078ce8);
    FUN_028c25b8(PTR_DAT_06078cf0);
    FUN_028c25b8(PTR_DAT_06078b18);
                    /* try { // try from 02aedfe8 to 02bedfeb has its CatchHandler @ 02aee094 */
                    /* try { // try from 02aedfec to 02bee033 has its CatchHandler @ 02aedd70 */
    FUN_028c25b8(PTR_DAT_06078cf8);
    FUN_028c25b8(PTR_DAT_06078d00);
    FUN_028c25b8(PTR_DAT_06078d08);
    FUN_028c25b8(PTR_DAT_06078ce0);
    bRam000000000646e06e = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar2 = PTR_DAT_06078d08;
  puVar1 = PTR_DAT_06078d00;
                    /* try { // try from 02aee034 to 02bee03b has its CatchHandler @ 02aee06c */
  if (lVar3 != 0) {
                    /* try { // try from 02aee04c to 02bee057 has its CatchHandler @ 02aee068 */
    *(ulong *)(lVar3 + 0x10) = param_2;
    if ((param_2 & 0xff) == 0) {
                    /* try { // try from 02aee05c to 02bee05f has its CatchHandler @ 02aee090 */
                    /* try { // try from 02aee060 to 02bee063 has its CatchHandler @ 02aee080 */
                    /* try { // try from 02aee064 to 02bee067 has its CatchHandler @ 02aee088 */
      uStack_38 = 0;
                    /* catch() { ... } // from try @ 02aee04c with catch @ 02aee068
                       try { // try from 02aee068 to 02bee0ab has its CatchHandler @ 02aedd70 */
                    /* catch() { ... } // from try @ 02aee034 with catch @ 02aee06c */
      System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,2,*(undefined8 *)PTR_DAT_06078b18);
                    /* catch() { ... } // from try @ 02aede18 with catch @ 02aee070 */
                    /* catch() { ... } // from try @ 02aede20 with catch @ 02aee074 */
      *(undefined8 *)(lVar3 + 0x10) = uStack_38;
    }
                    /* catch() { ... } // from try @ 02aeddf8 with catch @ 02aee078 */
                    /* catch() { ... } // from try @ 02aedde8 with catch @ 02aee07c */
    lVar5 = *(long *)(param_1 + 0xb8);
                    /* catch() { ... } // from try @ 02aee060 with catch @ 02aee080 */
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* catch() { ... } // from try @ 02aedfb0 with catch @ 02aee084 */
                    /* catch() { ... } // from try @ 02aeddec with catch @ 02aee088
                       catch() { ... } // from try @ 02aee064 with catch @ 02aee088 */
                    /* catch() { ... } // from try @ 02aede40 with catch @ 02aee08c */
                    /* catch() { ... } // from try @ 02aedfcc with catch @ 02aee090
                       catch() { ... } // from try @ 02aee05c with catch @ 02aee090 */
                    /* catch() { ... } // from try @ 02aedf1c with catch @ 02aee094
                       catch() { ... } // from try @ 02aedfe8 with catch @ 02aee094 */
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
                    /* try { // try from 02aee0ac to 02bee0c3 has its CatchHandler @ 02aee11c */
    if ((lVar5 != 0) &&
       (lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                          (lVar5,uVar4,*(undefined8 *)PTR_DAT_06078ce8), lVar3 != 0)) {
      plVar6 = *(long **)(param_1 + 200);
      uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityStyle__GetText_29e8f8c();
                    /* try { // try from 02aee0c4 to 02bee10b has its CatchHandler @ 02aedd70 */
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 0x558))(plVar6,uVar4,*(undefined8 *)(*plVar6 + 0x560));
        if (*(long *)(param_1 + 200) != 0) {
          TMPro_TMP_Text__set_colorGradientPreset_577e658
                    (*(long *)(param_1 + 200),*(undefined8 *)(lVar3 + 0x20),0);
          if (*(long *)(param_1 + 200) != 0) {
            _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__UpdateUnderlayColor_294ead8
                      (*(undefined4 *)(lVar3 + 0x28),*(undefined4 *)(lVar3 + 0x2c),
                       *(undefined4 *)(lVar3 + 0x30),*(undefined4 *)(lVar3 + 0x34),
                       *(long *)(param_1 + 200),0);
                    /* try { // try from 02aee10c to 02bee11b has its CatchHandler @ 02aee11c */
            if (*(long *)(param_1 + 0xc0) != 0) {
                    /* catch() { ... } // from try @ 02aee0ac with catch @ 02aee11c
                       catch() { ... } // from try @ 02aee10c with catch @ 02aee11c */
              UnityEngine_UI_Image__set_sprite_5953204
                        (*(long *)(param_1 + 0xc0),*(undefined8 *)(lVar3 + 0x18),0);
                    /* try { // try from 02aee120 to 02bee123 has its CatchHandler @ 02aee12c */
                    /* try { // try from 02aee124 to 02bee12f has its CatchHandler @ 02aedd70 */
                    /* catch() { ... } // from try @ 02aee120 with catch @ 02aee12c */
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

