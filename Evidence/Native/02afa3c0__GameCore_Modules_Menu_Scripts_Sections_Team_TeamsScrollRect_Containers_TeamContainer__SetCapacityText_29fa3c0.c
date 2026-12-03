/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.Containers.TeamContainer$$SetCapacityText
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__SetCapacityText (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.Containers.TeamContainer$$SetCapacityText
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__SetCapacityText
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__SetCapacityText_29fa3c0
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar1 = PTR_DAT_0606da70;
                    /* try { // try from 02afa3d8 to 02bfa47f has its CatchHandler @ 02afa16c */
  if ((bRam000000000646e0d5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060727b8);
    bRam000000000646e0d5 = 1;
  }
  plVar7 = *(long **)(param_1 + 0x30);
  plVar3 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
  puVar1 = PTR_DAT_0606e950;
  if (*(long *)(param_1 + 0x50) != 0) {
    uStack_34 = _Project_Scripts_Backend_Models_TeamInfo__get_Size_2ce4440
                          (*(long *)(param_1 + 0x50),0);
    lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_34);
    if (plVar3 != (long *)0x0) {
                    /* try { // try from 02afa480 to 02bfa487 has its CatchHandler @ 02afa4c0 */
      if ((lVar4 != 0) &&
         (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
LAB_02afa598:
        uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar6,0);
      }
      puVar2 = PTR_DAT_060727b8;
      if ((int)plVar3[3] != 0) {
                    /* try { // try from 02afa498 to 02bfa4a3 has its CatchHandler @ 02afa4bc */
        plVar3[4] = lVar4;
        thunk_FUN_028d9024(plVar3 + 4,lVar4);
        lVar4 = *(long *)puVar2;
        if (lVar4 == 0) {
                    /* catch() { ... } // from try @ 02afa254 with catch @ 02afa4c4 */
          lVar4 = 0;
        }
        else {
                    /* try { // try from 02afa4b4 to 02bfa4b7 has its CatchHandler @ 02afa4dc */
          lVar4 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40));
                    /* try { // try from 02afa4b8 to 02bfa4bb has its CatchHandler @ 02afa4d8 */
          if (lVar4 == 0) goto LAB_02afa598;
                    /* catch() { ... } // from try @ 02afa498 with catch @ 02afa4bc
                       try { // try from 02afa4bc to 02bfa4fb has its CatchHandler @ 02afa16c */
          lVar4 = *(long *)puVar2;
                    /* catch() { ... } // from try @ 02afa480 with catch @ 02afa4c0 */
        }
                    /* catch() { ... } // from try @ 02afa244 with catch @ 02afa4c8 */
                    /* catch() { ... } // from try @ 02afa200 with catch @ 02afa4cc */
                    /* catch() { ... } // from try @ 02afa220 with catch @ 02afa4d0 */
        if (1 < *(uint *)(plVar3 + 3)) {
                    /* catch() { ... } // from try @ 02afa350 with catch @ 02afa4d4 */
                    /* catch() { ... } // from try @ 02afa218 with catch @ 02afa4d8
                       catch() { ... } // from try @ 02afa4b8 with catch @ 02afa4d8 */
          plVar3[5] = lVar4;
                    /* catch() { ... } // from try @ 02afa1f0 with catch @ 02afa4dc
                       catch() { ... } // from try @ 02afa4b4 with catch @ 02afa4dc */
          thunk_FUN_028d9024();
                    /* catch() { ... } // from try @ 02afa1d0 with catch @ 02afa4e0 */
                    /* catch() { ... } // from try @ 02afa274 with catch @ 02afa4e4 */
          if (*(long *)(param_1 + 0x50) != 0) {
            uStack_38 = _Project_Scripts_Backend_Models_TeamInfo__get_Capacity_2ce445c
                                  (*(long *)(param_1 + 0x50),0);
                    /* try { // try from 02afa4fc to 02bfa513 has its CatchHandler @ 02afa5f0 */
            lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_38);
                    /* try { // try from 02afa514 to 02bfa5df has its CatchHandler @ 02afa16c */
            if ((lVar4 != 0) &&
               (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
            goto LAB_02afa598;
            puVar1 = PTR_DAT_060711c8;
            if (*(uint *)(plVar3 + 3) < 3) goto LAB_02afa594;
            plVar3[6] = lVar4;
            thunk_FUN_028d9024(plVar3 + 6,lVar4);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                              (plVar3,0);
            if (plVar7 != (long *)0x0) {
              (**(code **)(*plVar7 + 0x558))(plVar7,uVar6,*(undefined8 *)(*plVar7 + 0x560));
              return;
            }
          }
          goto LAB_02afa590;
        }
      }
LAB_02afa594:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
LAB_02afa590:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

