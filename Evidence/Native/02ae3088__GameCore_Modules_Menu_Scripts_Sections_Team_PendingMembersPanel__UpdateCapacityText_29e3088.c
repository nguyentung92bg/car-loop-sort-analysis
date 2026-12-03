/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$UpdateCapacityText
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__UpdateCapacityText (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this, int32_t currentCapacity, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$UpdateCapacityText
   void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__UpdateCapacityText
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this, int32_t
   currentCapacity, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__UpdateCapacityText_29e3088
               (long param_1,undefined4 param_2)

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
  
  puVar2 = PTR_DAT_0606e950;
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646e015 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060727b8);
    bRam000000000646e015 = 1;
  }
  plVar7 = *(long **)(param_1 + 0x58);
  plVar3 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
  uStack_34 = param_2;
  lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_34);
  if (plVar3 == (long *)0x0) {
LAB_02ae3258:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar4 != 0) &&
     (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
LAB_02ae324c:
    uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar6,0);
  }
  puVar1 = PTR_DAT_060727b8;
  if ((int)plVar3[3] != 0) {
    plVar3[4] = lVar4;
    thunk_FUN_028d9024(plVar3 + 4,lVar4);
    lVar4 = *(long *)puVar1;
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40));
      if (lVar4 == 0) goto LAB_02ae324c;
      lVar4 = *(long *)puVar1;
    }
    if (1 < *(uint *)(plVar3 + 3)) {
      plVar3[5] = lVar4;
      thunk_FUN_028d9024();
      lVar4 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
      uStack_38 = 0;
      if (lVar4 != 0) {
        uStack_38 = _Project_Scripts_Backend_Models_TeamInfo__get_Capacity_2ce445c(lVar4,0);
      }
      lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_38);
      if ((lVar4 != 0) &&
         (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
      goto LAB_02ae324c;
      puVar1 = PTR_DAT_060711c8;
      if (2 < *(uint *)(plVar3 + 3)) {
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
        goto LAB_02ae3258;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

