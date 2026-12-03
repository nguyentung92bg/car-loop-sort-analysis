/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$Initialize
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__Initialize_29ed650
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int *piVar6;
  long lVar7;
  
                    /* try { // try from 02aed65c to 02bed713 has its CatchHandler @ 02aed3f8 */
  if ((bRam000000000646e068 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071390);
    FUN_028c25b8(PTR_DAT_06078ca0);
    FUN_028c25b8(PTR_DAT_06078ca8);
    FUN_028c25b8(PTR_DAT_06078cb0);
    FUN_028c25b8(PTR_DAT_06078cb8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e068 = 1;
  }
  _GameCore_Scripts_UI_Panel_Panel__Initialize_2d23a9c(param_1,0);
  puVar2 = PTR_DAT_06078ca8;
  puVar1 = PTR_DAT_060713b0;
  if (param_1[0x1c] != 0) {
    lVar7 = *(long *)(param_1[0x1c] + 0x100);
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar3,param_1,*(undefined8 *)puVar2,0);
    if (lVar7 != 0) {
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar7,uVar3,0);
      puVar2 = PTR_DAT_06078ca0;
                    /* try { // try from 02aed714 to 02bed717 has its CatchHandler @ 02aed780 */
                    /* try { // try from 02aed718 to 02bed71b has its CatchHandler @ 02aed770 */
      if (param_1[0x1a] != 0) {
                    /* try { // try from 02aed71c to 02bed71f has its CatchHandler @ 02aed76c */
                    /* try { // try from 02aed720 to 02bed723 has its CatchHandler @ 02aed764 */
                    /* catch() { ... } // from try @ 02aed538 with catch @ 02aed724
                       try { // try from 02aed724 to 02bed797 has its CatchHandler @ 02aed3f8 */
        lVar7 = *(long *)(param_1[0x1a] + 0x100);
                    /* catch() { ... } // from try @ 02aed4c4 with catch @ 02aed728 */
                    /* catch() { ... } // from try @ 02aed600 with catch @ 02aed72c */
        uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* catch() { ... } // from try @ 02aed5e8 with catch @ 02aed730 */
                    /* catch() { ... } // from try @ 02aed5c8 with catch @ 02aed734 */
                    /* catch() { ... } // from try @ 02aed5b8 with catch @ 02aed738 */
                    /* catch() { ... } // from try @ 02aed5b0 with catch @ 02aed73c */
                    /* catch() { ... } // from try @ 02aed594 with catch @ 02aed740 */
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar3,param_1,*(undefined8 *)puVar2,0);
                    /* catch() { ... } // from try @ 02aed588 with catch @ 02aed744 */
        if (lVar7 != 0) {
                    /* catch() { ... } // from try @ 02aed57c with catch @ 02aed748 */
                    /* catch() { ... } // from try @ 02aed564 with catch @ 02aed74c */
                    /* catch() { ... } // from try @ 02aed51c with catch @ 02aed750 */
                    /* catch() { ... } // from try @ 02aed510 with catch @ 02aed754 */
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar7,uVar3,0);
          puVar2 = PTR_DAT_06078cb0;
                    /* catch() { ... } // from try @ 02aed4f4 with catch @ 02aed758 */
                    /* catch() { ... } // from try @ 02aed4c8 with catch @ 02aed75c */
          if (param_1[0x1b] != 0) {
                    /* catch() { ... } // from try @ 02aed4a0 with catch @ 02aed760 */
                    /* catch() { ... } // from try @ 02aed720 with catch @ 02aed764 */
                    /* catch() { ... } // from try @ 02aed48c with catch @ 02aed768 */
            lVar7 = *(long *)(param_1[0x1b] + 0x100);
                    /* catch() { ... } // from try @ 02aed71c with catch @ 02aed76c */
                    /* catch() { ... } // from try @ 02aed718 with catch @ 02aed770 */
            uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* catch() { ... } // from try @ 02aed64c with catch @ 02aed774 */
                    /* catch() { ... } // from try @ 02aed624 with catch @ 02aed778 */
                    /* catch() { ... } // from try @ 02aed46c with catch @ 02aed77c */
                    /* catch() { ... } // from try @ 02aed644 with catch @ 02aed780
                       catch() { ... } // from try @ 02aed714 with catch @ 02aed780 */
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar3,param_1,*(undefined8 *)puVar2,0);
            if (lVar7 != 0) {
                    /* try { // try from 02aed798 to 02bed7af has its CatchHandler @ 02aed89c */
              UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar7,uVar3,0);
              puVar2 = PTR_DAT_06078cb8;
              if (param_1[6] != 0) {
                lVar7 = *(long *)(param_1[6] + 0x100);
                    /* try { // try from 02aed7b0 to 02bed88b has its CatchHandler @ 02aed3f8 */
                uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                UnityEngine_Events_UnityAction___ctor_587b6fc(uVar3,param_1,*(undefined8 *)puVar2,0)
                ;
                puVar1 = PTR_DAT_06071390;
                if (lVar7 != 0) {
                  UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar7,uVar3,0);
                  lVar7 = *param_1;
                  uVar5 = (ulong)*(ushort *)(lVar7 + 0x12e);
                  if (uVar5 != 0) {
                    piVar6 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
                        puVar4 = (undefined8 *)(lVar7 + (long)(*piVar6 + 3) * 0x10 + 0x138);
                        goto LAB_02aed838;
                      }
                      uVar5 = uVar5 - 1;
                      piVar6 = piVar6 + 4;
                    } while (uVar5 != 0);
                  }
                  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,3);
LAB_02aed838:
                    /* WARNING: Could not recover jumptable at 0x02aed84c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(code *)*puVar4)(param_1,puVar4[1]);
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

