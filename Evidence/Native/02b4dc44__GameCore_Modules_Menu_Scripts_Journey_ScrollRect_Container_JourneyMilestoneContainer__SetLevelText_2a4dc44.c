/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$SetLevelText
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__SetLevelText (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$SetLevelText
   void 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__SetLevelText
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__SetLevelText_2a4dc44
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined4 uStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646e37c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06073ea0);
    FUN_028c25b8(PTR_DAT_060730c0);
    bRam000000000646e37c = 1;
  }
  plVar9 = *(long **)(param_1 + 0x38);
  plVar5 = (long *)FUN_028c269c(*(undefined8 *)puVar1,4);
  puVar4 = PTR_DAT_060730c0;
  if (plVar5 == (long *)0x0) goto LAB_02b4df20;
  if (*(long *)PTR_DAT_060730c0 == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = thunk_FUN_0287a254(*(long *)PTR_DAT_060730c0,*(undefined8 *)(*plVar5 + 0x40));
    if (lVar6 == 0) goto LAB_02b4df24;
    lVar6 = *(long *)puVar4;
  }
  puVar2 = PTR_DAT_0606e950;
  if ((int)plVar5[3] != 0) {
    plVar5[4] = lVar6;
    thunk_FUN_028d9024();
    uStack_44 = *(undefined4 *)(param_1 + 0x7c);
    lVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_44);
    if ((lVar6 != 0) &&
       (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0)) {
LAB_02b4df24:
      uVar8 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar8,0);
    }
    puVar3 = PTR_DAT_06073ea0;
    if (1 < *(uint *)(plVar5 + 3)) {
      plVar5[5] = lVar6;
      thunk_FUN_028d9024(plVar5 + 5,lVar6);
      lVar6 = *(long *)puVar3;
      if (lVar6 == 0) {
        lVar6 = 0;
      }
      else {
        lVar6 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40));
        if (lVar6 == 0) goto LAB_02b4df24;
        lVar6 = *(long *)puVar3;
      }
      if (2 < *(uint *)(plVar5 + 3)) {
        plVar5[6] = lVar6;
        thunk_FUN_028d9024();
        uStack_48 = *(undefined4 *)(param_1 + 0x80);
        lVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_48);
        if ((lVar6 != 0) &&
           (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
        goto LAB_02b4df24;
        puVar3 = PTR_DAT_060711c8;
        if (3 < *(uint *)(plVar5 + 3)) {
          plVar5[7] = lVar6;
          thunk_FUN_028d9024(plVar5 + 7,lVar6);
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                            (plVar5,0);
          if (plVar9 != (long *)0x0) {
            (**(code **)(*plVar9 + 0x558))(plVar9,uVar8,*(undefined8 *)(*plVar9 + 0x560));
            plVar9 = *(long **)(param_1 + 0x40);
            plVar5 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
            if (plVar5 != (long *)0x0) {
              if (*(long *)puVar4 == 0) {
                lVar6 = 0;
              }
              else {
                lVar6 = thunk_FUN_0287a254(*(long *)puVar4,*(undefined8 *)(*plVar5 + 0x40));
                if (lVar6 == 0) goto LAB_02b4df24;
                lVar6 = *(long *)puVar4;
              }
              if ((int)plVar5[3] == 0) goto LAB_02b4df1c;
              plVar5[4] = lVar6;
              thunk_FUN_028d9024();
              if (*(long *)(param_1 + 0x70) != 0) {
                uStack_54 = *(undefined4 *)(*(long *)(param_1 + 0x70) + 0x2c);
                lVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_54);
                if ((lVar6 != 0) &&
                   (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
                goto LAB_02b4df24;
                if (*(uint *)(plVar5 + 3) < 2) goto LAB_02b4df1c;
                plVar5[5] = lVar6;
                thunk_FUN_028d9024(plVar5 + 5,lVar6);
                uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                  (plVar5,0);
                if (plVar9 != (long *)0x0) {
                  (**(code **)(*plVar9 + 0x558))(plVar9,uVar8,*(undefined8 *)(*plVar9 + 0x560));
                  return;
                }
              }
            }
          }
LAB_02b4df20:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
LAB_02b4df1c:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

