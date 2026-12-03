/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$ApplyUnsyncedClaims
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ApplyUnsyncedClaims (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$ApplyUnsyncedClaims
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ApplyUnsyncedClaims
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ApplyUnsyncedClaims_2a55670
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b554cc with catch @ 02b55670
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b554b4 with catch @ 02b55674
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b55490 with catch @ 02b55678
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b55418 with catch @ 02b5567c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b55454 with catch @ 02b55680
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b55520 with catch @ 02b55684
                        */
  if ((bRam000000000646e3d6 & 1) == 0) {
                    /* try { // try from 02b5569c to 02c556b3 has its CatchHandler @ 02b55770 */
    FUN_028c25b8(PTR_DAT_0607aed0);
    FUN_028c25b8(PTR_DAT_06074a48);
                    /* try { // try from 02b556b4 to 02c5575f has its CatchHandler @ 02b55368 */
    FUN_028c25b8(PTR_DAT_0606eda8);
    FUN_028c25b8(PTR_DAT_0606edb0);
    FUN_028c25b8(PTR_DAT_0606edb8);
    FUN_028c25b8(PTR_DAT_0606edc0);
    FUN_028c25b8(PTR_DAT_0607af90);
    FUN_028c25b8(PTR_DAT_0607af98);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e3d6 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uVar5 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsInClaimedTeam_2a529cc
                    (param_1);
  puVar3 = PTR_DAT_0607aed0;
  puVar2 = PTR_DAT_0606d8f8;
  if ((uVar5 & 1) != 0) {
    uVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                      (param_1,*(undefined8 *)PTR_DAT_0607aed0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
    if ((uVar5 & 1) != 0) {
                    /* try { // try from 02b55760 to 02c5576f has its CatchHandler @ 02b55770 */
      lVar7 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                        (param_1,*(undefined8 *)puVar3);
      if (lVar7 == 0) {
LAB_02b55888:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
                    /* catch() { ... } // from try @ 02b5569c with catch @ 02b55770
                       catch() { ... } // from try @ 02b55760 with catch @ 02b55770 */
      lVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_ActiveGroupRewards_2a50ed0()
      ;
                    /* try { // try from 02b55774 to 02c55777 has its CatchHandler @ 02b55780 */
                    /* try { // try from 02b55778 to 02c55783 has its CatchHandler @ 02b55368 */
      if ((lVar7 != 0) && (*(long *)(lVar7 + 0x18) != 0)) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b55774 with catch @ 02b55780
                        */
        if ((*(long *)(param_1 + 0x20) == 0) ||
           (lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x78), lVar7 == 0)) goto LAB_02b55888;
        System_Collections_Generic_List_int___GetEnumerator_358c0b0
                  (&uStack_78,lVar7,*(undefined8 *)PTR_DAT_0606edc0);
        puVar4 = PTR_DAT_0607af98;
        puVar2 = PTR_DAT_0606edb0;
        uStack_58 = uStack_70;
        uStack_60 = uStack_78;
        uStack_50 = uStack_68;
        while (uVar5 = System_Collections_Generic_List_Enumerator_int___MoveNext_48395cc
                                 (&uStack_60,*(undefined8 *)puVar2), (uVar5 & 1) != 0) {
                    /* try { // try from 02b557dc to 02c5587b has its CatchHandler @ 02b557dc
                       catch() { ... } // from try @ 02b557dc with catch @ 02b557dc
                       catch() { ... } // from try @ 02b55a14 with catch @ 02b557dc
                       catch() { ... } // from try @ 02b55b28 with catch @ 02b557dc
                       catch() { ... } // from try @ 02b55bec with catch @ 02b557dc */
          iVar1 = (int)uStack_50 + -1;
          if (-1 < iVar1) {
            lVar7 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                              (param_1,*(undefined8 *)puVar3);
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_ActiveGroupRewards_2a50ed0
                              ();
            if ((lVar7 == 0) || (*(long *)(lVar7 + 0x18) == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (iVar1 < *(int *)(*(long *)(lVar7 + 0x18) + 0x18)) {
              lVar7 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                                (param_1,*(undefined8 *)puVar3);
              if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              lVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_ActiveGroupRewards_2a50ed0
                                ();
              if ((lVar7 == 0) || (*(long *)(lVar7 + 0x18) == 0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b5587c to 02c5587f has its CatchHandler @ 02b55ae0 */
                FUN_028c284c();
              }
              lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                                (*(long *)(lVar7 + 0x18),iVar1,*(undefined8 *)puVar4);
              if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              *(undefined1 *)(lVar7 + 0x20) = 1;
            }
          }
        }
        System_Collections_Generic_List_Enumerator_int___Dispose_48395c8
                  (&uStack_60,*(undefined8 *)PTR_DAT_0606eda8);
      }
    }
  }
  return;
}

