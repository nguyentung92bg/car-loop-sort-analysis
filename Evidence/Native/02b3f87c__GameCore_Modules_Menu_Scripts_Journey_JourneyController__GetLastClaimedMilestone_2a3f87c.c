/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$GetLastClaimedMilestone
_GameCore_Modules_Menu_Scripts_Journey_Milestone_o* _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetLastClaimedMilestone (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$GetLastClaimedMilestone
   _GameCore_Modules_Menu_Scripts_Journey_Milestone_o*
   _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetLastClaimedMilestone
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
    */

long _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetLastClaimedMilestone_2a3f87c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  if ((bRam000000000646e33d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a790);
    FUN_028c25b8(PTR_DAT_06076e88);
    FUN_028c25b8(PTR_DAT_0607a798);
    FUN_028c25b8(PTR_DAT_0607a7a0);
    bRam000000000646e33d = 1;
  }
  puVar1 = PTR_DAT_0607a7a0;
  if ((*(long *)(param_1 + 0x38) != 0) &&
     (lVar4 = *(long *)(*(long *)(param_1 + 0x38) + 0x18), lVar4 != 0)) {
    lVar5 = *(long *)(param_1 + 0x30);
    lVar6 = *(long *)(lVar4 + 0x28);
    lVar4 = *(long *)PTR_DAT_0607a7a0;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    lVar7 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
    if (lVar7 == 0) {
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      uVar8 = **(undefined8 **)(lVar4 + 0xb8);
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076e88);
      System_Predicate_object____ctor_3873ed0(lVar7,uVar8,*(undefined8 *)PTR_DAT_0607a798,0);
      plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
      *plVar3 = lVar7;
      thunk_FUN_028d9024(plVar3,lVar7);
    }
    if ((((lVar6 != 0) &&
         (lVar4 = System_Collections_Generic_List_object___FindLast_35b4134
                            (lVar6,lVar7,*(undefined8 *)PTR_DAT_0607a790), puVar1 = PTR_DAT_0607a908
         , lVar4 != 0)) && (*(long *)(lVar4 + 0x18) != 0)) && (lVar5 != 0)) {
      uVar8 = *(undefined8 *)(*(long *)(lVar4 + 0x18) + 0x10);
      if ((bRam000000000646e35d & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0607a910);
        FUN_028c25b8(PTR_DAT_0607a900);
        FUN_028c25b8(PTR_DAT_0607a918);
        FUN_028c25b8(PTR_DAT_0607a920);
        FUN_028c25b8(PTR_DAT_0607a908);
        bRam000000000646e35d = 1;
      }
      lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Object___ctor_4ef61b4(lVar4,0);
      puVar2 = PTR_DAT_0607a920;
      puVar1 = PTR_DAT_0607a918;
      if (lVar4 != 0) {
        *(undefined8 *)(lVar4 + 0x10) = uVar8;
        thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),uVar8);
        lVar6 = *(long *)(lVar5 + 0x18);
        uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        System_Predicate_object____ctor_3873ed0(uVar8,lVar4,*(undefined8 *)puVar2,0);
        if (lVar6 != 0) {
          lVar4 = System_Collections_Generic_List_object___Find_35b3e58
                            (lVar6,uVar8,*(undefined8 *)PTR_DAT_0607a910);
          if (lVar4 != 0) {
            return lVar4;
          }
          lVar4 = *(long *)(lVar5 + 0x18);
          if (lVar4 != 0) {
            if (*(int *)(lVar4 + 0x18) == 0) {
              System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                        (0,0,*(undefined8 *)PTR_DAT_0607a900);
            }
            lVar4 = *(long *)(lVar4 + 0x10);
            if (lVar4 != 0) {
              if (*(int *)(lVar4 + 0x18) != 0) {
                return *(long *)(lVar4 + 0x20);
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

