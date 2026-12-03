/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyMilestonePanel$$SetMilestoneLevelText
void _GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel__SetMilestoneLevelText (_GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyMilestonePanel$$SetMilestoneLevelText
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel__SetMilestoneLevelText
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel__SetMilestoneLevelText_2a49ed4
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
  if ((bRam000000000646e35b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06073ea0);
    FUN_028c25b8(PTR_DAT_060730c0);
    bRam000000000646e35b = 1;
  }
  plVar7 = *(long **)(param_1 + 0x70);
  plVar3 = (long *)FUN_028c269c(*(undefined8 *)puVar1,4);
  puVar1 = PTR_DAT_060730c0;
  if (plVar3 != (long *)0x0) {
    if (*(long *)PTR_DAT_060730c0 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = thunk_FUN_0287a254(*(long *)PTR_DAT_060730c0,*(undefined8 *)(*plVar3 + 0x40));
      if (lVar4 == 0) goto LAB_02b4a0f0;
      lVar4 = *(long *)puVar1;
    }
    if ((int)plVar3[3] != 0) {
      plVar3[4] = lVar4;
      thunk_FUN_028d9024();
      puVar1 = PTR_DAT_0606e950;
      if (*(long *)(param_1 + 0xa0) == 0) goto LAB_02b4a0e8;
      uStack_34 = *(undefined4 *)(*(long *)(param_1 + 0xa0) + 0x2c);
      lVar4 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_34);
      if ((lVar4 != 0) &&
         (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
LAB_02b4a0f0:
        uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar6,0);
      }
      puVar2 = PTR_DAT_06073ea0;
      if (1 < *(uint *)(plVar3 + 3)) {
        plVar3[5] = lVar4;
        thunk_FUN_028d9024(plVar3 + 5,lVar4);
        lVar4 = *(long *)puVar2;
        if (lVar4 == 0) {
          lVar4 = 0;
        }
        else {
          lVar4 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40));
          if (lVar4 == 0) goto LAB_02b4a0f0;
          lVar4 = *(long *)puVar2;
        }
        if (2 < *(uint *)(plVar3 + 3)) {
          plVar3[6] = lVar4;
          thunk_FUN_028d9024();
          if ((*(long *)(param_1 + 0xa0) != 0) &&
             (lVar4 = *(long *)(*(long *)(param_1 + 0xa0) + 0x18), lVar4 != 0)) {
            uStack_38 = *(undefined4 *)(lVar4 + 0x18);
            lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_38);
            if ((lVar4 != 0) &&
               (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
            goto LAB_02b4a0f0;
            puVar1 = PTR_DAT_060711c8;
            if (*(uint *)(plVar3 + 3) < 4) goto LAB_02b4a0ec;
            plVar3[7] = lVar4;
            thunk_FUN_028d9024(plVar3 + 7,lVar4);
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
          goto LAB_02b4a0e8;
        }
      }
    }
LAB_02b4a0ec:
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
LAB_02b4a0e8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

