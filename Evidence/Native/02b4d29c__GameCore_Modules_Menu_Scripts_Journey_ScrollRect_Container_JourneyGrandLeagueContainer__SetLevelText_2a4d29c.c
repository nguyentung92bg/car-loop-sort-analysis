/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyGrandLeagueContainer$$SetLevelText
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__SetLevelText (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyGrandLeagueContainer$$SetLevelText
   void 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__SetLevelText
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__SetLevelText_2a4d29c
               (long param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646e374 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060730c0);
    bRam000000000646e374 = 1;
  }
  plVar6 = *(long **)(param_1 + 0x28);
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
  puVar1 = PTR_DAT_060730c0;
  if (plVar2 == (long *)0x0) {
LAB_02b4d3f8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)PTR_DAT_060730c0 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_060730c0,*(undefined8 *)(*plVar2 + 0x40));
    if (lVar3 == 0) goto LAB_02b4d3fc;
    lVar3 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_0606e950;
  if ((int)plVar2[3] != 0) {
    plVar2[4] = lVar3;
    thunk_FUN_028d9024();
    uStack_24 = *(undefined4 *)(param_1 + 0x5c);
    lVar3 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_24);
    if ((lVar3 != 0) &&
       (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
LAB_02b4d3fc:
      uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar5,0);
    }
    puVar1 = PTR_DAT_060711c8;
    if (1 < *(uint *)(plVar2 + 3)) {
      plVar2[5] = lVar3;
      thunk_FUN_028d9024(plVar2 + 5,lVar3);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar2,0)
      ;
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 0x558))(plVar6,uVar5,*(undefined8 *)(*plVar6 + 0x560));
        return;
      }
      goto LAB_02b4d3f8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

